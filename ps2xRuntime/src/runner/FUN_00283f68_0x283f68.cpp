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

// Function: FUN_00283f68
// Address: 0x283f68 - 0x283fa0
void FUN_00283f68_0x283f68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00283f68_0x283f68");
#endif

    ctx->pc = 0x283f68u;

    // 0x283f68: 0x8f83f5a4  lw          $v1, -0xA5C($gp)
    ctx->pc = 0x283f68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964644)));
    // 0x283f6c: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x283f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x283f70: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x283F70u;
    {
        const bool branch_taken_0x283f70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x283F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283F70u;
        // 0x283f74: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283f70) {
            ctx->pc = 0x283F88u;
            goto label_283f88;
        }
    }
    ctx->pc = 0x283F78u;
    // 0x283f78: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x283F78u;
    {
        const bool branch_taken_0x283f78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x283F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283F78u;
        // 0x283f7c: 0x9382f5a8  lbu         $v0, -0xA58($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294964648)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283f78) {
            ctx->pc = 0x283F90u;
            goto label_283f90;
        }
    }
    ctx->pc = 0x283F80u;
    // 0x283f80: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x283F80u;
    {
        const bool branch_taken_0x283f80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x283F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283F80u;
        // 0x283f84: 0x38420001  xori        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x283f80) {
            ctx->pc = 0x283F98u;
            goto label_283f98;
        }
    }
    ctx->pc = 0x283F88u;
label_283f88:
    // 0x283f88: 0x3e00008  jr          $ra
    ctx->pc = 0x283F88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x283F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283F88u;
        // 0x283f8c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x283F88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x283F90u;
label_283f90:
    // 0x283f90: 0x3e00008  jr          $ra
    ctx->pc = 0x283F90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x283F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283F90u;
        // 0x283f94: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x283F90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x283F98u;
label_283f98:
    // 0x283f98: 0x3e00008  jr          $ra
    ctx->pc = 0x283F98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x283F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283F98u;
        // 0x283f9c: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x283F98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x283FA0u;
}
