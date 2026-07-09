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

// Function: FUN_0039ad20
// Address: 0x39ad20 - 0x39ad50
void FUN_0039ad20_0x39ad20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039ad20_0x39ad20");
#endif

    switch (ctx->pc) {
        case 0x39ad3cu: goto label_39ad3c;
        case 0x39ad44u: goto label_39ad44;
        default: break;
    }

    ctx->pc = 0x39ad20u;

    // 0x39ad20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39ad20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39ad24: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39ad24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39ad28: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x39AD28u;
    {
        const bool branch_taken_0x39ad28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39AD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AD28u;
        // 0x39ad2c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ad28) {
            ctx->pc = 0x39AD3Cu;
            goto label_39ad3c;
        }
    }
    ctx->pc = 0x39AD30u;
    // 0x39ad30: 0x8f823848  lw          $v0, 0x3848($gp)
    ctx->pc = 0x39ad30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14408)));
    // 0x39ad34: 0xc0e12ee  jal         func_384BB8
    ctx->pc = 0x39AD34u;
    SET_GPR_U32(ctx, 31, 0x39AD3Cu);
    ctx->pc = 0x39AD38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39AD34u;
    // 0x39ad38: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x384BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x384BB8u, 0x39AD34u, 0x39AD3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39AD3Cu;
label_39ad3c:
    // 0x39ad3c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39AD3Cu;
    SET_GPR_U32(ctx, 31, 0x39AD44u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39AD3Cu, 0x39AD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39AD44u;
label_39ad44:
    // 0x39ad44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39ad44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39ad48: 0x3e00008  jr          $ra
    ctx->pc = 0x39AD48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39AD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AD48u;
        // 0x39ad4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39AD48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39AD50u;
}
