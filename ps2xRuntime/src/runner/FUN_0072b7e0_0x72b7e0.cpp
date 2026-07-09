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

// Function: FUN_0072b7e0
// Address: 0x72b7e0 - 0x72b860
void FUN_0072b7e0_0x72b7e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0072b7e0_0x72b7e0");
#endif

    ctx->pc = 0x72b7e0u;

    // 0x72b7e0: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x72b7e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x72b7e4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x72b7e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x72b7e8: 0x0  nop
    ctx->pc = 0x72b7e8u;
    // NOP
    // 0x72b7ec: 0x46016034  c.lt.s      $f12, $f1
    ctx->pc = 0x72b7ecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72b7f0: 0x0  nop
    ctx->pc = 0x72b7f0u;
    // NOP
    // 0x72b7f4: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x72B7F4u;
    {
        const bool branch_taken_0x72b7f4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x72B7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72B7F4u;
        // 0x72b7f8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72b7f4) {
            ctx->pc = 0x72B800u;
            goto label_72b800;
        }
    }
    ctx->pc = 0x72B7FCu;
    // 0x72b7fc: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x72b7fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_72b800:
    // 0x72b800: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x72b800u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x72b804: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x72b804u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x72b808: 0x0  nop
    ctx->pc = 0x72b808u;
    // NOP
    // 0x72b80c: 0x460c0036  c.le.s      $f0, $f12
    ctx->pc = 0x72b80cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72b810: 0x0  nop
    ctx->pc = 0x72b810u;
    // NOP
    // 0x72b814: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x72B814u;
    {
        const bool branch_taken_0x72b814 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x72b814) {
            ctx->pc = 0x72B824u;
            goto label_72b824;
        }
    }
    ctx->pc = 0x72B81Cu;
    // 0x72b81c: 0x3e00008  jr          $ra
    ctx->pc = 0x72B81Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72B820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72B81Cu;
        // 0x72b820: 0x34420002  ori         $v0, $v0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72B81Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72B824u;
label_72b824:
    // 0x72b824: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x72b824u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x72b828: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x72b828u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x72b82c: 0x0  nop
    ctx->pc = 0x72b82cu;
    // NOP
    // 0x72b830: 0x460c0036  c.le.s      $f0, $f12
    ctx->pc = 0x72b830u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72b834: 0x0  nop
    ctx->pc = 0x72b834u;
    // NOP
    // 0x72b838: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x72B838u;
    {
        const bool branch_taken_0x72b838 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x72b838) {
            ctx->pc = 0x72B848u;
            goto label_72b848;
        }
    }
    ctx->pc = 0x72B840u;
    // 0x72b840: 0x3e00008  jr          $ra
    ctx->pc = 0x72B840u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72B844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72B840u;
        // 0x72b844: 0x34420004  ori         $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72B840u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72B848u;
label_72b848:
    // 0x72b848: 0x460c0836  c.le.s      $f1, $f12
    ctx->pc = 0x72b848u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72b84c: 0x0  nop
    ctx->pc = 0x72b84cu;
    // NOP
    // 0x72b850: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x72B850u;
    {
        const bool branch_taken_0x72b850 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x72b850) {
            ctx->pc = 0x72B854u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72B850u;
            // 0x72b854: 0x34420001  ori         $v0, $v0, 0x1 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x72B858u;
            goto label_72b858;
        }
    }
    ctx->pc = 0x72B858u;
label_72b858:
    // 0x72b858: 0x3e00008  jr          $ra
    ctx->pc = 0x72B858u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72B858u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72B860u;
}
