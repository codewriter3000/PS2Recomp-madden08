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

// Function: FUN_006c0e70
// Address: 0x6c0e70 - 0x6c0eb8
void FUN_006c0e70_0x6c0e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c0e70_0x6c0e70");
#endif

    switch (ctx->pc) {
        case 0x6c0e90u: goto label_6c0e90;
        default: break;
    }

    ctx->pc = 0x6c0e70u;

    // 0x6c0e70: 0x10a0000e  beqz        $a1, . + 4 + (0xE << 2)
    ctx->pc = 0x6C0E70u;
    {
        const bool branch_taken_0x6c0e70 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C0E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0E70u;
        // 0x6c0e74: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c0e70) {
            ctx->pc = 0x6C0EACu;
            goto label_6c0eac;
        }
    }
    ctx->pc = 0x6C0E78u;
    // 0x6c0e78: 0xa61021  addu        $v0, $a1, $a2
    ctx->pc = 0x6c0e78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x6c0e7c: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x6c0e7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x6c0e80: 0x8043ffff  lb          $v1, -0x1($v0)
    ctx->pc = 0x6c0e80u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294967295)));
    // 0x6c0e84: 0x1464000a  bne         $v1, $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x6C0E84u;
    {
        const bool branch_taken_0x6c0e84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x6C0E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0E84u;
        // 0x6c0e88: 0xc51021  addu        $v0, $a2, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c0e84) {
            ctx->pc = 0x6C0EB0u;
            goto label_6c0eb0;
        }
    }
    ctx->pc = 0x6C0E8Cu;
    // 0x6c0e8c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x6c0e8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
label_6c0e90:
    // 0x6c0e90: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x6C0E90u;
    {
        const bool branch_taken_0x6c0e90 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C0E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0E90u;
        // 0x6c0e94: 0xa61021  addu        $v0, $a1, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c0e90) {
            ctx->pc = 0x6C0EACu;
            goto label_6c0eac;
        }
    }
    ctx->pc = 0x6C0E98u;
    // 0x6c0e98: 0x8043ffff  lb          $v1, -0x1($v0)
    ctx->pc = 0x6c0e98u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294967295)));
    // 0x6c0e9c: 0x0  nop
    ctx->pc = 0x6c0e9cu;
    // NOP
    // 0x6c0ea0: 0x0  nop
    ctx->pc = 0x6c0ea0u;
    // NOP
    // 0x6c0ea4: 0x5064fffa  beql        $v1, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6C0EA4u;
    {
        const bool branch_taken_0x6c0ea4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x6c0ea4) {
            ctx->pc = 0x6C0EA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6C0EA4u;
            // 0x6c0ea8: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6C0E90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6c0e90;
        }
    }
    ctx->pc = 0x6C0EACu;
label_6c0eac:
    // 0x6c0eac: 0xc51021  addu        $v0, $a2, $a1
    ctx->pc = 0x6c0eacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
label_6c0eb0:
    // 0x6c0eb0: 0x3e00008  jr          $ra
    ctx->pc = 0x6C0EB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C0EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0EB0u;
        // 0x6c0eb4: 0xa0400000  sb          $zero, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C0EB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C0EB8u;
}
