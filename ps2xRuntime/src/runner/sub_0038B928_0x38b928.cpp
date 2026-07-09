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

// Function: sub_0038B928
// Address: 0x38b928 - 0x38b968
void sub_0038B928_0x38b928(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0038B928_0x38b928");
#endif

    switch (ctx->pc) {
        case 0x38b928u: goto label_38b928;
        case 0x38b92cu: goto label_38b92c;
        case 0x38b930u: goto label_38b930;
        case 0x38b934u: goto label_38b934;
        case 0x38b938u: goto label_38b938;
        case 0x38b93cu: goto label_38b93c;
        case 0x38b940u: goto label_38b940;
        case 0x38b944u: goto label_38b944;
        case 0x38b948u: goto label_38b948;
        case 0x38b94cu: goto label_38b94c;
        case 0x38b950u: goto label_38b950;
        case 0x38b954u: goto label_38b954;
        case 0x38b958u: goto label_38b958;
        case 0x38b95cu: goto label_38b95c;
        case 0x38b960u: goto label_38b960;
        case 0x38b964u: goto label_38b964;
        default: break;
    }

    ctx->pc = 0x38b928u;

label_38b928:
    // 0x38b928: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x38b928u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_38b92c:
    // 0x38b92c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38b92cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38b930:
    // 0x38b930: 0x8c860020  lw          $a2, 0x20($a0)
    ctx->pc = 0x38b930u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_38b934:
    // 0x38b934: 0x54c00004  bnel        $a2, $zero, . + 4 + (0x4 << 2)
label_38b938:
    if (ctx->pc == 0x38B938u) {
        ctx->pc = 0x38B938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B934u;
        // 0x38b938: 0x8cc30004  lw          $v1, 0x4($a2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B93Cu;
        goto label_38b93c;
    }
    ctx->pc = 0x38B934u;
    {
        const bool branch_taken_0x38b934 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x38b934) {
            ctx->pc = 0x38B938u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38B934u;
            // 0x38b938: 0x8cc30004  lw          $v1, 0x4($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38B948u;
            goto label_38b948;
        }
    }
    ctx->pc = 0x38B93Cu;
label_38b93c:
    // 0x38b93c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x38b93cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_38b940:
    // 0x38b940: 0x10000005  b           . + 4 + (0x5 << 2)
label_38b944:
    if (ctx->pc == 0x38B944u) {
        ctx->pc = 0x38B944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B940u;
        // 0x38b944: 0x24420708  addiu       $v0, $v0, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B948u;
        goto label_38b948;
    }
    ctx->pc = 0x38B940u;
    {
        const bool branch_taken_0x38b940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38B944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B940u;
        // 0x38b944: 0x24420708  addiu       $v0, $v0, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1800));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38b940) {
            ctx->pc = 0x38B958u;
            goto label_38b958;
        }
    }
    ctx->pc = 0x38B948u;
label_38b948:
    // 0x38b948: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x38b948u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_38b94c:
    // 0x38b94c: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x38b94cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_38b950:
    // 0x38b950: 0x40f809  jalr        $v0
label_38b954:
    if (ctx->pc == 0x38B954u) {
        ctx->pc = 0x38B954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B950u;
        // 0x38b954: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B958u;
        goto label_38b958;
    }
    ctx->pc = 0x38B950u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38B958u);
        ctx->pc = 0x38B954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B950u;
        // 0x38b954: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38B950u, 0x38B958u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38B958u;
label_38b958:
    // 0x38b958: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38b958u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38b95c:
    // 0x38b95c: 0x3e00008  jr          $ra
label_38b960:
    if (ctx->pc == 0x38B960u) {
        ctx->pc = 0x38B960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B95Cu;
        // 0x38b960: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B964u;
        goto label_38b964;
    }
    ctx->pc = 0x38B95Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38B960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B95Cu;
        // 0x38b960: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38B95Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38B964u;
label_38b964:
    // 0x38b964: 0x0  nop
    ctx->pc = 0x38b964u;
    // NOP
}
