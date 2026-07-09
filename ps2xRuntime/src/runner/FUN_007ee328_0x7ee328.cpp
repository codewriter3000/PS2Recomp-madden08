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

// Function: FUN_007ee328
// Address: 0x7ee328 - 0x7ee420
void FUN_007ee328_0x7ee328(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007ee328_0x7ee328");
#endif

    switch (ctx->pc) {
        case 0x7ee340u: goto label_7ee340;
        case 0x7ee348u: goto label_7ee348;
        case 0x7ee350u: goto label_7ee350;
        case 0x7ee358u: goto label_7ee358;
        case 0x7ee360u: goto label_7ee360;
        case 0x7ee368u: goto label_7ee368;
        case 0x7ee38cu: goto label_7ee38c;
        case 0x7ee3a4u: goto label_7ee3a4;
        case 0x7ee3bcu: goto label_7ee3bc;
        case 0x7ee3ccu: goto label_7ee3cc;
        case 0x7ee3f8u: goto label_7ee3f8;
        case 0x7ee404u: goto label_7ee404;
        case 0x7ee40cu: goto label_7ee40c;
        default: break;
    }

    ctx->pc = 0x7ee328u;

    // 0x7ee328: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7ee328u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7ee32c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7ee32cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7ee330: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7ee330u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7ee334: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7ee334u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ee338: 0xc1fd296  jal         func_7F4A58
    ctx->pc = 0x7EE338u;
    SET_GPR_U32(ctx, 31, 0x7EE340u);
    ctx->pc = 0x7EE33Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EE338u;
    // 0x7ee33c: 0xe7b40030  swc1        $f20, 0x30($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A58u, 0x7EE338u, 0x7EE340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EE340u;
label_7ee340:
    // 0x7ee340: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x7EE340u;
    SET_GPR_U32(ctx, 31, 0x7EE348u);
    ctx->pc = 0x7EE344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EE340u;
    // 0x7ee344: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x7EE340u, 0x7EE348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EE348u;
label_7ee348:
    // 0x7ee348: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x7EE348u;
    SET_GPR_U32(ctx, 31, 0x7EE350u);
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x7EE348u, 0x7EE350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EE350u;
label_7ee350:
    // 0x7ee350: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x7EE350u;
    SET_GPR_U32(ctx, 31, 0x7EE358u);
    ctx->pc = 0x7EE354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EE350u;
    // 0x7ee354: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x7EE350u, 0x7EE358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EE358u;
label_7ee358:
    // 0x7ee358: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x7EE358u;
    SET_GPR_U32(ctx, 31, 0x7EE360u);
    ctx->pc = 0x7EE35Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EE358u;
    // 0x7ee35c: 0x2604000c  addiu       $a0, $s0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x7EE358u, 0x7EE360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EE360u;
label_7ee360:
    // 0x7ee360: 0xc1fb8c4  jal         func_7EE310
    ctx->pc = 0x7EE360u;
    SET_GPR_U32(ctx, 31, 0x7EE368u);
    ctx->pc = 0x7EE364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EE360u;
    // 0x7ee364: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EE310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EE310u, 0x7EE360u, 0x7EE368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EE368u;
label_7ee368:
    // 0x7ee368: 0x50400015  beql        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x7EE368u;
    {
        const bool branch_taken_0x7ee368 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ee368) {
            ctx->pc = 0x7EE36Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EE368u;
            // 0x7ee36c: 0xc60c0024  lwc1        $f12, 0x24($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EE3C0u;
            goto label_7ee3c0;
        }
    }
    ctx->pc = 0x7EE370u;
    // 0x7ee370: 0xc7948114  lwc1        $f20, -0x7EEC($gp)
    ctx->pc = 0x7ee370u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934804)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7ee374: 0xc6000018  lwc1        $f0, 0x18($s0)
    ctx->pc = 0x7ee374u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7ee378: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x7ee378u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x7ee37c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7ee37cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x7ee380: 0x44040800  mfc1        $a0, $f1
    ctx->pc = 0x7ee380u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x7ee384: 0xc1f11cc  jal         func_7C4730
    ctx->pc = 0x7EE384u;
    SET_GPR_U32(ctx, 31, 0x7EE38Cu);
    ctx->pc = 0x7C4730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4730u, 0x7EE384u, 0x7EE38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EE38Cu;
