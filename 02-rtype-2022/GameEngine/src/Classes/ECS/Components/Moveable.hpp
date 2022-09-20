#ifndef __RT_GE_ECS_COMPONENTS_MOVEABLE_HPP__
    #define __RT_GE_ECS_COMPONENTS_MOVEABLE_HPP__

    #include "ECSNamespace.hpp"
    #include "ECS/Components/AComponent.hpp"
    #include "Utils/Vector2.hpp"

class RT::GE::ECS::Components::Moveable
 : public RT::GE::ECS::Components::AComponent {

    private:
    Utils::Vector2<int> speed;

    public:
    Moveable(Utils::Vector2<int> speed = Utils::Vector2<int>(0, 0));
    Utils::Vector2<int> getSpeed() const;
    void setSpeed(Utils::Vector2<int> speed);
    void move(Utils::Vector2<int> &pos);

};

#endif