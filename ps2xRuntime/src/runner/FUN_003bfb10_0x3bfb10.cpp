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

// Function: FUN_003bfb10
// Address: 0x3bfb10 - 0x3bfb64
void FUN_003bfb10_0x3bfb10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003bfb10_0x3bfb10");
#endif

    switch (ctx->pc) {
        case 0x3bfb10u: goto label_3bfb10;
        case 0x3bfb14u: goto label_3bfb14;
        case 0x3bfb18u: goto label_3bfb18;
        case 0x3bfb1cu: goto label_3bfb1c;
        case 0x3bfb20u: goto label_3bfb20;
        case 0x3bfb24u: goto label_3bfb24;
        case 0x3bfb28u: goto label_3bfb28;
        case 0x3bfb2cu: goto label_3bfb2c;
        case 0x3bfb30u: goto label_3bfb30;
        case 0x3bfb34u: goto label_3bfb34;
        case 0x3bfb38u: goto label_3bfb38;
        case 0x3bfb3cu: goto label_3bfb3c;
        case 0x3bfb40u: goto label_3bfb40;
        case 0x3bfb44u: goto label_3bfb44;
        case 0x3bfb48u: goto label_3bfb48;
        case 0x3bfb4cu: goto label_3bfb4c;
        case 0x3bfb50u: goto label_3bfb50;
        case 0x3bfb54u: goto label_3bfb54;
        case 0x3bfb58u: goto label_3bfb58;
        case 0x3bfb5cu: goto label_3bfb5c;
        case 0x3bfb60u: goto label_3bfb60;
        default: break;
    }

    ctx->pc = 0x3bfb10u;

label_3bfb10:
    // 0x3bfb10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3bfb10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3bfb14:
    // 0x3bfb14: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3bfb14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3bfb18:
    // 0x3bfb18: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_3bfb1c:
    if (ctx->pc == 0x3BFB1Cu) {
        ctx->pc = 0x3BFB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFB18u;
        // 0x3bfb1c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFB20u;
        goto label_3bfb20;
    }
    ctx->pc = 0x3BFB18u;
    {
        const bool branch_taken_0x3bfb18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BFB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFB18u;
        // 0x3bfb1c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bfb18) {
            ctx->pc = 0x3BFB50u;
            goto label_3bfb50;
        }
    }
    ctx->pc = 0x3BFB20u;
label_3bfb20:
    // 0x3bfb20: 0x8f8249d4  lw          $v0, 0x49D4($gp)
    ctx->pc = 0x3bfb20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18900)));
label_3bfb24:
    // 0x3bfb24: 0xc0f0a1c  jal         func_3C2870
label_3bfb28:
    if (ctx->pc == 0x3BFB28u) {
        ctx->pc = 0x3BFB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFB24u;
        // 0x3bfb28: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFB2Cu;
        goto label_3bfb2c;
    }
    ctx->pc = 0x3BFB24u;
    SET_GPR_U32(ctx, 31, 0x3BFB2Cu);
    ctx->pc = 0x3BFB28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFB24u;
    // 0x3bfb28: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C2870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C2870u, 0x3BFB24u, 0x3BFB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFB2Cu;
label_3bfb2c:
    // 0x3bfb2c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3bfb2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3bfb30:
    // 0x3bfb30: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x3bfb30u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_3bfb34:
    // 0x3bfb34: 0x8c65005c  lw          $a1, 0x5C($v1)
    ctx->pc = 0x3bfb34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_3bfb38:
    // 0x3bfb38: 0xa0f809  jalr        $a1
label_3bfb3c:
    if (ctx->pc == 0x3BFB3Cu) {
        ctx->pc = 0x3BFB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFB38u;
        // 0x3bfb3c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFB40u;
        goto label_3bfb40;
    }
    ctx->pc = 0x3BFB38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3BFB40u);
        ctx->pc = 0x3BFB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFB38u;
        // 0x3bfb3c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BFB38u, 0x3BFB40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BFB40u;
label_3bfb40:
    // 0x3bfb40: 0xc0e950e  jal         func_3A5438
label_3bfb44:
    if (ctx->pc == 0x3BFB44u) {
        ctx->pc = 0x3BFB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFB40u;
        // 0x3bfb44: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFB48u;
        goto label_3bfb48;
    }
    ctx->pc = 0x3BFB40u;
    SET_GPR_U32(ctx, 31, 0x3BFB48u);
    ctx->pc = 0x3BFB44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFB40u;
    // 0x3bfb44: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3BFB40u, 0x3BFB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFB48u;
label_3bfb48:
    // 0x3bfb48: 0x10000004  b           . + 4 + (0x4 << 2)
label_3bfb4c:
    if (ctx->pc == 0x3BFB4Cu) {
        ctx->pc = 0x3BFB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFB48u;
        // 0x3bfb4c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFB50u;
        goto label_3bfb50;
    }
    ctx->pc = 0x3BFB48u;
    {
        const bool branch_taken_0x3bfb48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BFB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFB48u;
        // 0x3bfb4c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bfb48) {
            ctx->pc = 0x3BFB5Cu;
            goto label_3bfb5c;
        }
    }
    ctx->pc = 0x3BFB50u;
label_3bfb50:
    // 0x3bfb50: 0xc0e94f0  jal         func_3A53C0
label_3bfb54:
    if (ctx->pc == 0x3BFB54u) {
        ctx->pc = 0x3BFB58u;
        goto label_3bfb58;
    }
    ctx->pc = 0x3BFB50u;
    SET_GPR_U32(ctx, 31, 0x3BFB58u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3BFB50u, 0x3BFB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFB58u;
label_3bfb58:
    // 0x3bfb58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bfb58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bfb5c:
    // 0x3bfb5c: 0x3e00008  jr          $ra
label_3bfb60:
    if (ctx->pc == 0x3BFB60u) {
        ctx->pc = 0x3BFB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFB5Cu;
        // 0x3bfb60: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFB64u;
        goto label_fallthrough_0x3bfb5c;
    }
    ctx->pc = 0x3BFB5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BFB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFB5Cu;
        // 0x3bfb60: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BFB5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3bfb5c:
    ctx->pc = 0x3BFB64u;
}
