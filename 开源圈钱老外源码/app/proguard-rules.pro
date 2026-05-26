# This is a configuration file for ProGuard.
# https://www.guardsquare.com/en/products/proguard/manual/usage

-keepclassmembers class **.R$* {
    public static <fields>;
}

-keep class **.R$* {
    public static <fields>;
}

-keepclassmembers class **.R {
    public static <fields>;
}

-keep class **.R {
    public static <fields>;
}

# Keep any classes and methods with the @Keep annotation.
-keepclassmembers class * {
    @androidx.annotation.Keep *;
}

# Keep any classes and methods with the @KeepName annotation.
-keepclassmembers class * {
    @androidx.annotation.KeepName *;
}

# Keep any classes and methods with the @KeepPublic annotation.
-keepclassmembers class * {
    @androidx.annotation.KeepPublic *;
}

# Keep any classes and methods with the @KeepForSdk annotation.
-keepclassmembers class * {
    @androidx.annotation.KeepForSdk *;
}

# Keep any classes and methods with the @KeepPublicClassMembers annotation.
-keepclassmembers class * {
    @androidx.annotation.KeepPublicClassMembers *;
}

# Keep any classes and methods with the @KeepClassesWithMembers annotation.
-keepclassmembers class * {
    @androidx.annotation.KeepClassesWithMembers *;
}

# Keep any classes and methods with the @KeepClassMembers annotation.
-keepclassmembers class * {
    @androidx.annotation.KeepClassMembers *;
}

# Keep any classes and methods with the @KeepPackage annotation.
-keepclassmembers class * {
    @androidx.annotation.KeepPackage *;
}

# Keep any classes and methods with the @KeepParameterNames annotation.
-keepclassmembers class * {
    @androidx.annotation.KeepParameterNames *;
}

# Keep any classes and methods with the @KeepClassMembersIfParameters annotation.
-keepclassmembers class * {
    @androidx.annotation.KeepClassMembersIfParameters *;
}

# Keep any classes and methods with the @KeepGetter annotation.
-keepclassmembers class * {
    @androidx.annotation.KeepGetter *;
}

# Keep any classes and methods with the @KeepSetter annotation.
-keepclassmembers class * {
    @androidx.annotation.KeepSetter *;
}

# Keep any classes and methods with the @KeepMethod annotation.
-keepclassmembers class * {
    @androidx.annotation.KeepMethod *;
}

# Keep any classes and methods with the @KeepInterface annotation.
-keepclassmembers class * {
    @androidx.annotation.KeepInterface *;
}

# Keep any classes and methods with the @KeepImplementations annotation.
-keepclassmembers class * {
    @androidx.annotation.KeepImplementations *;
}

# Keep any classes and methods with the @KeepStatic annotation.
-keepclassmembers class * {
    @androidx.annotation.KeepStatic *;
}

# Keep any classes and methods with the @KeepName annotation.
-keep class **.R$* {
    public static final int *;
}

# Keep any classes and methods with the @KeepName annotation.
-keep class **.BuildConfig {
    public static final boolean DEBUG;
}

# Keep any classes and methods with the @KeepName annotation.
-keep class **.Manifest {
    public static final int *;
}

# Obfuscate all classes in the project.
-keep class ** {
    public protected private *;
}

# Obfuscate all fields in the project.
-keepclassmembers class ** {
    public protected private *;
}

# Obfuscate all methods in the project.
-keepclassmembers class ** {
    public protected private *;
}

