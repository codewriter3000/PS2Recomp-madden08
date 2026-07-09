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

// Function: sub_007C35D8
// Address: 0x7c35d8 - 0x7c3748
void sub_007C35D8_0x7c35d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C35D8_0x7c35d8");
#endif

    switch (ctx->pc) {
        case 0x7c3640u: goto label_7c3640;
        case 0x7c3668u: goto label_7c3668;
        case 0x7c3684u: goto label_7c3684;
        case 0x7c36a4u: goto label_7c36a4;
        case 0x7c36c0u: goto label_7c36c0;
        case 0x7c36e0u: goto label_7c36e0;
        case 0x7c36fcu: goto label_7c36fc;
        case 0x7c371cu: goto label_7c371c;
        default: break;
    }

    ctx->pc = 0x7c35d8u;

    // 0x7c35d8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7c35d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7c35dc: 0xc7868070  lwc1        $f6, -0x7F90($gp)
    ctx->pc = 0x7c35dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934640)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x7c35e0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7c35e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7c35e4: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x7c35e4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x7c35e8: 0x3c110096  lui         $s1, 0x96
    ctx->pc = 0x7c35e8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)150 << 16));
    // 0x7c35ec: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7c35ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7c35f0: 0xc7858074  lwc1        $f5, -0x7F8C($gp)
    ctx->pc = 0x7c35f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934644)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x7c35f4: 0x263085b0  addiu       $s0, $s1, -0x7A50
    ctx->pc = 0x7c35f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294935984));
    // 0x7c35f8: 0xc7828078  lwc1        $f2, -0x7F88($gp)
    ctx->pc = 0x7c35f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934648)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7c35fc: 0xc783807c  lwc1        $f3, -0x7F84($gp)
    ctx->pc = 0x7c35fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934652)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x7c3600: 0xc7848080  lwc1        $f4, -0x7F80($gp)
    ctx->pc = 0x7c3600u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934656)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x7c3604: 0xc7948084  lwc1        $f20, -0x7F7C($gp)
    ctx->pc = 0x7c3604u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934660)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7c3608: 0xc7818088  lwc1        $f1, -0x7F78($gp)
    ctx->pc = 0x7c3608u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934664)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7c360c: 0xc780808c  lwc1        $f0, -0x7F74($gp)
    ctx->pc = 0x7c360cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934668)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7c3610: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x7c3610u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x7c3614: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c3614u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c3618: 0xe62685b0  swc1        $f6, -0x7A50($s1)
    ctx->pc = 0x7c3618u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9585B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9585B0u, _value); } while (0); }
    // 0x7c361c: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x7c361cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x7c3620: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x7c3620u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x7c3624: 0xe6050004  swc1        $f5, 0x4($s0)
    ctx->pc = 0x7c3624u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9585B4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9585B4u, _value); } while (0); }
    // 0x7c3628: 0xe6020010  swc1        $f2, 0x10($s0)
    ctx->pc = 0x7c3628u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9585C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9585C0u, _value); } while (0); }
    // 0x7c362c: 0xe6030014  swc1        $f3, 0x14($s0)
    ctx->pc = 0x7c362cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9585C4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9585C4u, _value); } while (0); }
    // 0x7c3630: 0xe6040018  swc1        $f4, 0x18($s0)
    ctx->pc = 0x7c3630u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9585C8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9585C8u, _value); } while (0); }
    // 0x7c3634: 0xe601000c  swc1        $f1, 0xC($s0)
    ctx->pc = 0x7c3634u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9585BCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9585BCu, _value); } while (0); }
    // 0x7c3638: 0xc1e1fba  jal         func_787EE8
    ctx->pc = 0x7C3638u;
    SET_GPR_U32(ctx, 31, 0x7C3640u);
    ctx->pc = 0x7C363Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C3638u;
    // 0x7c363c: 0xe6000008  swc1        $f0, 0x8($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x787EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x787EE8u, 0x7C3638u, 0x7C3640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C3640u;
label_7c3640:
    // 0x7c3640: 0xc62185b0  lwc1        $f1, -0x7A50($s1)
    ctx->pc = 0x7c3640u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4294935984)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7c3644: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7c3644u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7c3648: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x7c3648u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x7c364c: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x7c364cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x7c3650: 0x245185d0  addiu       $s1, $v0, -0x7A30
    ctx->pc = 0x7c3650u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936016));
    // 0x7c3654: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x7c3654u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x7c3658: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x7c3658u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x7c365c: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x7c365cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x7c3660: 0xc1e1fba  jal         func_787EE8
    ctx->pc = 0x7C3660u;
    SET_GPR_U32(ctx, 31, 0x7C3668u);
    ctx->pc = 0x7C3664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C3660u;
    // 0x7c3664: 0xe44185d0  swc1        $f1, -0x7A30($v0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4294936016), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x787EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x787EE8u, 0x7C3660u, 0x7C3668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C3668u;
