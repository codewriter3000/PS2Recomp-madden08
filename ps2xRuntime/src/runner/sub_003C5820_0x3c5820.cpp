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

// Function: sub_003C5820
// Address: 0x3c5820 - 0x3c59e0
void sub_003C5820_0x3c5820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003C5820_0x3c5820");
#endif

    switch (ctx->pc) {
        case 0x3c5854u: goto label_3c5854;
        case 0x3c5870u: goto label_3c5870;
        case 0x3c58a0u: goto label_3c58a0;
        case 0x3c58fcu: goto label_3c58fc;
        case 0x3c5910u: goto label_3c5910;
        case 0x3c594cu: goto label_3c594c;
        case 0x3c597cu: goto label_3c597c;
        case 0x3c59b4u: goto label_3c59b4;
        case 0x3c59c8u: goto label_3c59c8;
        default: break;
    }

    ctx->pc = 0x3c5820u;

    // 0x3c5820: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c5820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3c5824: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c5824u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3c5828: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c5828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3c582c: 0x244231d8  addiu       $v0, $v0, 0x31D8
    ctx->pc = 0x3c582cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12760));
    // 0x3c5830: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c5830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3c5834: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c5834u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c5838: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c5838u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3c583c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x3c583cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x3c5840: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3c5840u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3c5844: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3C5844u;
    {
        const bool branch_taken_0x3c5844 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C5848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5844u;
        // 0x3c5848: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c5844) {
            ctx->pc = 0x3C5854u;
            goto label_3c5854;
        }
    }
    ctx->pc = 0x3C584Cu;
    // 0x3c584c: 0xc0f1012  jal         func_3C4048
    ctx->pc = 0x3C584Cu;
    SET_GPR_U32(ctx, 31, 0x3C5854u);
    ctx->pc = 0x3C4048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C4048u, 0x3C584Cu, 0x3C5854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5854u;
label_3c5854:
    // 0x3c5854: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c5854u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3c5858: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x3c5858u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x3c585c: 0x2442f310  addiu       $v0, $v0, -0xCF0
    ctx->pc = 0x3c585cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963984));
    // 0x3c5860: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3C5860u;
    {
        const bool branch_taken_0x3c5860 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C5864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5860u;
        // 0x3c5864: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c5860) {
            ctx->pc = 0x3C5870u;
            goto label_3c5870;
        }
    }
    ctx->pc = 0x3C5868u;
    // 0x3c5868: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x3C5868u;
    SET_GPR_U32(ctx, 31, 0x3C5870u);
    ctx->pc = 0x3C586Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5868u;
    // 0x3c586c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3C5868u, 0x3C5870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5870u;
label_3c5870:
    // 0x3c5870: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c5870u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3c5874: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c5874u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c5878: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c5878u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c587c: 0x3e00008  jr          $ra
    ctx->pc = 0x3C587Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C5880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C587Cu;
        // 0x3c5880: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C587Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C5884u;
    // 0x3c5884: 0x0  nop
    ctx->pc = 0x3c5884u;
    // NOP
    // 0x3c5888: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c5888u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3c588c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c588cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3c5890: 0x8ca40014  lw          $a0, 0x14($a1)
    ctx->pc = 0x3c5890u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x3c5894: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x3c5894u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c5898: 0xc0e60b8  jal         func_3982E0
    ctx->pc = 0x3C5898u;
    SET_GPR_U32(ctx, 31, 0x3C58A0u);
    ctx->pc = 0x3C589Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5898u;
    // 0x3c589c: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3982E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3982E0u, 0x3C5898u, 0x3C58A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C58A0u;
label_3c58a0:
    // 0x3c58a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c58a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c58a4: 0x3e00008  jr          $ra
    ctx->pc = 0x3C58A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C58A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C58A4u;
        // 0x3c58a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C58A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C58ACu;
    // 0x3c58ac: 0x0  nop
    ctx->pc = 0x3c58acu;
    // NOP
    // 0x3c58b0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x3c58b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x3c58b4: 0x0  nop
    ctx->pc = 0x3c58b4u;
    // NOP
    // 0x3c58b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c58b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3c58bc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c58bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3c58c0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c58c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3c58c4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3c58c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3c58c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c58c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3c58cc: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x3c58ccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
    // 0x3c58d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c58d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3c58d4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3c58d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c58d8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3c58d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c58dc: 0x24422fb0  addiu       $v0, $v0, 0x2FB0
    ctx->pc = 0x3c58dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12208));
    // 0x3c58e0: 0x246331f8  addiu       $v1, $v1, 0x31F8
    ctx->pc = 0x3c58e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12792));
    // 0x3c58e4: 0x24c63228  addiu       $a2, $a2, 0x3228
    ctx->pc = 0x3c58e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12840));
    // 0x3c58e8: 0xae220024  sw          $v0, 0x24($s1)
    ctx->pc = 0x3c58e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 2));
    // 0x3c58ec: 0xae230028  sw          $v1, 0x28($s1)
    ctx->pc = 0x3c58ecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 3));
    // 0x3c58f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c58f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c58f4: 0xc0f0f28  jal         func_3C3CA0
    ctx->pc = 0x3C58F4u;
    SET_GPR_U32(ctx, 31, 0x3C58FCu);
    ctx->pc = 0x3C58F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C58F4u;
    // 0x3c58f8: 0xae260004  sw          $a2, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C3CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C3CA0u, 0x3C58F4u, 0x3C58FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C58FCu;
