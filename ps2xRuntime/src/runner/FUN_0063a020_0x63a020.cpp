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

// Function: FUN_0063a020
// Address: 0x63a020 - 0x63a078
void FUN_0063a020_0x63a020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0063a020_0x63a020");
#endif

    ctx->pc = 0x63a020u;

    // 0x63a020: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x63a020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63a024: 0x1082000e  beq         $a0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x63A024u;
    {
        const bool branch_taken_0x63a024 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x63A028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A024u;
        // 0x63a028: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63a024) {
            ctx->pc = 0x63A060u;
            goto label_63a060;
        }
    }
    ctx->pc = 0x63A02Cu;
    // 0x63a02c: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x63a02cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x63a030: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x63A030u;
    {
        const bool branch_taken_0x63a030 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x63A034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A030u;
        // 0x63a034: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63a030) {
            ctx->pc = 0x63A048u;
            goto label_63a048;
        }
    }
    ctx->pc = 0x63A038u;
    // 0x63a038: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x63A038u;
    {
        const bool branch_taken_0x63a038 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x63A03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A038u;
        // 0x63a03c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63a038) {
            ctx->pc = 0x63A058u;
            goto label_63a058;
        }
    }
    ctx->pc = 0x63A040u;
    // 0x63a040: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x63A040u;
    {
        const bool branch_taken_0x63a040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x63a040) {
            ctx->pc = 0x63A070u;
            goto label_63a070;
        }
    }
    ctx->pc = 0x63A048u;
label_63a048:
    // 0x63a048: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x63A048u;
    {
        const bool branch_taken_0x63a048 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x63A04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A048u;
        // 0x63a04c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63a048) {
            ctx->pc = 0x63A068u;
            goto label_63a068;
        }
    }
    ctx->pc = 0x63A050u;
    // 0x63a050: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x63A050u;
    {
        const bool branch_taken_0x63a050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x63a050) {
            ctx->pc = 0x63A070u;
            goto label_63a070;
        }
    }
    ctx->pc = 0x63A058u;
label_63a058:
    // 0x63a058: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x63A058u;
    {
        const bool branch_taken_0x63a058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63A05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A058u;
        // 0x63a05c: 0x24030015  addiu       $v1, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63a058) {
            ctx->pc = 0x63A06Cu;
            goto label_63a06c;
        }
    }
    ctx->pc = 0x63A060u;
label_63a060:
    // 0x63a060: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x63A060u;
    {
        const bool branch_taken_0x63a060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63A064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A060u;
        // 0x63a064: 0x24030011  addiu       $v1, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63a060) {
            ctx->pc = 0x63A06Cu;
            goto label_63a06c;
        }
    }
    ctx->pc = 0x63A068u;
label_63a068:
    // 0x63a068: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x63a068u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_63a06c:
    // 0x63a06c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x63a06cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_63a070:
    // 0x63a070: 0x3e00008  jr          $ra
    ctx->pc = 0x63A070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63A070u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63A078u;
}
