#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_007A05A8
// Address: 0x7a05a8 - 0x7a0958
void sub_007A05A8_0x7a05a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A05A8_0x7a05a8");
#endif

    switch (ctx->pc) {
        case 0x7a060cu: goto label_7a060c;
        default: break;
    }

    ctx->pc = 0x7a05a8u;

    // 0x7a05a8: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x7a05a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7a05ac: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x7a05acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7a05b0: 0xc4a20008  lwc1        $f2, 0x8($a1)
    ctx->pc = 0x7a05b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7a05b4: 0xc4a3000c  lwc1        $f3, 0xC($a1)
    ctx->pc = 0x7a05b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x7a05b8: 0xc4a40010  lwc1        $f4, 0x10($a1)
    ctx->pc = 0x7a05b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x7a05bc: 0xc4a50014  lwc1        $f5, 0x14($a1)
    ctx->pc = 0x7a05bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x7a05c0: 0xc4a60018  lwc1        $f6, 0x18($a1)
    ctx->pc = 0x7a05c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x7a05c4: 0xc4a7001c  lwc1        $f7, 0x1C($a1)
    ctx->pc = 0x7a05c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x7a05c8: 0xc4a80020  lwc1        $f8, 0x20($a1)
    ctx->pc = 0x7a05c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x7a05cc: 0xc4a90024  lwc1        $f9, 0x24($a1)
    ctx->pc = 0x7a05ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x7a05d0: 0xc4aa0028  lwc1        $f10, 0x28($a1)
    ctx->pc = 0x7a05d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x7a05d4: 0xc4ab002c  lwc1        $f11, 0x2C($a1)
    ctx->pc = 0x7a05d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
    // 0x7a05d8: 0x4480f800  mtc1        $zero, $f31
    ctx->pc = 0x7a05d8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[31], &bits, sizeof(bits)); }
    // 0x7a05dc: 0xc4cc0000  lwc1        $f12, 0x0($a2)
    ctx->pc = 0x7a05dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x7a05e0: 0xc4cd0004  lwc1        $f13, 0x4($a2)
    ctx->pc = 0x7a05e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x7a05e4: 0xc4ce0008  lwc1        $f14, 0x8($a2)
    ctx->pc = 0x7a05e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x7a05e8: 0xc4cf000c  lwc1        $f15, 0xC($a2)
    ctx->pc = 0x7a05e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x7a05ec: 0xc4d00010  lwc1        $f16, 0x10($a2)
    ctx->pc = 0x7a05ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[16] = f; }
    // 0x7a05f0: 0xc4d10014  lwc1        $f17, 0x14($a2)
    ctx->pc = 0x7a05f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[17] = f; }
    // 0x7a05f4: 0xc4d20018  lwc1        $f18, 0x18($a2)
    ctx->pc = 0x7a05f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[18] = f; }
    // 0x7a05f8: 0xc4d3001c  lwc1        $f19, 0x1C($a2)
    ctx->pc = 0x7a05f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[19] = f; }
    // 0x7a05fc: 0xc4d40020  lwc1        $f20, 0x20($a2)
    ctx->pc = 0x7a05fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7a0600: 0xc4d50024  lwc1        $f21, 0x24($a2)
    ctx->pc = 0x7a0600u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x7a0604: 0xc4d60028  lwc1        $f22, 0x28($a2)
    ctx->pc = 0x7a0604u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x7a0608: 0xc4d7002c  lwc1        $f23, 0x2C($a2)
    ctx->pc = 0x7a0608u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
