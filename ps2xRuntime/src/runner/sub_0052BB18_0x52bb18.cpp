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

// Function: sub_0052BB18
// Address: 0x52bb18 - 0x52bbb8
void sub_0052BB18_0x52bb18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0052BB18_0x52bb18");
#endif

    switch (ctx->pc) {
        case 0x52bb18u: goto label_52bb18;
        case 0x52bb1cu: goto label_52bb1c;
        case 0x52bb20u: goto label_52bb20;
        case 0x52bb24u: goto label_52bb24;
        case 0x52bb28u: goto label_52bb28;
        case 0x52bb2cu: goto label_52bb2c;
        case 0x52bb30u: goto label_52bb30;
        case 0x52bb34u: goto label_52bb34;
        case 0x52bb38u: goto label_52bb38;
        case 0x52bb3cu: goto label_52bb3c;
        case 0x52bb40u: goto label_52bb40;
        case 0x52bb44u: goto label_52bb44;
        case 0x52bb48u: goto label_52bb48;
        case 0x52bb4cu: goto label_52bb4c;
        case 0x52bb50u: goto label_52bb50;
        case 0x52bb54u: goto label_52bb54;
        case 0x52bb58u: goto label_52bb58;
        case 0x52bb5cu: goto label_52bb5c;
        case 0x52bb60u: goto label_52bb60;
        case 0x52bb64u: goto label_52bb64;
        case 0x52bb68u: goto label_52bb68;
        case 0x52bb6cu: goto label_52bb6c;
        case 0x52bb70u: goto label_52bb70;
        case 0x52bb74u: goto label_52bb74;
        case 0x52bb78u: goto label_52bb78;
        case 0x52bb7cu: goto label_52bb7c;
        case 0x52bb80u: goto label_52bb80;
        case 0x52bb84u: goto label_52bb84;
        case 0x52bb88u: goto label_52bb88;
        case 0x52bb8cu: goto label_52bb8c;
        case 0x52bb90u: goto label_52bb90;
        case 0x52bb94u: goto label_52bb94;
        case 0x52bb98u: goto label_52bb98;
        case 0x52bb9cu: goto label_52bb9c;
        case 0x52bba0u: goto label_52bba0;
        case 0x52bba4u: goto label_52bba4;
        case 0x52bba8u: goto label_52bba8;
        case 0x52bbacu: goto label_52bbac;
        case 0x52bbb0u: goto label_52bbb0;
        case 0x52bbb4u: goto label_52bbb4;
        default: break;
    }

    ctx->pc = 0x52bb18u;

label_52bb18:
    // 0x52bb18: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x52bb18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_52bb1c:
    // 0x52bb1c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x52bb1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_52bb20:
    // 0x52bb20: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x52bb20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_52bb24:
    // 0x52bb24: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x52bb24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_52bb28:
    // 0x52bb28: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x52bb28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_52bb2c:
    // 0x52bb2c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x52bb2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_52bb30:
    // 0x52bb30: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x52bb30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_52bb34:
    // 0x52bb34: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x52bb34u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_52bb38:
    // 0x52bb38: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x52bb38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_52bb3c:
    // 0x52bb3c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x52bb3cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_52bb40:
    // 0x52bb40: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x52bb40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_52bb44:
    // 0x52bb44: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x52bb44u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_52bb48:
    // 0x52bb48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x52bb48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_52bb4c:
    // 0x52bb4c: 0x24150002  addiu       $s5, $zero, 0x2
    ctx->pc = 0x52bb4cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_52bb50:
    // 0x52bb50: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x52bb50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_52bb54:
    // 0x52bb54: 0x0  nop
    ctx->pc = 0x52bb54u;
    // NOP
label_52bb58:
    // 0x52bb58: 0xc14af3a  jal         func_52BCE8
