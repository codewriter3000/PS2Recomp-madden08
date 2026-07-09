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

// Function: sub_006DBD60
// Address: 0x6dbd60 - 0x6dbe70
void sub_006DBD60_0x6dbd60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006DBD60_0x6dbd60");
#endif

    switch (ctx->pc) {
        case 0x6dbd78u: goto label_6dbd78;
        case 0x6dbd88u: goto label_6dbd88;
        case 0x6dbdd8u: goto label_6dbdd8;
        case 0x6dbdf0u: goto label_6dbdf0;
        case 0x6dbdf8u: goto label_6dbdf8;
        case 0x6dbe10u: goto label_6dbe10;
        case 0x6dbe18u: goto label_6dbe18;
        case 0x6dbe20u: goto label_6dbe20;
        case 0x6dbe44u: goto label_6dbe44;
        case 0x6dbe58u: goto label_6dbe58;
        default: break;
    }

    ctx->pc = 0x6dbd60u;

    // 0x6dbd60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6dbd60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6dbd64: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6dbd64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6dbd68: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6dbd68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6dbd6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6dbd6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6dbd70: 0xc1f84ae  jal         func_7E12B8
    ctx->pc = 0x6DBD70u;
    SET_GPR_U32(ctx, 31, 0x6DBD78u);
    ctx->pc = 0x6DBD74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DBD70u;
    // 0x6dbd74: 0x309000ff  andi        $s0, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E12B8u, 0x6DBD70u, 0x6DBD78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DBD78u;
label_6dbd78:
    // 0x6dbd78: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6DBD78u;
    {
        const bool branch_taken_0x6dbd78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6dbd78) {
            ctx->pc = 0x6DBD88u;
            goto label_6dbd88;
        }
    }
    ctx->pc = 0x6DBD80u;
    // 0x6dbd80: 0xc207d74  jal         func_81F5D0
    ctx->pc = 0x6DBD80u;
    SET_GPR_U32(ctx, 31, 0x6DBD88u);
    ctx->pc = 0x81F5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F5D0u, 0x6DBD80u, 0x6DBD88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DBD88u;
label_6dbd88:
    // 0x6dbd88: 0x12000027  beqz        $s0, . + 4 + (0x27 << 2)
    ctx->pc = 0x6DBD88u;
    {
        const bool branch_taken_0x6dbd88 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DBD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DBD88u;
        // 0x6dbd8c: 0x8f83c1e8  lw          $v1, -0x3E18($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294951400)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dbd88) {
            ctx->pc = 0x6DBE28u;
            goto label_6dbe28;
        }
    }
    ctx->pc = 0x6DBD90u;
    // 0x6dbd90: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6dbd90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6dbd94: 0x3442fffe  ori         $v0, $v0, 0xFFFE
    ctx->pc = 0x6dbd94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
    // 0x6dbd98: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x6dbd98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x6dbd9c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6DBD9Cu;
    {
        const bool branch_taken_0x6dbd9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6DBDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DBD9Cu;
        // 0x6dbda0: 0x8f91c1e8  lw          $s1, -0x3E18($gp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294951400)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dbd9c) {
            ctx->pc = 0x6DBDB0u;
            goto label_6dbdb0;
        }
    }
    ctx->pc = 0x6DBDA4u;
    // 0x6dbda4: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x6dbda4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x6dbda8: 0xaf82c1e8  sw          $v0, -0x3E18($gp)
    ctx->pc = 0x6dbda8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294951400), GPR_U32(ctx, 2));
    // 0x6dbdac: 0x8f91c1e8  lw          $s1, -0x3E18($gp)
    ctx->pc = 0x6dbdacu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294951400)));
label_6dbdb0:
    // 0x6dbdb0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6dbdb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6dbdb4: 0x16220029  bne         $s1, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x6DBDB4u;
    {
        const bool branch_taken_0x6dbdb4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x6DBDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DBDB4u;
        // 0x6dbdb8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dbdb4) {
            ctx->pc = 0x6DBE5Cu;
            goto label_6dbe5c;
        }
    }
    ctx->pc = 0x6DBDBCu;
    // 0x6dbdbc: 0x3c10008f  lui         $s0, 0x8F
    ctx->pc = 0x6dbdbcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)143 << 16));
    // 0x6dbdc0: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x6dbdc0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x6dbdc4: 0x2610b540  addiu       $s0, $s0, -0x4AC0
    ctx->pc = 0x6dbdc4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294948160));
    // 0x6dbdc8: 0x24844aa0  addiu       $a0, $a0, 0x4AA0
    ctx->pc = 0x6dbdc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19104));
    // 0x6dbdcc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6dbdccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dbdd0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6DBDD0u;
    SET_GPR_U32(ctx, 31, 0x6DBDD8u);
    ctx->pc = 0x6DBDD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DBDD0u;
    // 0x6dbdd4: 0x240600fe  addiu       $a2, $zero, 0xFE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6DBDD0u, 0x6DBDD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DBDD8u;
