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

// Function: sub_00663720
// Address: 0x663720 - 0x663790
void sub_00663720_0x663720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00663720_0x663720");
#endif

    switch (ctx->pc) {
        case 0x663760u: goto label_663760;
        default: break;
    }

    ctx->pc = 0x663720u;

    // 0x663720: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x663720u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x663724: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x663724u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x663728: 0x0  nop
    ctx->pc = 0x663728u;
    // NOP
    // 0x66372c: 0x46006032  c.eq.s      $f12, $f0
    ctx->pc = 0x66372cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x663730: 0x0  nop
    ctx->pc = 0x663730u;
    // NOP
    // 0x663734: 0x45010013  bc1t        . + 4 + (0x13 << 2)
    ctx->pc = 0x663734u;
    {
        const bool branch_taken_0x663734 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x663738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663734u;
        // 0x663738: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x663734) {
            ctx->pc = 0x663784u;
            goto label_663784;
        }
    }
    ctx->pc = 0x66373Cu;
    // 0x66373c: 0x460c0036  c.le.s      $f0, $f12
    ctx->pc = 0x66373cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x663740: 0x0  nop
    ctx->pc = 0x663740u;
    // NOP
    // 0x663744: 0x4501000f  bc1t        . + 4 + (0xF << 2)
    ctx->pc = 0x663744u;
    {
        const bool branch_taken_0x663744 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x663748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663744u;
        // 0x663748: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x663744) {
            ctx->pc = 0x663784u;
            goto label_663784;
        }
    }
    ctx->pc = 0x66374Cu;
    // 0x66374c: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x66374cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x663750: 0x3421ccce  ori         $at, $at, 0xCCCE
    ctx->pc = 0x663750u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52430);
    // 0x663754: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x663754u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x663758: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x663758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x66375c: 0x0  nop
    ctx->pc = 0x66375cu;
    // NOP
label_663760:
    // 0x663760: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x663760u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x663764: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x663764u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x663768: 0x2c620004  sltiu       $v0, $v1, 0x4
    ctx->pc = 0x663768u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x66376c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x66376Cu;
    {
        const bool branch_taken_0x66376c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x663770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66376Cu;
        // 0x663770: 0x46010001  sub.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x66376c) {
            ctx->pc = 0x663784u;
            goto label_663784;
        }
    }
    ctx->pc = 0x663774u;
    // 0x663774: 0x460c0036  c.le.s      $f0, $f12
    ctx->pc = 0x663774u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x663778: 0x0  nop
    ctx->pc = 0x663778u;
    // NOP
    // 0x66377c: 0x4500fff8  bc1f        . + 4 + (-0x8 << 2)
    ctx->pc = 0x66377Cu;
    {
        const bool branch_taken_0x66377c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x663780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66377Cu;
        // 0x663780: 0x24620001  addiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66377c) {
            ctx->pc = 0x663760u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_663760;
        }
    }
    ctx->pc = 0x663784u;
label_663784:
    // 0x663784: 0x3e00008  jr          $ra
    ctx->pc = 0x663784u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x663788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663784u;
        // 0x663788: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x663784u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66378Cu;
    // 0x66378c: 0x0  nop
    ctx->pc = 0x66378cu;
    // NOP
}
