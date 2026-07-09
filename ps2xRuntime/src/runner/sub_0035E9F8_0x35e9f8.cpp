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

// Function: sub_0035E9F8
// Address: 0x35e9f8 - 0x35eaf8
void sub_0035E9F8_0x35e9f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0035E9F8_0x35e9f8");
#endif

    switch (ctx->pc) {
        case 0x35e9f8u: goto label_35e9f8;
        case 0x35e9fcu: goto label_35e9fc;
        case 0x35ea00u: goto label_35ea00;
        case 0x35ea04u: goto label_35ea04;
        case 0x35ea08u: goto label_35ea08;
        case 0x35ea0cu: goto label_35ea0c;
        case 0x35ea10u: goto label_35ea10;
        case 0x35ea14u: goto label_35ea14;
        case 0x35ea18u: goto label_35ea18;
        case 0x35ea1cu: goto label_35ea1c;
        case 0x35ea20u: goto label_35ea20;
        case 0x35ea24u: goto label_35ea24;
        case 0x35ea28u: goto label_35ea28;
        case 0x35ea2cu: goto label_35ea2c;
        case 0x35ea30u: goto label_35ea30;
        case 0x35ea34u: goto label_35ea34;
        case 0x35ea38u: goto label_35ea38;
        case 0x35ea3cu: goto label_35ea3c;
        case 0x35ea40u: goto label_35ea40;
        case 0x35ea44u: goto label_35ea44;
        case 0x35ea48u: goto label_35ea48;
        case 0x35ea4cu: goto label_35ea4c;
        case 0x35ea50u: goto label_35ea50;
        case 0x35ea54u: goto label_35ea54;
        case 0x35ea58u: goto label_35ea58;
        case 0x35ea5cu: goto label_35ea5c;
        case 0x35ea60u: goto label_35ea60;
        case 0x35ea64u: goto label_35ea64;
        case 0x35ea68u: goto label_35ea68;
        case 0x35ea6cu: goto label_35ea6c;
        case 0x35ea70u: goto label_35ea70;
        case 0x35ea74u: goto label_35ea74;
        case 0x35ea78u: goto label_35ea78;
        case 0x35ea7cu: goto label_35ea7c;
        case 0x35ea80u: goto label_35ea80;
        case 0x35ea84u: goto label_35ea84;
        case 0x35ea88u: goto label_35ea88;
        case 0x35ea8cu: goto label_35ea8c;
        case 0x35ea90u: goto label_35ea90;
        case 0x35ea94u: goto label_35ea94;
        case 0x35ea98u: goto label_35ea98;
        case 0x35ea9cu: goto label_35ea9c;
        case 0x35eaa0u: goto label_35eaa0;
        case 0x35eaa4u: goto label_35eaa4;
        case 0x35eaa8u: goto label_35eaa8;
        case 0x35eaacu: goto label_35eaac;
        case 0x35eab0u: goto label_35eab0;
        case 0x35eab4u: goto label_35eab4;
        case 0x35eab8u: goto label_35eab8;
        case 0x35eabcu: goto label_35eabc;
        case 0x35eac0u: goto label_35eac0;
        case 0x35eac4u: goto label_35eac4;
        case 0x35eac8u: goto label_35eac8;
        case 0x35eaccu: goto label_35eacc;
        case 0x35ead0u: goto label_35ead0;
        case 0x35ead4u: goto label_35ead4;
        case 0x35ead8u: goto label_35ead8;
        case 0x35eadcu: goto label_35eadc;
        case 0x35eae0u: goto label_35eae0;
        case 0x35eae4u: goto label_35eae4;
        case 0x35eae8u: goto label_35eae8;
        case 0x35eaecu: goto label_35eaec;
        case 0x35eaf0u: goto label_35eaf0;
        case 0x35eaf4u: goto label_35eaf4;
        default: break;
    }

    ctx->pc = 0x35e9f8u;

label_35e9f8:
    // 0x35e9f8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x35e9f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_35e9fc:
    // 0x35e9fc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x35e9fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_35ea00:
    // 0x35ea00: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x35ea00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_35ea04:
    // 0x35ea04: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x35ea04u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35ea08:
    // 0x35ea08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35ea08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35ea0c:
    // 0x35ea0c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x35ea0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_35ea10:
    // 0x35ea10: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x35ea10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_35ea14:
    // 0x35ea14: 0x8e500004  lw          $s0, 0x4($s2)
    ctx->pc = 0x35ea14u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_35ea18:
    // 0x35ea18: 0x86110010  lh          $s1, 0x10($s0)
    ctx->pc = 0x35ea18u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
label_35ea1c:
    // 0x35ea1c: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x35ea1cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_35ea20:
    // 0x35ea20: 0xc117a02  jal         func_45E808
