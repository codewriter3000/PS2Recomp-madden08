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

// Function: sub_002C57E8
// Address: 0x2c57e8 - 0x2c59b8
void sub_002C57E8_0x2c57e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C57E8_0x2c57e8");
#endif

    switch (ctx->pc) {
        case 0x2c57e8u: goto label_2c57e8;
        case 0x2c57ecu: goto label_2c57ec;
        case 0x2c57f0u: goto label_2c57f0;
        case 0x2c57f4u: goto label_2c57f4;
        case 0x2c57f8u: goto label_2c57f8;
        case 0x2c57fcu: goto label_2c57fc;
        case 0x2c5800u: goto label_2c5800;
        case 0x2c5804u: goto label_2c5804;
        case 0x2c5808u: goto label_2c5808;
        case 0x2c580cu: goto label_2c580c;
        case 0x2c5810u: goto label_2c5810;
        case 0x2c5814u: goto label_2c5814;
        case 0x2c5818u: goto label_2c5818;
        case 0x2c581cu: goto label_2c581c;
        case 0x2c5820u: goto label_2c5820;
        case 0x2c5824u: goto label_2c5824;
        case 0x2c5828u: goto label_2c5828;
        case 0x2c582cu: goto label_2c582c;
        case 0x2c5830u: goto label_2c5830;
        case 0x2c5834u: goto label_2c5834;
        case 0x2c5838u: goto label_2c5838;
        case 0x2c583cu: goto label_2c583c;
        case 0x2c5840u: goto label_2c5840;
        case 0x2c5844u: goto label_2c5844;
        case 0x2c5848u: goto label_2c5848;
        case 0x2c584cu: goto label_2c584c;
        case 0x2c5850u: goto label_2c5850;
        case 0x2c5854u: goto label_2c5854;
        case 0x2c5858u: goto label_2c5858;
        case 0x2c585cu: goto label_2c585c;
        case 0x2c5860u: goto label_2c5860;
        case 0x2c5864u: goto label_2c5864;
        case 0x2c5868u: goto label_2c5868;
        case 0x2c586cu: goto label_2c586c;
        case 0x2c5870u: goto label_2c5870;
        case 0x2c5874u: goto label_2c5874;
        case 0x2c5878u: goto label_2c5878;
        case 0x2c587cu: goto label_2c587c;
        case 0x2c5880u: goto label_2c5880;
        case 0x2c5884u: goto label_2c5884;
        case 0x2c5888u: goto label_2c5888;
        case 0x2c588cu: goto label_2c588c;
        case 0x2c5890u: goto label_2c5890;
        case 0x2c5894u: goto label_2c5894;
        case 0x2c5898u: goto label_2c5898;
        case 0x2c589cu: goto label_2c589c;
        case 0x2c58a0u: goto label_2c58a0;
        case 0x2c58a4u: goto label_2c58a4;
        case 0x2c58a8u: goto label_2c58a8;
        case 0x2c58acu: goto label_2c58ac;
        case 0x2c58b0u: goto label_2c58b0;
        case 0x2c58b4u: goto label_2c58b4;
        case 0x2c58b8u: goto label_2c58b8;
        case 0x2c58bcu: goto label_2c58bc;
        case 0x2c58c0u: goto label_2c58c0;
        case 0x2c58c4u: goto label_2c58c4;
        case 0x2c58c8u: goto label_2c58c8;
        case 0x2c58ccu: goto label_2c58cc;
        case 0x2c58d0u: goto label_2c58d0;
        case 0x2c58d4u: goto label_2c58d4;
        case 0x2c58d8u: goto label_2c58d8;
        case 0x2c58dcu: goto label_2c58dc;
        case 0x2c58e0u: goto label_2c58e0;
        case 0x2c58e4u: goto label_2c58e4;
        case 0x2c58e8u: goto label_2c58e8;
        case 0x2c58ecu: goto label_2c58ec;
        case 0x2c58f0u: goto label_2c58f0;
        case 0x2c58f4u: goto label_2c58f4;
        case 0x2c58f8u: goto label_2c58f8;
        case 0x2c58fcu: goto label_2c58fc;
        case 0x2c5900u: goto label_2c5900;
        case 0x2c5904u: goto label_2c5904;
        case 0x2c5908u: goto label_2c5908;
        case 0x2c590cu: goto label_2c590c;
        case 0x2c5910u: goto label_2c5910;
        case 0x2c5914u: goto label_2c5914;
        case 0x2c5918u: goto label_2c5918;
        case 0x2c591cu: goto label_2c591c;
        case 0x2c5920u: goto label_2c5920;
        case 0x2c5924u: goto label_2c5924;
        case 0x2c5928u: goto label_2c5928;
        case 0x2c592cu: goto label_2c592c;
        case 0x2c5930u: goto label_2c5930;
        case 0x2c5934u: goto label_2c5934;
        case 0x2c5938u: goto label_2c5938;
        case 0x2c593cu: goto label_2c593c;
        case 0x2c5940u: goto label_2c5940;
        case 0x2c5944u: goto label_2c5944;
        case 0x2c5948u: goto label_2c5948;
        case 0x2c594cu: goto label_2c594c;
        case 0x2c5950u: goto label_2c5950;
        case 0x2c5954u: goto label_2c5954;
        case 0x2c5958u: goto label_2c5958;
        case 0x2c595cu: goto label_2c595c;
        case 0x2c5960u: goto label_2c5960;
        case 0x2c5964u: goto label_2c5964;
        case 0x2c5968u: goto label_2c5968;
        case 0x2c596cu: goto label_2c596c;
        case 0x2c5970u: goto label_2c5970;
        case 0x2c5974u: goto label_2c5974;
        case 0x2c5978u: goto label_2c5978;
        case 0x2c597cu: goto label_2c597c;
        case 0x2c5980u: goto label_2c5980;
        case 0x2c5984u: goto label_2c5984;
        case 0x2c5988u: goto label_2c5988;
        case 0x2c598cu: goto label_2c598c;
        case 0x2c5990u: goto label_2c5990;
        case 0x2c5994u: goto label_2c5994;
        case 0x2c5998u: goto label_2c5998;
        case 0x2c599cu: goto label_2c599c;
        case 0x2c59a0u: goto label_2c59a0;
        case 0x2c59a4u: goto label_2c59a4;
        case 0x2c59a8u: goto label_2c59a8;
        case 0x2c59acu: goto label_2c59ac;
        case 0x2c59b0u: goto label_2c59b0;
        case 0x2c59b4u: goto label_2c59b4;
        default: break;
    }

    ctx->pc = 0x2c57e8u;

