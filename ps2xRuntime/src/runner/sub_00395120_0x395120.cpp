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

// Function: sub_00395120
// Address: 0x395120 - 0x395150
void sub_00395120_0x395120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00395120_0x395120");
#endif

    switch (ctx->pc) {
        case 0x395120u: goto label_395120;
        case 0x395124u: goto label_395124;
        case 0x395128u: goto label_395128;
        case 0x39512cu: goto label_39512c;
        case 0x395130u: goto label_395130;
        case 0x395134u: goto label_395134;
        case 0x395138u: goto label_395138;
        case 0x39513cu: goto label_39513c;
        case 0x395140u: goto label_395140;
        case 0x395144u: goto label_395144;
        case 0x395148u: goto label_395148;
        case 0x39514cu: goto label_39514c;
        default: break;
    }

    ctx->pc = 0x395120u;

label_395120:
    // 0x395120: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x395120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_395124:
    // 0x395124: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x395124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_395128:
    // 0x395128: 0x8c86001c  lw          $a2, 0x1C($a0)
    ctx->pc = 0x395128u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_39512c:
    // 0x39512c: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x39512cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_395130:
    // 0x395130: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x395130u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_395134:
    // 0x395134: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x395134u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_395138:
    // 0x395138: 0x40f809  jalr        $v0
label_39513c:
    if (ctx->pc == 0x39513Cu) {
        ctx->pc = 0x39513Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395138u;
        // 0x39513c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395140u;
        goto label_395140;
    }
    ctx->pc = 0x395138u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x395140u);
        ctx->pc = 0x39513Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395138u;
        // 0x39513c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x395138u, 0x395140u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x395140u;
label_395140:
    // 0x395140: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x395140u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_395144:
    // 0x395144: 0x3e00008  jr          $ra
label_395148:
    if (ctx->pc == 0x395148u) {
        ctx->pc = 0x395148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395144u;
        // 0x395148: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39514Cu;
        goto label_39514c;
    }
    ctx->pc = 0x395144u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x395148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395144u;
        // 0x395148: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x395144u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39514Cu;
label_39514c:
    // 0x39514c: 0x0  nop
    ctx->pc = 0x39514cu;
    // NOP
}
