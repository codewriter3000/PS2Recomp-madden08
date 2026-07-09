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

// Function: sub_002C47F0
// Address: 0x2c47f0 - 0x2c4c68
void sub_002C47F0_0x2c47f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C47F0_0x2c47f0");
#endif

    switch (ctx->pc) {
        case 0x2c4890u: goto label_2c4890;
        case 0x2c48b0u: goto label_2c48b0;
        case 0x2c48ccu: goto label_2c48cc;
        case 0x2c48dcu: goto label_2c48dc;
        case 0x2c4958u: goto label_2c4958;
        case 0x2c4960u: goto label_2c4960;
        case 0x2c4968u: goto label_2c4968;
        case 0x2c49d0u: goto label_2c49d0;
        case 0x2c49e4u: goto label_2c49e4;
        case 0x2c4a0cu: goto label_2c4a0c;
        case 0x2c4a20u: goto label_2c4a20;
        case 0x2c4a70u: goto label_2c4a70;
        case 0x2c4a78u: goto label_2c4a78;
        case 0x2c4b34u: goto label_2c4b34;
        case 0x2c4b6cu: goto label_2c4b6c;
        case 0x2c4b74u: goto label_2c4b74;
        case 0x2c4b7cu: goto label_2c4b7c;
        case 0x2c4bb0u: goto label_2c4bb0;
        case 0x2c4bf0u: goto label_2c4bf0;
        case 0x2c4bf8u: goto label_2c4bf8;
        case 0x2c4c34u: goto label_2c4c34;
        default: break;
    }

    ctx->pc = 0x2c47f0u;

label_2c47f0:
    // 0x2c47f0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2c47f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c47f4: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C47F4u;
    {
        const bool branch_taken_0x2c47f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C47F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C47F4u;
        // 0x2c47f8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c47f4) {
            ctx->pc = 0x2C4810u;
            goto label_2c4810;
        }
    }
    ctx->pc = 0x2C47FCu;
    // 0x2c47fc: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x2c47fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x2c4800: 0x3c02bcb0  lui         $v0, 0xBCB0
    ctx->pc = 0x2c4800u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48304 << 16));
    // 0x2c4804: 0x3442a0b4  ori         $v0, $v0, 0xA0B4
    ctx->pc = 0x2c4804u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)41140);
    // 0x2c4808: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2c4808u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2c480c: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x2c480cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_2c4810:
    // 0x2c4810: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2C4810u;
    {
        const bool branch_taken_0x2c4810 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4810u;
        // 0x2c4814: 0x2ca2001a  sltiu       $v0, $a1, 0x1A (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4810) {
            ctx->pc = 0x2C4830u;
            goto label_2c4830;
        }
    }
    ctx->pc = 0x2C4818u;
    // 0x2c4818: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2C4818u;
    {
        const bool branch_taken_0x2c4818 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C481Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4818u;
        // 0x2c481c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4818) {
            ctx->pc = 0x2C4830u;
            goto label_2c4830;
        }
    }
    ctx->pc = 0x2C4820u;
    // 0x2c4820: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x2c4820u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2c4824: 0xa21018  mult        $v0, $a1, $v0
    ctx->pc = 0x2c4824u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2c4828: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x2c4828u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x2c482c: 0x623021  addu        $a2, $v1, $v0
    ctx->pc = 0x2c482cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2c4830:
    // 0x2c4830: 0x3e00008  jr          $ra
    ctx->pc = 0x2C4830u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C4834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4830u;
        // 0x2c4834: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C4830u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C4838u;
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
    goto label_2c47f0;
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
    // 0x2c492c: 0x0  nop
    ctx->pc = 0x2c492cu;
    // NOP
    // 0x2c4930: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2c4930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2c4934: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2c4934u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2c4938: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2c4938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2c493c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2c493cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4940: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2c4940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2c4944: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2c4944u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4948: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2c4948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x2c494c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c494cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c4950: 0xc1f1ba6  jal         func_7C6E98
    ctx->pc = 0x2C4950u;
    SET_GPR_U32(ctx, 31, 0x2C4958u);
    ctx->pc = 0x2C4954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4950u;
    // 0x2c4954: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E98u, 0x2C4950u, 0x2C4958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4958u;
