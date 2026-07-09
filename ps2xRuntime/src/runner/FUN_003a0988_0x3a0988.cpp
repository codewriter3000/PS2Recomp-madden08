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

// Function: FUN_003a0988
// Address: 0x3a0988 - 0x3a09c0
void FUN_003a0988_0x3a0988(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a0988_0x3a0988");
#endif

    switch (ctx->pc) {
        case 0x3a0988u: goto label_3a0988;
        case 0x3a098cu: goto label_3a098c;
        case 0x3a0990u: goto label_3a0990;
        case 0x3a0994u: goto label_3a0994;
        case 0x3a0998u: goto label_3a0998;
        case 0x3a099cu: goto label_3a099c;
        case 0x3a09a0u: goto label_3a09a0;
        case 0x3a09a4u: goto label_3a09a4;
        case 0x3a09a8u: goto label_3a09a8;
        case 0x3a09acu: goto label_3a09ac;
        case 0x3a09b0u: goto label_3a09b0;
        case 0x3a09b4u: goto label_3a09b4;
        case 0x3a09b8u: goto label_3a09b8;
        case 0x3a09bcu: goto label_3a09bc;
        default: break;
    }

    ctx->pc = 0x3a0988u;

label_3a0988:
    // 0x3a0988: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a0988u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a098c:
    // 0x3a098c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a098cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a0990:
    // 0x3a0990: 0x8c870008  lw          $a3, 0x8($a0)
    ctx->pc = 0x3a0990u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_3a0994:
    // 0x3a0994: 0x10e00008  beqz        $a3, . + 4 + (0x8 << 2)
label_3a0998:
    if (ctx->pc == 0x3A0998u) {
        ctx->pc = 0x3A0998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0994u;
        // 0x3a0998: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A099Cu;
        goto label_3a099c;
    }
    ctx->pc = 0x3A0994u;
    {
        const bool branch_taken_0x3a0994 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0994u;
        // 0x3a0998: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0994) {
            ctx->pc = 0x3A09B8u;
            goto label_3a09b8;
        }
    }
    ctx->pc = 0x3A099Cu;
label_3a099c:
    // 0x3a099c: 0x8ce30024  lw          $v1, 0x24($a3)
    ctx->pc = 0x3a099cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 36)));
label_3a09a0:
    // 0x3a09a0: 0x24e70024  addiu       $a3, $a3, 0x24
    ctx->pc = 0x3a09a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 36));
label_3a09a4:
    // 0x3a09a4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3a09a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3a09a8:
    // 0x3a09a8: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3a09a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3a09ac:
    // 0x3a09ac: 0x40f809  jalr        $v0
label_3a09b0:
    if (ctx->pc == 0x3A09B0u) {
        ctx->pc = 0x3A09B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A09ACu;
        // 0x3a09b0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A09B4u;
        goto label_3a09b4;
    }
    ctx->pc = 0x3A09ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3A09B4u);
        ctx->pc = 0x3A09B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A09ACu;
        // 0x3a09b0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A09ACu, 0x3A09B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A09B4u;
label_3a09b4:
    // 0x3a09b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a09b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a09b8:
    // 0x3a09b8: 0x3e00008  jr          $ra
label_3a09bc:
    if (ctx->pc == 0x3A09BCu) {
        ctx->pc = 0x3A09BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A09B8u;
        // 0x3a09bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A09C0u;
        goto label_fallthrough_0x3a09b8;
    }
    ctx->pc = 0x3A09B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A09BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A09B8u;
        // 0x3a09bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A09B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3a09b8:
    ctx->pc = 0x3A09C0u;
}