label_2c57e8:
    // 0x2c57e8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2c57e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_2c57ec:
    // 0x2c57ec: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2c57ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2c57f0:
    // 0x2c57f0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2c57f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_2c57f4:
    // 0x2c57f4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2c57f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2c57f8:
    // 0x2c57f8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2c57f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_2c57fc:
    // 0x2c57fc: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2c57fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2c5800:
    // 0x2c5800: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2c5800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_2c5804:
    // 0x2c5804: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c5804u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2c5808:
    // 0x2c5808: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2c5808u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2c580c:
    // 0x2c580c: 0x0  nop
    ctx->pc = 0x2c580cu;
    // NOP
label_2c5810:
    // 0x2c5810: 0xc0b15dc  jal         func_2C5770
label_2c5814:
    if (ctx->pc == 0x2C5814u) {
        ctx->pc = 0x2C5814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5810u;
        // 0x2c5814: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C5818u;
        goto label_2c5818;
    }
    ctx->pc = 0x2C5810u;
    SET_GPR_U32(ctx, 31, 0x2C5818u);
    ctx->pc = 0x2C5814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5810u;
    // 0x2c5814: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C5770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C5770u, 0x2C5810u, 0x2C5818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5818u;
label_2c5818:
    // 0x2c5818: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2c5818u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2c581c:
    // 0x2c581c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2c581cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2c5820:
    // 0x2c5820: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x2c5820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
label_2c5824:
    // 0x2c5824: 0x90430008  lbu         $v1, 0x8($v0)
    ctx->pc = 0x2c5824u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
label_2c5828:
    // 0x2c5828: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x2c5828u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_2c582c:
    // 0x2c582c: 0x10600056  beqz        $v1, . + 4 + (0x56 << 2)
