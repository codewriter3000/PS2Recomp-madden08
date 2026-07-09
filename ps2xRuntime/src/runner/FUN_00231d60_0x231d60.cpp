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

// Function: FUN_00231d60
// Address: 0x231d60 - 0x231d88
void FUN_00231d60_0x231d60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00231d60_0x231d60");
#endif

    ctx->pc = 0x231d60u;

    // 0x231d60: 0x8f82dccc  lw          $v0, -0x2334($gp)
    ctx->pc = 0x231d60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958284)));
    // 0x231d64: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x231D64u;
    {
        const bool branch_taken_0x231d64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x231D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231D64u;
        // 0x231d68: 0x24030016  addiu       $v1, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231d64) {
            ctx->pc = 0x231D80u;
            goto label_231d80;
        }
    }
    ctx->pc = 0x231D6Cu;
    // 0x231d6c: 0x9382dcda  lbu         $v0, -0x2326($gp)
    ctx->pc = 0x231d6cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294958298)));
    // 0x231d70: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x231D70u;
    {
        const bool branch_taken_0x231d70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x231D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231D70u;
        // 0x231d74: 0x9782dcbc  lhu         $v0, -0x2344($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294958268)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231d70) {
            ctx->pc = 0x231D80u;
            goto label_231d80;
        }
    }
    ctx->pc = 0x231D78u;
    // 0x231d78: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x231d78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x231d7c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x231d7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_231d80:
    // 0x231d80: 0x3e00008  jr          $ra
    ctx->pc = 0x231D80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x231D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231D80u;
        // 0x231d84: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231D80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x231D88u;
}
