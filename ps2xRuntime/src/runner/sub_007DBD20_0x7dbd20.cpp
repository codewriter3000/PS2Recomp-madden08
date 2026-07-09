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

// Function: sub_007DBD20
// Address: 0x7dbd20 - 0x7dbe48
void sub_007DBD20_0x7dbd20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DBD20_0x7dbd20");
#endif

    switch (ctx->pc) {
        case 0x7dbd20u: goto label_7dbd20;
        case 0x7dbd24u: goto label_7dbd24;
        case 0x7dbd28u: goto label_7dbd28;
        case 0x7dbd2cu: goto label_7dbd2c;
        case 0x7dbd30u: goto label_7dbd30;
        case 0x7dbd34u: goto label_7dbd34;
        case 0x7dbd38u: goto label_7dbd38;
        case 0x7dbd3cu: goto label_7dbd3c;
        case 0x7dbd40u: goto label_7dbd40;
        case 0x7dbd44u: goto label_7dbd44;
        case 0x7dbd48u: goto label_7dbd48;
        case 0x7dbd4cu: goto label_7dbd4c;
        case 0x7dbd50u: goto label_7dbd50;
        case 0x7dbd54u: goto label_7dbd54;
        case 0x7dbd58u: goto label_7dbd58;
        case 0x7dbd5cu: goto label_7dbd5c;
        case 0x7dbd60u: goto label_7dbd60;
        case 0x7dbd64u: goto label_7dbd64;
        case 0x7dbd68u: goto label_7dbd68;
        case 0x7dbd6cu: goto label_7dbd6c;
        case 0x7dbd70u: goto label_7dbd70;
        case 0x7dbd74u: goto label_7dbd74;
        case 0x7dbd78u: goto label_7dbd78;
        case 0x7dbd7cu: goto label_7dbd7c;
        case 0x7dbd80u: goto label_7dbd80;
        case 0x7dbd84u: goto label_7dbd84;
        case 0x7dbd88u: goto label_7dbd88;
        case 0x7dbd8cu: goto label_7dbd8c;
        case 0x7dbd90u: goto label_7dbd90;
        case 0x7dbd94u: goto label_7dbd94;
        case 0x7dbd98u: goto label_7dbd98;
        case 0x7dbd9cu: goto label_7dbd9c;
        case 0x7dbda0u: goto label_7dbda0;
        case 0x7dbda4u: goto label_7dbda4;
        case 0x7dbda8u: goto label_7dbda8;
        case 0x7dbdacu: goto label_7dbdac;
        case 0x7dbdb0u: goto label_7dbdb0;
        case 0x7dbdb4u: goto label_7dbdb4;
        case 0x7dbdb8u: goto label_7dbdb8;
        case 0x7dbdbcu: goto label_7dbdbc;
        case 0x7dbdc0u: goto label_7dbdc0;
        case 0x7dbdc4u: goto label_7dbdc4;
        case 0x7dbdc8u: goto label_7dbdc8;
        case 0x7dbdccu: goto label_7dbdcc;
        case 0x7dbdd0u: goto label_7dbdd0;
        case 0x7dbdd4u: goto label_7dbdd4;
        case 0x7dbdd8u: goto label_7dbdd8;
        case 0x7dbddcu: goto label_7dbddc;
        case 0x7dbde0u: goto label_7dbde0;
        case 0x7dbde4u: goto label_7dbde4;
        case 0x7dbde8u: goto label_7dbde8;
        case 0x7dbdecu: goto label_7dbdec;
        case 0x7dbdf0u: goto label_7dbdf0;
        case 0x7dbdf4u: goto label_7dbdf4;
        case 0x7dbdf8u: goto label_7dbdf8;
        case 0x7dbdfcu: goto label_7dbdfc;
        case 0x7dbe00u: goto label_7dbe00;
        case 0x7dbe04u: goto label_7dbe04;
        case 0x7dbe08u: goto label_7dbe08;
        case 0x7dbe0cu: goto label_7dbe0c;
        case 0x7dbe10u: goto label_7dbe10;
        case 0x7dbe14u: goto label_7dbe14;
        case 0x7dbe18u: goto label_7dbe18;
        case 0x7dbe1cu: goto label_7dbe1c;
        case 0x7dbe20u: goto label_7dbe20;
        case 0x7dbe24u: goto label_7dbe24;
        case 0x7dbe28u: goto label_7dbe28;
        case 0x7dbe2cu: goto label_7dbe2c;
        case 0x7dbe30u: goto label_7dbe30;
        case 0x7dbe34u: goto label_7dbe34;
        case 0x7dbe38u: goto label_7dbe38;
        case 0x7dbe3cu: goto label_7dbe3c;
        case 0x7dbe40u: goto label_7dbe40;
        case 0x7dbe44u: goto label_7dbe44;
        default: break;
    }

    ctx->pc = 0x7dbd20u;