label_3c58fc:
    // 0x3c58fc: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3c58fcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3c5900: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3C5900u;
    {
        const bool branch_taken_0x3c5900 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C5904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5900u;
        // 0x3c5904: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c5900) {
            ctx->pc = 0x3C5914u;
            goto label_3c5914;
        }
    }
    ctx->pc = 0x3C5908u;
    // 0x3c5908: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x3C5908u;
    SET_GPR_U32(ctx, 31, 0x3C5910u);
    ctx->pc = 0x3C590Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5908u;
    // 0x3c590c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3C5908u, 0x3C5910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5910u;
label_3c5910:
    // 0x3c5910: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c5910u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c5914:
    // 0x3c5914: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c5914u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c5918: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c5918u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c591c: 0x3e00008  jr          $ra
    ctx->pc = 0x3C591Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C5920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C591Cu;
        // 0x3c5920: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C591Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C5924u;
    // 0x3c5924: 0x0  nop
    ctx->pc = 0x3c5924u;
    // NOP
    // 0x3c5928: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c5928u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3c592c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c592cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3c5930: 0x24423300  addiu       $v0, $v0, 0x3300
    ctx->pc = 0x3c5930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13056));
    // 0x3c5934: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c5934u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3c5938: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x3c5938u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x3c593c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3C593Cu;
    {
        const bool branch_taken_0x3c593c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C5940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C593Cu;
        // 0x3c5940: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c593c) {
            ctx->pc = 0x3C594Cu;
            goto label_3c594c;
        }
    }
    ctx->pc = 0x3C5944u;
    // 0x3c5944: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x3C5944u;
    SET_GPR_U32(ctx, 31, 0x3C594Cu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3C5944u, 0x3C594Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C594Cu;
label_3c594c:
    // 0x3c594c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c594cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c5950: 0x3e00008  jr          $ra
    ctx->pc = 0x3C5950u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C5954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5950u;
        // 0x3c5954: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C5950u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C5958u;
    // 0x3c5958: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c5958u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3c595c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c595cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3c5960: 0x244232d8  addiu       $v0, $v0, 0x32D8
    ctx->pc = 0x3c5960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13016));
    // 0x3c5964: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c5964u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3c5968: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x3c5968u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x3c596c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3C596Cu;
    {
        const bool branch_taken_0x3c596c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C5970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C596Cu;
        // 0x3c5970: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c596c) {
            ctx->pc = 0x3C597Cu;
            goto label_3c597c;
        }
    }
    ctx->pc = 0x3C5974u;
    // 0x3c5974: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x3C5974u;
    SET_GPR_U32(ctx, 31, 0x3C597Cu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3C5974u, 0x3C597Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C597Cu;
label_3c597c:
    // 0x3c597c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c597cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c5980: 0x3e00008  jr          $ra
    ctx->pc = 0x3C5980u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C5984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5980u;
        // 0x3c5984: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C5980u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C5988u;
    // 0x3c5988: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c5988u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3c598c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c598cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3c5990: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c5990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3c5994: 0x24423360  addiu       $v0, $v0, 0x3360
    ctx->pc = 0x3c5994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13152));
    // 0x3c5998: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c5998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3c599c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3c599cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c59a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c59a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3c59a4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3c59a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c59a8: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3c59a8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3c59ac: 0xc115cda  jal         func_457368
    ctx->pc = 0x3C59ACu;
    SET_GPR_U32(ctx, 31, 0x3C59B4u);
    ctx->pc = 0x3C59B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C59ACu;
    // 0x3c59b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3C59ACu, 0x3C59B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C59B4u;
label_3c59b4:
    // 0x3c59b4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3c59b4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3c59b8: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3C59B8u;
    {
        const bool branch_taken_0x3c59b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C59BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C59B8u;
        // 0x3c59bc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c59b8) {
            ctx->pc = 0x3C59CCu;
            goto label_3c59cc;
        }
    }
    ctx->pc = 0x3C59C0u;
    // 0x3c59c0: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x3C59C0u;
    SET_GPR_U32(ctx, 31, 0x3C59C8u);
    ctx->pc = 0x3C59C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C59C0u;
    // 0x3c59c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3C59C0u, 0x3C59C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C59C8u;
label_3c59c8:
    // 0x3c59c8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c59c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c59cc:
    // 0x3c59cc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c59ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c59d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c59d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c59d4: 0x3e00008  jr          $ra
    ctx->pc = 0x3C59D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C59D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C59D4u;
        // 0x3c59d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C59D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C59DCu;
    // 0x3c59dc: 0x0  nop
    ctx->pc = 0x3c59dcu;
    // NOP
}
