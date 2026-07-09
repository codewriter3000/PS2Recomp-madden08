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

// Function: FUN_0023c838
// Address: 0x23c838 - 0x23c928
void FUN_0023c838_0x23c838(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0023c838_0x23c838");
#endif

    switch (ctx->pc) {
        case 0x23c864u: goto label_23c864;
        case 0x23c87cu: goto label_23c87c;
        case 0x23c90cu: goto label_23c90c;
        default: break;
    }

    ctx->pc = 0x23c838u;

    // 0x23c838: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x23c838u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x23c83c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x23c83cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x23c840: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x23c840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x23c844: 0x3091ffff  andi        $s1, $a0, 0xFFFF
    ctx->pc = 0x23c844u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x23c848: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x23c848u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c84c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x23c84cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x23c850: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x23c850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x23c854: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x23c854u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c858: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23c858u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23c85c: 0xc08f126  jal         func_23C498
    ctx->pc = 0x23C85Cu;
    SET_GPR_U32(ctx, 31, 0x23C864u);
    ctx->pc = 0x23C860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C85Cu;
    // 0x23c860: 0x3c100015  lui         $s0, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)21 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C498u, 0x23C85Cu, 0x23C864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C864u;
label_23c864:
    // 0x23c864: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x23c864u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c868: 0x2603c448  addiu       $v1, $s0, -0x3BB8
    ctx->pc = 0x23c868u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294952008));
    // 0x23c86c: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x23c86cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x23c870: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23c870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23c874: 0xc0997c2  jal         func_265F08
    ctx->pc = 0x23C874u;
    SET_GPR_U32(ctx, 31, 0x23C87Cu);
    ctx->pc = 0x23C878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C874u;
    // 0x23c878: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265F08u, 0x23C874u, 0x23C87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C87Cu;
label_23c87c:
    // 0x23c87c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x23c87cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c880: 0x245102a  slt         $v0, $s2, $a1
    ctx->pc = 0x23c880u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x23c884: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x23C884u;
    {
        const bool branch_taken_0x23c884 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C884u;
        // 0x23c888: 0x111840  sll         $v1, $s1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c884) {
            ctx->pc = 0x23C8B4u;
            goto label_23c8b4;
        }
    }
    ctx->pc = 0x23C88Cu;
    // 0x23c88c: 0x2782ded0  addiu       $v0, $gp, -0x2130
    ctx->pc = 0x23c88cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294958800));
    // 0x23c890: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x23c890u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x23c894: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x23c894u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x23c898: 0x10600015  beqz        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x23C898u;
    {
        const bool branch_taken_0x23c898 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C898u;
        // 0x23c89c: 0x9782dece  lhu         $v0, -0x2132($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294958798)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c898) {
            ctx->pc = 0x23C8F0u;
            goto label_23c8f0;
        }
    }
    ctx->pc = 0x23C8A0u;
    // 0x23c8a0: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x23c8a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x23c8a4: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x23c8a4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x23c8a8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x23c8a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x23c8ac: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x23C8ACu;
    {
        const bool branch_taken_0x23c8ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C8ACu;
        // 0x23c8b0: 0xa782dece  sh          $v0, -0x2132($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 4294958798), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c8ac) {
            ctx->pc = 0x23C8F4u;
            goto label_23c8f4;
        }
    }
    ctx->pc = 0x23C8B4u;
label_23c8b4:
    // 0x23c8b4: 0xb2102a  slt         $v0, $a1, $s2
    ctx->pc = 0x23c8b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x23c8b8: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x23C8B8u;
    {
        const bool branch_taken_0x23c8b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C8B8u;
        // 0x23c8bc: 0x9784dece  lhu         $a0, -0x2132($gp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294958798)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c8b8) {
            ctx->pc = 0x23C8F4u;
            goto label_23c8f4;
        }
    }
    ctx->pc = 0x23C8C0u;
    // 0x23c8c0: 0x9782decc  lhu         $v0, -0x2134($gp)
    ctx->pc = 0x23c8c0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294958796)));
    // 0x23c8c4: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x23c8c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x23c8c8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x23C8C8u;
    {
        const bool branch_taken_0x23c8c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C8C8u;
        // 0x23c8cc: 0x111840  sll         $v1, $s1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c8c8) {
            ctx->pc = 0x23C8F0u;
            goto label_23c8f0;
        }
    }
    ctx->pc = 0x23C8D0u;
    // 0x23c8d0: 0x2782ded0  addiu       $v0, $gp, -0x2130
    ctx->pc = 0x23c8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294958800));
    // 0x23c8d4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x23c8d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x23c8d8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x23c8d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x23c8dc: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x23c8dcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23c8e0: 0xa784dece  sh          $a0, -0x2132($gp)
    ctx->pc = 0x23c8e0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294958798), (uint16_t)GPR_U32(ctx, 4));
    // 0x23c8e4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x23c8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x23c8e8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x23C8E8u;
    {
        const bool branch_taken_0x23c8e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C8E8u;
        // 0x23c8ec: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c8e8) {
            ctx->pc = 0x23C8F4u;
            goto label_23c8f4;
        }
    }
    ctx->pc = 0x23C8F0u;
label_23c8f0:
    // 0x23c8f0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x23c8f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_23c8f4:
    // 0x23c8f4: 0x2603c448  addiu       $v1, $s0, -0x3BB8
    ctx->pc = 0x23c8f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294952008));
    // 0x23c8f8: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x23c8f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x23c8fc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23c8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23c900: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x23c900u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c904: 0xc0997fe  jal         func_265FF8
    ctx->pc = 0x23C904u;
    SET_GPR_U32(ctx, 31, 0x23C90Cu);
    ctx->pc = 0x23C908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C904u;
    // 0x23c908: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265FF8u, 0x23C904u, 0x23C90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C90Cu;
label_23c90c:
    // 0x23c90c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x23c90cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23c910: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x23c910u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23c914: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x23c914u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23c918: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x23c918u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23c91c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23c91cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23c920: 0x3e00008  jr          $ra
    ctx->pc = 0x23C920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23C924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C920u;
        // 0x23c924: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23C920u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23C928u;
}
