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

// Function: FUN_00760a50
// Address: 0x760a50 - 0x760af0
void FUN_00760a50_0x760a50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00760a50_0x760a50");
#endif

    switch (ctx->pc) {
        case 0x760a90u: goto label_760a90;
        case 0x760a9cu: goto label_760a9c;
        case 0x760aacu: goto label_760aac;
        case 0x760abcu: goto label_760abc;
        default: break;
    }

    ctx->pc = 0x760a50u;

    // 0x760a50: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x760a50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x760a54: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x760a54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x760a58: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x760a58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x760a5c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x760a5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x760a60: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x760a60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x760a64: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x760a64u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x760a68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x760a68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x760a6c: 0xe7b50048  swc1        $f21, 0x48($sp)
    ctx->pc = 0x760a6cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x760a70: 0x12400017  beqz        $s2, . + 4 + (0x17 << 2)
    ctx->pc = 0x760A70u;
    {
        const bool branch_taken_0x760a70 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x760A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x760A70u;
        // 0x760a74: 0xe7b40040  swc1        $f20, 0x40($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x760a70) {
            ctx->pc = 0x760AD0u;
            goto label_760ad0;
        }
    }
    ctx->pc = 0x760A78u;
    // 0x760a78: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x760a78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
    // 0x760a7c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x760a7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x760a80: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x760a80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x760a84: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x760a84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x760a88: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x760a88u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x760a8c: 0x0  nop
    ctx->pc = 0x760a8cu;
    // NOP
label_760a90:
    // 0x760a90: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x760a90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x760a94: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x760A94u;
    SET_GPR_U32(ctx, 31, 0x760A9Cu);
    ctx->pc = 0x760A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x760A94u;
    // 0x760a98: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x760A94u, 0x760A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x760A9Cu;
label_760a9c:
    // 0x760a9c: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x760a9cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x760aa0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x760aa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x760aa4: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x760AA4u;
    SET_GPR_U32(ctx, 31, 0x760AACu);
    ctx->pc = 0x760AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x760AA4u;
    // 0x760aa8: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x760AA4u, 0x760AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x760AACu;
label_760aac:
    // 0x760aac: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x760aacu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x760ab0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x760ab0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x760ab4: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x760AB4u;
    SET_GPR_U32(ctx, 31, 0x760ABCu);
    ctx->pc = 0x760AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x760AB4u;
    // 0x760ab8: 0xe6000004  swc1        $f0, 0x4($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x760AB4u, 0x760ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x760ABCu;
label_760abc:
    // 0x760abc: 0x46150002  mul.s       $f0, $f0, $f21
    ctx->pc = 0x760abcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    // 0x760ac0: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x760ac0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x760ac4: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x760ac4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x760ac8: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x760AC8u;
    {
        const bool branch_taken_0x760ac8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x760ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x760AC8u;
        // 0x760acc: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x760ac8) {
            ctx->pc = 0x760A90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_760a90;
        }
    }
    ctx->pc = 0x760AD0u;
label_760ad0:
    // 0x760ad0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x760ad0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x760ad4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x760ad4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x760ad8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x760ad8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x760adc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x760adcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x760ae0: 0xc7b50048  lwc1        $f21, 0x48($sp)
    ctx->pc = 0x760ae0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x760ae4: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x760ae4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x760ae8: 0x3e00008  jr          $ra
    ctx->pc = 0x760AE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x760AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x760AE8u;
        // 0x760aec: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x760AE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x760AF0u;
}
