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

// Function: FUN_002c4838
// Address: 0x2c4838 - 0x2c492c
void FUN_002c4838_0x2c4838(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c4838_0x2c4838");
#endif

    switch (ctx->pc) {
        case 0x2c4890u: goto label_2c4890;
        case 0x2c48b0u: goto label_2c48b0;
        case 0x2c48ccu: goto label_2c48cc;
        case 0x2c48dcu: goto label_2c48dc;
        default: break;
    }

    ctx->pc = 0x2c4838u;

    // 0x2c4838: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2c4838u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2c483c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2c483cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4840: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2c4840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x2c4844: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2c4844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x2c4848: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2c4848u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c484c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2c484cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x2c4850: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2c4850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2c4854: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x2c4854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x2c4858: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x2c4858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x2c485c: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C485Cu;
    {
        const bool branch_taken_0x2c485c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C485Cu;
        // 0x2c4860: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c485c) {
            ctx->pc = 0x2C4878u;
            goto label_2c4878;
        }
    }
    ctx->pc = 0x2C4864u;
    // 0x2c4864: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2c4864u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x2c4868: 0x3c02bcb0  lui         $v0, 0xBCB0
    ctx->pc = 0x2c4868u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48304 << 16));
    // 0x2c486c: 0x3442a0b4  ori         $v0, $v0, 0xA0B4
    ctx->pc = 0x2c486cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)41140);
    // 0x2c4870: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2c4870u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2c4874: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x2c4874u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_2c4878:
    // 0x2c4878: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x2C4878u;
    {
        const bool branch_taken_0x2c4878 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C487Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4878u;
        // 0x2c487c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4878) {
            ctx->pc = 0x2C4908u;
            goto label_2c4908;
        }
    }
    ctx->pc = 0x2C4880u;
    // 0x2c4880: 0x3c13ffff  lui         $s3, 0xFFFF
    ctx->pc = 0x2c4880u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)65535 << 16));
    // 0x2c4884: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x2c4884u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c4888: 0x3414ffff  ori         $s4, $zero, 0xFFFF
    ctx->pc = 0x2c4888u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x2c488c: 0x3673fffe  ori         $s3, $s3, 0xFFFE
    ctx->pc = 0x2c488cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)65534);
label_2c4890:
    // 0x2c4890: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2c4890u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2c4894: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x2c4894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x2c4898: 0x90430008  lbu         $v1, 0x8($v0)
    ctx->pc = 0x2c4898u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2c489c: 0x54750015  bnel        $v1, $s5, . + 4 + (0x15 << 2)
    ctx->pc = 0x2C489Cu;
    {
        const bool branch_taken_0x2c489c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 21));
        if (branch_taken_0x2c489c) {
            ctx->pc = 0x2C48A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C489Cu;
            // 0x2c48a0: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C48F4u;
            goto label_2c48f4;
        }
    }
    ctx->pc = 0x2C48A4u;
    // 0x2c48a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2c48a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c48a8: 0xc0b11fc  jal         func_2C47F0
    ctx->pc = 0x2C48A8u;
    SET_GPR_U32(ctx, 31, 0x2C48B0u);
    ctx->pc = 0x2C48ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C48A8u;
    // 0x2c48ac: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C47F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C47F0u, 0x2C48A8u, 0x2C48B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C48B0u;
label_2c48b0:
    // 0x2c48b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2c48b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c48b4: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x2c48b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x2c48b8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2c48b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2c48bc: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x2C48BCu;
    {
        const bool branch_taken_0x2c48bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c48bc) {
            ctx->pc = 0x2C48C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C48BCu;
            // 0x2c48c0: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C48F4u;
            goto label_2c48f4;
        }
    }
    ctx->pc = 0x2C48C4u;
    // 0x2c48c4: 0xc0b1bb6  jal         func_2C6ED8
    ctx->pc = 0x2C48C4u;
    SET_GPR_U32(ctx, 31, 0x2C48CCu);
    ctx->pc = 0x2C6ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C6ED8u, 0x2C48C4u, 0x2C48CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C48CCu;
label_2c48cc:
    // 0x2c48cc: 0x96050000  lhu         $a1, 0x0($s0)
    ctx->pc = 0x2c48ccu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2c48d0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2c48d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c48d4: 0xc1b6e6a  jal         func_6DB9A8
    ctx->pc = 0x2C48D4u;
    SET_GPR_U32(ctx, 31, 0x2C48DCu);
    ctx->pc = 0x2C48D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C48D4u;
    // 0x2c48d8: 0x96060006  lhu         $a2, 0x6($s0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DB9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DB9A8u, 0x2C48D4u, 0x2C48DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C48DCu;
label_2c48dc:
    // 0x2c48dc: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x2c48dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x2c48e0: 0xa614000a  sh          $s4, 0xA($s0)
    ctx->pc = 0x2c48e0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 10), (uint16_t)GPR_U32(ctx, 20));
    // 0x2c48e4: 0x531024  and         $v0, $v0, $s3
    ctx->pc = 0x2c48e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 19));
    // 0x2c48e8: 0xa6140006  sh          $s4, 0x6($s0)
    ctx->pc = 0x2c48e8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 20));
    // 0x2c48ec: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x2c48ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x2c48f0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2c48f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2c48f4:
    // 0x2c48f4: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x2c48f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x2c48f8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2c48f8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2c48fc: 0x2e43001a  sltiu       $v1, $s2, 0x1A
    ctx->pc = 0x2c48fcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x2c4900: 0x1460ffe3  bnez        $v1, . + 4 + (-0x1D << 2)
    ctx->pc = 0x2C4900u;
    {
        const bool branch_taken_0x2c4900 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C4904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4900u;
        // 0x2c4904: 0xa0400008  sb          $zero, 0x8($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4900) {
            ctx->pc = 0x2C4890u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2c4890;
        }
    }
    ctx->pc = 0x2C4908u;
label_2c4908:
    // 0x2c4908: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x2c4908u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2c490c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x2c490cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2c4910: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x2c4910u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2c4914: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2c4914u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c4918: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x2c4918u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c491c: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x2c491cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c4920: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c4920u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c4924: 0x3e00008  jr          $ra
    ctx->pc = 0x2C4924u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C4928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4924u;
        // 0x2c4928: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C4924u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C492Cu;
}
