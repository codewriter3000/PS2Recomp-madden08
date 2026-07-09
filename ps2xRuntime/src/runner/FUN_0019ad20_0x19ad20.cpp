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

// Function: FUN_0019ad20
// Address: 0x19ad20 - 0x19ad60
void FUN_0019ad20_0x19ad20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0019ad20_0x19ad20");
#endif

    switch (ctx->pc) {
        case 0x19ad38u: goto label_19ad38;
        case 0x19ad50u: goto label_19ad50;
        default: break;
    }

    ctx->pc = 0x19ad20u;

    // 0x19ad20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19ad20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19ad24: 0x8f84d718  lw          $a0, -0x28E8($gp)
    ctx->pc = 0x19ad24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956824)));
    // 0x19ad28: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x19AD28u;
    {
        const bool branch_taken_0x19ad28 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x19AD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AD28u;
        // 0x19ad2c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ad28) {
            ctx->pc = 0x19AD3Cu;
            goto label_19ad3c;
        }
    }
    ctx->pc = 0x19AD30u;
    // 0x19ad30: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x19AD30u;
    SET_GPR_U32(ctx, 31, 0x19AD38u);
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x19AD30u, 0x19AD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AD38u;
label_19ad38:
    // 0x19ad38: 0xaf80d718  sw          $zero, -0x28E8($gp)
    ctx->pc = 0x19ad38u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294956824), GPR_U32(ctx, 0));
label_19ad3c:
    // 0x19ad3c: 0x8f84d714  lw          $a0, -0x28EC($gp)
    ctx->pc = 0x19ad3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956820)));
    // 0x19ad40: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19AD40u;
    {
        const bool branch_taken_0x19ad40 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x19AD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AD40u;
        // 0x19ad44: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ad40) {
            ctx->pc = 0x19AD58u;
            goto label_19ad58;
        }
    }
    ctx->pc = 0x19AD48u;
    // 0x19ad48: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x19AD48u;
    SET_GPR_U32(ctx, 31, 0x19AD50u);
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x19AD48u, 0x19AD50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AD50u;
label_19ad50:
    // 0x19ad50: 0xaf80d714  sw          $zero, -0x28EC($gp)
    ctx->pc = 0x19ad50u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294956820), GPR_U32(ctx, 0));
    // 0x19ad54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19ad54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_19ad58:
    // 0x19ad58: 0x3e00008  jr          $ra
    ctx->pc = 0x19AD58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19AD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AD58u;
        // 0x19ad5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19AD58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19AD60u;
}
