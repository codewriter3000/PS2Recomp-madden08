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

// Function: sub_00432030
// Address: 0x432030 - 0x432118
void sub_00432030_0x432030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00432030_0x432030");
#endif

    switch (ctx->pc) {
        case 0x432070u: goto label_432070;
        case 0x432078u: goto label_432078;
        case 0x432094u: goto label_432094;
        case 0x4320a4u: goto label_4320a4;
        case 0x4320acu: goto label_4320ac;
        case 0x4320e8u: goto label_4320e8;
        default: break;
    }

    ctx->pc = 0x432030u;

    // 0x432030: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x432030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x432034: 0xe7b60060  swc1        $f22, 0x60($sp)
    ctx->pc = 0x432034u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x432038: 0xe7b50058  swc1        $f21, 0x58($sp)
    ctx->pc = 0x432038u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x43203c: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x43203cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x432040: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x432040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x432044: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x432044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x432048: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x432048u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43204c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x43204cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x432050: 0x309200ff  andi        $s2, $a0, 0xFF
    ctx->pc = 0x432050u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x432054: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x432054u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x432058: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x432058u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x43205c: 0x3c01c2e6  lui         $at, 0xC2E6
    ctx->pc = 0x43205cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49894 << 16));
    // 0x432060: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x432060u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x432064: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x432064u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x432068: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x432068u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x43206c: 0x0  nop
    ctx->pc = 0x43206cu;
    // NOP
label_432070:
    // 0x432070: 0xc14745a  jal         func_51D168
    ctx->pc = 0x432070u;
    SET_GPR_U32(ctx, 31, 0x432078u);
    ctx->pc = 0x432074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x432070u;
    // 0x432074: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D168u, 0x432070u, 0x432078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432078u;
label_432078:
    // 0x432078: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x432078u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43207c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x43207cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x432080: 0xe7b40008  swc1        $f20, 0x8($sp)
    ctx->pc = 0x432080u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x432084: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x432084u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x432088: 0xe7b40004  swc1        $f20, 0x4($sp)
    ctx->pc = 0x432088u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x43208c: 0xc14755a  jal         func_51D568
    ctx->pc = 0x43208Cu;
    SET_GPR_U32(ctx, 31, 0x432094u);
    ctx->pc = 0x432090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43208Cu;
    // 0x432090: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D568u, 0x43208Cu, 0x432094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432094u;
label_432094:
    // 0x432094: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x432094u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x432098: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x432098u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x43209c: 0xc147406  jal         func_51D018
    ctx->pc = 0x43209Cu;
    SET_GPR_U32(ctx, 31, 0x4320A4u);
    ctx->pc = 0x4320A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43209Cu;
    // 0x4320a0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D018u, 0x43209Cu, 0x4320A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4320A4u;
label_4320a4:
    // 0x4320a4: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4320A4u;
    SET_GPR_U32(ctx, 31, 0x4320ACu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4320A4u, 0x4320ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4320ACu;
label_4320ac:
    // 0x4320ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4320acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4320b0: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4320B0u;
    {
        const bool branch_taken_0x4320b0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x4320B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4320B0u;
        // 0x4320b4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4320b0) {
            ctx->pc = 0x4320C0u;
            goto label_4320c0;
        }
    }
    ctx->pc = 0x4320B8u;
    // 0x4320b8: 0x12400009  beqz        $s2, . + 4 + (0x9 << 2)
    ctx->pc = 0x4320B8u;
    {
        const bool branch_taken_0x4320b8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x4320b8) {
            ctx->pc = 0x4320E0u;
            goto label_4320e0;
        }
    }
    ctx->pc = 0x4320C0u;
label_4320c0:
    // 0x4320c0: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x4320c0u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4320c4: 0x0  nop
    ctx->pc = 0x4320c4u;
    // NOP
    // 0x4320c8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4320c8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4320cc: 0xe7b50000  swc1        $f21, 0x0($sp)
    ctx->pc = 0x4320ccu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x4320d0: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x4320d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x4320d4: 0x46160002  mul.s       $f0, $f0, $f22
    ctx->pc = 0x4320d4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[22]);
    // 0x4320d8: 0x4600a801  sub.s       $f0, $f21, $f0
    ctx->pc = 0x4320d8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
    // 0x4320dc: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x4320dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_4320e0:
    // 0x4320e0: 0xc147514  jal         func_51D450
    ctx->pc = 0x4320E0u;
    SET_GPR_U32(ctx, 31, 0x4320E8u);
    ctx->pc = 0x4320E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4320E0u;
    // 0x4320e4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D450u, 0x4320E0u, 0x4320E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4320E8u;
label_4320e8:
    // 0x4320e8: 0x2a220003  slti        $v0, $s1, 0x3
    ctx->pc = 0x4320e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x4320ec: 0x1440ffe0  bnez        $v0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x4320ECu;
    {
        const bool branch_taken_0x4320ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4320F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4320ECu;
        // 0x4320f0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4320ec) {
            ctx->pc = 0x432070u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_432070;
        }
    }
    ctx->pc = 0x4320F4u;
    // 0x4320f4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4320f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4320f8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4320f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4320fc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4320fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x432100: 0xc7b60060  lwc1        $f22, 0x60($sp)
    ctx->pc = 0x432100u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x432104: 0xc7b50058  lwc1        $f21, 0x58($sp)
    ctx->pc = 0x432104u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x432108: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x432108u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x43210c: 0x3e00008  jr          $ra
    ctx->pc = 0x43210Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x432110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43210Cu;
        // 0x432110: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43210Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x432114u;
    // 0x432114: 0x0  nop
    ctx->pc = 0x432114u;
    // NOP
}