label_2c4958:
    // 0x2c4958: 0xc0b1c12  jal         func_2C7048
    ctx->pc = 0x2C4958u;
    SET_GPR_U32(ctx, 31, 0x2C4960u);
    ctx->pc = 0x2C495Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4958u;
    // 0x2c495c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7048u, 0x2C4958u, 0x2C4960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4960u;
label_2c4960:
    // 0x2c4960: 0xc1f1b9e  jal         func_7C6E78
    ctx->pc = 0x2C4960u;
    SET_GPR_U32(ctx, 31, 0x2C4968u);
    ctx->pc = 0x2C4964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4960u;
    // 0x2c4964: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x2C4960u, 0x2C4968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4968u;
label_2c4968:
    // 0x2c4968: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C4968u;
    {
        const bool branch_taken_0x2c4968 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C496Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4968u;
        // 0x2c496c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4968) {
            ctx->pc = 0x2C4984u;
            goto label_2c4984;
        }
    }
    ctx->pc = 0x2C4970u;
    // 0x2c4970: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2c4970u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2c4974: 0x3c02bcb0  lui         $v0, 0xBCB0
    ctx->pc = 0x2c4974u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48304 << 16));
    // 0x2c4978: 0x3442a0b4  ori         $v0, $v0, 0xA0B4
    ctx->pc = 0x2c4978u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)41140);
    // 0x2c497c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2c497cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2c4980: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x2c4980u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_2c4984:
    // 0x2c4984: 0x1040003a  beqz        $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x2C4984u;
    {
        const bool branch_taken_0x2c4984 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4984u;
        // 0x2c4988: 0x2e420006  sltiu       $v0, $s2, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4984) {
            ctx->pc = 0x2C4A70u;
            goto label_2c4a70;
        }
    }
    ctx->pc = 0x2C498Cu;
    // 0x2c498c: 0x10400038  beqz        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x2C498Cu;
    {
        const bool branch_taken_0x2c498c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C498Cu;
        // 0x2c4990: 0x8e060004  lw          $a2, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c498c) {
            ctx->pc = 0x2C4A70u;
            goto label_2c4a70;
        }
    }
    ctx->pc = 0x2C4994u;
    // 0x2c4994: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2c4994u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2c4998: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x2c4998u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x2c499c: 0x24425f40  addiu       $v0, $v0, 0x5F40
    ctx->pc = 0x2c499cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24384));
    // 0x2c49a0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2c49a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2c49a4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2c49a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2c49a8: 0x800008  jr          $a0
    ctx->pc = 0x2C49A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2C49B0u: goto label_2c49b0;
            case 0x2C49ECu: goto label_2c49ec;
            case 0x2C4A28u: goto label_2c4a28;
            case 0x2C4A34u: goto label_2c4a34;
            case 0x2C4A54u: goto label_2c4a54;
            case 0x2C4A70u: goto label_2c4a70;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C49A8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2C49B0u;
label_2c49b0:
    // 0x2c49b0: 0x3c02434f  lui         $v0, 0x434F
    ctx->pc = 0x2c49b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17231 << 16));
    // 0x2c49b4: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2c49b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2c49b8: 0x34425f4c  ori         $v0, $v0, 0x5F4C
    ctx->pc = 0x2c49b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24396);
    // 0x2c49bc: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C49BCu;
    {
        const bool branch_taken_0x2c49bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2C49C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C49BCu;
        // 0x2c49c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c49bc) {
            ctx->pc = 0x2C49D8u;
            goto label_2c49d8;
        }
    }
    ctx->pc = 0x2C49C4u;
    // 0x2c49c4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2c49c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c49c8: 0xc0b1b0e  jal         func_2C6C38
    ctx->pc = 0x2C49C8u;
    SET_GPR_U32(ctx, 31, 0x2C49D0u);
    ctx->pc = 0x2C49CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C49C8u;
    // 0x2c49cc: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C6C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C6C38u, 0x2C49C8u, 0x2C49D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C49D0u;
label_2c49d0:
    // 0x2c49d0: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x2C49D0u;
    {
        const bool branch_taken_0x2c49d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c49d0) {
            ctx->pc = 0x2C4A70u;
            goto label_2c4a70;
        }
    }
    ctx->pc = 0x2C49D8u;
