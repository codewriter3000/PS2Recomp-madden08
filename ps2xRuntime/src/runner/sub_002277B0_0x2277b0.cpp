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

// Function: sub_002277B0
// Address: 0x2277b0 - 0x2278c8
void sub_002277B0_0x2277b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002277B0_0x2277b0");
#endif

    switch (ctx->pc) {
        case 0x22780cu: goto label_22780c;
        case 0x227888u: goto label_227888;
        case 0x2278acu: goto label_2278ac;
        default: break;
    }

    ctx->pc = 0x2277b0u;

    // 0x2277b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2277b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2277b4: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2277b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2277b8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2277b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2277bc: 0x27a20028  addiu       $v0, $sp, 0x28
    ctx->pc = 0x2277bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x2277c0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2277c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2277c4: 0x24a55400  addiu       $a1, $a1, 0x5400
    ctx->pc = 0x2277c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21504));
    // 0x2277c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2277c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2277cc: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x2277ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2277d0: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x2277d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x2277d4: 0x27a80018  addiu       $t0, $sp, 0x18
    ctx->pc = 0x2277d4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x2277d8: 0x27a9001c  addiu       $t1, $sp, 0x1C
    ctx->pc = 0x2277d8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x2277dc: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2277dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2277e0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2277e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x2277e4: 0x27aa0020  addiu       $t2, $sp, 0x20
    ctx->pc = 0x2277e4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2277e8: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x2277e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x2277ec: 0x27ab0024  addiu       $t3, $sp, 0x24
    ctx->pc = 0x2277ecu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x2277f0: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x2277f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x2277f4: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x2277f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x2277f8: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x2277f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x2277fc: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x2277fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x227800: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x227800u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x227804: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x227804u;
    SET_GPR_U32(ctx, 31, 0x22780Cu);
    ctx->pc = 0x227808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227804u;
    // 0x227808: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x227804u, 0x22780Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22780Cu;
label_22780c:
    // 0x22780c: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x22780cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x227810: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x227810u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227814: 0x8fa8001c  lw          $t0, 0x1C($sp)
    ctx->pc = 0x227814u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x227818: 0x24060009  addiu       $a2, $zero, 0x9
    ctx->pc = 0x227818u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x22781c: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x22781cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x227820: 0x8fa70024  lw          $a3, 0x24($sp)
    ctx->pc = 0x227820u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x227824: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x227824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x227828: 0x81840  sll         $v1, $t0, 1
    ctx->pc = 0x227828u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
    // 0x22782c: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x22782cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x227830: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x227830u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x227834: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x227834u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x227838: 0x72840  sll         $a1, $a3, 1
    ctx->pc = 0x227838u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x22783c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x22783cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x227840: 0xae080004  sw          $t0, 0x4($s0)
    ctx->pc = 0x227840u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 8));
    // 0x227844: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x227844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x227848: 0xae07000c  sw          $a3, 0xC($s0)
    ctx->pc = 0x227848u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 7));
    // 0x22784c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22784cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x227850: 0x50c00001  beql        $a2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x227850u;
    {
        const bool branch_taken_0x227850 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x227850) {
            ctx->pc = 0x227854u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x227850u;
            // 0x227854: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x227858u;
            goto label_227858;
        }
    }
    ctx->pc = 0x227858u;
label_227858:
    // 0x227858: 0x46001b  divu        $zero, $v0, $a2
    ctx->pc = 0x227858u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x22785c: 0x1012  mflo        $v0
    ctx->pc = 0x22785cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x227860: 0x15200013  bnez        $t1, . + 4 + (0x13 << 2)
    ctx->pc = 0x227860u;
    {
        const bool branch_taken_0x227860 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x227864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227860u;
        // 0x227864: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227860) {
            ctx->pc = 0x2278B0u;
            goto label_2278b0;
        }
    }
    ctx->pc = 0x227868u;
    // 0x227868: 0x8fa90010  lw          $t1, 0x10($sp)
    ctx->pc = 0x227868u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22786c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22786cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x227870: 0x24a55490  addiu       $a1, $a1, 0x5490
    ctx->pc = 0x227870u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21648));
    // 0x227874: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x227874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227878: 0x26060008  addiu       $a2, $s0, 0x8
    ctx->pc = 0x227878u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x22787c: 0x26070010  addiu       $a3, $s0, 0x10
    ctx->pc = 0x22787cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x227880: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x227880u;
    SET_GPR_U32(ctx, 31, 0x227888u);
    ctx->pc = 0x227884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227880u;
    // 0x227884: 0x26080014  addiu       $t0, $s0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x227880u, 0x227888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227888u;
label_227888:
    // 0x227888: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x227888u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22788c: 0x55200009  bnel        $t1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x22788Cu;
    {
        const bool branch_taken_0x22788c = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        if (branch_taken_0x22788c) {
            ctx->pc = 0x227890u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22788Cu;
            // 0x227890: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2278B4u;
            goto label_2278b4;
        }
    }
    ctx->pc = 0x227894u;
    // 0x227894: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x227894u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x227898: 0x8fa70014  lw          $a3, 0x14($sp)
    ctx->pc = 0x227898u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x22789c: 0x24a554e8  addiu       $a1, $a1, 0x54E8
    ctx->pc = 0x22789cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21736));
    // 0x2278a0: 0x26060018  addiu       $a2, $s0, 0x18
    ctx->pc = 0x2278a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x2278a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2278A4u;
    SET_GPR_U32(ctx, 31, 0x2278ACu);
    ctx->pc = 0x2278A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2278A4u;
    // 0x2278a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2278A4u, 0x2278ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2278ACu;
label_2278ac:
    // 0x2278ac: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x2278acu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2278b0:
    // 0x2278b0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2278b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2278b4:
    // 0x2278b4: 0x120102d  daddu       $v0, $t1, $zero
    ctx->pc = 0x2278b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2278b8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2278b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2278bc: 0x3e00008  jr          $ra
    ctx->pc = 0x2278BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2278C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2278BCu;
        // 0x2278c0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2278BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2278C4u;
    // 0x2278c4: 0x0  nop
    ctx->pc = 0x2278c4u;
    // NOP
}
