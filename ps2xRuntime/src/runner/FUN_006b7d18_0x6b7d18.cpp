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

// Function: FUN_006b7d18
// Address: 0x6b7d18 - 0x6b7d60
void FUN_006b7d18_0x6b7d18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006b7d18_0x6b7d18");
#endif

    switch (ctx->pc) {
        case 0x6b7d54u: goto label_6b7d54;
        default: break;
    }

    ctx->pc = 0x6b7d18u;

    // 0x6b7d18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6b7d18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6b7d1c: 0x8f86b908  lw          $a2, -0x46F8($gp)
    ctx->pc = 0x6b7d1cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b7d20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6b7d20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6b7d24: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x6b7d24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x6b7d28: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x6b7d28u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b7d2c: 0x8cc201b4  lw          $v0, 0x1B4($a2)
    ctx->pc = 0x6b7d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 436)));
    // 0x6b7d30: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x6b7d30u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6b7d34: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6B7D34u;
    {
        const bool branch_taken_0x6b7d34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B7D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B7D34u;
        // 0x6b7d38: 0x24659068  addiu       $a1, $v1, -0x6F98 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938728));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b7d34) {
            ctx->pc = 0x6B7D4Cu;
            goto label_6b7d4c;
        }
    }
    ctx->pc = 0x6B7D3Cu;
    // 0x6b7d3c: 0x24020238  addiu       $v0, $zero, 0x238
    ctx->pc = 0x6b7d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 568));
    // 0x6b7d40: 0x821818  mult        $v1, $a0, $v0
    ctx->pc = 0x6b7d40u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6b7d44: 0x661021  addu        $v0, $v1, $a2
    ctx->pc = 0x6b7d44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x6b7d48: 0x8c4501c0  lw          $a1, 0x1C0($v0)
    ctx->pc = 0x6b7d48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 448)));
label_6b7d4c:
    // 0x6b7d4c: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x6B7D4Cu;
    SET_GPR_U32(ctx, 31, 0x6B7D54u);
    ctx->pc = 0x6B7D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B7D4Cu;
    // 0x6b7d50: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x6B7D4Cu, 0x6B7D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B7D54u;
label_6b7d54:
    // 0x6b7d54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6b7d54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6b7d58: 0x3e00008  jr          $ra
    ctx->pc = 0x6B7D58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B7D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B7D58u;
        // 0x6b7d5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B7D58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B7D60u;
}
