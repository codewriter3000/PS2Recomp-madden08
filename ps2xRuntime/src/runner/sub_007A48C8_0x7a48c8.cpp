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

// Function: sub_007A48C8
// Address: 0x7a48c8 - 0x7a4998
void sub_007A48C8_0x7a48c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A48C8_0x7a48c8");
#endif

    switch (ctx->pc) {
        case 0x7a48c8u: goto label_7a48c8;
        case 0x7a48ccu: goto label_7a48cc;
        case 0x7a48d0u: goto label_7a48d0;
        case 0x7a48d4u: goto label_7a48d4;
        case 0x7a48d8u: goto label_7a48d8;
        case 0x7a48dcu: goto label_7a48dc;
        case 0x7a48e0u: goto label_7a48e0;
        case 0x7a48e4u: goto label_7a48e4;
        case 0x7a48e8u: goto label_7a48e8;
        case 0x7a48ecu: goto label_7a48ec;
        case 0x7a48f0u: goto label_7a48f0;
        case 0x7a48f4u: goto label_7a48f4;
        case 0x7a48f8u: goto label_7a48f8;
        case 0x7a48fcu: goto label_7a48fc;
        case 0x7a4900u: goto label_7a4900;
        case 0x7a4904u: goto label_7a4904;
        case 0x7a4908u: goto label_7a4908;
        case 0x7a490cu: goto label_7a490c;
        case 0x7a4910u: goto label_7a4910;
        case 0x7a4914u: goto label_7a4914;
        case 0x7a4918u: goto label_7a4918;
        case 0x7a491cu: goto label_7a491c;
        case 0x7a4920u: goto label_7a4920;
        case 0x7a4924u: goto label_7a4924;
        case 0x7a4928u: goto label_7a4928;
        case 0x7a492cu: goto label_7a492c;
        case 0x7a4930u: goto label_7a4930;
        case 0x7a4934u: goto label_7a4934;
        case 0x7a4938u: goto label_7a4938;
        case 0x7a493cu: goto label_7a493c;
        case 0x7a4940u: goto label_7a4940;
        case 0x7a4944u: goto label_7a4944;
        case 0x7a4948u: goto label_7a4948;
        case 0x7a494cu: goto label_7a494c;
        case 0x7a4950u: goto label_7a4950;
        case 0x7a4954u: goto label_7a4954;
        case 0x7a4958u: goto label_7a4958;
        case 0x7a495cu: goto label_7a495c;
        case 0x7a4960u: goto label_7a4960;
        case 0x7a4964u: goto label_7a4964;
        case 0x7a4968u: goto label_7a4968;
        case 0x7a496cu: goto label_7a496c;
        case 0x7a4970u: goto label_7a4970;
        case 0x7a4974u: goto label_7a4974;
        case 0x7a4978u: goto label_7a4978;
        case 0x7a497cu: goto label_7a497c;
        case 0x7a4980u: goto label_7a4980;
        case 0x7a4984u: goto label_7a4984;
        case 0x7a4988u: goto label_7a4988;
        case 0x7a498cu: goto label_7a498c;
        case 0x7a4990u: goto label_7a4990;
        case 0x7a4994u: goto label_7a4994;
        default: break;
    }

    ctx->pc = 0x7a48c8u;

label_7a48c8:
    // 0x7a48c8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7a48c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_7a48cc:
    // 0x7a48cc: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7a48ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
label_7a48d0:
    // 0x7a48d0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7a48d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_7a48d4:
    // 0x7a48d4: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x7a48d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
label_7a48d8:
    // 0x7a48d8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7a48d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_7a48dc:
    // 0x7a48dc: 0x24420ae8  addiu       $v0, $v0, 0xAE8
    ctx->pc = 0x7a48dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2792));
