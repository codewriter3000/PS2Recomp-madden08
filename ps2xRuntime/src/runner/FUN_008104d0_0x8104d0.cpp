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

// Function: FUN_008104d0
// Address: 0x8104d0 - 0x8105d8
void FUN_008104d0_0x8104d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_008104d0_0x8104d0");
#endif

    switch (ctx->pc) {
        case 0x810508u: goto label_810508;
        case 0x810518u: goto label_810518;
        default: break;
    }

    ctx->pc = 0x8104d0u;

    // 0x8104d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x8104d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x8104d4: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x8104d4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x8104d8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x8104d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x8104dc: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x8104dcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x8104e0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x8104e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x8104e4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x8104e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8104e8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x8104e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x8104ec: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x8104ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8104f0: 0x8c910000  lw          $s1, 0x0($a0)
    ctx->pc = 0x8104f0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x8104f4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x8104f4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8104f8: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x8104f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x8104fc: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x8104fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x810500: 0xc20597c  jal         func_8165F0
    ctx->pc = 0x810500u;
    SET_GPR_U32(ctx, 31, 0x810508u);
    ctx->pc = 0x810504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x810500u;
    // 0x810504: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8165F0u, 0x810500u, 0x810508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x810508u;
label_810508:
    // 0x810508: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x810508u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81050c: 0x51e0002e  beql        $t7, $zero, . + 4 + (0x2E << 2)
    ctx->pc = 0x81050Cu;
    {
        const bool branch_taken_0x81050c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x81050c) {
            ctx->pc = 0x810510u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x81050Cu;
            // 0x810510: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8105C8u;
            goto label_8105c8;
        }
    }
    ctx->pc = 0x810514u;
    // 0x810514: 0x0  nop
    ctx->pc = 0x810514u;
    // NOP
label_810518:
    // 0x810518: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x810518u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x81051c: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x81051cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x810520: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x810520u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x810524: 0x844d0004  lh          $t5, 0x4($v0)
    ctx->pc = 0x810524u;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x810528: 0x848e0004  lh          $t6, 0x4($a0)
    ctx->pc = 0x810528u;
    SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x81052c: 0x84430006  lh          $v1, 0x6($v0)
    ctx->pc = 0x81052cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x810530: 0x1b06818  mult        $t5, $t5, $s0
    ctx->pc = 0x810530u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x810534: 0x84490000  lh          $t1, 0x0($v0)
    ctx->pc = 0x810534u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x810538: 0x1d07018  mult        $t6, $t6, $s0
    ctx->pc = 0x810538u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x81053c: 0x844a0002  lh          $t2, 0x2($v0)
    ctx->pc = 0x81053cu;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x810540: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x810540u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x810544: 0x848c0000  lh          $t4, 0x0($a0)
    ctx->pc = 0x810544u;
    SET_GPR_S32(ctx, 12, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x810548: 0x1304818  mult        $t1, $t1, $s0
    ctx->pc = 0x810548u;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 9, (int32_t)result); }
    // 0x81054c: 0x848b0002  lh          $t3, 0x2($a0)
    ctx->pc = 0x81054cu;
    SET_GPR_S32(ctx, 11, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x810550: 0x1505018  mult        $t2, $t2, $s0
    ctx->pc = 0x810550u;
    { int64_t result = (int64_t)GPR_S32(ctx, 10) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 10, (int32_t)result); }
    // 0x810554: 0x1906018  mult        $t4, $t4, $s0
    ctx->pc = 0x810554u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 12, (int32_t)result); }
    // 0x810558: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x810558u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x81055c: 0x1705818  mult        $t3, $t3, $s0
    ctx->pc = 0x81055cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x810560: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x810560u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x810564: 0x8c660004  lw          $a2, 0x4($v1)
    ctx->pc = 0x810564u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x810568: 0x8c680008  lw          $t0, 0x8($v1)
    ctx->pc = 0x810568u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x81056c: 0x892021  addu        $a0, $a0, $t1
    ctx->pc = 0x81056cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
    // 0x810570: 0x8c670010  lw          $a3, 0x10($v1)
    ctx->pc = 0x810570u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x810574: 0xca3021  addu        $a2, $a2, $t2
    ctx->pc = 0x810574u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 10)));
    // 0x810578: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x810578u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x81057c: 0x10d4021  addu        $t0, $t0, $t5
    ctx->pc = 0x81057cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 13)));
    // 0x810580: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x810580u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x810584: 0xec3821  addu        $a3, $a3, $t4
    ctx->pc = 0x810584u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 12)));
    // 0x810588: 0xab2821  addu        $a1, $a1, $t3
    ctx->pc = 0x810588u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 11)));
    // 0x81058c: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x81058cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x810590: 0x4e1021  addu        $v0, $v0, $t6
    ctx->pc = 0x810590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
    // 0x810594: 0xac660004  sw          $a2, 0x4($v1)
    ctx->pc = 0x810594u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 6));
    // 0x810598: 0xac620018  sw          $v0, 0x18($v1)
    ctx->pc = 0x810598u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 2));
    // 0x81059c: 0xac680008  sw          $t0, 0x8($v1)
    ctx->pc = 0x81059cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 8));
    // 0x8105a0: 0xac670010  sw          $a3, 0x10($v1)
    ctx->pc = 0x8105a0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 7));
    // 0x8105a4: 0xac650014  sw          $a1, 0x14($v1)
    ctx->pc = 0x8105a4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 5));
    // 0x8105a8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x8105a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8105ac: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x8105acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x8105b0: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x8105b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x8105b4: 0x24630006  addiu       $v1, $v1, 0x6
    ctx->pc = 0x8105b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6));
    // 0x8105b8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x8105b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x8105bc: 0x15e0ffd6  bnez        $t7, . + 4 + (-0x2A << 2)
    ctx->pc = 0x8105BCu;
    {
        const bool branch_taken_0x8105bc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x8105C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8105BCu;
        // 0x8105c0: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8105bc) {
            ctx->pc = 0x810518u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_810518;
        }
    }
    ctx->pc = 0x8105C4u;
    // 0x8105c4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x8105c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_8105c8:
    // 0x8105c8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x8105c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8105cc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x8105ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8105d0: 0x3e00008  jr          $ra
    ctx->pc = 0x8105D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8105D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8105D0u;
        // 0x8105d4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8105D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8105D8u;
}