label_7dbd20:
    // 0x7dbd20: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7dbd20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_7dbd24:
    // 0x7dbd24: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x7dbd24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
label_7dbd28:
    // 0x7dbd28: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7dbd28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_7dbd2c:
    // 0x7dbd2c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7dbd2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_7dbd30:
    // 0x7dbd30: 0x24709880  addiu       $s0, $v1, -0x6780
    ctx->pc = 0x7dbd30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940800));
label_7dbd34:
    // 0x7dbd34: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7dbd34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_7dbd38:
    // 0x7dbd38: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7dbd38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7dbd3c:
    // 0x7dbd3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7dbd3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7dbd40:
    // 0x7dbd40: 0x92020039  lbu         $v0, 0x39($s0)
    ctx->pc = 0x7dbd40u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 57)));
label_7dbd44:
    // 0x7dbd44: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
label_7dbd48:
    if (ctx->pc == 0x7DBD48u) {
        ctx->pc = 0x7DBD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DBD44u;
        // 0x7dbd48: 0x60902d  daddu       $s2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DBD4Cu;
        goto label_7dbd4c;
    }
    ctx->pc = 0x7DBD44u;
    {
        const bool branch_taken_0x7dbd44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DBD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DBD44u;
        // 0x7dbd48: 0x60902d  daddu       $s2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dbd44) {
            ctx->pc = 0x7DBE08u;
            goto label_7dbe08;
        }
    }
    ctx->pc = 0x7DBD4Cu;
label_7dbd4c:
    // 0x7dbd4c: 0x9202003a  lbu         $v0, 0x3A($s0)
    ctx->pc = 0x7dbd4cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 58)));
label_7dbd50:
    // 0x7dbd50: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
label_7dbd54:
    if (ctx->pc == 0x7DBD54u) {
        ctx->pc = 0x7DBD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DBD50u;
        // 0x7dbd54: 0x26429880  addiu       $v0, $s2, -0x6780 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294940800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DBD58u;
        goto label_7dbd58;
    }
    ctx->pc = 0x7DBD50u;
    {
        const bool branch_taken_0x7dbd50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DBD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DBD50u;
        // 0x7dbd54: 0x26429880  addiu       $v0, $s2, -0x6780 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294940800));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dbd50) {
            ctx->pc = 0x7DBE0Cu;
            goto label_7dbe0c;
        }
    }
    ctx->pc = 0x7DBD58u;
label_7dbd58:
    // 0x7dbd58: 0x92020038  lbu         $v0, 0x38($s0)
    ctx->pc = 0x7dbd58u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 56)));
label_7dbd5c:
    // 0x7dbd5c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_7dbd60:
    if (ctx->pc == 0x7DBD60u) {
        ctx->pc = 0x7DBD64u;
        goto label_7dbd64;
    }
    ctx->pc = 0x7DBD5Cu;
    {
        const bool branch_taken_0x7dbd5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7dbd5c) {
            ctx->pc = 0x7DBD6Cu;
            goto label_7dbd6c;
        }
    }
    ctx->pc = 0x7DBD64u;
label_7dbd64:
    // 0x7dbd64: 0xc1e2d82  jal         func_78B608