label_6dbdd8:
    // 0x6dbdd8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6dbdd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dbddc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6dbddcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6dbde0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x6dbde0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6dbde4: 0xa391c1ed  sb          $s1, -0x3E13($gp)
    ctx->pc = 0x6dbde4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294951405), (uint8_t)GPR_U32(ctx, 17));
    // 0x6dbde8: 0xc1b044a  jal         func_6C1128
    ctx->pc = 0x6DBDE8u;
    SET_GPR_U32(ctx, 31, 0x6DBDF0u);
    ctx->pc = 0x6DBDECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DBDE8u;
    // 0x6dbdec: 0xa391c1ec  sb          $s1, -0x3E14($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294951404), (uint8_t)GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C1128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C1128u, 0x6DBDE8u, 0x6DBDF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DBDF0u;
label_6dbdf0:
    // 0x6dbdf0: 0xc1ba5f8  jal         func_6E97E0
    ctx->pc = 0x6DBDF0u;
    SET_GPR_U32(ctx, 31, 0x6DBDF8u);
    ctx->pc = 0x6E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E0u, 0x6DBDF0u, 0x6DBDF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DBDF8u;
label_6dbdf8:
    // 0x6dbdf8: 0x9786c1f0  lhu         $a2, -0x3E10($gp)
    ctx->pc = 0x6dbdf8u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294951408)));
    // 0x6dbdfc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x6dbdfcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dbe00: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6dbe00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dbe04: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x6dbe04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6dbe08: 0xc1f922a  jal         func_7E48A8
    ctx->pc = 0x6DBE08u;
    SET_GPR_U32(ctx, 31, 0x6DBE10u);
    ctx->pc = 0x6DBE0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DBE08u;
    // 0x6dbe0c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E48A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E48A8u, 0x6DBE08u, 0x6DBE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DBE10u;
label_6dbe10:
    // 0x6dbe10: 0xc1c484a  jal         func_712128
    ctx->pc = 0x6DBE10u;
    SET_GPR_U32(ctx, 31, 0x6DBE18u);
    ctx->pc = 0x6DBE14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DBE10u;
    // 0x6dbe14: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x6DBE10u, 0x6DBE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DBE18u;
label_6dbe18:
    // 0x6dbe18: 0xc1ba590  jal         func_6E9640
    ctx->pc = 0x6DBE18u;
    SET_GPR_U32(ctx, 31, 0x6DBE20u);
    ctx->pc = 0x6E9640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9640u, 0x6DBE18u, 0x6DBE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DBE20u;
label_6dbe20:
    // 0x6dbe20: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x6DBE20u;
    {
        const bool branch_taken_0x6dbe20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DBE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DBE20u;
        // 0x6dbe24: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dbe20) {
            ctx->pc = 0x6DBE5Cu;
            goto label_6dbe5c;
        }
    }
    ctx->pc = 0x6DBE28u;
label_6dbe28:
    // 0x6dbe28: 0x8f82c1e8  lw          $v0, -0x3E18($gp)
    ctx->pc = 0x6dbe28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294951400)));
    // 0x6dbe2c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6DBE2Cu;
    {
        const bool branch_taken_0x6dbe2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DBE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DBE2Cu;
        // 0x6dbe30: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dbe2c) {
            ctx->pc = 0x6DBE3Cu;
            goto label_6dbe3c;
        }
    }
    ctx->pc = 0x6DBE34u;
    // 0x6dbe34: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6DBE34u;
    {
        const bool branch_taken_0x6dbe34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6DBE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DBE34u;
        // 0x6dbe38: 0xaf82c1e8  sw          $v0, -0x3E18($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294951400), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dbe34) {
            ctx->pc = 0x6DBE58u;
            goto label_6dbe58;
        }
    }
    ctx->pc = 0x6DBE3Cu;
label_6dbe3c:
    // 0x6dbe3c: 0xc1ba5f8  jal         func_6E97E0
    ctx->pc = 0x6DBE3Cu;
    SET_GPR_U32(ctx, 31, 0x6DBE44u);
    ctx->pc = 0x6E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E0u, 0x6DBE3Cu, 0x6DBE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DBE44u;
label_6dbe44:
    // 0x6dbe44: 0x9786c1f0  lhu         $a2, -0x3E10($gp)
    ctx->pc = 0x6dbe44u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294951408)));
    // 0x6dbe48: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6dbe48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dbe4c: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x6dbe4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6dbe50: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x6DBE50u;
    SET_GPR_U32(ctx, 31, 0x6DBE58u);
    ctx->pc = 0x6DBE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DBE50u;
    // 0x6dbe54: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x6DBE50u, 0x6DBE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DBE58u;
label_6dbe58:
    // 0x6dbe58: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6dbe58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6dbe5c:
    // 0x6dbe5c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6dbe5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6dbe60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6dbe60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6dbe64: 0x3e00008  jr          $ra
    ctx->pc = 0x6DBE64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DBE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DBE64u;
        // 0x6dbe68: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DBE64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DBE6Cu;
    // 0x6dbe6c: 0x0  nop
    ctx->pc = 0x6dbe6cu;
    // NOP
}