label_2c49d8:
    // 0x2c49d8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2c49d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c49dc: 0xc0b1b0e  jal         func_2C6C38
    ctx->pc = 0x2C49DCu;
    SET_GPR_U32(ctx, 31, 0x2C49E4u);
    ctx->pc = 0x2C49E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C49DCu;
    // 0x2c49e0: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C6C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C6C38u, 0x2C49DCu, 0x2C49E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C49E4u;
label_2c49e4:
    // 0x2c49e4: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x2C49E4u;
    {
        const bool branch_taken_0x2c49e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c49e4) {
            ctx->pc = 0x2C4A70u;
            goto label_2c4a70;
        }
    }
    ctx->pc = 0x2C49ECu;
label_2c49ec:
    // 0x2c49ec: 0x3c02434f  lui         $v0, 0x434F
    ctx->pc = 0x2c49ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17231 << 16));
    // 0x2c49f0: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2c49f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2c49f4: 0x34425f4c  ori         $v0, $v0, 0x5F4C
    ctx->pc = 0x2c49f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24396);
    // 0x2c49f8: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C49F8u;
    {
        const bool branch_taken_0x2c49f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2C49FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C49F8u;
        // 0x2c49fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c49f8) {
            ctx->pc = 0x2C4A14u;
            goto label_2c4a14;
        }
    }
    ctx->pc = 0x2C4A00u;
    // 0x2c4a00: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2c4a00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4a04: 0xc0b1b0e  jal         func_2C6C38
    ctx->pc = 0x2C4A04u;
    SET_GPR_U32(ctx, 31, 0x2C4A0Cu);
    ctx->pc = 0x2C4A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4A04u;
    // 0x2c4a08: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C6C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C6C38u, 0x2C4A04u, 0x2C4A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4A0Cu;
label_2c4a0c:
    // 0x2c4a0c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x2C4A0Cu;
    {
        const bool branch_taken_0x2c4a0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c4a0c) {
            ctx->pc = 0x2C4A70u;
            goto label_2c4a70;
        }
    }
    ctx->pc = 0x2C4A14u;
label_2c4a14:
    // 0x2c4a14: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2c4a14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4a18: 0xc0b1b0e  jal         func_2C6C38
    ctx->pc = 0x2C4A18u;
    SET_GPR_U32(ctx, 31, 0x2C4A20u);
    ctx->pc = 0x2C4A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4A18u;
    // 0x2c4a1c: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C6C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C6C38u, 0x2C4A18u, 0x2C4A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4A20u;
label_2c4a20:
    // 0x2c4a20: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2C4A20u;
    {
        const bool branch_taken_0x2c4a20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c4a20) {
            ctx->pc = 0x2C4A70u;
            goto label_2c4a70;
        }
    }
    ctx->pc = 0x2C4A28u;
label_2c4a28:
    // 0x2c4a28: 0xa0d10764  sb          $s1, 0x764($a2)
    ctx->pc = 0x2c4a28u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 1892), (uint8_t)GPR_U32(ctx, 17));
    // 0x2c4a2c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2C4A2Cu;
    {
        const bool branch_taken_0x2c4a2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4A2Cu;
        // 0x2c4a30: 0xa0c00766  sb          $zero, 0x766($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 1894), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4a2c) {
            ctx->pc = 0x2C4A70u;
            goto label_2c4a70;
        }
    }
    ctx->pc = 0x2C4A34u;
label_2c4a34:
    // 0x2c4a34: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C4A34u;
    {
        const bool branch_taken_0x2c4a34 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4A34u;
        // 0x2c4a38: 0x90c2076b  lbu         $v0, 0x76B($a2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1899)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4a34) {
            ctx->pc = 0x2C4A48u;
            goto label_2c4a48;
        }
    }
    ctx->pc = 0x2C4A3Cu;
    // 0x2c4a3c: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x2c4a3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x2c4a40: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2C4A40u;
    {
        const bool branch_taken_0x2c4a40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4A40u;
        // 0x2c4a44: 0xa0c2076b  sb          $v0, 0x76B($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 1899), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4a40) {
            ctx->pc = 0x2C4A70u;
            goto label_2c4a70;
        }
    }
    ctx->pc = 0x2C4A48u;
