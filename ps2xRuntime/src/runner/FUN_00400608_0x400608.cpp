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

// Function: FUN_00400608
// Address: 0x400608 - 0x400728
void FUN_00400608_0x400608(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00400608_0x400608");
#endif

    switch (ctx->pc) {
        case 0x400624u: goto label_400624;
        case 0x400638u: goto label_400638;
        case 0x400650u: goto label_400650;
        case 0x40066cu: goto label_40066c;
        case 0x400680u: goto label_400680;
        case 0x400694u: goto label_400694;
        case 0x4006b4u: goto label_4006b4;
        case 0x4006d0u: goto label_4006d0;
        case 0x4006ecu: goto label_4006ec;
        case 0x400700u: goto label_400700;
        default: break;
    }

    ctx->pc = 0x400608u;

    // 0x400608: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x400608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x40060c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x40060cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x400610: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x400610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x400614: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x400614u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400618: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x400618u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x40061c: 0xc10011c  jal         func_400470
    ctx->pc = 0x40061Cu;
    SET_GPR_U32(ctx, 31, 0x400624u);
    ctx->pc = 0x400620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40061Cu;
    // 0x400620: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x400470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x400470u, 0x40061Cu, 0x400624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400624u;
label_400624:
    // 0x400624: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x400624u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x400628: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x400628u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40062c: 0x24a52b78  addiu       $a1, $a1, 0x2B78
    ctx->pc = 0x40062cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11128));
    // 0x400630: 0xc1eb944  jal         func_7AE510
    ctx->pc = 0x400630u;
    SET_GPR_U32(ctx, 31, 0x400638u);
    ctx->pc = 0x400634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x400630u;
    // 0x400634: 0x24060007  addiu       $a2, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x400630u, 0x400638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400638u;
label_400638:
    // 0x400638: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x400638u;
    {
        const bool branch_taken_0x400638 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40063Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x400638u;
        // 0x40063c: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x400638) {
            ctx->pc = 0x400658u;
            goto label_400658;
        }
    }
    ctx->pc = 0x400640u;
    // 0x400640: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x400640u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400644: 0x24a52b80  addiu       $a1, $a1, 0x2B80
    ctx->pc = 0x400644u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11136));
    // 0x400648: 0xc1eb944  jal         func_7AE510
    ctx->pc = 0x400648u;
    SET_GPR_U32(ctx, 31, 0x400650u);
    ctx->pc = 0x40064Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x400648u;
    // 0x40064c: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x400648u, 0x400650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400650u;
label_400650:
    // 0x400650: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x400650u;
    {
        const bool branch_taken_0x400650 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x400654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x400650u;
        // 0x400654: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x400650) {
            ctx->pc = 0x400674u;
            goto label_400674;
        }
    }
    ctx->pc = 0x400658u;
label_400658:
    // 0x400658: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x400658u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x40065c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x40065cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x400660: 0x24a52b90  addiu       $a1, $a1, 0x2B90
    ctx->pc = 0x400660u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11152));
    // 0x400664: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x400664u;
    SET_GPR_U32(ctx, 31, 0x40066Cu);
    ctx->pc = 0x400668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x400664u;
    // 0x400668: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x400664u, 0x40066Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40066Cu;
label_40066c:
    // 0x40066c: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x40066Cu;
    {
        const bool branch_taken_0x40066c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x400670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40066Cu;
        // 0x400670: 0x3c060010  lui         $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40066c) {
            ctx->pc = 0x4006F0u;
            goto label_4006f0;
        }
    }
    ctx->pc = 0x400674u;
label_400674:
    // 0x400674: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x400674u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400678: 0xc0f8010  jal         func_3E0040
    ctx->pc = 0x400678u;
    SET_GPR_U32(ctx, 31, 0x400680u);
    ctx->pc = 0x40067Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x400678u;
    // 0x40067c: 0x24a52bc8  addiu       $a1, $a1, 0x2BC8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0040u, 0x400678u, 0x400680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400680u;
