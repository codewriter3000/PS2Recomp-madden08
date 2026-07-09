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

// Function: FUN_007b2ba8
// Address: 0x7b2ba8 - 0x7b2bd8
void FUN_007b2ba8_0x7b2ba8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b2ba8_0x7b2ba8");
#endif

    switch (ctx->pc) {
        case 0x7b2ba8u: goto label_7b2ba8;
        case 0x7b2bacu: goto label_7b2bac;
        case 0x7b2bb0u: goto label_7b2bb0;
        case 0x7b2bb4u: goto label_7b2bb4;
        case 0x7b2bb8u: goto label_7b2bb8;
        case 0x7b2bbcu: goto label_7b2bbc;
        case 0x7b2bc0u: goto label_7b2bc0;
        case 0x7b2bc4u: goto label_7b2bc4;
        case 0x7b2bc8u: goto label_7b2bc8;
        case 0x7b2bccu: goto label_7b2bcc;
        case 0x7b2bd0u: goto label_7b2bd0;
        case 0x7b2bd4u: goto label_7b2bd4;
        default: break;
    }

    ctx->pc = 0x7b2ba8u;

label_7b2ba8:
    // 0x7b2ba8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7b2ba8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_7b2bac:
    // 0x7b2bac: 0x8f8258ec  lw          $v0, 0x58EC($gp)
    ctx->pc = 0x7b2bacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22764)));
label_7b2bb0:
    // 0x7b2bb0: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
label_7b2bb4:
    if (ctx->pc == 0x7B2BB4u) {
        ctx->pc = 0x7B2BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B2BB0u;
        // 0x7b2bb4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B2BB8u;
        goto label_7b2bb8;
    }
    ctx->pc = 0x7B2BB0u;
    {
        const bool branch_taken_0x7b2bb0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B2BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B2BB0u;
        // 0x7b2bb4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b2bb0) {
            ctx->pc = 0x7B2BCCu;
            goto label_7b2bcc;
        }
    }
    ctx->pc = 0x7B2BB8u;
label_7b2bb8:
    // 0x7b2bb8: 0x8f831ab8  lw          $v1, 0x1AB8($gp)
    ctx->pc = 0x7b2bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6840)));
label_7b2bbc:
    // 0x7b2bbc: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_7b2bc0:
    if (ctx->pc == 0x7B2BC0u) {
        ctx->pc = 0x7B2BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B2BBCu;
        // 0x7b2bc0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B2BC4u;
        goto label_7b2bc4;
    }
    ctx->pc = 0x7B2BBCu;
    {
        const bool branch_taken_0x7b2bbc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B2BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B2BBCu;
        // 0x7b2bc0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b2bbc) {
            ctx->pc = 0x7B2BD0u;
            goto label_7b2bd0;
        }
    }
    ctx->pc = 0x7B2BC4u;
label_7b2bc4:
    // 0x7b2bc4: 0x60f809  jalr        $v1
label_7b2bc8:
    if (ctx->pc == 0x7B2BC8u) {
        ctx->pc = 0x7B2BCCu;
        goto label_7b2bcc;
    }
    ctx->pc = 0x7B2BC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7B2BCCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B2BC4u, 0x7B2BCCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7B2BCCu;
label_7b2bcc:
    // 0x7b2bcc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b2bccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7b2bd0:
    // 0x7b2bd0: 0x3e00008  jr          $ra
label_7b2bd4:
    if (ctx->pc == 0x7B2BD4u) {
        ctx->pc = 0x7B2BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B2BD0u;
        // 0x7b2bd4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B2BD8u;
        goto label_fallthrough_0x7b2bd0;
    }
    ctx->pc = 0x7B2BD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B2BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B2BD0u;
        // 0x7b2bd4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B2BD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7b2bd0:
    ctx->pc = 0x7B2BD8u;
}