label_2c4a48:
    // 0x2c4a48: 0x304200fd  andi        $v0, $v0, 0xFD
    ctx->pc = 0x2c4a48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)253);
    // 0x2c4a4c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2C4A4Cu;
    {
        const bool branch_taken_0x2c4a4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4A4Cu;
        // 0x2c4a50: 0xa0c2076b  sb          $v0, 0x76B($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 1899), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4a4c) {
            ctx->pc = 0x2C4A70u;
            goto label_2c4a70;
        }
    }
    ctx->pc = 0x2C4A54u;
label_2c4a54:
    // 0x2c4a54: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x2c4a54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2c4a58: 0x3c02434f  lui         $v0, 0x434F
    ctx->pc = 0x2c4a58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17231 << 16));
    // 0x2c4a5c: 0x34425f4c  ori         $v0, $v0, 0x5F4C
    ctx->pc = 0x2c4a5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24396);
    // 0x2c4a60: 0x3225ffff  andi        $a1, $s1, 0xFFFF
    ctx->pc = 0x2c4a60u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x2c4a64: 0x822026  xor         $a0, $a0, $v0
    ctx->pc = 0x2c4a64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 2));
    // 0x2c4a68: 0xc1622cc  jal         func_588B30
    ctx->pc = 0x2C4A68u;
    SET_GPR_U32(ctx, 31, 0x2C4A70u);
    ctx->pc = 0x2C4A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4A68u;
    // 0x2c4a6c: 0x4202b  sltu        $a0, $zero, $a0 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x588B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x588B30u, 0x2C4A68u, 0x2C4A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4A70u;
label_2c4a70:
    // 0x2c4a70: 0xc1f1b9e  jal         func_7C6E78
    ctx->pc = 0x2C4A70u;
    SET_GPR_U32(ctx, 31, 0x2C4A78u);
    ctx->pc = 0x2C4A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4A70u;
    // 0x2c4a74: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x2C4A70u, 0x2C4A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4A78u;
label_2c4a78:
    // 0x2c4a78: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2c4a78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2c4a7c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2c4a7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c4a80: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2c4a80u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c4a84: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2c4a84u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c4a88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c4a88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c4a8c: 0x3e00008  jr          $ra
    ctx->pc = 0x2C4A8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C4A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4A8Cu;
        // 0x2c4a90: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C4A8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C4A94u;
    // 0x2c4a94: 0x0  nop
    ctx->pc = 0x2c4a94u;
    // NOP
    // 0x2c4a98: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C4A98u;
    {
        const bool branch_taken_0x2c4a98 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4A98u;
        // 0x2c4a9c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4a98) {
            ctx->pc = 0x2C4AB4u;
            goto label_2c4ab4;
        }
    }
    ctx->pc = 0x2C4AA0u;
    // 0x2c4aa0: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x2c4aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x2c4aa4: 0x3c02bcb0  lui         $v0, 0xBCB0
    ctx->pc = 0x2c4aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48304 << 16));
    // 0x2c4aa8: 0x3442a0b4  ori         $v0, $v0, 0xA0B4
    ctx->pc = 0x2c4aa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)41140);
    // 0x2c4aac: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2c4aacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2c4ab0: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x2c4ab0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_2c4ab4:
    // 0x2c4ab4: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2C4AB4u;
    {
        const bool branch_taken_0x2c4ab4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c4ab4) {
            ctx->pc = 0x2C4AF8u;
            goto label_2c4af8;
        }
    }
    ctx->pc = 0x2C4ABCu;
    // 0x2c4abc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2c4abcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2c4ac0: 0x0  nop
    ctx->pc = 0x2c4ac0u;
    // NOP
    // 0x2c4ac4: 0x46006032  c.eq.s      $f12, $f0
    ctx->pc = 0x2c4ac4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2c4ac8: 0x0  nop
    ctx->pc = 0x2c4ac8u;
    // NOP
    // 0x2c4acc: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x2C4ACCu;
    {
        const bool branch_taken_0x2c4acc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2c4acc) {
            ctx->pc = 0x2C4AD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C4ACCu;
            // 0x2c4ad0: 0x8c830004  lw          $v1, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C4AECu;
            goto label_2c4aec;
        }
    }
    ctx->pc = 0x2C4AD4u;
    // 0x2c4ad4: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x2c4ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x2c4ad8: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x2c4ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x2c4adc: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x2c4adcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x2c4ae0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x2c4ae0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x2c4ae4: 0x3e00008  jr          $ra
    ctx->pc = 0x2C4AE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C4AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4AE4u;
        // 0x2c4ae8: 0xac820014  sw          $v0, 0x14($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C4AE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C4AECu;