label_400680:
    // 0x400680: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x400680u;
    {
        const bool branch_taken_0x400680 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x400684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x400680u;
        // 0x400684: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x400680) {
            ctx->pc = 0x4006C8u;
            goto label_4006c8;
        }
    }
    ctx->pc = 0x400688u;
    // 0x400688: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x400688u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x40068c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x40068Cu;
    SET_GPR_U32(ctx, 31, 0x400694u);
    ctx->pc = 0x400690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40068Cu;
    // 0x400690: 0x24a52bd0  addiu       $a1, $a1, 0x2BD0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x40068Cu, 0x400694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400694u;
label_400694:
    // 0x400694: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x400694u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x400698: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x400698u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40069c: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x40069cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x4006a0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x4006a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x4006a4: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x4006a4u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x4006a8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x4006a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x4006ac: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x4006ACu;
    SET_GPR_U32(ctx, 31, 0x4006B4u);
    ctx->pc = 0x4006B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4006ACu;
    // 0x4006b0: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x4006ACu, 0x4006B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4006B4u;
label_4006b4:
    // 0x4006b4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x4006b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x4006b8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x4006b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4006bc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4006bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4006c0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4006C0u;
    {
        const bool branch_taken_0x4006c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4006C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4006C0u;
        // 0x4006c4: 0xa060ffff  sb          $zero, -0x1($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294967295), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4006c0) {
            ctx->pc = 0x4006ECu;
            goto label_4006ec;
        }
    }
    ctx->pc = 0x4006C8u;
label_4006c8:
    // 0x4006c8: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x4006C8u;
    SET_GPR_U32(ctx, 31, 0x4006D0u);
    ctx->pc = 0x4006CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4006C8u;
    // 0x4006cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x4006C8u, 0x4006D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4006D0u;
label_4006d0:
    // 0x4006d0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x4006d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x4006d4: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x4006d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x4006d8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4006D8u;
    {
        const bool branch_taken_0x4006d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4006DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4006D8u;
        // 0x4006dc: 0x3c060010  lui         $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4006d8) {
            ctx->pc = 0x4006F0u;
            goto label_4006f0;
        }
    }
    ctx->pc = 0x4006E0u;
    // 0x4006e0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x4006e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4006e4: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x4006E4u;
    SET_GPR_U32(ctx, 31, 0x4006ECu);
    ctx->pc = 0x4006E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4006E4u;
    // 0x4006e8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x4006E4u, 0x4006ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4006ECu;
label_4006ec:
    // 0x4006ec: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x4006ecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
label_4006f0:
    // 0x4006f0: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x4006f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4006f4: 0x24c62ad0  addiu       $a2, $a2, 0x2AD0
    ctx->pc = 0x4006f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 10960));
    // 0x4006f8: 0xc0ffe3c  jal         func_3FF8F0
    ctx->pc = 0x4006F8u;
    SET_GPR_U32(ctx, 31, 0x400700u);
    ctx->pc = 0x4006FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4006F8u;
    // 0x4006fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FF8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FF8F0u, 0x4006F8u, 0x400700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400700u;
label_400700:
    // 0x400700: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x400700u;
    {
        const bool branch_taken_0x400700 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x400704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x400700u;
        // 0x400704: 0xae022330  sw          $v0, 0x2330($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 9008), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x400700) {
            ctx->pc = 0x400710u;
            goto label_400710;
        }
    }
    ctx->pc = 0x400708u;
    // 0x400708: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x400708u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x40070c: 0xae022330  sw          $v0, 0x2330($s0)
    ctx->pc = 0x40070cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 9008), GPR_U32(ctx, 2));
label_400710:
    // 0x400710: 0xa2000008  sb          $zero, 0x8($s0)
    ctx->pc = 0x400710u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x400714: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x400714u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x400718: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x400718u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x40071c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x40071cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x400720: 0x3e00008  jr          $ra
    ctx->pc = 0x400720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x400724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x400720u;
        // 0x400724: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x400720u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x400728u;
}