label_2c5830:
    if (ctx->pc == 0x2C5830u) {
        ctx->pc = 0x2C5830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C582Cu;
        // 0x2c5830: 0x8f8406e0  lw          $a0, 0x6E0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1760)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C5834u;
        goto label_2c5834;
    }
    ctx->pc = 0x2C582Cu;
    {
        const bool branch_taken_0x2c582c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C5830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C582Cu;
        // 0x2c5830: 0x8f8406e0  lw          $a0, 0x6E0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1760)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c582c) {
            ctx->pc = 0x2C5988u;
            goto label_2c5988;
        }
    }
    ctx->pc = 0x2C5834u;
label_2c5834:
    // 0x2c5834: 0x96050000  lhu         $a1, 0x0($s0)
    ctx->pc = 0x2c5834u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_2c5838:
    // 0x2c5838: 0xc1b6e72  jal         func_6DB9C8
label_2c583c:
    if (ctx->pc == 0x2C583Cu) {
        ctx->pc = 0x2C583Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5838u;
        // 0x2c583c: 0x96060006  lhu         $a2, 0x6($s0) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C5840u;
        goto label_2c5840;
    }
    ctx->pc = 0x2C5838u;
    SET_GPR_U32(ctx, 31, 0x2C5840u);
    ctx->pc = 0x2C583Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5838u;
    // 0x2c583c: 0x96060006  lhu         $a2, 0x6($s0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DB9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DB9C8u, 0x2C5838u, 0x2C5840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5840u;
label_2c5840:
    // 0x2c5840: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2c5840u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2c5844:
    // 0x2c5844: 0x52200051  beql        $s1, $zero, . + 4 + (0x51 << 2)
label_2c5848:
    if (ctx->pc == 0x2C5848u) {
        ctx->pc = 0x2C5848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5844u;
        // 0x2c5848: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C584Cu;
        goto label_2c584c;
    }
    ctx->pc = 0x2C5844u;
    {
        const bool branch_taken_0x2c5844 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c5844) {
            ctx->pc = 0x2C5848u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C5844u;
            // 0x2c5848: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C598Cu;
            goto label_2c598c;
        }
    }
    ctx->pc = 0x2C584Cu;
label_2c584c:
    // 0x2c584c: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x2c584cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_2c5850:
    // 0x2c5850: 0x96020004  lhu         $v0, 0x4($s0)
    ctx->pc = 0x2c5850u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
label_2c5854:
    // 0x2c5854: 0x14620034  bne         $v1, $v0, . + 4 + (0x34 << 2)
label_2c5858:
    if (ctx->pc == 0x2C5858u) {
        ctx->pc = 0x2C5858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5854u;
        // 0x2c5858: 0x96040006  lhu         $a0, 0x6($s0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C585Cu;
        goto label_2c585c;
    }
    ctx->pc = 0x2C5854u;
    {
        const bool branch_taken_0x2c5854 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2C5858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5854u;
        // 0x2c5858: 0x96040006  lhu         $a0, 0x6($s0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c5854) {
            ctx->pc = 0x2C5928u;
            goto label_2c5928;
        }
    }
    ctx->pc = 0x2C585Cu;
label_2c585c:
    // 0x2c585c: 0x9602000a  lhu         $v0, 0xA($s0)
    ctx->pc = 0x2c585cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
label_2c5860:
    // 0x2c5860: 0x5482000d  bnel        $a0, $v0, . + 4 + (0xD << 2)
label_2c5864:
    if (ctx->pc == 0x2C5864u) {
        ctx->pc = 0x2C5864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5860u;
        // 0x2c5864: 0x96020004  lhu         $v0, 0x4($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C5868u;
        goto label_2c5868;
    }
    ctx->pc = 0x2C5860u;
    {
        const bool branch_taken_0x2c5860 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x2c5860) {
            ctx->pc = 0x2C5864u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C5860u;
            // 0x2c5864: 0x96020004  lhu         $v0, 0x4($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C5898u;
            goto label_2c5898;
        }
    }
    ctx->pc = 0x2C5868u;
label_2c5868:
    // 0x2c5868: 0xc0b131a  jal         func_2C4C68
