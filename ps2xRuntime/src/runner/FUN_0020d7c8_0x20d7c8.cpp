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

// Function: FUN_0020d7c8
// Address: 0x20d7c8 - 0x20d8a0
void FUN_0020d7c8_0x20d7c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0020d7c8_0x20d7c8");
#endif

    switch (ctx->pc) {
        case 0x20d814u: goto label_20d814;
        default: break;
    }

    ctx->pc = 0x20d7c8u;

    // 0x20d7c8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x20d7c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x20d7cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x20d7ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20d7d0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x20d7d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x20d7d4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x20d7d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x20d7d8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x20d7d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d7dc: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x20d7dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x20d7e0: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x20d7e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d7e4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x20d7e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x20d7e8: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x20d7e8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d7ec: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x20d7ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x20d7f0: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x20d7f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x20d7f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20d7f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d7f8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x20d7f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x20d7fc: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x20d7fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d800: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x20d800u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d804: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x20d804u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x20d808: 0x24a58ec8  addiu       $a1, $a1, -0x7138
    ctx->pc = 0x20d808u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938312));
    // 0x20d80c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20D80Cu;
    SET_GPR_U32(ctx, 31, 0x20D814u);
    ctx->pc = 0x20D810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20D80Cu;
    // 0x20d810: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20D80Cu, 0x20D814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20D814u;
label_20d814:
    // 0x20d814: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x20d814u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x20d818: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x20d818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x20d81c: 0x246302a8  addiu       $v1, $v1, 0x2A8
    ctx->pc = 0x20d81cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 680));
    // 0x20d820: 0x8c640010  lw          $a0, 0x10($v1)
    ctx->pc = 0x20d820u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9402B8u));
    // 0x20d824: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x20D824u;
    {
        const bool branch_taken_0x20d824 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x20D828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D824u;
        // 0x20d828: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d824) {
            ctx->pc = 0x20D838u;
            goto label_20d838;
        }
    }
    ctx->pc = 0x20D82Cu;
    // 0x20d82c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x20d82cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x20d830: 0x10500006  beq         $v0, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x20D830u;
    {
        const bool branch_taken_0x20d830 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x20D834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D830u;
        // 0x20d834: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d830) {
            ctx->pc = 0x20D84Cu;
            goto label_20d84c;
        }
    }
    ctx->pc = 0x20D838u;
label_20d838:
    // 0x20d838: 0x54820008  bnel        $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x20D838u;
    {
        const bool branch_taken_0x20d838 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x20d838) {
            ctx->pc = 0x20D83Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20D838u;
            // 0x20d83c: 0x24030018  addiu       $v1, $zero, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20D85Cu;
            goto label_20d85c;
        }
    }
    ctx->pc = 0x20D840u;
    // 0x20d840: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x20d840u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x20d844: 0x54500005  bnel        $v0, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x20D844u;
    {
        const bool branch_taken_0x20d844 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x20d844) {
            ctx->pc = 0x20D848u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20D844u;
            // 0x20d848: 0x24030018  addiu       $v1, $zero, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20D85Cu;
            goto label_20d85c;
        }
    }
    ctx->pc = 0x20D84Cu;
label_20d84c:
    // 0x20d84c: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x20d84cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x20d850: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x20d850u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x20d854: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x20D854u;
    {
        const bool branch_taken_0x20d854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20D858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D854u;
        // 0x20d858: 0x2831818  mult        $v1, $s4, $v1 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d854) {
            ctx->pc = 0x20D864u;
            goto label_20d864;
        }
    }
    ctx->pc = 0x20D85Cu;
label_20d85c:
    // 0x20d85c: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x20d85cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x20d860: 0x2631818  mult        $v1, $s3, $v1
    ctx->pc = 0x20d860u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_20d864:
    // 0x20d864: 0x8f84d91c  lw          $a0, -0x26E4($gp)
    ctx->pc = 0x20d864u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957340)));
    // 0x20d868: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20d868u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20d86c: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x20d86cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x20d870: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x20d870u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x20d874: 0x80820000  lb          $v0, 0x0($a0)
    ctx->pc = 0x20d874u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x20d878: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x20d878u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20d87c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x20d87cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x20d880: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x20d880u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x20d884: 0x3100a  movz        $v0, $zero, $v1
    ctx->pc = 0x20d884u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x20d888: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x20d888u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20d88c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x20d88cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20d890: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x20d890u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20d894: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x20d894u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20d898: 0x3e00008  jr          $ra
    ctx->pc = 0x20D898u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20D89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D898u;
        // 0x20d89c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20D898u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20D8A0u;
}
