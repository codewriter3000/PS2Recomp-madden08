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

// Function: FUN_006b1e60
// Address: 0x6b1e60 - 0x6b1eb0
void FUN_006b1e60_0x6b1e60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006b1e60_0x6b1e60");
#endif

    switch (ctx->pc) {
        case 0x6b1e70u: goto label_6b1e70;
        default: break;
    }

    ctx->pc = 0x6b1e60u;

    // 0x6b1e60: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x6b1e60u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b1e64: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6B1E64u;
    {
        const bool branch_taken_0x6b1e64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B1E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B1E64u;
        // 0x6b1e68: 0x9389b8a8  lbu         $t1, -0x4758($gp) (Delay Slot)
        SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294949032)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b1e64) {
            ctx->pc = 0x6B1E74u;
            goto label_6b1e74;
        }
    }
    ctx->pc = 0x6B1E6Cu;
    // 0x6b1e6c: 0x0  nop
    ctx->pc = 0x6b1e6cu;
    // NOP
label_6b1e70:
    // 0x6b1e70: 0x304800ff  andi        $t0, $v0, 0xFF
    ctx->pc = 0x6b1e70u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_6b1e74:
    // 0x6b1e74: 0x109102b  sltu        $v0, $t0, $t1
    ctx->pc = 0x6b1e74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x6b1e78: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6B1E78u;
    {
        const bool branch_taken_0x6b1e78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B1E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B1E78u;
        // 0x6b1e7c: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b1e78) {
            ctx->pc = 0x6B1EA8u;
            goto label_6b1ea8;
        }
    }
    ctx->pc = 0x6B1E80u;
    // 0x6b1e80: 0x82080  sll         $a0, $t0, 2
    ctx->pc = 0x6b1e80u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x6b1e84: 0x2447c510  addiu       $a3, $v0, -0x3AF0
    ctx->pc = 0x6b1e84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952208));
    // 0x6b1e88: 0x871821  addu        $v1, $a0, $a3
    ctx->pc = 0x6b1e88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x6b1e8c: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x6b1e8cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6b1e90: 0x1445fff7  bne         $v0, $a1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x6B1E90u;
    {
        const bool branch_taken_0x6b1e90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x6B1E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B1E90u;
        // 0x6b1e94: 0x25020001  addiu       $v0, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b1e90) {
            ctx->pc = 0x6B1E70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b1e70;
        }
    }
    ctx->pc = 0x6B1E98u;
    // 0x6b1e98: 0xe41021  addu        $v0, $a3, $a0
    ctx->pc = 0x6b1e98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x6b1e9c: 0x80430001  lb          $v1, 0x1($v0)
    ctx->pc = 0x6b1e9cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x6b1ea0: 0x1466fff3  bne         $v1, $a2, . + 4 + (-0xD << 2)
    ctx->pc = 0x6B1EA0u;
    {
        const bool branch_taken_0x6b1ea0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        ctx->pc = 0x6B1EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B1EA0u;
        // 0x6b1ea4: 0x25020001  addiu       $v0, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b1ea0) {
            ctx->pc = 0x6B1E70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b1e70;
        }
    }
    ctx->pc = 0x6B1EA8u;
label_6b1ea8:
    // 0x6b1ea8: 0x3e00008  jr          $ra
    ctx->pc = 0x6B1EA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B1EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B1EA8u;
        // 0x6b1eac: 0x100102d  daddu       $v0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B1EA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B1EB0u;
}
