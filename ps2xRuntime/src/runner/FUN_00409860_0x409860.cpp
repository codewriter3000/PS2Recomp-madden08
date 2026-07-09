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

// Function: FUN_00409860
// Address: 0x409860 - 0x409898
void FUN_00409860_0x409860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00409860_0x409860");
#endif

    ctx->pc = 0x409860u;

    // 0x409860: 0x8c860004  lw          $a2, 0x4($a0)
    ctx->pc = 0x409860u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x409864: 0xa6102b  sltu        $v0, $a1, $a2
    ctx->pc = 0x409864u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x409868: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x409868u;
    {
        const bool branch_taken_0x409868 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x409868) {
            ctx->pc = 0x409890u;
            goto label_409890;
        }
    }
    ctx->pc = 0x409870u;
    // 0x409870: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x409870u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x409874: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x409874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x409878: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x409878u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x40987c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x40987Cu;
    {
        const bool branch_taken_0x40987c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x409880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40987Cu;
        // 0x409880: 0xa61023  subu        $v0, $a1, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40987c) {
            ctx->pc = 0x409890u;
            goto label_409890;
        }
    }
    ctx->pc = 0x409884u;
    // 0x409884: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x409884u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x409888: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x409888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x40988c: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x40988cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_409890:
    // 0x409890: 0x3e00008  jr          $ra
    ctx->pc = 0x409890u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x409894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x409890u;
        // 0x409894: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x409890u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x409898u;
}
