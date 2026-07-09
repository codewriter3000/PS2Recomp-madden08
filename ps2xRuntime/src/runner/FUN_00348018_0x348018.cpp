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

// Function: FUN_00348018
// Address: 0x348018 - 0x3480ec
void FUN_00348018_0x348018(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00348018_0x348018");
#endif

    switch (ctx->pc) {
        case 0x348018u: goto label_348018;
        case 0x34801cu: goto label_34801c;
        case 0x348020u: goto label_348020;
        case 0x348024u: goto label_348024;
        case 0x348028u: goto label_348028;
        case 0x34802cu: goto label_34802c;
        case 0x348030u: goto label_348030;
        case 0x348034u: goto label_348034;
        case 0x348038u: goto label_348038;
        case 0x34803cu: goto label_34803c;
        case 0x348040u: goto label_348040;
        case 0x348044u: goto label_348044;
        case 0x348048u: goto label_348048;
        case 0x34804cu: goto label_34804c;
        case 0x348050u: goto label_348050;
        case 0x348054u: goto label_348054;
        case 0x348058u: goto label_348058;
        case 0x34805cu: goto label_34805c;
        case 0x348060u: goto label_348060;
        case 0x348064u: goto label_348064;
        case 0x348068u: goto label_348068;
        case 0x34806cu: goto label_34806c;
        case 0x348070u: goto label_348070;
        case 0x348074u: goto label_348074;
        case 0x348078u: goto label_348078;
        case 0x34807cu: goto label_34807c;
        case 0x348080u: goto label_348080;
        case 0x348084u: goto label_348084;
        case 0x348088u: goto label_348088;
        case 0x34808cu: goto label_34808c;
        case 0x348090u: goto label_348090;
        case 0x348094u: goto label_348094;
        case 0x348098u: goto label_348098;
        case 0x34809cu: goto label_34809c;
        case 0x3480a0u: goto label_3480a0;
        case 0x3480a4u: goto label_3480a4;
        case 0x3480a8u: goto label_3480a8;
        case 0x3480acu: goto label_3480ac;
        case 0x3480b0u: goto label_3480b0;
        case 0x3480b4u: goto label_3480b4;
        case 0x3480b8u: goto label_3480b8;
        case 0x3480bcu: goto label_3480bc;
        case 0x3480c0u: goto label_3480c0;
        case 0x3480c4u: goto label_3480c4;
        case 0x3480c8u: goto label_3480c8;
        case 0x3480ccu: goto label_3480cc;
        case 0x3480d0u: goto label_3480d0;
        case 0x3480d4u: goto label_3480d4;
        case 0x3480d8u: goto label_3480d8;
        case 0x3480dcu: goto label_3480dc;
        case 0x3480e0u: goto label_3480e0;
        case 0x3480e4u: goto label_3480e4;
        case 0x3480e8u: goto label_3480e8;
        default: break;
    }

    ctx->pc = 0x348018u;

label_348018:
    // 0x348018: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x348018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_34801c:
    // 0x34801c: 0x8f8620f0  lw          $a2, 0x20F0($gp)
    ctx->pc = 0x34801cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_348020:
    // 0x348020: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x348020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_348024:
    // 0x348024: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x348024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_348028:
    // 0x348028: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x348028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_34802c:
    // 0x34802c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x34802cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_348030:
    // 0x348030: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x348030u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_348034:
    // 0x348034: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x348034u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_348038:
    // 0x348038: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x348038u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_34803c:
    // 0x34803c: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x34803cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_348040:
    // 0x348040: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x348040u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_348044:
    // 0x348044: 0x40f809  jalr        $v0
label_348048:
    if (ctx->pc == 0x348048u) {
        ctx->pc = 0x348048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348044u;
        // 0x348048: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34804Cu;
        goto label_34804c;
    }
    ctx->pc = 0x348044u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34804Cu);
        ctx->pc = 0x348048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348044u;
        // 0x348048: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348044u, 0x34804Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34804Cu;
label_34804c:
    // 0x34804c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x34804cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_348050:
    // 0x348050: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x348050u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_348054:
    // 0x348054: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x348054u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_348058:
    // 0x348058: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x348058u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_34805c:
    // 0x34805c: 0x40f809  jalr        $v0
label_348060:
    if (ctx->pc == 0x348060u) {
        ctx->pc = 0x348060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34805Cu;
        // 0x348060: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348064u;
        goto label_348064;
    }
    ctx->pc = 0x34805Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x348064u);
        ctx->pc = 0x348060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34805Cu;
        // 0x348060: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34805Cu, 0x348064u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x348064u;
label_348064:
    // 0x348064: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
label_348068:
    if (ctx->pc == 0x348068u) {
        ctx->pc = 0x348068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348064u;
        // 0x348068: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34806Cu;
        goto label_34806c;
    }
    ctx->pc = 0x348064u;
    {
        const bool branch_taken_0x348064 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x348068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348064u;
        // 0x348068: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x348064) {
            ctx->pc = 0x3480D4u;
            goto label_3480d4;
        }
    }
    ctx->pc = 0x34806Cu;