label_7ee38c:
    // 0x7ee38c: 0xc600001c  lwc1        $f0, 0x1C($s0)
    ctx->pc = 0x7ee38cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7ee390: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x7ee390u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x7ee394: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7ee394u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x7ee398: 0x44040800  mfc1        $a0, $f1
    ctx->pc = 0x7ee398u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x7ee39c: 0xc1f11e0  jal         func_7C4780
    ctx->pc = 0x7EE39Cu;
    SET_GPR_U32(ctx, 31, 0x7EE3A4u);
    ctx->pc = 0x7C4780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4780u, 0x7EE39Cu, 0x7EE3A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EE3A4u;
label_7ee3a4:
    // 0x7ee3a4: 0xc6000020  lwc1        $f0, 0x20($s0)
    ctx->pc = 0x7ee3a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7ee3a8: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x7ee3a8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x7ee3ac: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7ee3acu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x7ee3b0: 0x44040800  mfc1        $a0, $f1
    ctx->pc = 0x7ee3b0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x7ee3b4: 0xc1f11f4  jal         func_7C47D0
    ctx->pc = 0x7EE3B4u;
    SET_GPR_U32(ctx, 31, 0x7EE3BCu);
    ctx->pc = 0x7C47D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C47D0u, 0x7EE3B4u, 0x7EE3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EE3BCu;
label_7ee3bc:
    // 0x7ee3bc: 0xc60c0024  lwc1        $f12, 0x24($s0)
    ctx->pc = 0x7ee3bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_7ee3c0:
    // 0x7ee3c0: 0xc60d0028  lwc1        $f13, 0x28($s0)
    ctx->pc = 0x7ee3c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x7ee3c4: 0xc1f1264  jal         func_7C4990
    ctx->pc = 0x7EE3C4u;
    SET_GPR_U32(ctx, 31, 0x7EE3CCu);
    ctx->pc = 0x7EE3C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EE3C4u;
    // 0x7ee3c8: 0xc60e002c  lwc1        $f14, 0x2C($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4990u, 0x7EE3C4u, 0x7EE3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EE3CCu;
label_7ee3cc:
    // 0x7ee3cc: 0xc600000c  lwc1        $f0, 0xC($s0)
    ctx->pc = 0x7ee3ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7ee3d0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7ee3d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ee3d4: 0xc6010010  lwc1        $f1, 0x10($s0)
    ctx->pc = 0x7ee3d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7ee3d8: 0xc6020014  lwc1        $f2, 0x14($s0)
    ctx->pc = 0x7ee3d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7ee3dc: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x7ee3dcu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x7ee3e0: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x7ee3e0u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x7ee3e4: 0x46001087  neg.s       $f2, $f2
    ctx->pc = 0x7ee3e4u;
    ctx->f[2] = FPU_NEG_S(ctx->f[2]);
    // 0x7ee3e8: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x7ee3e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x7ee3ec: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x7ee3ecu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x7ee3f0: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x7EE3F0u;
    SET_GPR_U32(ctx, 31, 0x7EE3F8u);
    ctx->pc = 0x7EE3F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EE3F0u;
    // 0x7ee3f4: 0xe7a20008  swc1        $f2, 0x8($sp) (Delay Slot)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x7EE3F0u, 0x7EE3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EE3F8u;
label_7ee3f8:
    // 0x7ee3f8: 0x26050044  addiu       $a1, $s0, 0x44
    ctx->pc = 0x7ee3f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 68));
    // 0x7ee3fc: 0xc1fb878  jal         func_7EE1E0
    ctx->pc = 0x7EE3FCu;
    SET_GPR_U32(ctx, 31, 0x7EE404u);
    ctx->pc = 0x7EE400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EE3FCu;
    // 0x7ee400: 0x26040034  addiu       $a0, $s0, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EE1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EE1E0u, 0x7EE3FCu, 0x7EE404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EE404u;
label_7ee404:
    // 0x7ee404: 0xc1fb84a  jal         func_7EE128
    ctx->pc = 0x7EE404u;
    SET_GPR_U32(ctx, 31, 0x7EE40Cu);
    ctx->pc = 0x7EE408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EE404u;
    // 0x7ee408: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EE128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EE128u, 0x7EE404u, 0x7EE40Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EE40Cu;
label_7ee40c:
    // 0x7ee40c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7ee40cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7ee410: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7ee410u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7ee414: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x7ee414u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7ee418: 0x3e00008  jr          $ra
    ctx->pc = 0x7EE418u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EE41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EE418u;
        // 0x7ee41c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EE418u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EE420u;
}
