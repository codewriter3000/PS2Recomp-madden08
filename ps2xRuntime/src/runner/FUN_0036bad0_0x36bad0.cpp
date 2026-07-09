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

// Function: FUN_0036bad0
// Address: 0x36bad0 - 0x36bb50
void FUN_0036bad0_0x36bad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036bad0_0x36bad0");
#endif

    switch (ctx->pc) {
        case 0x36bad0u: goto label_36bad0;
        case 0x36bad4u: goto label_36bad4;
        case 0x36bad8u: goto label_36bad8;
        case 0x36badcu: goto label_36badc;
        case 0x36bae0u: goto label_36bae0;
        case 0x36bae4u: goto label_36bae4;
        case 0x36bae8u: goto label_36bae8;
        case 0x36baecu: goto label_36baec;
        case 0x36baf0u: goto label_36baf0;
        case 0x36baf4u: goto label_36baf4;
        case 0x36baf8u: goto label_36baf8;
        case 0x36bafcu: goto label_36bafc;
        case 0x36bb00u: goto label_36bb00;
        case 0x36bb04u: goto label_36bb04;
        case 0x36bb08u: goto label_36bb08;
        case 0x36bb0cu: goto label_36bb0c;
        case 0x36bb10u: goto label_36bb10;
        case 0x36bb14u: goto label_36bb14;
        case 0x36bb18u: goto label_36bb18;
        case 0x36bb1cu: goto label_36bb1c;
        case 0x36bb20u: goto label_36bb20;
        case 0x36bb24u: goto label_36bb24;
        case 0x36bb28u: goto label_36bb28;
        case 0x36bb2cu: goto label_36bb2c;
        case 0x36bb30u: goto label_36bb30;
        case 0x36bb34u: goto label_36bb34;
        case 0x36bb38u: goto label_36bb38;
        case 0x36bb3cu: goto label_36bb3c;
        case 0x36bb40u: goto label_36bb40;
        case 0x36bb44u: goto label_36bb44;
        case 0x36bb48u: goto label_36bb48;
        case 0x36bb4cu: goto label_36bb4c;
        default: break;
    }

    ctx->pc = 0x36bad0u;

label_36bad0:
    // 0x36bad0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x36bad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_36bad4:
    // 0x36bad4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x36bad4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_36bad8:
    // 0x36bad8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x36bad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_36badc:
    // 0x36badc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36badcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36bae0:
    // 0x36bae0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x36bae0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36bae4:
    // 0x36bae4: 0x8f9020f0  lw          $s0, 0x20F0($gp)
    ctx->pc = 0x36bae4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_36bae8:
    // 0x36bae8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x36bae8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_36baec:
    // 0x36baec: 0x84640088  lh          $a0, 0x88($v1)
    ctx->pc = 0x36baecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 136)));
label_36baf0:
    // 0x36baf0: 0x8c62008c  lw          $v0, 0x8C($v1)
    ctx->pc = 0x36baf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
label_36baf4:
    // 0x36baf4: 0x40f809  jalr        $v0
label_36baf8:
    if (ctx->pc == 0x36BAF8u) {
        ctx->pc = 0x36BAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BAF4u;
        // 0x36baf8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36BAFCu;
        goto label_36bafc;
    }
    ctx->pc = 0x36BAF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36BAFCu);
        ctx->pc = 0x36BAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BAF4u;
        // 0x36baf8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36BAF4u, 0x36BAFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36BAFCu;
label_36bafc:
    // 0x36bafc: 0xc1169d8  jal         func_45A760
label_36bb00:
    if (ctx->pc == 0x36BB00u) {
        ctx->pc = 0x36BB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BAFCu;
        // 0x36bb00: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36BB04u;
        goto label_36bb04;
    }
    ctx->pc = 0x36BAFCu;
    SET_GPR_U32(ctx, 31, 0x36BB04u);
    ctx->pc = 0x36BB00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36BAFCu;
    // 0x36bb00: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45A760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45A760u, 0x36BAFCu, 0x36BB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36BB04u;
label_36bb04:
    // 0x36bb04: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
label_36bb08:
    if (ctx->pc == 0x36BB08u) {
        ctx->pc = 0x36BB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BB04u;
        // 0x36bb08: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36BB0Cu;
        goto label_36bb0c;
    }
    ctx->pc = 0x36BB04u;
    {
        const bool branch_taken_0x36bb04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x36bb04) {
            ctx->pc = 0x36BB08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36BB04u;
            // 0x36bb08: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36BB40u;
            goto label_36bb40;
        }
    }
    ctx->pc = 0x36BB0Cu;
label_36bb0c:
    // 0x36bb0c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x36bb0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_36bb10:
    // 0x36bb10: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x36bb10u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_36bb14:
    // 0x36bb14: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x36bb14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_36bb18:
    // 0x36bb18: 0x40f809  jalr        $v0
label_36bb1c:
    if (ctx->pc == 0x36BB1Cu) {
        ctx->pc = 0x36BB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BB18u;
        // 0x36bb1c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36BB20u;
        goto label_36bb20;
    }
    ctx->pc = 0x36BB18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36BB20u);
        ctx->pc = 0x36BB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BB18u;
        // 0x36bb1c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36BB18u, 0x36BB20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36BB20u;
label_36bb20:
    // 0x36bb20: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x36bb20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_36bb24:
    // 0x36bb24: 0x54600006  bnel        $v1, $zero, . + 4 + (0x6 << 2)
label_36bb28:
    if (ctx->pc == 0x36BB28u) {
        ctx->pc = 0x36BB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BB24u;
        // 0x36bb28: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36BB2Cu;
        goto label_36bb2c;
    }
    ctx->pc = 0x36BB24u;
    {
        const bool branch_taken_0x36bb24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x36bb24) {
            ctx->pc = 0x36BB28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36BB24u;
            // 0x36bb28: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36BB40u;
            goto label_36bb40;
        }
    }
    ctx->pc = 0x36BB2Cu;
label_36bb2c:
    // 0x36bb2c: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x36bb2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_36bb30:
    // 0x36bb30: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x36bb30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_36bb34:
    // 0x36bb34: 0xc115e18  jal         func_457860
label_36bb38:
    if (ctx->pc == 0x36BB38u) {
        ctx->pc = 0x36BB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BB34u;
        // 0x36bb38: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36BB3Cu;
        goto label_36bb3c;
    }
    ctx->pc = 0x36BB34u;
    SET_GPR_U32(ctx, 31, 0x36BB3Cu);
    ctx->pc = 0x36BB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36BB34u;
    // 0x36bb38: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457860u, 0x36BB34u, 0x36BB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36BB3Cu;
label_36bb3c:
    // 0x36bb3c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x36bb3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36bb40:
    // 0x36bb40: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x36bb40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36bb44:
    // 0x36bb44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36bb44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36bb48:
    // 0x36bb48: 0x3e00008  jr          $ra
label_36bb4c:
    if (ctx->pc == 0x36BB4Cu) {
        ctx->pc = 0x36BB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BB48u;
        // 0x36bb4c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36BB50u;
        goto label_fallthrough_0x36bb48;
    }
    ctx->pc = 0x36BB48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36BB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BB48u;
        // 0x36bb4c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36BB48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36bb48:
    ctx->pc = 0x36BB50u;
}