label_34806c:
    // 0x34806c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x34806cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_348070:
    // 0x348070: 0x846400c8  lh          $a0, 0xC8($v1)
    ctx->pc = 0x348070u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 200)));
label_348074:
    // 0x348074: 0x8c6200cc  lw          $v0, 0xCC($v1)
    ctx->pc = 0x348074u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 204)));
label_348078:
    // 0x348078: 0x40f809  jalr        $v0
label_34807c:
    if (ctx->pc == 0x34807Cu) {
        ctx->pc = 0x34807Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348078u;
        // 0x34807c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348080u;
        goto label_348080;
    }
    ctx->pc = 0x348078u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x348080u);
        ctx->pc = 0x34807Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348078u;
        // 0x34807c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348078u, 0x348080u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x348080u;
label_348080:
    // 0x348080: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x348080u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_348084:
    // 0x348084: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x348084u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_348088:
    // 0x348088: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x348088u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_34808c:
    // 0x34808c: 0xa0f809  jalr        $a1
label_348090:
    if (ctx->pc == 0x348090u) {
        ctx->pc = 0x348090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34808Cu;
        // 0x348090: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348094u;
        goto label_348094;
    }
    ctx->pc = 0x34808Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x348094u);
        ctx->pc = 0x348090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34808Cu;
        // 0x348090: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34808Cu, 0x348094u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x348094u;
label_348094:
    // 0x348094: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_348098:
    if (ctx->pc == 0x348098u) {
        ctx->pc = 0x348098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348094u;
        // 0x348098: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34809Cu;
        goto label_34809c;
    }
    ctx->pc = 0x348094u;
    {
        const bool branch_taken_0x348094 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x348098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348094u;
        // 0x348098: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x348094) {
            ctx->pc = 0x3480D4u;
            goto label_3480d4;
        }
    }
    ctx->pc = 0x34809Cu;
label_34809c:
    // 0x34809c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x34809cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3480a0:
    // 0x3480a0: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3480a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3480a4:
    // 0x3480a4: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x3480a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3480a8:
    // 0x3480a8: 0x40f809  jalr        $v0
label_3480ac:
    if (ctx->pc == 0x3480ACu) {
        ctx->pc = 0x3480ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3480A8u;
        // 0x3480ac: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3480B0u;
        goto label_3480b0;
    }
    ctx->pc = 0x3480A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3480B0u);
        ctx->pc = 0x3480ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3480A8u;
        // 0x3480ac: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3480A8u, 0x3480B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3480B0u;
label_3480b0:
    // 0x3480b0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_3480b4:
    if (ctx->pc == 0x3480B4u) {
        ctx->pc = 0x3480B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3480B0u;
        // 0x3480b4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3480B8u;
        goto label_3480b8;
    }
    ctx->pc = 0x3480B0u;
    {
        const bool branch_taken_0x3480b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3480B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3480B0u;
        // 0x3480b4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3480b0) {
            ctx->pc = 0x3480D4u;
            goto label_3480d4;
        }
    }
    ctx->pc = 0x3480B8u;
label_3480b8:
    // 0x3480b8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3480b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3480bc:
    // 0x3480bc: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x3480bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_3480c0:
    // 0x3480c0: 0x8c6200b4  lw          $v0, 0xB4($v1)
    ctx->pc = 0x3480c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_3480c4:
    // 0x3480c4: 0x40f809  jalr        $v0
label_3480c8:
    if (ctx->pc == 0x3480C8u) {
        ctx->pc = 0x3480C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3480C4u;
        // 0x3480c8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3480CCu;
        goto label_3480cc;
    }
    ctx->pc = 0x3480C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3480CCu);
        ctx->pc = 0x3480C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3480C4u;
        // 0x3480c8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3480C4u, 0x3480CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3480CCu;
label_3480cc:
    // 0x3480cc: 0x2c520001  sltiu       $s2, $v0, 0x1
    ctx->pc = 0x3480ccu;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_3480d0:
    // 0x3480d0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x3480d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3480d4:
    // 0x3480d4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3480d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3480d8:
    // 0x3480d8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3480d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3480dc:
    // 0x3480dc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3480dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3480e0:
    // 0x3480e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3480e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3480e4:
    // 0x3480e4: 0x3e00008  jr          $ra
label_3480e8:
    if (ctx->pc == 0x3480E8u) {
        ctx->pc = 0x3480E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3480E4u;
        // 0x3480e8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3480ECu;
        goto label_fallthrough_0x3480e4;
    }
    ctx->pc = 0x3480E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3480E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3480E4u;
        // 0x3480e8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3480E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3480e4:
    ctx->pc = 0x3480ECu;
}