label_2c586c:
    if (ctx->pc == 0x2C586Cu) {
        ctx->pc = 0x2C586Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5868u;
        // 0x2c586c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C5870u;
        goto label_2c5870;
    }
    ctx->pc = 0x2C5868u;
    SET_GPR_U32(ctx, 31, 0x2C5870u);
    ctx->pc = 0x2C586Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5868u;
    // 0x2c586c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C4C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C4C68u, 0x2C5868u, 0x2C5870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5870u;
label_2c5870:
    // 0x2c5870: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
label_2c5874:
    if (ctx->pc == 0x2C5874u) {
        ctx->pc = 0x2C5874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5870u;
        // 0x2c5874: 0x96030000  lhu         $v1, 0x0($s0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C5878u;
        goto label_2c5878;
    }
    ctx->pc = 0x2C5870u;
    {
        const bool branch_taken_0x2c5870 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c5870) {
            ctx->pc = 0x2C5874u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C5870u;
            // 0x2c5874: 0x96030000  lhu         $v1, 0x0($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C5894u;
            goto label_2c5894;
        }
    }
    ctx->pc = 0x2C5878u;
label_2c5878:
    // 0x2c5878: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x2c5878u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_2c587c:
    // 0x2c587c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_2c5880:
    if (ctx->pc == 0x2C5880u) {
        ctx->pc = 0x2C5880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C587Cu;
        // 0x2c5880: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C5884u;
        goto label_2c5884;
    }
    ctx->pc = 0x2C587Cu;
    {
        const bool branch_taken_0x2c587c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C5880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C587Cu;
        // 0x2c5880: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c587c) {
            ctx->pc = 0x2C5890u;
            goto label_2c5890;
        }
    }
    ctx->pc = 0x2C5884u;
label_2c5884:
    // 0x2c5884: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2c5884u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2c5888:
    // 0x2c5888: 0x40f809  jalr        $v0
label_2c588c:
    if (ctx->pc == 0x2C588Cu) {
        ctx->pc = 0x2C588Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5888u;
        // 0x2c588c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C5890u;
        goto label_2c5890;
    }
    ctx->pc = 0x2C5888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2C5890u);
        ctx->pc = 0x2C588Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5888u;
        // 0x2c588c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C5888u, 0x2C5890u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2C5890u;
label_2c5890:
    // 0x2c5890: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x2c5890u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_2c5894:
    // 0x2c5894: 0x96020004  lhu         $v0, 0x4($s0)
    ctx->pc = 0x2c5894u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
label_2c5898:
    // 0x2c5898: 0x14620023  bne         $v1, $v0, . + 4 + (0x23 << 2)
label_2c589c:
    if (ctx->pc == 0x2C589Cu) {
        ctx->pc = 0x2C589Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5898u;
        // 0x2c589c: 0x96040006  lhu         $a0, 0x6($s0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C58A0u;
        goto label_2c58a0;
    }
    ctx->pc = 0x2C5898u;
    {
        const bool branch_taken_0x2c5898 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2C589Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5898u;
        // 0x2c589c: 0x96040006  lhu         $a0, 0x6($s0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c5898) {
            ctx->pc = 0x2C5928u;
            goto label_2c5928;
        }
    }
    ctx->pc = 0x2C58A0u;
label_2c58a0:
    // 0x2c58a0: 0x9602000a  lhu         $v0, 0xA($s0)
    ctx->pc = 0x2c58a0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
label_2c58a4:
    // 0x2c58a4: 0x14820021  bne         $a0, $v0, . + 4 + (0x21 << 2)
label_2c58a8:
    if (ctx->pc == 0x2C58A8u) {
        ctx->pc = 0x2C58A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C58A4u;
        // 0x2c58a8: 0x3411ffff  ori         $s1, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C58ACu;
        goto label_2c58ac;
    }
    ctx->pc = 0x2C58A4u;
    {
        const bool branch_taken_0x2c58a4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2C58A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C58A4u;
        // 0x2c58a8: 0x3411ffff  ori         $s1, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c58a4) {
            ctx->pc = 0x2C592Cu;
            goto label_2c592c;
        }
    }
    ctx->pc = 0x2C58ACu;
label_2c58ac:
    // 0x2c58ac: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x2c58acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_2c58b0:
    // 0x2c58b0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2c58b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_2c58b4:
    // 0x2c58b4: 0x50400016  beql        $v0, $zero, . + 4 + (0x16 << 2)