label_2c4aec:
    // 0x2c4aec: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x2c4aecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x2c4af0: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x2c4af0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x2c4af4: 0xac620014  sw          $v0, 0x14($v1)
    ctx->pc = 0x2c4af4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
label_2c4af8:
    // 0x2c4af8: 0x3e00008  jr          $ra
    ctx->pc = 0x2C4AF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C4AF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C4B00u;
    // 0x2c4b00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2c4b00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2c4b04: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2c4b04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4b08: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C4B08u;
    {
        const bool branch_taken_0x2c4b08 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4B08u;
        // 0x2c4b0c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4b08) {
            ctx->pc = 0x2C4B24u;
            goto label_2c4b24;
        }
    }
    ctx->pc = 0x2C4B10u;
    // 0x2c4b10: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x2c4b10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x2c4b14: 0x3c02bcb0  lui         $v0, 0xBCB0
    ctx->pc = 0x2c4b14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48304 << 16));
    // 0x2c4b18: 0x3442a0b4  ori         $v0, $v0, 0xA0B4
    ctx->pc = 0x2c4b18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)41140);
    // 0x2c4b1c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2c4b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2c4b20: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x2c4b20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_2c4b24:
    // 0x2c4b24: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C4B24u;
    {
        const bool branch_taken_0x2c4b24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4B24u;
        // 0x2c4b28: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4b24) {
            ctx->pc = 0x2C4B38u;
            goto label_2c4b38;
        }
    }
    ctx->pc = 0x2C4B2Cu;
    // 0x2c4b2c: 0xc1d5fe0  jal         func_757F80
    ctx->pc = 0x2C4B2Cu;
    SET_GPR_U32(ctx, 31, 0x2C4B34u);
    ctx->pc = 0x2C4B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4B2Cu;
    // 0x2c4b30: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x757F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x757F80u, 0x2C4B2Cu, 0x2C4B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4B34u;
label_2c4b34:
    // 0x2c4b34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c4b34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2c4b38:
    // 0x2c4b38: 0x3e00008  jr          $ra
    ctx->pc = 0x2C4B38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C4B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4B38u;
        // 0x2c4b3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C4B38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C4B40u;
    // 0x2c4b40: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2c4b40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2c4b44: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2c4b44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x2c4b48: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2c4b48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x2c4b4c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2c4b4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4b50: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x2c4b50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x2c4b54: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2c4b54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4b58: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x2c4b58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x2c4b5c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2c4b5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2c4b60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c4b60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c4b64: 0xc1f1ba6  jal         func_7C6E98
    ctx->pc = 0x2C4B64u;
    SET_GPR_U32(ctx, 31, 0x2C4B6Cu);
    ctx->pc = 0x2C4B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4B64u;
    // 0x2c4b68: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E98u, 0x2C4B64u, 0x2C4B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4B6Cu;
label_2c4b6c:
    // 0x2c4b6c: 0xc0b1c12  jal         func_2C7048
    ctx->pc = 0x2C4B6Cu;
    SET_GPR_U32(ctx, 31, 0x2C4B74u);
    ctx->pc = 0x2C4B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4B6Cu;
    // 0x2c4b70: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7048u, 0x2C4B6Cu, 0x2C4B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4B74u;
label_2c4b74:
    // 0x2c4b74: 0xc1f1b9e  jal         func_7C6E78
    ctx->pc = 0x2C4B74u;
    SET_GPR_U32(ctx, 31, 0x2C4B7Cu);
    ctx->pc = 0x2C4B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4B74u;
    // 0x2c4b78: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x2C4B74u, 0x2C4B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4B7Cu;