label_7c3668:
    // 0x7c3668: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x7c3668u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7c366c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x7c366cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x7c3670: 0x3c0140e0  lui         $at, 0x40E0
    ctx->pc = 0x7c3670u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16608 << 16));
    // 0x7c3674: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x7c3674u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x7c3678: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x7c3678u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x7c367c: 0xc1e1fba  jal         func_787EE8
    ctx->pc = 0x7C367Cu;
    SET_GPR_U32(ctx, 31, 0x7C3684u);
    ctx->pc = 0x7C3680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C367Cu;
    // 0x7c3680: 0xe6210004  swc1        $f1, 0x4($s1) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x787EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x787EE8u, 0x7C367Cu, 0x7C3684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C3684u;
label_7c3684:
    // 0x7c3684: 0xc6010008  lwc1        $f1, 0x8($s0)
    ctx->pc = 0x7c3684u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7c3688: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x7c3688u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x7c368c: 0x3c014110  lui         $at, 0x4110
    ctx->pc = 0x7c368cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16656 << 16));
    // 0x7c3690: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x7c3690u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x7c3694: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x7c3694u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x7c3698: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x7c3698u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x7c369c: 0xc1e1fba  jal         func_787EE8
    ctx->pc = 0x7C369Cu;
    SET_GPR_U32(ctx, 31, 0x7C36A4u);
    ctx->pc = 0x7C36A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C369Cu;
    // 0x7c36a0: 0xe6210008  swc1        $f1, 0x8($s1) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x787EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x787EE8u, 0x7C369Cu, 0x7C36A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C36A4u;
label_7c36a4:
    // 0x7c36a4: 0xc601000c  lwc1        $f1, 0xC($s0)
    ctx->pc = 0x7c36a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7c36a8: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x7c36a8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x7c36ac: 0x3c014130  lui         $at, 0x4130
    ctx->pc = 0x7c36acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16688 << 16));
    // 0x7c36b0: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x7c36b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x7c36b4: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x7c36b4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x7c36b8: 0xc1e1fba  jal         func_787EE8
    ctx->pc = 0x7C36B8u;
    SET_GPR_U32(ctx, 31, 0x7C36C0u);
    ctx->pc = 0x7C36BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C36B8u;
    // 0x7c36bc: 0xe621000c  swc1        $f1, 0xC($s1) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x787EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x787EE8u, 0x7C36B8u, 0x7C36C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C36C0u;
label_7c36c0:
    // 0x7c36c0: 0xc6010010  lwc1        $f1, 0x10($s0)
    ctx->pc = 0x7c36c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7c36c4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x7c36c4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x7c36c8: 0x3c014150  lui         $at, 0x4150
    ctx->pc = 0x7c36c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16720 << 16));
    // 0x7c36cc: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x7c36ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x7c36d0: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x7c36d0u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x7c36d4: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x7c36d4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x7c36d8: 0xc1e1fba  jal         func_787EE8
    ctx->pc = 0x7C36D8u;
    SET_GPR_U32(ctx, 31, 0x7C36E0u);
    ctx->pc = 0x7C36DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C36D8u;
    // 0x7c36dc: 0xe6210010  swc1        $f1, 0x10($s1) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x787EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x787EE8u, 0x7C36D8u, 0x7C36E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C36E0u;
label_7c36e0:
    // 0x7c36e0: 0xc6010014  lwc1        $f1, 0x14($s0)
    ctx->pc = 0x7c36e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7c36e4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x7c36e4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x7c36e8: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x7c36e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x7c36ec: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x7c36ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x7c36f0: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x7c36f0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x7c36f4: 0xc1e1fba  jal         func_787EE8
    ctx->pc = 0x7C36F4u;
    SET_GPR_U32(ctx, 31, 0x7C36FCu);
    ctx->pc = 0x7C36F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C36F4u;
    // 0x7c36f8: 0xe6210014  swc1        $f1, 0x14($s1) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x787EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x787EE8u, 0x7C36F4u, 0x7C36FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C36FCu;
label_7c36fc:
    // 0x7c36fc: 0xc6010018  lwc1        $f1, 0x18($s0)
    ctx->pc = 0x7c36fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7c3700: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x7c3700u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x7c3704: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7c3704u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7c3708: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x7c3708u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x7c370c: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x7c370cu;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x7c3710: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x7c3710u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x7c3714: 0xc1e1fba  jal         func_787EE8
    ctx->pc = 0x7C3714u;
    SET_GPR_U32(ctx, 31, 0x7C371Cu);
    ctx->pc = 0x7C3718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C3714u;
    // 0x7c3718: 0xe6210018  swc1        $f1, 0x18($s1) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x787EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x787EE8u, 0x7C3714u, 0x7C371Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C371Cu;
label_7c371c:
    // 0x7c371c: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x7c371cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x7c3720: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x7c3720u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7c3724: 0xe620001c  swc1        $f0, 0x1C($s1)
    ctx->pc = 0x7c3724u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 28), bits); }
    // 0x7c3728: 0xe6210020  swc1        $f1, 0x20($s1)
    ctx->pc = 0x7c3728u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 32), bits); }
    // 0x7c372c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7c372cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7c3730: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7c3730u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7c3734: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c3734u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c3738: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x7c3738u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7c373c: 0x3e00008  jr          $ra
    ctx->pc = 0x7C373Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C3740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C373Cu;
        // 0x7c3740: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C373Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C3744u;
    // 0x7c3744: 0x0  nop
    ctx->pc = 0x7c3744u;
    // NOP
}
