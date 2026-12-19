#ifndef ALLOCATOR_HPP
#define ALLOCATOR_HPP

#include <cstddef>
#include <memory>
#include <new>
#include <utility>
#include <stdexcept>

// Alloclexa class template definition

template <typename T>
class Alloclexa {

public:
    using value_type = T;

    Alloclexa() = default;

    template<typename U>
    constexpr Alloclexa(const Alloclexa<U>&) noexcept {}

    T* allocate(std::size_t n) {
        if (n > std::allocator_traits<Alloclexa>::max_size(*this)) {
            throw std::bad_alloc();
        }
        return static_cast<T*>(::operator new(n * sizeof(T)));
    }

    void deallocate(T* p, std::size_t) noexcept {
        ::operator delete(p);
    }

    template<typename U, typename... Args>
    void construct(U* p, Args&&... args) {
        new (p) U(std::forward<Args>(args)...);
    }

    template<typename U>
    void destroy(U* p) noexcept {
        p->~U();
    }

    friend bool operator==(const Alloclexa&, const Alloclexa&) { return true; }
    friend bool operator!=(const Alloclexa&, const Alloclexa&) { return false; }
};


#endif // ALLOCATOR_HPP
