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

// Function: FUN_0039df20
// Address: 0x39df20 - 0x39df50
void FUN_0039df20_0x39df20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039df20_0x39df20");
#endif

    switch (ctx->pc) {
        case 0x39df3cu: goto label_39df3c;
        case 0x39df44u: goto label_39df44;
        default: break;
    }

    ctx->pc = 0x39df20u;

    // 0x39df20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39df20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39df24: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39df24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39df28: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x39DF28u;
    {
        const bool branch_taken_0x39df28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39DF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DF28u;
        // 0x39df2c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39df28) {
            ctx->pc = 0x39DF3Cu;
            goto label_39df3c;
        }
    }
    ctx->pc = 0x39DF30u;
    // 0x39df30: 0x8f823b10  lw          $v0, 0x3B10($gp)
    ctx->pc = 0x39df30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15120)));
    // 0x39df34: 0xc0e0a86  jal         func_382A18
    ctx->pc = 0x39DF34u;
    SET_GPR_U32(ctx, 31, 0x39DF3Cu);
    ctx->pc = 0x39DF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DF34u;
    // 0x39df38: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x382A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x382A18u, 0x39DF34u, 0x39DF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DF3Cu;
label_39df3c:
    // 0x39df3c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39DF3Cu;
    SET_GPR_U32(ctx, 31, 0x39DF44u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39DF3Cu, 0x39DF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DF44u;
label_39df44:
    // 0x39df44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39df44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39df48: 0x3e00008  jr          $ra
    ctx->pc = 0x39DF48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39DF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DF48u;
        // 0x39df4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39DF48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39DF50u;
}
