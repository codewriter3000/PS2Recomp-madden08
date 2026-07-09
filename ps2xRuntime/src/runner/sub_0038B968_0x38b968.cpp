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

// Function: sub_0038B968
// Address: 0x38b968 - 0x38b9a8
void sub_0038B968_0x38b968(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0038B968_0x38b968");
#endif

    switch (ctx->pc) {
        case 0x38b968u: goto label_38b968;
        case 0x38b96cu: goto label_38b96c;
        case 0x38b970u: goto label_38b970;
        case 0x38b974u: goto label_38b974;
        case 0x38b978u: goto label_38b978;
        case 0x38b97cu: goto label_38b97c;
        case 0x38b980u: goto label_38b980;
        case 0x38b984u: goto label_38b984;
        case 0x38b988u: goto label_38b988;
        case 0x38b98cu: goto label_38b98c;
        case 0x38b990u: goto label_38b990;
        case 0x38b994u: goto label_38b994;
        case 0x38b998u: goto label_38b998;
        case 0x38b99cu: goto label_38b99c;
        case 0x38b9a0u: goto label_38b9a0;
        case 0x38b9a4u: goto label_38b9a4;
        default: break;
    }

    ctx->pc = 0x38b968u;

label_38b968:
    // 0x38b968: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x38b968u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_38b96c:
    // 0x38b96c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38b96cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38b970:
    // 0x38b970: 0x8c860020  lw          $a2, 0x20($a0)
    ctx->pc = 0x38b970u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_38b974:
    // 0x38b974: 0x54c00004  bnel        $a2, $zero, . + 4 + (0x4 << 2)
label_38b978:
    if (ctx->pc == 0x38B978u) {
        ctx->pc = 0x38B978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B974u;
        // 0x38b978: 0x8cc30004  lw          $v1, 0x4($a2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B97Cu;
        goto label_38b97c;
    }
    ctx->pc = 0x38B974u;
    {
        const bool branch_taken_0x38b974 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x38b974) {
            ctx->pc = 0x38B978u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38B974u;
            // 0x38b978: 0x8cc30004  lw          $v1, 0x4($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38B988u;
            goto label_38b988;
        }
    }
    ctx->pc = 0x38B97Cu;
label_38b97c:
    // 0x38b97c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x38b97cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_38b980:
    // 0x38b980: 0x10000005  b           . + 4 + (0x5 << 2)
label_38b984:
    if (ctx->pc == 0x38B984u) {
        ctx->pc = 0x38B984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B980u;
        // 0x38b984: 0x24420708  addiu       $v0, $v0, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B988u;
        goto label_38b988;
    }
    ctx->pc = 0x38B980u;
    {
        const bool branch_taken_0x38b980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38B984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B980u;
        // 0x38b984: 0x24420708  addiu       $v0, $v0, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1800));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38b980) {
            ctx->pc = 0x38B998u;
            goto label_38b998;
        }
    }
    ctx->pc = 0x38B988u;
label_38b988:
    // 0x38b988: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x38b988u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_38b98c:
    // 0x38b98c: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x38b98cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_38b990:
    // 0x38b990: 0x40f809  jalr        $v0
label_38b994:
    if (ctx->pc == 0x38B994u) {
        ctx->pc = 0x38B994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B990u;
        // 0x38b994: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B998u;
        goto label_38b998;
    }
    ctx->pc = 0x38B990u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38B998u);
        ctx->pc = 0x38B994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B990u;
        // 0x38b994: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38B990u, 0x38B998u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38B998u;
label_38b998:
    // 0x38b998: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38b998u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38b99c:
    // 0x38b99c: 0x3e00008  jr          $ra
label_38b9a0:
    if (ctx->pc == 0x38B9A0u) {
        ctx->pc = 0x38B9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B99Cu;
        // 0x38b9a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B9A4u;
        goto label_38b9a4;
    }
    ctx->pc = 0x38B99Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38B9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B99Cu;
        // 0x38b9a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38B99Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38B9A4u;
label_38b9a4:
    // 0x38b9a4: 0x0  nop
    ctx->pc = 0x38b9a4u;
    // NOP
}