label_52bb5c:
    if (ctx->pc == 0x52BB5Cu) {
        ctx->pc = 0x52BB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52BB58u;
        // 0x52bb5c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x52BB60u;
        goto label_52bb60;
    }
    ctx->pc = 0x52BB58u;
    SET_GPR_U32(ctx, 31, 0x52BB60u);
    ctx->pc = 0x52BB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52BB58u;
    // 0x52bb5c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x52BB58u, 0x52BB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52BB60u;
label_52bb60:
    // 0x52bb60: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_52bb64:
    if (ctx->pc == 0x52BB64u) {
        ctx->pc = 0x52BB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52BB60u;
        // 0x52bb64: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x52BB68u;
        goto label_52bb68;
    }
    ctx->pc = 0x52BB60u;
    {
        const bool branch_taken_0x52bb60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52BB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52BB60u;
        // 0x52bb64: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52bb60) {
            ctx->pc = 0x52BB84u;
            goto label_52bb84;
        }
    }
    ctx->pc = 0x52BB68u;
label_52bb68:
    // 0x52bb68: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x52bb68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_52bb6c:
    // 0x52bb6c: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x52bb6cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
label_52bb70:
    // 0x52bb70: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x52bb70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_52bb74:
    // 0x52bb74: 0x14550003  bne         $v0, $s5, . + 4 + (0x3 << 2)
label_52bb78:
    if (ctx->pc == 0x52BB78u) {
        ctx->pc = 0x52BB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52BB74u;
        // 0x52bb78: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x52BB7Cu;
        goto label_52bb7c;
    }
    ctx->pc = 0x52BB74u;
    {
        const bool branch_taken_0x52bb74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        ctx->pc = 0x52BB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52BB74u;
        // 0x52bb78: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52bb74) {
            ctx->pc = 0x52BB84u;
            goto label_52bb84;
        }
    }
    ctx->pc = 0x52BB7Cu;
label_52bb7c:
    // 0x52bb7c: 0x280f809  jalr        $s4
label_52bb80:
    if (ctx->pc == 0x52BB80u) {
        ctx->pc = 0x52BB84u;
        goto label_52bb84;
    }
    ctx->pc = 0x52BB7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 20);
        SET_GPR_U32(ctx, 31, 0x52BB84u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52BB7Cu, 0x52BB84u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x52BB84u;
label_52bb84:
    // 0x52bb84: 0x2a020004  slti        $v0, $s0, 0x4
    ctx->pc = 0x52bb84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
label_52bb88:
    // 0x52bb88: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
label_52bb8c:
    if (ctx->pc == 0x52BB8Cu) {
        ctx->pc = 0x52BB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52BB88u;
        // 0x52bb8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x52BB90u;
        goto label_52bb90;
    }
    ctx->pc = 0x52BB88u;
    {
        const bool branch_taken_0x52bb88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x52BB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52BB88u;
        // 0x52bb8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52bb88) {
            ctx->pc = 0x52BB58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_52bb58;
        }
    }
    ctx->pc = 0x52BB90u;
label_52bb90:
    // 0x52bb90: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x52bb90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_52bb94:
    // 0x52bb94: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x52bb94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_52bb98:
    // 0x52bb98: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x52bb98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_52bb9c:
    // 0x52bb9c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x52bb9cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_52bba0:
    // 0x52bba0: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x52bba0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_52bba4:
    // 0x52bba4: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x52bba4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_52bba8:
    // 0x52bba8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x52bba8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_52bbac:
    // 0x52bbac: 0x3e00008  jr          $ra
label_52bbb0:
    if (ctx->pc == 0x52BBB0u) {
        ctx->pc = 0x52BBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52BBACu;
        // 0x52bbb0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x52BBB4u;
        goto label_52bbb4;
    }
    ctx->pc = 0x52BBACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52BBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52BBACu;
        // 0x52bbb0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52BBACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52BBB4u;
label_52bbb4:
    // 0x52bbb4: 0x0  nop
    ctx->pc = 0x52bbb4u;
    // NOP
}