label_35ea24:
    if (ctx->pc == 0x35EA24u) {
        ctx->pc = 0x35EA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EA20u;
        // 0x35ea24: 0x2518821  addu        $s1, $s2, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35EA28u;
        goto label_35ea28;
    }
    ctx->pc = 0x35EA20u;
    SET_GPR_U32(ctx, 31, 0x35EA28u);
    ctx->pc = 0x35EA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35EA20u;
    // 0x35ea24: 0x2518821  addu        $s1, $s2, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x35EA20u, 0x35EA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35EA28u;
label_35ea28:
    // 0x35ea28: 0xc117170  jal         func_45C5C0
label_35ea2c:
    if (ctx->pc == 0x35EA2Cu) {
        ctx->pc = 0x35EA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EA28u;
        // 0x35ea2c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35EA30u;
        goto label_35ea30;
    }
    ctx->pc = 0x35EA28u;
    SET_GPR_U32(ctx, 31, 0x35EA30u);
    ctx->pc = 0x35EA2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35EA28u;
    // 0x35ea2c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x35EA28u, 0x35EA30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35EA30u;
label_35ea30:
    // 0x35ea30: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x35ea30u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35ea34:
    // 0x35ea34: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x35ea34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35ea38:
    // 0x35ea38: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x35ea38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35ea3c:
    // 0x35ea3c: 0xc115ce6  jal         func_457398
label_35ea40:
    if (ctx->pc == 0x35EA40u) {
        ctx->pc = 0x35EA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EA3Cu;
        // 0x35ea40: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35EA44u;
        goto label_35ea44;
    }
    ctx->pc = 0x35EA3Cu;
    SET_GPR_U32(ctx, 31, 0x35EA44u);
    ctx->pc = 0x35EA40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35EA3Cu;
    // 0x35ea40: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x35EA3Cu, 0x35EA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35EA44u;
label_35ea44:
    // 0x35ea44: 0xc0d7cae  jal         func_35F2B8
label_35ea48:
    if (ctx->pc == 0x35EA48u) {
        ctx->pc = 0x35EA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EA44u;
        // 0x35ea48: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35EA4Cu;
        goto label_35ea4c;
    }
    ctx->pc = 0x35EA44u;
    SET_GPR_U32(ctx, 31, 0x35EA4Cu);
    ctx->pc = 0x35EA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35EA44u;
    // 0x35ea48: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35F2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35F2B8u, 0x35EA44u, 0x35EA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35EA4Cu;
label_35ea4c:
    // 0x35ea4c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x35ea4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_35ea50:
    // 0x35ea50: 0xc117a4c  jal         func_45E930
label_35ea54:
    if (ctx->pc == 0x35EA54u) {
        ctx->pc = 0x35EA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EA50u;
        // 0x35ea54: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35EA58u;
        goto label_35ea58;
    }
    ctx->pc = 0x35EA50u;
    SET_GPR_U32(ctx, 31, 0x35EA58u);
    ctx->pc = 0x35EA54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35EA50u;
    // 0x35ea54: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x35EA50u, 0x35EA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35EA58u;
label_35ea58:
    // 0x35ea58: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x35ea58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_35ea5c:
    // 0x35ea5c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x35ea5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_35ea60:
    // 0x35ea60: 0x60f809  jalr        $v1
label_35ea64:
    if (ctx->pc == 0x35EA64u) {
        ctx->pc = 0x35EA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EA60u;
        // 0x35ea64: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35EA68u;
        goto label_35ea68;
    }
    ctx->pc = 0x35EA60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35EA68u);
        ctx->pc = 0x35EA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EA60u;
        // 0x35ea64: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35EA60u, 0x35EA68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35EA68u;
label_35ea68:
    // 0x35ea68: 0x8e500004  lw          $s0, 0x4($s2)
    ctx->pc = 0x35ea68u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_35ea6c:
    // 0x35ea6c: 0x86020010  lh          $v0, 0x10($s0)
    ctx->pc = 0x35ea6cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
label_35ea70:
    // 0x35ea70: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x35ea70u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_35ea74:
    // 0x35ea74: 0xc117a02  jal         func_45E808
label_35ea78:
    if (ctx->pc == 0x35EA78u) {
        ctx->pc = 0x35EA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EA74u;
        // 0x35ea78: 0x2429021  addu        $s2, $s2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35EA7Cu;
        goto label_35ea7c;
    }
    ctx->pc = 0x35EA74u;
    SET_GPR_U32(ctx, 31, 0x35EA7Cu);
    ctx->pc = 0x35EA78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35EA74u;
    // 0x35ea78: 0x2429021  addu        $s2, $s2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x35EA74u, 0x35EA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35EA7Cu;
label_35ea7c:
    // 0x35ea7c: 0xc117170  jal         func_45C5C0
