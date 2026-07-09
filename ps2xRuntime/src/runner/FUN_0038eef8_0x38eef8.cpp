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

// Function: FUN_0038eef8
// Address: 0x38eef8 - 0x38ef98
void FUN_0038eef8_0x38eef8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0038eef8_0x38eef8");
#endif

    switch (ctx->pc) {
        case 0x38eef8u: goto label_38eef8;
        case 0x38eefcu: goto label_38eefc;
        case 0x38ef00u: goto label_38ef00;
        case 0x38ef04u: goto label_38ef04;
        case 0x38ef08u: goto label_38ef08;
        case 0x38ef0cu: goto label_38ef0c;
        case 0x38ef10u: goto label_38ef10;
        case 0x38ef14u: goto label_38ef14;
        case 0x38ef18u: goto label_38ef18;
        case 0x38ef1cu: goto label_38ef1c;
        case 0x38ef20u: goto label_38ef20;
        case 0x38ef24u: goto label_38ef24;
        case 0x38ef28u: goto label_38ef28;
        case 0x38ef2cu: goto label_38ef2c;
        case 0x38ef30u: goto label_38ef30;
        case 0x38ef34u: goto label_38ef34;
        case 0x38ef38u: goto label_38ef38;
        case 0x38ef3cu: goto label_38ef3c;
        case 0x38ef40u: goto label_38ef40;
        case 0x38ef44u: goto label_38ef44;
        case 0x38ef48u: goto label_38ef48;
        case 0x38ef4cu: goto label_38ef4c;
        case 0x38ef50u: goto label_38ef50;
        case 0x38ef54u: goto label_38ef54;
        case 0x38ef58u: goto label_38ef58;
        case 0x38ef5cu: goto label_38ef5c;
        case 0x38ef60u: goto label_38ef60;
        case 0x38ef64u: goto label_38ef64;
        case 0x38ef68u: goto label_38ef68;
        case 0x38ef6cu: goto label_38ef6c;
        case 0x38ef70u: goto label_38ef70;
        case 0x38ef74u: goto label_38ef74;
        case 0x38ef78u: goto label_38ef78;
        case 0x38ef7cu: goto label_38ef7c;
        case 0x38ef80u: goto label_38ef80;
        case 0x38ef84u: goto label_38ef84;
        case 0x38ef88u: goto label_38ef88;
        case 0x38ef8cu: goto label_38ef8c;
        case 0x38ef90u: goto label_38ef90;
        case 0x38ef94u: goto label_38ef94;
        default: break;
    }

    ctx->pc = 0x38eef8u;

label_38eef8:
    // 0x38eef8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x38eef8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_38eefc:
    // 0x38eefc: 0x8f8b2fa0  lw          $t3, 0x2FA0($gp)
    ctx->pc = 0x38eefcu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12192)));
label_38ef00:
    // 0x38ef00: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x38ef00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_38ef04:
    // 0x38ef04: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x38ef04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_38ef08:
    // 0x38ef08: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x38ef08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_38ef0c:
    // 0x38ef0c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x38ef0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_38ef10:
    // 0x38ef10: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x38ef10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_38ef14:
    // 0x38ef14: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x38ef14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_38ef18:
    // 0x38ef18: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x38ef18u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_38ef1c:
    // 0x38ef1c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x38ef1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_38ef20:
    // 0x38ef20: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x38ef20u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_38ef24:
    // 0x38ef24: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x38ef24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_38ef28:
    // 0x38ef28: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x38ef28u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_38ef2c:
    // 0x38ef2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38ef2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38ef30:
    // 0x38ef30: 0x140a82d  daddu       $s5, $t2, $zero
    ctx->pc = 0x38ef30u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_38ef34:
    // 0x38ef34: 0x8d630000  lw          $v1, 0x0($t3)
    ctx->pc = 0x38ef34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
label_38ef38:
    // 0x38ef38: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x38ef38u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_38ef3c:
    // 0x38ef3c: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x38ef3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_38ef40:
    // 0x38ef40: 0x40f809  jalr        $v0
label_38ef44:
    if (ctx->pc == 0x38EF44u) {
        ctx->pc = 0x38EF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38EF40u;
        // 0x38ef44: 0x1642021  addu        $a0, $t3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38EF48u;
        goto label_38ef48;
    }
    ctx->pc = 0x38EF40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38EF48u);
        ctx->pc = 0x38EF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38EF40u;
        // 0x38ef44: 0x1642021  addu        $a0, $t3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38EF40u, 0x38EF48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38EF48u;
label_38ef48:
    // 0x38ef48: 0x8c4a0000  lw          $t2, 0x0($v0)
    ctx->pc = 0x38ef48u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_38ef4c:
    // 0x38ef4c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x38ef4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38ef50:
    // 0x38ef50: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x38ef50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_38ef54:
    // 0x38ef54: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x38ef54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_38ef58:
    // 0x38ef58: 0x85440038  lh          $a0, 0x38($t2)
    ctx->pc = 0x38ef58u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 10), 56)));
label_38ef5c:
    // 0x38ef5c: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x38ef5cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38ef60:
    // 0x38ef60: 0x8d43003c  lw          $v1, 0x3C($t2)
    ctx->pc = 0x38ef60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 60)));
label_38ef64:
    // 0x38ef64: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x38ef64u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_38ef68:
    // 0x38ef68: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x38ef68u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_38ef6c:
    // 0x38ef6c: 0x60f809  jalr        $v1
label_38ef70:
    if (ctx->pc == 0x38EF70u) {
        ctx->pc = 0x38EF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38EF6Cu;
        // 0x38ef70: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38EF74u;
        goto label_38ef74;
    }
    ctx->pc = 0x38EF6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x38EF74u);
        ctx->pc = 0x38EF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38EF6Cu;
        // 0x38ef70: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38EF6Cu, 0x38EF74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38EF74u;
label_38ef74:
    // 0x38ef74: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x38ef74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_38ef78:
    // 0x38ef78: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x38ef78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_38ef7c:
    // 0x38ef7c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x38ef7cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_38ef80:
    // 0x38ef80: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x38ef80u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_38ef84:
    // 0x38ef84: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x38ef84u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38ef88:
    // 0x38ef88: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x38ef88u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38ef8c:
    // 0x38ef8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38ef8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38ef90:
    // 0x38ef90: 0x3e00008  jr          $ra
label_38ef94:
    if (ctx->pc == 0x38EF94u) {
        ctx->pc = 0x38EF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38EF90u;
        // 0x38ef94: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38EF98u;
        goto label_fallthrough_0x38ef90;
    }
    ctx->pc = 0x38EF90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38EF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38EF90u;
        // 0x38ef94: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38EF90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x38ef90:
    ctx->pc = 0x38EF98u;
}