label_7dbd68:
    if (ctx->pc == 0x7DBD68u) {
        ctx->pc = 0x7DBD6Cu;
        goto label_7dbd6c;
    }
    ctx->pc = 0x7DBD64u;
    SET_GPR_U32(ctx, 31, 0x7DBD6Cu);
    ctx->pc = 0x78B608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B608u, 0x7DBD64u, 0x7DBD6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DBD6Cu;
label_7dbd6c:
    // 0x7dbd6c: 0xc1e2bdc  jal         func_78AF70
label_7dbd70:
    if (ctx->pc == 0x7DBD70u) {
        ctx->pc = 0x7DBD74u;
        goto label_7dbd74;
    }
    ctx->pc = 0x7DBD6Cu;
    SET_GPR_U32(ctx, 31, 0x7DBD74u);
    ctx->pc = 0x78AF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78AF70u, 0x7DBD6Cu, 0x7DBD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DBD74u;
label_7dbd74:
    // 0x7dbd74: 0x92030038  lbu         $v1, 0x38($s0)
    ctx->pc = 0x7dbd74u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 56)));
label_7dbd78:
    // 0x7dbd78: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
label_7dbd7c:
    if (ctx->pc == 0x7DBD7Cu) {
        ctx->pc = 0x7DBD80u;
        goto label_7dbd80;
    }
    ctx->pc = 0x7DBD78u;
    {
        const bool branch_taken_0x7dbd78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7dbd78) {
            ctx->pc = 0x7DBD88u;
            goto label_7dbd88;
        }
    }
    ctx->pc = 0x7DBD80u;
label_7dbd80:
    // 0x7dbd80: 0xc1e2d90  jal         func_78B640
label_7dbd84:
    if (ctx->pc == 0x7DBD84u) {
        ctx->pc = 0x7DBD88u;
        goto label_7dbd88;
    }
    ctx->pc = 0x7DBD80u;
    SET_GPR_U32(ctx, 31, 0x7DBD88u);
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x7DBD80u, 0x7DBD88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DBD88u;
label_7dbd88:
    // 0x7dbd88: 0xc1f6efa  jal         func_7DBBE8
label_7dbd8c:
    if (ctx->pc == 0x7DBD8Cu) {
        ctx->pc = 0x7DBD90u;
        goto label_7dbd90;
    }
    ctx->pc = 0x7DBD88u;
    SET_GPR_U32(ctx, 31, 0x7DBD90u);
    ctx->pc = 0x7DBBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DBBE8u, 0x7DBD88u, 0x7DBD90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DBD90u;
label_7dbd90:
    // 0x7dbd90: 0xc1ece44  jal         func_7B3910
label_7dbd94:
    if (ctx->pc == 0x7DBD94u) {
        ctx->pc = 0x7DBD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DBD90u;
        // 0x7dbd94: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DBD98u;
        goto label_7dbd98;
    }
    ctx->pc = 0x7DBD90u;
    SET_GPR_U32(ctx, 31, 0x7DBD98u);
    ctx->pc = 0x7DBD94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DBD90u;
    // 0x7dbd94: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3910u, 0x7DBD90u, 0x7DBD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DBD98u;
label_7dbd98:
    // 0x7dbd98: 0xc1ece44  jal         func_7B3910
label_7dbd9c:
    if (ctx->pc == 0x7DBD9Cu) {
        ctx->pc = 0x7DBD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DBD98u;
        // 0x7dbd9c: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DBDA0u;
        goto label_7dbda0;
    }
    ctx->pc = 0x7DBD98u;
    SET_GPR_U32(ctx, 31, 0x7DBDA0u);
    ctx->pc = 0x7DBD9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DBD98u;
    // 0x7dbd9c: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3910u, 0x7DBD98u, 0x7DBDA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DBDA0u;
label_7dbda0:
    // 0x7dbda0: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x7dbda0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_7dbda4:
    // 0x7dbda4: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_7dbda8:
    if (ctx->pc == 0x7DBDA8u) {
        ctx->pc = 0x7DBDACu;
        goto label_7dbdac;
    }
    ctx->pc = 0x7DBDA4u;
    {
        const bool branch_taken_0x7dbda4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7dbda4) {
            ctx->pc = 0x7DBDB8u;
            goto label_7dbdb8;
        }
    }
    ctx->pc = 0x7DBDACu;