label_35ea80:
    if (ctx->pc == 0x35EA80u) {
        ctx->pc = 0x35EA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EA7Cu;
        // 0x35ea80: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35EA84u;
        goto label_35ea84;
    }
    ctx->pc = 0x35EA7Cu;
    SET_GPR_U32(ctx, 31, 0x35EA84u);
    ctx->pc = 0x35EA80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35EA7Cu;
    // 0x35ea80: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x35EA7Cu, 0x35EA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35EA84u;
label_35ea84:
    // 0x35ea84: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x35ea84u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35ea88:
    // 0x35ea88: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x35ea88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35ea8c:
    // 0x35ea8c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x35ea8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35ea90:
    // 0x35ea90: 0xc115ce6  jal         func_457398
label_35ea94:
    if (ctx->pc == 0x35EA94u) {
        ctx->pc = 0x35EA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EA90u;
        // 0x35ea94: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35EA98u;
        goto label_35ea98;
    }
    ctx->pc = 0x35EA90u;
    SET_GPR_U32(ctx, 31, 0x35EA98u);
    ctx->pc = 0x35EA94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35EA90u;
    // 0x35ea94: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x35EA90u, 0x35EA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35EA98u;
label_35ea98:
    // 0x35ea98: 0xc0d7e10  jal         func_35F840
label_35ea9c:
    if (ctx->pc == 0x35EA9Cu) {
        ctx->pc = 0x35EA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EA98u;
        // 0x35ea9c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35EAA0u;
        goto label_35eaa0;
    }
    ctx->pc = 0x35EA98u;
    SET_GPR_U32(ctx, 31, 0x35EAA0u);
    ctx->pc = 0x35EA9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35EA98u;
    // 0x35ea9c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35F840u, 0x35EA98u, 0x35EAA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35EAA0u;
label_35eaa0:
    // 0x35eaa0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x35eaa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_35eaa4:
    // 0x35eaa4: 0xc117a4c  jal         func_45E930
label_35eaa8:
    if (ctx->pc == 0x35EAA8u) {
        ctx->pc = 0x35EAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EAA4u;
        // 0x35eaa8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35EAACu;
        goto label_35eaac;
    }
    ctx->pc = 0x35EAA4u;
    SET_GPR_U32(ctx, 31, 0x35EAACu);
    ctx->pc = 0x35EAA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35EAA4u;
    // 0x35eaa8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x35EAA4u, 0x35EAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35EAACu;
label_35eaac:
    // 0x35eaac: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x35eaacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_35eab0:
    // 0x35eab0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x35eab0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_35eab4:
    // 0x35eab4: 0x60f809  jalr        $v1
label_35eab8:
    if (ctx->pc == 0x35EAB8u) {
        ctx->pc = 0x35EAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EAB4u;
        // 0x35eab8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35EABCu;
        goto label_35eabc;
    }
    ctx->pc = 0x35EAB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35EABCu);
        ctx->pc = 0x35EAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EAB4u;
        // 0x35eab8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35EAB4u, 0x35EABCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35EABCu;
label_35eabc:
    // 0x35eabc: 0xc117218  jal         func_45C860
label_35eac0:
    if (ctx->pc == 0x35EAC0u) {
        ctx->pc = 0x35EAC4u;
        goto label_35eac4;
    }
    ctx->pc = 0x35EABCu;
    SET_GPR_U32(ctx, 31, 0x35EAC4u);
    ctx->pc = 0x45C860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C860u, 0x35EABCu, 0x35EAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35EAC4u;
label_35eac4:
    // 0x35eac4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x35eac4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_35eac8:
    // 0x35eac8: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x35eac8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_35eacc:
    // 0x35eacc: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x35eaccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_35ead0:
    // 0x35ead0: 0xa0f809  jalr        $a1
label_35ead4:
    if (ctx->pc == 0x35EAD4u) {
        ctx->pc = 0x35EAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EAD0u;
        // 0x35ead4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35EAD8u;
        goto label_35ead8;
    }
    ctx->pc = 0x35EAD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x35EAD8u);
        ctx->pc = 0x35EAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EAD0u;
        // 0x35ead4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35EAD0u, 0x35EAD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35EAD8u;
label_35ead8:
    // 0x35ead8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x35ead8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_35eadc:
    // 0x35eadc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x35eadcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_35eae0:
    // 0x35eae0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x35eae0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35eae4:
    // 0x35eae4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x35eae4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35eae8:
    // 0x35eae8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35eae8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35eaec:
    // 0x35eaec: 0x3e00008  jr          $ra
label_35eaf0:
    if (ctx->pc == 0x35EAF0u) {
        ctx->pc = 0x35EAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EAECu;
        // 0x35eaf0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35EAF4u;
        goto label_35eaf4;
    }
    ctx->pc = 0x35EAECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35EAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EAECu;
        // 0x35eaf0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35EAECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35EAF4u;
label_35eaf4:
    // 0x35eaf4: 0x0  nop
    ctx->pc = 0x35eaf4u;
    // NOP
}
