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

// Function: FUN_005b0960
// Address: 0x5b0960 - 0x5b0998
void FUN_005b0960_0x5b0960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b0960_0x5b0960");
#endif

    switch (ctx->pc) {
        case 0x5b0960u: goto label_5b0960;
        case 0x5b0964u: goto label_5b0964;
        case 0x5b0968u: goto label_5b0968;
        case 0x5b096cu: goto label_5b096c;
        case 0x5b0970u: goto label_5b0970;
        case 0x5b0974u: goto label_5b0974;
        case 0x5b0978u: goto label_5b0978;
        case 0x5b097cu: goto label_5b097c;
        case 0x5b0980u: goto label_5b0980;
        case 0x5b0984u: goto label_5b0984;
        case 0x5b0988u: goto label_5b0988;
        case 0x5b098cu: goto label_5b098c;
        case 0x5b0990u: goto label_5b0990;
        case 0x5b0994u: goto label_5b0994;
        default: break;
    }

    ctx->pc = 0x5b0960u;

label_5b0960:
    // 0x5b0960: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5b0960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_5b0964:
    // 0x5b0964: 0x8f86982c  lw          $a2, -0x67D4($gp)
    ctx->pc = 0x5b0964u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
label_5b0968:
    // 0x5b0968: 0x10c00008  beqz        $a2, . + 4 + (0x8 << 2)
label_5b096c:
    if (ctx->pc == 0x5B096Cu) {
        ctx->pc = 0x5B096Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B0968u;
        // 0x5b096c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B0970u;
        goto label_5b0970;
    }
    ctx->pc = 0x5B0968u;
    {
        const bool branch_taken_0x5b0968 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B096Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B0968u;
        // 0x5b096c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b0968) {
            ctx->pc = 0x5B098Cu;
            goto label_5b098c;
        }
    }
    ctx->pc = 0x5B0970u;
label_5b0970:
    // 0x5b0970: 0x8cc200e4  lw          $v0, 0xE4($a2)
    ctx->pc = 0x5b0970u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 228)));
label_5b0974:
    // 0x5b0974: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5b0974u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_5b0978:
    // 0x5b0978: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x5b0978u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_5b097c:
    // 0x5b097c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x5b097cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_5b0980:
    // 0x5b0980: 0x60f809  jalr        $v1
label_5b0984:
    if (ctx->pc == 0x5B0984u) {
        ctx->pc = 0x5B0984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B0980u;
        // 0x5b0984: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B0988u;
        goto label_5b0988;
    }
    ctx->pc = 0x5B0980u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x5B0988u);
        ctx->pc = 0x5B0984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B0980u;
        // 0x5b0984: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B0980u, 0x5B0988u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x5B0988u;
label_5b0988:
    // 0x5b0988: 0xaf80982c  sw          $zero, -0x67D4($gp)
    ctx->pc = 0x5b0988u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294940716), GPR_U32(ctx, 0));
label_5b098c:
    // 0x5b098c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b098cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5b0990:
    // 0x5b0990: 0x3e00008  jr          $ra
label_5b0994:
    if (ctx->pc == 0x5B0994u) {
        ctx->pc = 0x5B0994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B0990u;
        // 0x5b0994: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B0998u;
        goto label_fallthrough_0x5b0990;
    }
    ctx->pc = 0x5B0990u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B0994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B0990u;
        // 0x5b0994: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B0990u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x5b0990:
    ctx->pc = 0x5B0998u;
}
