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

// Function: FUN_0050fb08
// Address: 0x50fb08 - 0x50fb80
void FUN_0050fb08_0x50fb08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0050fb08_0x50fb08");
#endif

    ctx->pc = 0x50fb08u;

    // 0x50fb08: 0x90830b30  lbu         $v1, 0xB30($a0)
    ctx->pc = 0x50fb08u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2864)));
    // 0x50fb0c: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x50fb0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x50fb10: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x50fb10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x50fb14: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x50FB14u;
    {
        const bool branch_taken_0x50fb14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50FB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FB14u;
        // 0x50fb18: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50fb14) {
            ctx->pc = 0x50FB48u;
            goto label_50fb48;
        }
    }
    ctx->pc = 0x50FB1Cu;
    // 0x50fb1c: 0x90840b33  lbu         $a0, 0xB33($a0)
    ctx->pc = 0x50fb1cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2867)));
    // 0x50fb20: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x50FB20u;
    {
        const bool branch_taken_0x50fb20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x50FB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FB20u;
        // 0x50fb24: 0x28820002  slti        $v0, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x50fb20) {
            ctx->pc = 0x50FB40u;
            goto label_50fb40;
        }
    }
    ctx->pc = 0x50FB28u;
    // 0x50fb28: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x50FB28u;
    {
        const bool branch_taken_0x50fb28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50FB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FB28u;
        // 0x50fb2c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50fb28) {
            ctx->pc = 0x50FB40u;
            goto label_50fb40;
        }
    }
    ctx->pc = 0x50FB30u;
    // 0x50fb30: 0x14800011  bnez        $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x50FB30u;
    {
        const bool branch_taken_0x50fb30 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x50fb30) {
            ctx->pc = 0x50FB78u;
            goto label_50fb78;
        }
    }
    ctx->pc = 0x50FB38u;
    // 0x50fb38: 0x3e00008  jr          $ra
    ctx->pc = 0x50FB38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x50FB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FB38u;
        // 0x50fb3c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x50FB38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x50FB40u;
label_50fb40:
    // 0x50fb40: 0x3e00008  jr          $ra
    ctx->pc = 0x50FB40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x50FB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FB40u;
        // 0x50fb44: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x50FB40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x50FB48u;
label_50fb48:
    // 0x50fb48: 0x2c62001a  sltiu       $v0, $v1, 0x1A
    ctx->pc = 0x50fb48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x50fb4c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x50FB4Cu;
    {
        const bool branch_taken_0x50fb4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50FB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FB4Cu;
        // 0x50fb50: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50fb4c) {
            ctx->pc = 0x50FB74u;
            goto label_50fb74;
        }
    }
    ctx->pc = 0x50FB54u;
    // 0x50fb54: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x50fb54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x50fb58: 0x24421d40  addiu       $v0, $v0, 0x1D40
    ctx->pc = 0x50fb58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7488));
    // 0x50fb5c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x50fb5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x50fb60: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x50fb60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x50fb64: 0x800008  jr          $a0
    ctx->pc = 0x50FB64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x50FB40u: goto label_50fb40;
            case 0x50FB6Cu: goto label_50fb6c;
            case 0x50FB74u: goto label_50fb74;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x50FB64u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x50FB6Cu;
label_50fb6c:
    // 0x50fb6c: 0x3e00008  jr          $ra
    ctx->pc = 0x50FB6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x50FB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FB6Cu;
        // 0x50fb70: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x50FB6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x50FB74u;
label_50fb74:
    // 0x50fb74: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x50fb74u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_50fb78:
    // 0x50fb78: 0x3e00008  jr          $ra
    ctx->pc = 0x50FB78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x50FB78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x50FB80u;
}