label_7a48e0:
    // 0x7a48e0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7a48e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_7a48e4:
    // 0x7a48e4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x7a48e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_7a48e8:
    // 0x7a48e8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7a48e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_7a48ec:
    // 0x7a48ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7a48ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7a48f0:
    // 0x7a48f0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7a48f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_7a48f4:
    // 0x7a48f4: 0x8c52004c  lw          $s2, 0x4C($v0)
    ctx->pc = 0x7a48f4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_7a48f8:
    // 0x7a48f8: 0x1240001d  beqz        $s2, . + 4 + (0x1D << 2)
label_7a48fc:
    if (ctx->pc == 0x7A48FCu) {
        ctx->pc = 0x7A48FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A48F8u;
        // 0x7a48fc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A4900u;
        goto label_7a4900;
    }
    ctx->pc = 0x7A48F8u;
    {
        const bool branch_taken_0x7a48f8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A48FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A48F8u;
        // 0x7a48fc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a48f8) {
            ctx->pc = 0x7A4970u;
            goto label_7a4970;
        }
    }
    ctx->pc = 0x7A4900u;
label_7a4900:
    // 0x7a4900: 0xc1e9146  jal         func_7A4518
label_7a4904:
    if (ctx->pc == 0x7A4904u) {
        ctx->pc = 0x7A4904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4900u;
        // 0x7a4904: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A4908u;
        goto label_7a4908;
    }
    ctx->pc = 0x7A4900u;
    SET_GPR_U32(ctx, 31, 0x7A4908u);
    ctx->pc = 0x7A4904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A4900u;
    // 0x7a4904: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A4518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A4518u, 0x7A4900u, 0x7A4908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A4908u;
label_7a4908:
    // 0x7a4908: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7a4908u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7a490c:
    // 0x7a490c: 0x16200016  bnez        $s1, . + 4 + (0x16 << 2)
label_7a4910:
    if (ctx->pc == 0x7A4910u) {
        ctx->pc = 0x7A4910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A490Cu;
        // 0x7a4910: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A4914u;
        goto label_7a4914;
    }
    ctx->pc = 0x7A490Cu;
    {
        const bool branch_taken_0x7a490c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A4910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A490Cu;
        // 0x7a4910: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a490c) {
            ctx->pc = 0x7A4968u;
            goto label_7a4968;
        }
    }
    ctx->pc = 0x7A4914u;
label_7a4914:
    // 0x7a4914: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7a4914u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
label_7a4918:
    // 0x7a4918: 0x24420a90  addiu       $v0, $v0, 0xA90
    ctx->pc = 0x7a4918u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2704));
label_7a491c:
    // 0x7a491c: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x7a491cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_7a4920:
    // 0x7a4920: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
label_7a4924:
    if (ctx->pc == 0x7A4924u) {
        ctx->pc = 0x7A4924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4920u;
        // 0x7a4924: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A4928u;
        goto label_7a4928;
    }
    ctx->pc = 0x7A4920u;
    {
        const bool branch_taken_0x7a4920 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A4924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4920u;
        // 0x7a4924: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a4920) {
            ctx->pc = 0x7A4964u;
            goto label_7a4964;
        }
    }
    ctx->pc = 0x7A4928u;
label_7a4928:
    // 0x7a4928: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x7a4928u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7a492c:
    // 0x7a492c: 0x8e820010  lw          $v0, 0x10($s4)
    ctx->pc = 0x7a492cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_7a4930:
    // 0x7a4930: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7a4930u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7a4934:
    // 0x7a4934: 0x40f809  jalr        $v0
label_7a4938:
    if (ctx->pc == 0x7A4938u) {
        ctx->pc = 0x7A4938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4934u;
        // 0x7a4938: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A493Cu;
        goto label_7a493c;
    }
    ctx->pc = 0x7A4934u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7A493Cu);
        ctx->pc = 0x7A4938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4934u;
        // 0x7a4938: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A4934u, 0x7A493Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7A493Cu;
