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

// Function: FUN_002de870
// Address: 0x2de870 - 0x2de954
void FUN_002de870_0x2de870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002de870_0x2de870");
#endif

    switch (ctx->pc) {
        case 0x2de8a4u: goto label_2de8a4;
        case 0x2de8b8u: goto label_2de8b8;
        default: break;
    }

    ctx->pc = 0x2de870u;

    // 0x2de870: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2de870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2de874: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2de874u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2de878: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2de878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x2de87c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2de87cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2de880: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2de880u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2de884: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2de884u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2de888: 0x8e110004  lw          $s1, 0x4($s0)
    ctx->pc = 0x2de888u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2de88c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2de88cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2de890: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2de890u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
    // 0x2de894: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x2DE894u;
    {
        const bool branch_taken_0x2de894 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DE898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE894u;
        // 0x2de898: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de894) {
            ctx->pc = 0x2DE93Cu;
            goto label_2de93c;
        }
    }
    ctx->pc = 0x2DE89Cu;
    // 0x2de89c: 0xc0ca38c  jal         func_328E30
    ctx->pc = 0x2DE89Cu;
    SET_GPR_U32(ctx, 31, 0x2DE8A4u);
    ctx->pc = 0x2DE8A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DE89Cu;
    // 0x2de8a0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2DE89Cu, 0x2DE8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DE8A4u;
label_2de8a4:
    // 0x2de8a4: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x2de8a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x2de8a8: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2DE8A8u;
    {
        const bool branch_taken_0x2de8a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2de8a8) {
            ctx->pc = 0x2DE8BCu;
            goto label_2de8bc;
        }
    }
    ctx->pc = 0x2DE8B0u;
    // 0x2de8b0: 0xc0ca3f4  jal         func_328FD0
    ctx->pc = 0x2DE8B0u;
    SET_GPR_U32(ctx, 31, 0x2DE8B8u);
    ctx->pc = 0x2DE8B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DE8B0u;
    // 0x2de8b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2DE8B0u, 0x2DE8B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DE8B8u;
label_2de8b8:
    // 0x2de8b8: 0x2c520001  sltiu       $s2, $v0, 0x1
    ctx->pc = 0x2de8b8u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2de8bc:
    // 0x2de8bc: 0x56400020  bnel        $s2, $zero, . + 4 + (0x20 << 2)
    ctx->pc = 0x2DE8BCu;
    {
        const bool branch_taken_0x2de8bc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x2de8bc) {
            ctx->pc = 0x2DE8C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DE8BCu;
            // 0x2de8c0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DE940u;
            goto label_2de940;
        }
    }
    ctx->pc = 0x2DE8C4u;
    // 0x2de8c4: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2de8c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2de8c8: 0x5060000d  beql        $v1, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x2DE8C8u;
    {
        const bool branch_taken_0x2de8c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2de8c8) {
            ctx->pc = 0x2DE8CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DE8C8u;
            // 0x2de8cc: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DE900u;
            goto label_2de900;
        }
    }
    ctx->pc = 0x2DE8D0u;
    // 0x2de8d0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2de8d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2de8d4: 0x3082003f  andi        $v0, $a0, 0x3F
    ctx->pc = 0x2de8d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
    // 0x2de8d8: 0x2442fff4  addiu       $v0, $v0, -0xC
    ctx->pc = 0x2de8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
    // 0x2de8dc: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x2de8dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x2de8e0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2DE8E0u;
    {
        const bool branch_taken_0x2de8e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DE8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE8E0u;
        // 0x2de8e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de8e0) {
            ctx->pc = 0x2DE8F0u;
            goto label_2de8f0;
        }
    }
    ctx->pc = 0x2DE8E8u;
    // 0x2de8e8: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2de8e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
    // 0x2de8ec: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x2de8ecu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2de8f0:
    // 0x2de8f0: 0x50a00003  beql        $a1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2DE8F0u;
    {
        const bool branch_taken_0x2de8f0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2de8f0) {
            ctx->pc = 0x2DE8F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DE8F0u;
            // 0x2de8f4: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DE900u;
            goto label_2de900;
        }
    }
    ctx->pc = 0x2DE8F8u;
    // 0x2de8f8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2DE8F8u;
    {
        const bool branch_taken_0x2de8f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DE8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE8F8u;
        // 0x2de8fc: 0x8c640048  lw          $a0, 0x48($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de8f8) {
            ctx->pc = 0x2DE92Cu;
            goto label_2de92c;
        }
    }
    ctx->pc = 0x2DE900u;
label_2de900:
    // 0x2de900: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2de900u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2de904: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2de904u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
    // 0x2de908: 0x2442fff4  addiu       $v0, $v0, -0xC
    ctx->pc = 0x2de908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
    // 0x2de90c: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x2de90cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x2de910: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2DE910u;
    {
        const bool branch_taken_0x2de910 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DE914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE910u;
        // 0x2de914: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de910) {
            ctx->pc = 0x2DE920u;
            goto label_2de920;
        }
    }
    ctx->pc = 0x2DE918u;
    // 0x2de918: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2de918u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
    // 0x2de91c: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x2de91cu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2de920:
    // 0x2de920: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2DE920u;
    {
        const bool branch_taken_0x2de920 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DE924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE920u;
        // 0x2de924: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de920) {
            ctx->pc = 0x2DE940u;
            goto label_2de940;
        }
    }
    ctx->pc = 0x2DE928u;
    // 0x2de928: 0x8e240048  lw          $a0, 0x48($s1)
    ctx->pc = 0x2de928u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
label_2de92c:
    // 0x2de92c: 0x3c030200  lui         $v1, 0x200
    ctx->pc = 0x2de92cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)512 << 16));
    // 0x2de930: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x2de930u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x2de934: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x2de934u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x2de938: 0xac82001c  sw          $v0, 0x1C($a0)
    ctx->pc = 0x2de938u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 2));
label_2de93c:
    // 0x2de93c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2de93cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2de940:
    // 0x2de940: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2de940u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2de944: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2de944u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2de948: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2de948u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2de94c: 0x3e00008  jr          $ra
    ctx->pc = 0x2DE94Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DE950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE94Cu;
        // 0x2de950: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DE94Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DE954u;
}