label_2c58b8:
    if (ctx->pc == 0x2C58B8u) {
        ctx->pc = 0x2C58B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C58B4u;
        // 0x2c58b8: 0x8e430000  lw          $v1, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C58BCu;
        goto label_2c58bc;
    }
    ctx->pc = 0x2C58B4u;
    {
        const bool branch_taken_0x2c58b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c58b4) {
            ctx->pc = 0x2C58B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C58B4u;
            // 0x2c58b8: 0x8e430000  lw          $v1, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C5910u;
            goto label_2c5910;
        }
    }
    ctx->pc = 0x2C58BCu;
label_2c58bc:
    // 0x2c58bc: 0x96020008  lhu         $v0, 0x8($s0)
    ctx->pc = 0x2c58bcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
label_2c58c0:
    // 0x2c58c0: 0x50510009  beql        $v0, $s1, . + 4 + (0x9 << 2)
label_2c58c4:
    if (ctx->pc == 0x2C58C4u) {
        ctx->pc = 0x2C58C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C58C0u;
        // 0x2c58c4: 0x8e030010  lw          $v1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C58C8u;
        goto label_2c58c8;
    }
    ctx->pc = 0x2C58C0u;
    {
        const bool branch_taken_0x2c58c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x2c58c0) {
            ctx->pc = 0x2C58C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C58C0u;
            // 0x2c58c4: 0x8e030010  lw          $v1, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C58E8u;
            goto label_2c58e8;
        }
    }
    ctx->pc = 0x2C58C8u;
label_2c58c8:
    // 0x2c58c8: 0xc0b1bb6  jal         func_2C6ED8
label_2c58cc:
    if (ctx->pc == 0x2C58CCu) {
        ctx->pc = 0x2C58D0u;
        goto label_2c58d0;
    }
    ctx->pc = 0x2C58C8u;
    SET_GPR_U32(ctx, 31, 0x2C58D0u);
    ctx->pc = 0x2C6ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C6ED8u, 0x2C58C8u, 0x2C58D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C58D0u;
label_2c58d0:
    // 0x2c58d0: 0x96050002  lhu         $a1, 0x2($s0)
    ctx->pc = 0x2c58d0u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
label_2c58d4:
    // 0x2c58d4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2c58d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2c58d8:
    // 0x2c58d8: 0xc1b6e6a  jal         func_6DB9A8
label_2c58dc:
    if (ctx->pc == 0x2C58DCu) {
        ctx->pc = 0x2C58DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C58D8u;
        // 0x2c58dc: 0x96060008  lhu         $a2, 0x8($s0) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C58E0u;
        goto label_2c58e0;
    }
    ctx->pc = 0x2C58D8u;
    SET_GPR_U32(ctx, 31, 0x2C58E0u);
    ctx->pc = 0x2C58DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C58D8u;
    // 0x2c58dc: 0x96060008  lhu         $a2, 0x8($s0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DB9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DB9A8u, 0x2C58D8u, 0x2C58E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C58E0u;
label_2c58e0:
    // 0x2c58e0: 0xa6110008  sh          $s1, 0x8($s0)
    ctx->pc = 0x2c58e0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 8), (uint16_t)GPR_U32(ctx, 17));
label_2c58e4:
    // 0x2c58e4: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x2c58e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_2c58e8:
    // 0x2c58e8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2c58e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_2c58ec:
    // 0x2c58ec: 0x96050000  lhu         $a1, 0x0($s0)
    ctx->pc = 0x2c58ecu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_2c58f0:
    // 0x2c58f0: 0x3442fffe  ori         $v0, $v0, 0xFFFE
    ctx->pc = 0x2c58f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
label_2c58f4:
    // 0x2c58f4: 0x96040006  lhu         $a0, 0x6($s0)
    ctx->pc = 0x2c58f4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
label_2c58f8:
    // 0x2c58f8: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x2c58f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2c58fc:
    // 0x2c58fc: 0xae030010  sw          $v1, 0x10($s0)
    ctx->pc = 0x2c58fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 3));
label_2c5900:
    // 0x2c5900: 0xa6050002  sh          $a1, 0x2($s0)
    ctx->pc = 0x2c5900u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 5));
