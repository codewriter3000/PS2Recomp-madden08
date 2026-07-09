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

// Function: FUN_007b4458
// Address: 0x7b4458 - 0x7b44a0
void FUN_007b4458_0x7b4458(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b4458_0x7b4458");
#endif

    ctx->pc = 0x7b4458u;

    // 0x7b4458: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x7b4458u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x7b445c: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x7B445Cu;
    {
        const bool branch_taken_0x7b445c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B445Cu;
        // 0x7b4460: 0x2465ffff  addiu       $a1, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b445c) {
            ctx->pc = 0x7B4498u;
            goto label_7b4498;
        }
    }
    ctx->pc = 0x7B4464u;
    // 0x7b4464: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7b4464u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7b4468: 0x2c420100  sltiu       $v0, $v0, 0x100
    ctx->pc = 0x7b4468u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x7b446c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7B446Cu;
    {
        const bool branch_taken_0x7b446c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B446Cu;
        // 0x7b4470: 0xac850008  sw          $a1, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b446c) {
            ctx->pc = 0x7B4484u;
            goto label_7b4484;
        }
    }
    ctx->pc = 0x7B4474u;
    // 0x7b4474: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x7b4474u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x7b4478: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x7b4478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x7b447c: 0x3e00008  jr          $ra
    ctx->pc = 0x7B447Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B4480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B447Cu;
        // 0x7b4480: 0x90420000  lbu         $v0, 0x0($v0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B447Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B4484u;
label_7b4484:
    // 0x7b4484: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x7b4484u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x7b4488: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x7b4488u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x7b448c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7b448cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7b4490: 0x3e00008  jr          $ra
    ctx->pc = 0x7B4490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B4494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4490u;
        // 0x7b4494: 0x94420000  lhu         $v0, 0x0($v0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B4490u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B4498u;
label_7b4498:
    // 0x7b4498: 0x3e00008  jr          $ra
    ctx->pc = 0x7B4498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B449Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4498u;
        // 0x7b449c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B4498u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B44A0u;
}
