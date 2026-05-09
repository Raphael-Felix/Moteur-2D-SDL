#include "CollidableEntity.h"

CollidableEntity::CollidableEntity(Collider* collider, Vector2f pos, Vector2f scale, Vector2f origin) :
	_collider(collider), Entity(pos, scale, origin) 
{

}

Collider* CollidableEntity::GetCollider()
{
	return _collider;
}