label_2c4b7c:
    // 0x2c4b7c: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C4B7Cu;
    {
        const bool branch_taken_0x2c4b7c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4B7Cu;
        // 0x2c4b80: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4b7c) {
            ctx->pc = 0x2C4B98u;
            goto label_2c4b98;
        }
    }
    ctx->pc = 0x2C4B84u;
    // 0x2c4b84: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2c4b84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x2c4b88: 0x3c02bcb0  lui         $v0, 0xBCB0
    ctx->pc = 0x2c4b88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48304 << 16));
    // 0x2c4b8c: 0x3442a0b4  ori         $v0, $v0, 0xA0B4
    ctx->pc = 0x2c4b8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)41140);
    // 0x2c4b90: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2c4b90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2c4b94: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x2c4b94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_2c4b98:
    // 0x2c4b98: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x2C4B98u;
    {
        const bool branch_taken_0x2c4b98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4B98u;
        // 0x2c4b9c: 0x2e02001a  sltiu       $v0, $s0, 0x1A (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4b98) {
            ctx->pc = 0x2C4C2Cu;
            goto label_2c4c2c;
        }
    }
    ctx->pc = 0x2C4BA0u;
    // 0x2c4ba0: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x2C4BA0u;
    {
        const bool branch_taken_0x2c4ba0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4BA0u;
        // 0x2c4ba4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4ba0) {
            ctx->pc = 0x2C4C2Cu;
            goto label_2c4c2c;
        }
    }
    ctx->pc = 0x2C4BA8u;
    // 0x2c4ba8: 0xc0b11fc  jal         func_2C47F0
    ctx->pc = 0x2C4BA8u;
    SET_GPR_U32(ctx, 31, 0x2C4BB0u);
    ctx->pc = 0x2C4BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4BA8u;
    // 0x2c4bac: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C47F0u;
    goto label_2c47f0;
    ctx->pc = 0x2C4BB0u;
label_2c4bb0:
    // 0x2c4bb0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2c4bb0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4bb4: 0x2e020008  sltiu       $v0, $s0, 0x8
    ctx->pc = 0x2c4bb4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x2c4bb8: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x2C4BB8u;
    {
        const bool branch_taken_0x2c4bb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C4BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4BB8u;
        // 0x2c4bbc: 0x2e02000a  sltiu       $v0, $s0, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4bb8) {
            ctx->pc = 0x2C4C2Cu;
            goto label_2c4c2c;
        }
    }
    ctx->pc = 0x2C4BC0u;
    // 0x2c4bc0: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C4BC0u;
    {
        const bool branch_taken_0x2c4bc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c4bc0) {
            ctx->pc = 0x2C4BC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C4BC0u;
            // 0x2c4bc4: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C4BDCu;
            goto label_2c4bdc;
        }
    }
    ctx->pc = 0x2C4BC8u;
    // 0x2c4bc8: 0x2e02000c  sltiu       $v0, $s0, 0xC
    ctx->pc = 0x2c4bc8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x2c4bcc: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x2C4BCCu;
    {
        const bool branch_taken_0x2c4bcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c4bcc) {
            ctx->pc = 0x2C4C2Cu;
            goto label_2c4c2c;
        }
    }
    ctx->pc = 0x2C4BD4u;
    // 0x2c4bd4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2C4BD4u;
    {
        const bool branch_taken_0x2c4bd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4BD4u;
        // 0x2c4bd8: 0x8e630000  lw          $v1, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4bd4) {
            ctx->pc = 0x2C4C08u;
            goto label_2c4c08;
        }
    }
    ctx->pc = 0x2C4BDCu;
label_2c4bdc:
    // 0x2c4bdc: 0x3c02434f  lui         $v0, 0x434F
    ctx->pc = 0x2c4bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17231 << 16));
    // 0x2c4be0: 0x34425f4c  ori         $v0, $v0, 0x5F4C
    ctx->pc = 0x2c4be0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24396);
    // 0x2c4be4: 0x822026  xor         $a0, $a0, $v0
    ctx->pc = 0x2c4be4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 2));
    // 0x2c4be8: 0xc0b1c1a  jal         func_2C7068
    ctx->pc = 0x2C4BE8u;
    SET_GPR_U32(ctx, 31, 0x2C4BF0u);
    ctx->pc = 0x2C4BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4BE8u;
    // 0x2c4bec: 0x4202b  sltu        $a0, $zero, $a0 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7068u, 0x2C4BE8u, 0x2C4BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4BF0u;