label_7dbdac:
    // 0x7dbdac: 0xc1ece44  jal         func_7B3910
label_7dbdb0:
    if (ctx->pc == 0x7DBDB0u) {
        ctx->pc = 0x7DBDB4u;
        goto label_7dbdb4;
    }
    ctx->pc = 0x7DBDACu;
    SET_GPR_U32(ctx, 31, 0x7DBDB4u);
    ctx->pc = 0x7B3910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3910u, 0x7DBDACu, 0x7DBDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DBDB4u;
label_7dbdb4:
    // 0x7dbdb4: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x7dbdb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_7dbdb8:
    // 0x7dbdb8: 0xc1e2bcc  jal         func_78AF30
label_7dbdbc:
    if (ctx->pc == 0x7DBDBCu) {
        ctx->pc = 0x7DBDC0u;
        goto label_7dbdc0;
    }
    ctx->pc = 0x7DBDB8u;
    SET_GPR_U32(ctx, 31, 0x7DBDC0u);
    ctx->pc = 0x78AF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78AF30u, 0x7DBDB8u, 0x7DBDC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DBDC0u;
label_7dbdc0:
    // 0x7dbdc0: 0xc1e54be  jal         func_7952F8
label_7dbdc4:
    if (ctx->pc == 0x7DBDC4u) {
        ctx->pc = 0x7DBDC8u;
        goto label_7dbdc8;
    }
    ctx->pc = 0x7DBDC0u;
    SET_GPR_U32(ctx, 31, 0x7DBDC8u);
    ctx->pc = 0x7952F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7952F8u, 0x7DBDC0u, 0x7DBDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DBDC8u;
label_7dbdc8:
    // 0x7dbdc8: 0xc1e25ec  jal         func_7897B0
label_7dbdcc:
    if (ctx->pc == 0x7DBDCCu) {
        ctx->pc = 0x7DBDD0u;
        goto label_7dbdd0;
    }
    ctx->pc = 0x7DBDC8u;
    SET_GPR_U32(ctx, 31, 0x7DBDD0u);
    ctx->pc = 0x7897B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7897B0u, 0x7DBDC8u, 0x7DBDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DBDD0u;
label_7dbdd0:
    // 0x7dbdd0: 0x8f8659e8  lw          $a2, 0x59E8($gp)
    ctx->pc = 0x7dbdd0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23016)));
label_7dbdd4:
    // 0x7dbdd4: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_7dbdd8:
    if (ctx->pc == 0x7DBDD8u) {
        ctx->pc = 0x7DBDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DBDD4u;
        // 0x7dbdd8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DBDDCu;
        goto label_7dbddc;
    }
    ctx->pc = 0x7DBDD4u;
    {
        const bool branch_taken_0x7dbdd4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DBDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DBDD4u;
        // 0x7dbdd8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dbdd4) {
            ctx->pc = 0x7DBDF0u;
            goto label_7dbdf0;
        }
    }
    ctx->pc = 0x7DBDDCu;
label_7dbddc:
    // 0x7dbddc: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x7dbddcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_7dbde0:
    // 0x7dbde0: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x7dbde0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_7dbde4:
    // 0x7dbde4: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x7dbde4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_7dbde8:
    // 0x7dbde8: 0x60f809  jalr        $v1
label_7dbdec:
    if (ctx->pc == 0x7DBDECu) {
        ctx->pc = 0x7DBDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DBDE8u;
        // 0x7dbdec: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DBDF0u;
        goto label_7dbdf0;
    }
    ctx->pc = 0x7DBDE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7DBDF0u);
        ctx->pc = 0x7DBDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DBDE8u;
        // 0x7dbdec: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DBDE8u, 0x7DBDF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7DBDF0u;
label_7dbdf0:
    // 0x7dbdf0: 0xc1ece44  jal         func_7B3910