label_2c5904:
    // 0x2c5904: 0xa6040008  sh          $a0, 0x8($s0)
    ctx->pc = 0x2c5904u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 8), (uint16_t)GPR_U32(ctx, 4));
label_2c5908:
    // 0x2c5908: 0xa611000a  sh          $s1, 0xA($s0)
    ctx->pc = 0x2c5908u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 10), (uint16_t)GPR_U32(ctx, 17));
label_2c590c:
    // 0x2c590c: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2c590cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2c5910:
    // 0x2c5910: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x2c5910u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_2c5914:
    // 0x2c5914: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x2c5914u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
label_2c5918:
    // 0x2c5918: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x2c5918u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_2c591c:
    // 0x2c591c: 0x304200fe  andi        $v0, $v0, 0xFE
    ctx->pc = 0x2c591cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)254);
label_2c5920:
    // 0x2c5920: 0x10000019  b           . + 4 + (0x19 << 2)
label_2c5924:
    if (ctx->pc == 0x2C5924u) {
        ctx->pc = 0x2C5924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5920u;
        // 0x2c5924: 0xa0620000  sb          $v0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C5928u;
        goto label_2c5928;
    }
    ctx->pc = 0x2C5920u;
    {
        const bool branch_taken_0x2c5920 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C5924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5920u;
        // 0x2c5924: 0xa0620000  sb          $v0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c5920) {
            ctx->pc = 0x2C5988u;
            goto label_2c5988;
        }
    }
    ctx->pc = 0x2C5928u;
label_2c5928:
    // 0x2c5928: 0x3411ffff  ori         $s1, $zero, 0xFFFF
    ctx->pc = 0x2c5928u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_2c592c:
    // 0x2c592c: 0x50910009  beql        $a0, $s1, . + 4 + (0x9 << 2)
label_2c5930:
    if (ctx->pc == 0x2C5930u) {
        ctx->pc = 0x2C5930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C592Cu;
        // 0x2c5930: 0x9602000a  lhu         $v0, 0xA($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C5934u;
        goto label_2c5934;
    }
    ctx->pc = 0x2C592Cu;
    {
        const bool branch_taken_0x2c592c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 17));
        if (branch_taken_0x2c592c) {
            ctx->pc = 0x2C5930u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C592Cu;
            // 0x2c5930: 0x9602000a  lhu         $v0, 0xA($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C5954u;
            goto label_2c5954;
        }
    }
    ctx->pc = 0x2C5934u;
label_2c5934:
    // 0x2c5934: 0xc0b1bb6  jal         func_2C6ED8
label_2c5938:
    if (ctx->pc == 0x2C5938u) {
        ctx->pc = 0x2C593Cu;
        goto label_2c593c;
    }
    ctx->pc = 0x2C5934u;
    SET_GPR_U32(ctx, 31, 0x2C593Cu);
    ctx->pc = 0x2C6ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C6ED8u, 0x2C5934u, 0x2C593Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C593Cu;
label_2c593c:
    // 0x2c593c: 0x96050000  lhu         $a1, 0x0($s0)
    ctx->pc = 0x2c593cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_2c5940:
    // 0x2c5940: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2c5940u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2c5944:
    // 0x2c5944: 0xc1b6e6a  jal         func_6DB9A8
label_2c5948:
    if (ctx->pc == 0x2C5948u) {
        ctx->pc = 0x2C5948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5944u;
        // 0x2c5948: 0x96060006  lhu         $a2, 0x6($s0) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C594Cu;
        goto label_2c594c;
    }
    ctx->pc = 0x2C5944u;
    SET_GPR_U32(ctx, 31, 0x2C594Cu);
    ctx->pc = 0x2C5948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5944u;
    // 0x2c5948: 0x96060006  lhu         $a2, 0x6($s0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DB9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DB9A8u, 0x2C5944u, 0x2C594Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C594Cu;
label_2c594c:
    // 0x2c594c: 0xa6110006  sh          $s1, 0x6($s0)
    ctx->pc = 0x2c594cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 17));
label_2c5950:
    // 0x2c5950: 0x9602000a  lhu         $v0, 0xA($s0)
    ctx->pc = 0x2c5950u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
label_2c5954:
    // 0x2c5954: 0x5051000d  beql        $v0, $s1, . + 4 + (0xD << 2)