label_2c4bf0:
    // 0x2c4bf0: 0xc1624ee  jal         func_5893B8
    ctx->pc = 0x2C4BF0u;
    SET_GPR_U32(ctx, 31, 0x2C4BF8u);
    ctx->pc = 0x2C4BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4BF0u;
    // 0x2c4bf4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5893B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5893B8u, 0x2C4BF0u, 0x2C4BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4BF8u;
label_2c4bf8:
    // 0x2c4bf8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2C4BF8u;
    {
        const bool branch_taken_0x2c4bf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4BF8u;
        // 0x2c4bfc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4bf8) {
            ctx->pc = 0x2C4C24u;
            goto label_2c4c24;
        }
    }
    ctx->pc = 0x2C4C00u;
    // 0x2c4c00: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2C4C00u;
    {
        const bool branch_taken_0x2c4c00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4C00u;
        // 0x2c4c04: 0xa6420004  sh          $v0, 0x4($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 4), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4c00) {
            ctx->pc = 0x2C4C2Cu;
            goto label_2c4c2c;
        }
    }
    ctx->pc = 0x2C4C08u;
label_2c4c08:
    // 0x2c4c08: 0x28620064  slti        $v0, $v1, 0x64
    ctx->pc = 0x2c4c08u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x2c4c0c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2C4C0Cu;
    {
        const bool branch_taken_0x2c4c0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4C0Cu;
        // 0x2c4c10: 0x28620032  slti        $v0, $v1, 0x32 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)50) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4c0c) {
            ctx->pc = 0x2C4C24u;
            goto label_2c4c24;
        }
    }
    ctx->pc = 0x2C4C14u;
    // 0x2c4c14: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2C4C14u;
    {
        const bool branch_taken_0x2c4c14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C4C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4C14u;
        // 0x2c4c18: 0x2462004d  addiu       $v0, $v1, 0x4D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 77));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4c14) {
            ctx->pc = 0x2C4C20u;
            goto label_2c4c20;
        }
    }
    ctx->pc = 0x2C4C1Cu;
    // 0x2c4c1c: 0x2462003c  addiu       $v0, $v1, 0x3C
    ctx->pc = 0x2c4c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 60));
label_2c4c20:
    // 0x2c4c20: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x2c4c20u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_2c4c24:
    // 0x2c4c24: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2c4c24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2c4c28: 0xa6420004  sh          $v0, 0x4($s2)
    ctx->pc = 0x2c4c28u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 4), (uint16_t)GPR_U32(ctx, 2));
label_2c4c2c:
    // 0x2c4c2c: 0xc1f1b9e  jal         func_7C6E78
    ctx->pc = 0x2C4C2Cu;
    SET_GPR_U32(ctx, 31, 0x2C4C34u);
    ctx->pc = 0x2C4C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4C2Cu;
    // 0x2c4c30: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x2C4C2Cu, 0x2C4C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4C34u;
label_2c4c34:
    // 0x2c4c34: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2c4c34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2c4c38: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2c4c38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2c4c3c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2c4c3cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c4c40: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x2c4c40u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c4c44: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x2c4c44u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c4c48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c4c48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c4c4c: 0x3e00008  jr          $ra
    ctx->pc = 0x2C4C4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C4C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4C4Cu;
        // 0x2c4c50: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C4C4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C4C54u;
    // 0x2c4c54: 0x0  nop
    ctx->pc = 0x2c4c54u;
    // NOP
    // 0x2c4c58: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2c4c58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c4c5c: 0x3e00008  jr          $ra
    ctx->pc = 0x2C4C5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C4C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4C5Cu;
        // 0x2c4c60: 0xa38206f9  sb          $v0, 0x6F9($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 1785), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C4C5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C4C64u;
    // 0x2c4c64: 0x0  nop
    ctx->pc = 0x2c4c64u;
    // NOP
}
