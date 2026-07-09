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

// Function: FUN_00573868
// Address: 0x573868 - 0x573940
void FUN_00573868_0x573868(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00573868_0x573868");
#endif

    switch (ctx->pc) {
        case 0x57389cu: goto label_57389c;
        case 0x5738b0u: goto label_5738b0;
        case 0x573918u: goto label_573918;
        default: break;
    }

    ctx->pc = 0x573868u;

    // 0x573868: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x573868u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x57386c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x57386cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x573870: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x573870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x573874: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x573874u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x573878: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x573878u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57387c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x57387cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x573880: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x573880u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x573884: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x573884u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x573888: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x573888u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x57388c: 0x14620025  bne         $v1, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x57388Cu;
    {
        const bool branch_taken_0x57388c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x573890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57388Cu;
        // 0x573890: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57388c) {
            ctx->pc = 0x573924u;
            goto label_573924;
        }
    }
    ctx->pc = 0x573894u;
    // 0x573894: 0xc15d2ae  jal         func_574AB8
    ctx->pc = 0x573894u;
    SET_GPR_U32(ctx, 31, 0x57389Cu);
    ctx->pc = 0x573898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x573894u;
    // 0x573898: 0x8f8492d4  lw          $a0, -0x6D2C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939348)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x574AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x574AB8u, 0x573894u, 0x57389Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57389Cu;
label_57389c:
    // 0x57389c: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x57389Cu;
    {
        const bool branch_taken_0x57389c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5738A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57389Cu;
        // 0x5738a0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57389c) {
            ctx->pc = 0x573920u;
            goto label_573920;
        }
    }
    ctx->pc = 0x5738A4u;
    // 0x5738a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5738a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5738a8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5738A8u;
    SET_GPR_U32(ctx, 31, 0x5738B0u);
    ctx->pc = 0x5738ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5738A8u;
    // 0x5738ac: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5738A8u, 0x5738B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5738B0u;
label_5738b0:
    // 0x5738b0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x5738b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5738b4: 0x2402005c  addiu       $v0, $zero, 0x5C
    ctx->pc = 0x5738b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    // 0x5738b8: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x5738b8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x5738bc: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x5738bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x5738c0: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x5738c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x5738c4: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x5738C4u;
    {
        const bool branch_taken_0x5738c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5738C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5738C4u;
        // 0x5738c8: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5738c4) {
            ctx->pc = 0x573904u;
            goto label_573904;
        }
    }
    ctx->pc = 0x5738CCu;
    // 0x5738cc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5738ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5738d0: 0x244270c0  addiu       $v0, $v0, 0x70C0
    ctx->pc = 0x5738d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28864));
    // 0x5738d4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5738d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5738d8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5738d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5738dc: 0x800008  jr          $a0
    ctx->pc = 0x5738DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5738E4u: goto label_5738e4;
            case 0x5738ECu: goto label_5738ec;
            case 0x5738F4u: goto label_5738f4;
            case 0x5738FCu: goto label_5738fc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5738DCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5738E4u;
label_5738e4:
    // 0x5738e4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5738E4u;
    {
        const bool branch_taken_0x5738e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5738E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5738E4u;
        // 0x5738e8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5738e4) {
            ctx->pc = 0x573900u;
            goto label_573900;
        }
    }
    ctx->pc = 0x5738ECu;
label_5738ec:
    // 0x5738ec: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5738ECu;
    {
        const bool branch_taken_0x5738ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5738F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5738ECu;
        // 0x5738f0: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5738ec) {
            ctx->pc = 0x573900u;
            goto label_573900;
        }
    }
    ctx->pc = 0x5738F4u;
label_5738f4:
    // 0x5738f4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5738F4u;
    {
        const bool branch_taken_0x5738f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5738F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5738F4u;
        // 0x5738f8: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5738f4) {
            ctx->pc = 0x573900u;
            goto label_573900;
        }
    }
    ctx->pc = 0x5738FCu;
label_5738fc:
    // 0x5738fc: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x5738fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_573900:
    // 0x573900: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x573900u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
label_573904:
    // 0x573904: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x573904u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x573908: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x573908u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57390c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x57390cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x573910: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x573910u;
    SET_GPR_U32(ctx, 31, 0x573918u);
    ctx->pc = 0x573914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x573910u;
    // 0x573914: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x573910u, 0x573918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x573918u;
label_573918:
    // 0x573918: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x573918u;
    {
        const bool branch_taken_0x573918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x57391Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x573918u;
        // 0x57391c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x573918) {
            ctx->pc = 0x573924u;
            goto label_573924;
        }
    }
    ctx->pc = 0x573920u;
label_573920:
    // 0x573920: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x573920u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_573924:
    // 0x573924: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x573924u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x573928: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x573928u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x57392c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x57392cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x573930: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x573930u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x573934: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x573934u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x573938: 0x3e00008  jr          $ra
    ctx->pc = 0x573938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57393Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x573938u;
        // 0x57393c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x573938u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x573940u;
}