label_2c5958:
    if (ctx->pc == 0x2C5958u) {
        ctx->pc = 0x2C5958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5954u;
        // 0x2c5958: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C595Cu;
        goto label_2c595c;
    }
    ctx->pc = 0x2C5954u;
    {
        const bool branch_taken_0x2c5954 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x2c5954) {
            ctx->pc = 0x2C5958u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C5954u;
            // 0x2c5958: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C598Cu;
            goto label_2c598c;
        }
    }
    ctx->pc = 0x2C595Cu;
label_2c595c:
    // 0x2c595c: 0xc0b1bb6  jal         func_2C6ED8
label_2c5960:
    if (ctx->pc == 0x2C5960u) {
        ctx->pc = 0x2C5964u;
        goto label_2c5964;
    }
    ctx->pc = 0x2C595Cu;
    SET_GPR_U32(ctx, 31, 0x2C5964u);
    ctx->pc = 0x2C6ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C6ED8u, 0x2C595Cu, 0x2C5964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5964u;
label_2c5964:
    // 0x2c5964: 0x96050004  lhu         $a1, 0x4($s0)
    ctx->pc = 0x2c5964u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
label_2c5968:
    // 0x2c5968: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2c5968u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2c596c:
    // 0x2c596c: 0x9606000a  lhu         $a2, 0xA($s0)
    ctx->pc = 0x2c596cu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
label_2c5970:
    // 0x2c5970: 0xc1b6e60  jal         func_6DB980
label_2c5974:
    if (ctx->pc == 0x2C5974u) {
        ctx->pc = 0x2C5974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5970u;
        // 0x2c5974: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C5978u;
        goto label_2c5978;
    }
    ctx->pc = 0x2C5970u;
    SET_GPR_U32(ctx, 31, 0x2C5978u);
    ctx->pc = 0x2C5974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5970u;
    // 0x2c5974: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DB980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DB980u, 0x2C5970u, 0x2C5978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5978u;
label_2c5978:
    // 0x2c5978: 0x96020004  lhu         $v0, 0x4($s0)
    ctx->pc = 0x2c5978u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
label_2c597c:
    // 0x2c597c: 0x9603000a  lhu         $v1, 0xA($s0)
    ctx->pc = 0x2c597cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
label_2c5980:
    // 0x2c5980: 0xa6020000  sh          $v0, 0x0($s0)
    ctx->pc = 0x2c5980u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
label_2c5984:
    // 0x2c5984: 0xa6030006  sh          $v1, 0x6($s0)
    ctx->pc = 0x2c5984u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 3));
label_2c5988:
    // 0x2c5988: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x2c5988u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_2c598c:
    // 0x2c598c: 0x2e62001a  sltiu       $v0, $s3, 0x1A
    ctx->pc = 0x2c598cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
label_2c5990:
    // 0x2c5990: 0x1440ff9f  bnez        $v0, . + 4 + (-0x61 << 2)
label_2c5994:
    if (ctx->pc == 0x2C5994u) {
        ctx->pc = 0x2C5994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5990u;
        // 0x2c5994: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C5998u;
        goto label_2c5998;
    }
    ctx->pc = 0x2C5990u;
    {
        const bool branch_taken_0x2c5990 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C5994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5990u;
        // 0x2c5994: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c5990) {
            ctx->pc = 0x2C5810u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2c5810;
        }
    }
    ctx->pc = 0x2C5998u;
label_2c5998:
    // 0x2c5998: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2c5998u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2c599c:
    // 0x2c599c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2c599cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2c59a0:
    // 0x2c59a0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2c59a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2c59a4:
    // 0x2c59a4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2c59a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2c59a8:
    // 0x2c59a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c59a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2c59ac:
    // 0x2c59ac: 0x3e00008  jr          $ra
label_2c59b0:
    if (ctx->pc == 0x2C59B0u) {
        ctx->pc = 0x2C59B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C59ACu;
        // 0x2c59b0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C59B4u;
        goto label_2c59b4;
    }
    ctx->pc = 0x2C59ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C59B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C59ACu;
        // 0x2c59b0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C59ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C59B4u;
label_2c59b4:
    // 0x2c59b4: 0x0  nop
    ctx->pc = 0x2c59b4u;
    // NOP
}