label_7dbdf4:
    if (ctx->pc == 0x7DBDF4u) {
        ctx->pc = 0x7DBDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DBDF0u;
        // 0x7dbdf4: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DBDF8u;
        goto label_7dbdf8;
    }
    ctx->pc = 0x7DBDF0u;
    SET_GPR_U32(ctx, 31, 0x7DBDF8u);
    ctx->pc = 0x7DBDF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DBDF0u;
    // 0x7dbdf4: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3910u, 0x7DBDF0u, 0x7DBDF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DBDF8u;
label_7dbdf8:
    // 0x7dbdf8: 0xc1f1cd8  jal         func_7C7360
label_7dbdfc:
    if (ctx->pc == 0x7DBDFCu) {
        ctx->pc = 0x7DBDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DBDF8u;
        // 0x7dbdfc: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DBE00u;
        goto label_7dbe00;
    }
    ctx->pc = 0x7DBDF8u;
    SET_GPR_U32(ctx, 31, 0x7DBE00u);
    ctx->pc = 0x7DBDFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DBDF8u;
    // 0x7dbdfc: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7DBDF8u, 0x7DBE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DBE00u;
label_7dbe00:
    // 0x7dbe00: 0x10000007  b           . + 4 + (0x7 << 2)
label_7dbe04:
    if (ctx->pc == 0x7DBE04u) {
        ctx->pc = 0x7DBE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DBE00u;
        // 0x7dbe04: 0x26439880  addiu       $v1, $s2, -0x6780 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294940800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DBE08u;
        goto label_7dbe08;
    }
    ctx->pc = 0x7DBE00u;
    {
        const bool branch_taken_0x7dbe00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DBE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DBE00u;
        // 0x7dbe04: 0x26439880  addiu       $v1, $s2, -0x6780 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294940800));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dbe00) {
            ctx->pc = 0x7DBE20u;
            goto label_7dbe20;
        }
    }
    ctx->pc = 0x7DBE08u;
label_7dbe08:
    // 0x7dbe08: 0x26429880  addiu       $v0, $s2, -0x6780
    ctx->pc = 0x7dbe08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294940800));
label_7dbe0c:
    // 0x7dbe0c: 0x3c11001c  lui         $s1, 0x1C
    ctx->pc = 0x7dbe0cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)28 << 16));
label_7dbe10:
    // 0x7dbe10: 0x90430039  lbu         $v1, 0x39($v0)
    ctx->pc = 0x7dbe10u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 57)));
label_7dbe14:
    // 0x7dbe14: 0x36310002  ori         $s1, $s1, 0x2
    ctx->pc = 0x7dbe14u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)2);
label_7dbe18:
    // 0x7dbe18: 0x3880b  movn        $s1, $zero, $v1
    ctx->pc = 0x7dbe18u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_7dbe1c:
    // 0x7dbe1c: 0x26439880  addiu       $v1, $s2, -0x6780
    ctx->pc = 0x7dbe1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294940800));
label_7dbe20:
    // 0x7dbe20: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7dbe20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7dbe24:
    // 0x7dbe24: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7dbe24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7dbe28:
    // 0x7dbe28: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7dbe28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7dbe2c:
    // 0x7dbe2c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7dbe2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7dbe30:
    // 0x7dbe30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7dbe30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7dbe34:
    // 0x7dbe34: 0xa060003a  sb          $zero, 0x3A($v1)
    ctx->pc = 0x7dbe34u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 58), (uint8_t)GPR_U32(ctx, 0));
label_7dbe38:
    // 0x7dbe38: 0xa0600039  sb          $zero, 0x39($v1)
    ctx->pc = 0x7dbe38u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 57), (uint8_t)GPR_U32(ctx, 0));
label_7dbe3c:
    // 0x7dbe3c: 0x3e00008  jr          $ra
label_7dbe40:
    if (ctx->pc == 0x7DBE40u) {
        ctx->pc = 0x7DBE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DBE3Cu;
        // 0x7dbe40: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DBE44u;
        goto label_7dbe44;
    }
    ctx->pc = 0x7DBE3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DBE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DBE3Cu;
        // 0x7dbe40: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DBE3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DBE44u;
label_7dbe44:
    // 0x7dbe44: 0x0  nop
    ctx->pc = 0x7dbe44u;
    // NOP
}
