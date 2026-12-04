#include "camera.hpp"
#include "material.hpp"
#include "scene.hpp"
#include "shapes.hpp"
#include "vec3.hpp"
#include <utility>
#include <vector>

int main() {

    std::pmr::vector<std::pair<Triangle,Triangle>> planes = {
        Triangle::generate_plane(Vec3(0,0,0),{4,4},Material(Vec3(0,1,0),1),"UP"),
        Triangle::generate_plane(Vec3(0,0,10),{4,4},Material(Vec3(1,1,1),1),"DOWN"),
        Triangle::generate_plane(Vec3(0,0,9.9),{2,2},Material(Vec3(0,0,0),1,Vec3(5,5,5)),"DOWN"),
        Triangle::generate_plane(Vec3(-4,0,5),{5,4},Material(Vec3(1,0,0),1),"RIGHT"),
        Triangle::generate_plane(Vec3(4,0,5),{5,4},Material(Vec3(0,0,1),1),"LEFT"),
        Triangle::generate_plane(Vec3(0,4,5),{5,4},Material(Vec3(1,0,1),1),"BACK"),
        Triangle::generate_plane(Vec3(0,-4,5),{5,4},Material(Vec3(1,1,1),1),"FRONT"),
    };
    Scene scene = {
        Sphere(Vec3(-2,-2,1),1,Material(Vec3(1,1,1))),
        Sphere(Vec3(0,0,2),2,Material(Vec3(1,1,1),0)),
        Sphere(Vec3(2,-2,1),1,Material(Vec3(1,1,1))),
    };

    for (const std::pair<Triangle,Triangle> & plane : planes) {
        scene.add(plane.first);
        scene.add(plane.second);
    }

    // Camera cam = {Vec3{0,-10,5},Vec3{0,0,5},{1000,1250},21,4,scene,1000};
    Camera cam = {Vec3{0,-10,5},Vec3{0,0,5},{500,625},21,4,scene,1000};
    cam.render("result.ppm");
}