label_7a493c:
    // 0x7a493c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7a493cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7a4940:
    // 0x7a4940: 0x6000004  bltz        $s0, . + 4 + (0x4 << 2)
label_7a4944:
    if (ctx->pc == 0x7A4944u) {
        ctx->pc = 0x7A4948u;
        goto label_7a4948;
    }
    ctx->pc = 0x7A4940u;
    {
        const bool branch_taken_0x7a4940 = (GPR_S32(ctx, 16) < 0);
        if (branch_taken_0x7a4940) {
            ctx->pc = 0x7A4954u;
            goto label_7a4954;
        }
    }
    ctx->pc = 0x7A4948u;
label_7a4948:
    // 0x7a4948: 0xc1e9146  jal         func_7A4518
label_7a494c:
    if (ctx->pc == 0x7A494Cu) {
        ctx->pc = 0x7A494Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4948u;
        // 0x7a494c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A4950u;
        goto label_7a4950;
    }
    ctx->pc = 0x7A4948u;
    SET_GPR_U32(ctx, 31, 0x7A4950u);
    ctx->pc = 0x7A494Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A4948u;
    // 0x7a494c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A4518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A4518u, 0x7A4948u, 0x7A4950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A4950u;
label_7a4950:
    // 0x7a4950: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7a4950u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7a4954:
    // 0x7a4954: 0x16200003  bnez        $s1, . + 4 + (0x3 << 2)
label_7a4958:
    if (ctx->pc == 0x7A4958u) {
        ctx->pc = 0x7A4958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4954u;
        // 0x7a4958: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A495Cu;
        goto label_7a495c;
    }
    ctx->pc = 0x7A4954u;
    {
        const bool branch_taken_0x7a4954 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A4958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4954u;
        // 0x7a4958: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a4954) {
            ctx->pc = 0x7A4964u;
            goto label_7a4964;
        }
    }
    ctx->pc = 0x7A495Cu;
label_7a495c:
    // 0x7a495c: 0x5e00fff4  bgtzl       $s0, . + 4 + (-0xC << 2)
label_7a4960:
    if (ctx->pc == 0x7A4960u) {
        ctx->pc = 0x7A4960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A495Cu;
        // 0x7a4960: 0x8e820010  lw          $v0, 0x10($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A4964u;
        goto label_7a4964;
    }
    ctx->pc = 0x7A495Cu;
    {
        const bool branch_taken_0x7a495c = (GPR_S32(ctx, 16) > 0);
        if (branch_taken_0x7a495c) {
            ctx->pc = 0x7A4960u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A495Cu;
            // 0x7a4960: 0x8e820010  lw          $v0, 0x10($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A4930u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a4930;
        }
    }
    ctx->pc = 0x7A4964u;
label_7a4964:
    // 0x7a4964: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7a4964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_7a4968:
    // 0x7a4968: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x7a4968u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_7a496c:
    // 0x7a496c: 0x2880a  movz        $s1, $zero, $v0
    ctx->pc = 0x7a496cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_7a4970:
    // 0x7a4970: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7a4970u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7a4974:
    // 0x7a4974: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7a4974u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7a4978:
    // 0x7a4978: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7a4978u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7a497c:
    // 0x7a497c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7a497cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7a4980:
    // 0x7a4980: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7a4980u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7a4984:
    // 0x7a4984: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7a4984u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7a4988:
    // 0x7a4988: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7a4988u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7a498c:
    // 0x7a498c: 0x3e00008  jr          $ra
label_7a4990:
    if (ctx->pc == 0x7A4990u) {
        ctx->pc = 0x7A4990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A498Cu;
        // 0x7a4990: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A4994u;
        goto label_7a4994;
    }
    ctx->pc = 0x7A498Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A4990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A498Cu;
        // 0x7a4990: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A498Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A4994u;
label_7a4994:
    // 0x7a4994: 0x0  nop
    ctx->pc = 0x7a4994u;
    // NOP
}