label_7a060c:
    // 0x7a060c: 0xc4fe0000  lwc1        $f30, 0x0($a3)
    ctx->pc = 0x7a060cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[30] = f; }
    // 0x7a0610: 0x461ff018  adda.s      $f30, $f31
    ctx->pc = 0x7a0610u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[30], ctx->f[31]));
    // 0x7a0614: 0x460c001e  madda.s     $f0, $f12
    ctx->pc = 0x7a0614u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[12])));
    // 0x7a0618: 0x460d081e  madda.s     $f1, $f13
    ctx->pc = 0x7a0618u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[13])));
    // 0x7a061c: 0x460e101e  madda.s     $f2, $f14
    ctx->pc = 0x7a061cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[14])));
    // 0x7a0620: 0x460f181e  madda.s     $f3, $f15
    ctx->pc = 0x7a0620u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[15])));
    // 0x7a0624: 0x2084ffff  addi        $a0, $a0, -0x1
    ctx->pc = 0x7a0624u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 4), (int32_t)4294967295, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 4, (int32_t)tmp); }
    // 0x7a0628: 0x4610201e  madda.s     $f4, $f16
    ctx->pc = 0x7a0628u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[16])));
    // 0x7a062c: 0x4611281e  madda.s     $f5, $f17
    ctx->pc = 0x7a062cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[17])));
    // 0x7a0630: 0x4612301e  madda.s     $f6, $f18
    ctx->pc = 0x7a0630u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[18])));
    // 0x7a0634: 0x4613381e  madda.s     $f7, $f19
    ctx->pc = 0x7a0634u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[7], ctx->f[19])));
    // 0x7a0638: 0xc4fe0004  lwc1        $f30, 0x4($a3)
    ctx->pc = 0x7a0638u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[30] = f; }
    // 0x7a063c: 0x4614401e  madda.s     $f8, $f20
    ctx->pc = 0x7a063cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[8], ctx->f[20])));
    // 0x7a0640: 0x4615481e  madda.s     $f9, $f21
    ctx->pc = 0x7a0640u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[9], ctx->f[21])));
    // 0x7a0644: 0x4616501e  madda.s     $f10, $f22
    ctx->pc = 0x7a0644u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[10], ctx->f[22])));
    // 0x7a0648: 0x4617581e  madda.s     $f11, $f23
    ctx->pc = 0x7a0648u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[11], ctx->f[23])));
    // 0x7a064c: 0x461ffddc  madd.s      $f23, $f31, $f31
    ctx->pc = 0x7a064cu;
    ctx->f[23] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[31], ctx->f[31]));
    // 0x7a0650: 0x461ff018  adda.s      $f30, $f31
    ctx->pc = 0x7a0650u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[30], ctx->f[31]));
    // 0x7a0654: 0x460c081e  madda.s     $f1, $f12
    ctx->pc = 0x7a0654u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[12])));
    // 0x7a0658: 0x460d101e  madda.s     $f2, $f13
    ctx->pc = 0x7a0658u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[13])));
    // 0x7a065c: 0x460e181e  madda.s     $f3, $f14
    ctx->pc = 0x7a065cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[14])));
    // 0x7a0660: 0x460f201e  madda.s     $f4, $f15
    ctx->pc = 0x7a0660u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[15])));
    // 0x7a0664: 0xe4f70000  swc1        $f23, 0x0($a3)
    ctx->pc = 0x7a0664u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
    // 0x7a0668: 0x4610281e  madda.s     $f5, $f16
    ctx->pc = 0x7a0668u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[16])));
    // 0x7a066c: 0x4611301e  madda.s     $f6, $f17
    ctx->pc = 0x7a066cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[17])));
    // 0x7a0670: 0x4612381e  madda.s     $f7, $f18
    ctx->pc = 0x7a0670u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[7], ctx->f[18])));
    // 0x7a0674: 0x4613401e  madda.s     $f8, $f19
    ctx->pc = 0x7a0674u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[8], ctx->f[19])));
    // 0x7a0678: 0xc4fe0008  lwc1        $f30, 0x8($a3)
    ctx->pc = 0x7a0678u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[30] = f; }
    // 0x7a067c: 0x4614481e  madda.s     $f9, $f20
    ctx->pc = 0x7a067cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[9], ctx->f[20])));
    // 0x7a0680: 0x4615501e  madda.s     $f10, $f21
    ctx->pc = 0x7a0680u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[10], ctx->f[21])));
    // 0x7a0684: 0x4616581e  madda.s     $f11, $f22
    ctx->pc = 0x7a0684u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[11], ctx->f[22])));
    // 0x7a0688: 0x4617001e  madda.s     $f0, $f23
    ctx->pc = 0x7a0688u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[23])));
    // 0x7a068c: 0x461ffd9c  madd.s      $f22, $f31, $f31
    ctx->pc = 0x7a068cu;
    ctx->f[22] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[31], ctx->f[31]));
    // 0x7a0690: 0x461ff018  adda.s      $f30, $f31
    ctx->pc = 0x7a0690u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[30], ctx->f[31]));
    // 0x7a0694: 0x4617081e  madda.s     $f1, $f23
    ctx->pc = 0x7a0694u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[23])));
    // 0x7a0698: 0x460c101e  madda.s     $f2, $f12
    ctx->pc = 0x7a0698u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[12])));
    // 0x7a069c: 0x460d181e  madda.s     $f3, $f13
    ctx->pc = 0x7a069cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[13])));
    // 0x7a06a0: 0x460e201e  madda.s     $f4, $f14
    ctx->pc = 0x7a06a0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[14])));
    // 0x7a06a4: 0xe4f60004  swc1        $f22, 0x4($a3)
    ctx->pc = 0x7a06a4u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 4), bits); }
    // 0x7a06a8: 0x460f281e  madda.s     $f5, $f15
    ctx->pc = 0x7a06a8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[15])));
    // 0x7a06ac: 0x4610301e  madda.s     $f6, $f16
    ctx->pc = 0x7a06acu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[16])));
    // 0x7a06b0: 0x4611381e  madda.s     $f7, $f17
    ctx->pc = 0x7a06b0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[7], ctx->f[17])));
    // 0x7a06b4: 0x4612401e  madda.s     $f8, $f18
    ctx->pc = 0x7a06b4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[8], ctx->f[18])));
    // 0x7a06b8: 0xc4fe000c  lwc1        $f30, 0xC($a3)
    ctx->pc = 0x7a06b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[30] = f; }
    // 0x7a06bc: 0x4613481e  madda.s     $f9, $f19
    ctx->pc = 0x7a06bcu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[9], ctx->f[19])));
    // 0x7a06c0: 0x4614501e  madda.s     $f10, $f20
    ctx->pc = 0x7a06c0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[10], ctx->f[20])));
    // 0x7a06c4: 0x4615581e  madda.s     $f11, $f21
    ctx->pc = 0x7a06c4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[11], ctx->f[21])));
    // 0x7a06c8: 0x4616001e  madda.s     $f0, $f22
    ctx->pc = 0x7a06c8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[22])));
    // 0x7a06cc: 0x461ffd5c  madd.s      $f21, $f31, $f31
    ctx->pc = 0x7a06ccu;
    ctx->f[21] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[31], ctx->f[31]));
    // 0x7a06d0: 0x461ff018  adda.s      $f30, $f31
    ctx->pc = 0x7a06d0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[30], ctx->f[31]));
    // 0x7a06d4: 0x4616081e  madda.s     $f1, $f22
    ctx->pc = 0x7a06d4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[22])));
    // 0x7a06d8: 0x4617101e  madda.s     $f2, $f23
    ctx->pc = 0x7a06d8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[23])));
    // 0x7a06dc: 0x460c181e  madda.s     $f3, $f12
    ctx->pc = 0x7a06dcu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[12])));
    // 0x7a06e0: 0x460d201e  madda.s     $f4, $f13
    ctx->pc = 0x7a06e0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[13])));
    // 0x7a06e4: 0xe4f50008  swc1        $f21, 0x8($a3)
    ctx->pc = 0x7a06e4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 8), bits); }
    // 0x7a06e8: 0x460e281e  madda.s     $f5, $f14
    ctx->pc = 0x7a06e8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[14])));
    // 0x7a06ec: 0x460f301e  madda.s     $f6, $f15
    ctx->pc = 0x7a06ecu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[15])));
    // 0x7a06f0: 0x4610381e  madda.s     $f7, $f16
    ctx->pc = 0x7a06f0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[7], ctx->f[16])));
    // 0x7a06f4: 0x4611401e  madda.s     $f8, $f17
    ctx->pc = 0x7a06f4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[8], ctx->f[17])));
    // 0x7a06f8: 0xc4fe0010  lwc1        $f30, 0x10($a3)
    ctx->pc = 0x7a06f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[30] = f; }
    // 0x7a06fc: 0x4612481e  madda.s     $f9, $f18
    ctx->pc = 0x7a06fcu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[9], ctx->f[18])));
    // 0x7a0700: 0x4613501e  madda.s     $f10, $f19
    ctx->pc = 0x7a0700u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[10], ctx->f[19])));
    // 0x7a0704: 0x4614581e  madda.s     $f11, $f20
    ctx->pc = 0x7a0704u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[11], ctx->f[20])));
    // 0x7a0708: 0x4615001e  madda.s     $f0, $f21
    ctx->pc = 0x7a0708u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[21])));
    // 0x7a070c: 0x461ffd1c  madd.s      $f20, $f31, $f31
    ctx->pc = 0x7a070cu;
    ctx->f[20] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[31], ctx->f[31]));
    // 0x7a0710: 0x461ff018  adda.s      $f30, $f31
    ctx->pc = 0x7a0710u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[30], ctx->f[31]));
    // 0x7a0714: 0x4615081e  madda.s     $f1, $f21
    ctx->pc = 0x7a0714u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[21])));
    // 0x7a0718: 0x4616101e  madda.s     $f2, $f22
    ctx->pc = 0x7a0718u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[22])));
    // 0x7a071c: 0x4617181e  madda.s     $f3, $f23
    ctx->pc = 0x7a071cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[23])));
    // 0x7a0720: 0xe4f4000c  swc1        $f20, 0xC($a3)
    ctx->pc = 0x7a0720u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 12), bits); }
    // 0x7a0724: 0x460c201e  madda.s     $f4, $f12
    ctx->pc = 0x7a0724u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[12])));
    // 0x7a0728: 0x460d281e  madda.s     $f5, $f13
    ctx->pc = 0x7a0728u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[13])));
    // 0x7a072c: 0x460e301e  madda.s     $f6, $f14
    ctx->pc = 0x7a072cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[14])));
    // 0x7a0730: 0x460f381e  madda.s     $f7, $f15
    ctx->pc = 0x7a0730u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[7], ctx->f[15])));
    // 0x7a0734: 0x4610401e  madda.s     $f8, $f16
    ctx->pc = 0x7a0734u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[8], ctx->f[16])));
    // 0x7a0738: 0xc4fe0014  lwc1        $f30, 0x14($a3)
    ctx->pc = 0x7a0738u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[30] = f; }
    // 0x7a073c: 0x4611481e  madda.s     $f9, $f17
    ctx->pc = 0x7a073cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[9], ctx->f[17])));
    // 0x7a0740: 0x4612501e  madda.s     $f10, $f18
    ctx->pc = 0x7a0740u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[10], ctx->f[18])));
    // 0x7a0744: 0x4613581e  madda.s     $f11, $f19
    ctx->pc = 0x7a0744u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[11], ctx->f[19])));
    // 0x7a0748: 0x4614001e  madda.s     $f0, $f20
    ctx->pc = 0x7a0748u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[20])));
    // 0x7a074c: 0x461ffcdc  madd.s      $f19, $f31, $f31
    ctx->pc = 0x7a074cu;
    ctx->f[19] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[31], ctx->f[31]));
    // 0x7a0750: 0x461ff018  adda.s      $f30, $f31
    ctx->pc = 0x7a0750u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[30], ctx->f[31]));
    // 0x7a0754: 0x4614081e  madda.s     $f1, $f20
    ctx->pc = 0x7a0754u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[20])));
    // 0x7a0758: 0x4615101e  madda.s     $f2, $f21
    ctx->pc = 0x7a0758u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[21])));
    // 0x7a075c: 0x4616181e  madda.s     $f3, $f22
    ctx->pc = 0x7a075cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[22])));
    // 0x7a0760: 0x4617201e  madda.s     $f4, $f23
    ctx->pc = 0x7a0760u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[23])));
    // 0x7a0764: 0xe4f30010  swc1        $f19, 0x10($a3)
    ctx->pc = 0x7a0764u;
    { float f = ctx->f[19]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 16), bits); }
    // 0x7a0768: 0x460c281e  madda.s     $f5, $f12
    ctx->pc = 0x7a0768u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[12])));
    // 0x7a076c: 0x460d301e  madda.s     $f6, $f13
    ctx->pc = 0x7a076cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[13])));
    // 0x7a0770: 0x460e381e  madda.s     $f7, $f14
    ctx->pc = 0x7a0770u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[7], ctx->f[14])));
    // 0x7a0774: 0x460f401e  madda.s     $f8, $f15
    ctx->pc = 0x7a0774u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[8], ctx->f[15])));
    // 0x7a0778: 0xc4fe0018  lwc1        $f30, 0x18($a3)
    ctx->pc = 0x7a0778u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[30] = f; }
    // 0x7a077c: 0x4610481e  madda.s     $f9, $f16
    ctx->pc = 0x7a077cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[9], ctx->f[16])));
    // 0x7a0780: 0x4611501e  madda.s     $f10, $f17
    ctx->pc = 0x7a0780u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[10], ctx->f[17])));
    // 0x7a0784: 0x4612581e  madda.s     $f11, $f18
    ctx->pc = 0x7a0784u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[11], ctx->f[18])));
    // 0x7a0788: 0x4613001e  madda.s     $f0, $f19
    ctx->pc = 0x7a0788u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[19])));
    // 0x7a078c: 0x461ffc9c  madd.s      $f18, $f31, $f31
    ctx->pc = 0x7a078cu;
    ctx->f[18] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[31], ctx->f[31]));
    // 0x7a0790: 0x461ff018  adda.s      $f30, $f31
    ctx->pc = 0x7a0790u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[30], ctx->f[31]));
    // 0x7a0794: 0x4613081e  madda.s     $f1, $f19
    ctx->pc = 0x7a0794u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[19])));
    // 0x7a0798: 0x4614101e  madda.s     $f2, $f20
    ctx->pc = 0x7a0798u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[20])));
    // 0x7a079c: 0x4615181e  madda.s     $f3, $f21
    ctx->pc = 0x7a079cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[21])));
    // 0x7a07a0: 0x4616201e  madda.s     $f4, $f22
    ctx->pc = 0x7a07a0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[22])));
    // 0x7a07a4: 0xe4f20014  swc1        $f18, 0x14($a3)
    ctx->pc = 0x7a07a4u;
    { float f = ctx->f[18]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 20), bits); }
    // 0x7a07a8: 0x4617281e  madda.s     $f5, $f23
    ctx->pc = 0x7a07a8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[23])));
    // 0x7a07ac: 0x460c301e  madda.s     $f6, $f12
    ctx->pc = 0x7a07acu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[12])));
    // 0x7a07b0: 0x460d381e  madda.s     $f7, $f13
    ctx->pc = 0x7a07b0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[7], ctx->f[13])));
    // 0x7a07b4: 0x460e401e  madda.s     $f8, $f14
    ctx->pc = 0x7a07b4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[8], ctx->f[14])));
    // 0x7a07b8: 0xc4fe001c  lwc1        $f30, 0x1C($a3)
    ctx->pc = 0x7a07b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[30] = f; }
    // 0x7a07bc: 0x460f481e  madda.s     $f9, $f15
    ctx->pc = 0x7a07bcu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[9], ctx->f[15])));
    // 0x7a07c0: 0x4610501e  madda.s     $f10, $f16
    ctx->pc = 0x7a07c0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[10], ctx->f[16])));
    // 0x7a07c4: 0x4611581e  madda.s     $f11, $f17
    ctx->pc = 0x7a07c4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[11], ctx->f[17])));
    // 0x7a07c8: 0x4612001e  madda.s     $f0, $f18
    ctx->pc = 0x7a07c8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[18])));
    // 0x7a07cc: 0x461ffc5c  madd.s      $f17, $f31, $f31
    ctx->pc = 0x7a07ccu;
    ctx->f[17] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[31], ctx->f[31]));
    // 0x7a07d0: 0x461ff018  adda.s      $f30, $f31
    ctx->pc = 0x7a07d0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[30], ctx->f[31]));
    // 0x7a07d4: 0x4612081e  madda.s     $f1, $f18
    ctx->pc = 0x7a07d4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[18])));
    // 0x7a07d8: 0x4613101e  madda.s     $f2, $f19
    ctx->pc = 0x7a07d8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[19])));
    // 0x7a07dc: 0x4614181e  madda.s     $f3, $f20
    ctx->pc = 0x7a07dcu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[20])));
    // 0x7a07e0: 0x4615201e  madda.s     $f4, $f21
    ctx->pc = 0x7a07e0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[21])));
    // 0x7a07e4: 0xe4f10018  swc1        $f17, 0x18($a3)
    ctx->pc = 0x7a07e4u;
    { float f = ctx->f[17]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 24), bits); }
    // 0x7a07e8: 0x4616281e  madda.s     $f5, $f22
    ctx->pc = 0x7a07e8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[22])));
    // 0x7a07ec: 0x4617301e  madda.s     $f6, $f23
    ctx->pc = 0x7a07ecu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[23])));
    // 0x7a07f0: 0x460c381e  madda.s     $f7, $f12
    ctx->pc = 0x7a07f0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[7], ctx->f[12])));
    // 0x7a07f4: 0x460d401e  madda.s     $f8, $f13
    ctx->pc = 0x7a07f4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[8], ctx->f[13])));
    // 0x7a07f8: 0xc4fe0020  lwc1        $f30, 0x20($a3)
    ctx->pc = 0x7a07f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[30] = f; }
    // 0x7a07fc: 0x460e481e  madda.s     $f9, $f14
    ctx->pc = 0x7a07fcu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[9], ctx->f[14])));
    // 0x7a0800: 0x460f501e  madda.s     $f10, $f15
    ctx->pc = 0x7a0800u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[10], ctx->f[15])));
    // 0x7a0804: 0x4610581e  madda.s     $f11, $f16
    ctx->pc = 0x7a0804u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[11], ctx->f[16])));
    // 0x7a0808: 0x4611001e  madda.s     $f0, $f17
    ctx->pc = 0x7a0808u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[17])));
    // 0x7a080c: 0x461ffc1c  madd.s      $f16, $f31, $f31
    ctx->pc = 0x7a080cu;
    ctx->f[16] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[31], ctx->f[31]));
    // 0x7a0810: 0x461ff018  adda.s      $f30, $f31
    ctx->pc = 0x7a0810u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[30], ctx->f[31]));
    // 0x7a0814: 0x4611081e  madda.s     $f1, $f17
    ctx->pc = 0x7a0814u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[17])));
    // 0x7a0818: 0x4612101e  madda.s     $f2, $f18
    ctx->pc = 0x7a0818u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[18])));
    // 0x7a081c: 0x4613181e  madda.s     $f3, $f19
    ctx->pc = 0x7a081cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[19])));
    // 0x7a0820: 0x4614201e  madda.s     $f4, $f20
    ctx->pc = 0x7a0820u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[20])));
    // 0x7a0824: 0xe4f0001c  swc1        $f16, 0x1C($a3)
    ctx->pc = 0x7a0824u;
    { float f = ctx->f[16]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 28), bits); }
    // 0x7a0828: 0x4615281e  madda.s     $f5, $f21
    ctx->pc = 0x7a0828u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[21])));
    // 0x7a082c: 0x4616301e  madda.s     $f6, $f22
    ctx->pc = 0x7a082cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[22])));
    // 0x7a0830: 0x4617381e  madda.s     $f7, $f23
    ctx->pc = 0x7a0830u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[7], ctx->f[23])));
    // 0x7a0834: 0x460c401e  madda.s     $f8, $f12
    ctx->pc = 0x7a0834u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[8], ctx->f[12])));
    // 0x7a0838: 0xc4fe0024  lwc1        $f30, 0x24($a3)
    ctx->pc = 0x7a0838u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[30] = f; }
    // 0x7a083c: 0x460d481e  madda.s     $f9, $f13
    ctx->pc = 0x7a083cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[9], ctx->f[13])));
    // 0x7a0840: 0x460e501e  madda.s     $f10, $f14
    ctx->pc = 0x7a0840u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[10], ctx->f[14])));
    // 0x7a0844: 0x460f581e  madda.s     $f11, $f15
    ctx->pc = 0x7a0844u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[11], ctx->f[15])));
    // 0x7a0848: 0x4610001e  madda.s     $f0, $f16
    ctx->pc = 0x7a0848u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[16])));
    // 0x7a084c: 0x461ffbdc  madd.s      $f15, $f31, $f31
    ctx->pc = 0x7a084cu;
    ctx->f[15] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[31], ctx->f[31]));
    // 0x7a0850: 0x461ff018  adda.s      $f30, $f31
    ctx->pc = 0x7a0850u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[30], ctx->f[31]));
    // 0x7a0854: 0x4610081e  madda.s     $f1, $f16
    ctx->pc = 0x7a0854u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[16])));
    // 0x7a0858: 0x4611101e  madda.s     $f2, $f17
    ctx->pc = 0x7a0858u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[17])));
    // 0x7a085c: 0x4612181e  madda.s     $f3, $f18
    ctx->pc = 0x7a085cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[18])));
    // 0x7a0860: 0x4613201e  madda.s     $f4, $f19
    ctx->pc = 0x7a0860u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[19])));
    // 0x7a0864: 0xe4ef0020  swc1        $f15, 0x20($a3)
    ctx->pc = 0x7a0864u;
    { float f = ctx->f[15]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 32), bits); }
    // 0x7a0868: 0x4614281e  madda.s     $f5, $f20
    ctx->pc = 0x7a0868u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[20])));
    // 0x7a086c: 0x4615301e  madda.s     $f6, $f21
    ctx->pc = 0x7a086cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[21])));
    // 0x7a0870: 0x4616381e  madda.s     $f7, $f22
    ctx->pc = 0x7a0870u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[7], ctx->f[22])));
    // 0x7a0874: 0x4617401e  madda.s     $f8, $f23
    ctx->pc = 0x7a0874u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[8], ctx->f[23])));
    // 0x7a0878: 0xc4fe0028  lwc1        $f30, 0x28($a3)
    ctx->pc = 0x7a0878u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[30] = f; }
    // 0x7a087c: 0x460c481e  madda.s     $f9, $f12
    ctx->pc = 0x7a087cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[9], ctx->f[12])));
    // 0x7a0880: 0x460d501e  madda.s     $f10, $f13
    ctx->pc = 0x7a0880u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[10], ctx->f[13])));
    // 0x7a0884: 0x460e581e  madda.s     $f11, $f14
    ctx->pc = 0x7a0884u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[11], ctx->f[14])));
    // 0x7a0888: 0x460f001e  madda.s     $f0, $f15
    ctx->pc = 0x7a0888u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[15])));
    // 0x7a088c: 0x461ffb9c  madd.s      $f14, $f31, $f31
    ctx->pc = 0x7a088cu;
    ctx->f[14] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[31], ctx->f[31]));
    // 0x7a0890: 0x461ff018  adda.s      $f30, $f31
    ctx->pc = 0x7a0890u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[30], ctx->f[31]));
    // 0x7a0894: 0x460f081e  madda.s     $f1, $f15
    ctx->pc = 0x7a0894u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[15])));
    // 0x7a0898: 0x4610101e  madda.s     $f2, $f16
    ctx->pc = 0x7a0898u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[16])));
    // 0x7a089c: 0x4611181e  madda.s     $f3, $f17
    ctx->pc = 0x7a089cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[17])));
    // 0x7a08a0: 0x4612201e  madda.s     $f4, $f18
    ctx->pc = 0x7a08a0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[18])));
    // 0x7a08a4: 0xe4ee0024  swc1        $f14, 0x24($a3)
    ctx->pc = 0x7a08a4u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 36), bits); }
    // 0x7a08a8: 0x4613281e  madda.s     $f5, $f19
    ctx->pc = 0x7a08a8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[19])));
    // 0x7a08ac: 0x4614301e  madda.s     $f6, $f20
    ctx->pc = 0x7a08acu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[20])));
    // 0x7a08b0: 0x4615381e  madda.s     $f7, $f21
    ctx->pc = 0x7a08b0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[7], ctx->f[21])));
    // 0x7a08b4: 0x4616401e  madda.s     $f8, $f22
    ctx->pc = 0x7a08b4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[8], ctx->f[22])));
    // 0x7a08b8: 0xc4fe002c  lwc1        $f30, 0x2C($a3)
    ctx->pc = 0x7a08b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[30] = f; }
    // 0x7a08bc: 0x4617481e  madda.s     $f9, $f23
    ctx->pc = 0x7a08bcu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[9], ctx->f[23])));
    // 0x7a08c0: 0x460c501e  madda.s     $f10, $f12
    ctx->pc = 0x7a08c0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[10], ctx->f[12])));
    // 0x7a08c4: 0x460d581e  madda.s     $f11, $f13
    ctx->pc = 0x7a08c4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[11], ctx->f[13])));
    // 0x7a08c8: 0x460e001e  madda.s     $f0, $f14
    ctx->pc = 0x7a08c8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[14])));
    // 0x7a08cc: 0x461ffb5c  madd.s      $f13, $f31, $f31
    ctx->pc = 0x7a08ccu;
    ctx->f[13] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[31], ctx->f[31]));
    // 0x7a08d0: 0x461ff018  adda.s      $f30, $f31
    ctx->pc = 0x7a08d0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[30], ctx->f[31]));
    // 0x7a08d4: 0x460e081e  madda.s     $f1, $f14
    ctx->pc = 0x7a08d4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[14])));
    // 0x7a08d8: 0x460f101e  madda.s     $f2, $f15
    ctx->pc = 0x7a08d8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[15])));
    // 0x7a08dc: 0x4610181e  madda.s     $f3, $f16
    ctx->pc = 0x7a08dcu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[16])));
    // 0x7a08e0: 0x4611201e  madda.s     $f4, $f17
    ctx->pc = 0x7a08e0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[17])));
    // 0x7a08e4: 0xe4ed0028  swc1        $f13, 0x28($a3)
    ctx->pc = 0x7a08e4u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 40), bits); }
    // 0x7a08e8: 0x4612281e  madda.s     $f5, $f18
    ctx->pc = 0x7a08e8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[18])));
    // 0x7a08ec: 0x4613301e  madda.s     $f6, $f19
    ctx->pc = 0x7a08ecu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[19])));
    // 0x7a08f0: 0x4614381e  madda.s     $f7, $f20
    ctx->pc = 0x7a08f0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[7], ctx->f[20])));
    // 0x7a08f4: 0x4615401e  madda.s     $f8, $f21
    ctx->pc = 0x7a08f4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[8], ctx->f[21])));
    // 0x7a08f8: 0x20e70030  addi        $a3, $a3, 0x30
    ctx->pc = 0x7a08f8u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 7), (int32_t)48, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 7, (int32_t)tmp); }
    // 0x7a08fc: 0x4616481e  madda.s     $f9, $f22
    ctx->pc = 0x7a08fcu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[9], ctx->f[22])));
    // 0x7a0900: 0x4617501e  madda.s     $f10, $f23
    ctx->pc = 0x7a0900u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[10], ctx->f[23])));
    // 0x7a0904: 0x460c581e  madda.s     $f11, $f12
    ctx->pc = 0x7a0904u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[11], ctx->f[12])));
    // 0x7a0908: 0x460d001e  madda.s     $f0, $f13
    ctx->pc = 0x7a0908u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[13])));
    // 0x7a090c: 0x461ffb1c  madd.s      $f12, $f31, $f31
    ctx->pc = 0x7a090cu;
    ctx->f[12] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[31], ctx->f[31]));
    // 0x7a0910: 0xe4ecfffc  swc1        $f12, -0x4($a3)
    ctx->pc = 0x7a0910u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 4294967292), bits); }
    // 0x7a0914: 0x5c80ff3d  bgtzl       $a0, . + 4 + (-0xC3 << 2)
    ctx->pc = 0x7A0914u;
    {
        const bool branch_taken_0x7a0914 = (GPR_S32(ctx, 4) > 0);
        if (branch_taken_0x7a0914) {
            ctx->pc = 0x7A060Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a060c;
        }
    }
    ctx->pc = 0x7A091Cu;
    // 0x7a091c: 0xe4cc0000  swc1        $f12, 0x0($a2)
    ctx->pc = 0x7a091cu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x7a0920: 0xe4cd0004  swc1        $f13, 0x4($a2)
    ctx->pc = 0x7a0920u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 4), bits); }
    // 0x7a0924: 0xe4ce0008  swc1        $f14, 0x8($a2)
    ctx->pc = 0x7a0924u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
    // 0x7a0928: 0xe4cf000c  swc1        $f15, 0xC($a2)
    ctx->pc = 0x7a0928u;
    { float f = ctx->f[15]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 12), bits); }
    // 0x7a092c: 0xe4d00010  swc1        $f16, 0x10($a2)
    ctx->pc = 0x7a092cu;
    { float f = ctx->f[16]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 16), bits); }
    // 0x7a0930: 0xe4d10014  swc1        $f17, 0x14($a2)
    ctx->pc = 0x7a0930u;
    { float f = ctx->f[17]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 20), bits); }
    // 0x7a0934: 0xe4d20018  swc1        $f18, 0x18($a2)
    ctx->pc = 0x7a0934u;
    { float f = ctx->f[18]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 24), bits); }
    // 0x7a0938: 0xe4d3001c  swc1        $f19, 0x1C($a2)
    ctx->pc = 0x7a0938u;
    { float f = ctx->f[19]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 28), bits); }
    // 0x7a093c: 0xe4d40020  swc1        $f20, 0x20($a2)
    ctx->pc = 0x7a093cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 32), bits); }
    // 0x7a0940: 0xe4d50024  swc1        $f21, 0x24($a2)
    ctx->pc = 0x7a0940u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 36), bits); }
    // 0x7a0944: 0xe4d60028  swc1        $f22, 0x28($a2)
    ctx->pc = 0x7a0944u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 40), bits); }
    // 0x7a0948: 0xe4d7002c  swc1        $f23, 0x2C($a2)
    ctx->pc = 0x7a0948u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 44), bits); }
    // 0x7a094c: 0x3e00008  jr          $ra
    ctx->pc = 0x7A094Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A094Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A0954u;
    // 0x7a0954: 0x0  nop
    ctx->pc = 0x7a0954u;
    // NOP
}
