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

// Function: sub_0024DD20
// Address: 0x24dd20 - 0x24dd98
void sub_0024DD20_0x24dd20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024DD20_0x24dd20");
#endif

    ctx->pc = 0x24dd20u;

    // 0x24dd20: 0x2c820006  sltiu       $v0, $a0, 0x6
    ctx->pc = 0x24dd20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x24dd24: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x24DD24u;
    {
        const bool branch_taken_0x24dd24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24DD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DD24u;
        // 0x24dd28: 0x3c020015  lui         $v0, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24dd24) {
            ctx->pc = 0x24DD8Cu;
            goto label_24dd8c;
        }
    }
    ctx->pc = 0x24DD2Cu;
    // 0x24dd2c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x24dd2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x24dd30: 0x24421f70  addiu       $v0, $v0, 0x1F70
    ctx->pc = 0x24dd30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8048));
    // 0x24dd34: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x24dd34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x24dd38: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x24dd38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x24dd3c: 0x800008  jr          $a0
    ctx->pc = 0x24DD3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x24DD44u: goto label_24dd44;
            case 0x24DD50u: goto label_24dd50;
            case 0x24DD5Cu: goto label_24dd5c;
            case 0x24DD68u: goto label_24dd68;
            case 0x24DD74u: goto label_24dd74;
            case 0x24DD80u: goto label_24dd80;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24DD3Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x24DD44u;
label_24dd44:
    // 0x24dd44: 0x8f83e59c  lw          $v1, -0x1A64($gp)
    ctx->pc = 0x24dd44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960540)));
    // 0x24dd48: 0x3e00008  jr          $ra
    ctx->pc = 0x24DD48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24DD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DD48u;
        // 0x24dd4c: 0x8c620014  lw          $v0, 0x14($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24DD48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24DD50u;
label_24dd50:
    // 0x24dd50: 0x8f83e59c  lw          $v1, -0x1A64($gp)
    ctx->pc = 0x24dd50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960540)));
    // 0x24dd54: 0x3e00008  jr          $ra
    ctx->pc = 0x24DD54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24DD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DD54u;
        // 0x24dd58: 0x8c620018  lw          $v0, 0x18($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24DD54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24DD5Cu;
label_24dd5c:
    // 0x24dd5c: 0x8f83e59c  lw          $v1, -0x1A64($gp)
    ctx->pc = 0x24dd5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960540)));
    // 0x24dd60: 0x3e00008  jr          $ra
    ctx->pc = 0x24DD60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24DD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DD60u;
        // 0x24dd64: 0x8c62001c  lw          $v0, 0x1C($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24DD60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24DD68u;
label_24dd68:
    // 0x24dd68: 0x8f83e59c  lw          $v1, -0x1A64($gp)
    ctx->pc = 0x24dd68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960540)));
    // 0x24dd6c: 0x3e00008  jr          $ra
    ctx->pc = 0x24DD6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24DD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DD6Cu;
        // 0x24dd70: 0x8c620020  lw          $v0, 0x20($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24DD6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24DD74u;
label_24dd74:
    // 0x24dd74: 0x8f83e59c  lw          $v1, -0x1A64($gp)
    ctx->pc = 0x24dd74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960540)));
    // 0x24dd78: 0x3e00008  jr          $ra
    ctx->pc = 0x24DD78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24DD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DD78u;
        // 0x24dd7c: 0x8c620028  lw          $v0, 0x28($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24DD78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24DD80u;
label_24dd80:
    // 0x24dd80: 0x8f83e59c  lw          $v1, -0x1A64($gp)
    ctx->pc = 0x24dd80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960540)));
    // 0x24dd84: 0x3e00008  jr          $ra
    ctx->pc = 0x24DD84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24DD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DD84u;
        // 0x24dd88: 0x8c620024  lw          $v0, 0x24($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24DD84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24DD8Cu;
label_24dd8c:
    // 0x24dd8c: 0x3e00008  jr          $ra
    ctx->pc = 0x24DD8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24DD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DD8Cu;
        // 0x24dd90: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24DD8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24DD94u;
    // 0x24dd94: 0x0  nop
    ctx->pc = 0x24dd94u;
    // NOP
}
