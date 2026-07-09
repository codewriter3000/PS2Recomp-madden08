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

// Function: FUN_00299510
// Address: 0x299510 - 0x2995c8
void FUN_00299510_0x299510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00299510_0x299510");
#endif

    switch (ctx->pc) {
        case 0x299598u: goto label_299598;
        case 0x2995bcu: goto label_2995bc;
        default: break;
    }

    ctx->pc = 0x299510u;

    // 0x299510: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x299510u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299514: 0x240c002a  addiu       $t4, $zero, 0x2A
    ctx->pc = 0x299514u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x299518: 0x14c2018  mult        $a0, $t2, $t4
    ctx->pc = 0x299518u;
    { int64_t result = (int64_t)GPR_S32(ctx, 10) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x29951c: 0xe0682d  daddu       $t5, $a3, $zero
    ctx->pc = 0x29951cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299520: 0x8f83fc24  lw          $v1, -0x3DC($gp)
    ctx->pc = 0x299520u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966308)));
    // 0x299524: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x299524u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x299528: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x299528u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x29952c: 0x60582d  daddu       $t3, $v1, $zero
    ctx->pc = 0x29952cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299530: 0x8d1021  addu        $v0, $a0, $t5
    ctx->pc = 0x299530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 13)));
    // 0x299534: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x299534u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x299538: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x299538u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29953c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x29953cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x299540: 0x14a00004  bnez        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x299540u;
    {
        const bool branch_taken_0x299540 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x299544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299540u;
        // 0x299544: 0x8c470000  lw          $a3, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x299540) {
            ctx->pc = 0x299554u;
            goto label_299554;
        }
    }
    ctx->pc = 0x299548u;
    // 0x299548: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x299548u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x29954c: 0x10c20008  beq         $a2, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x29954Cu;
    {
        const bool branch_taken_0x29954c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x299550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29954Cu;
        // 0x299550: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29954c) {
            ctx->pc = 0x299570u;
            goto label_299570;
        }
    }
    ctx->pc = 0x299554u;
label_299554:
    // 0x299554: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x299554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x299558: 0x14a20011  bne         $a1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x299558u;
    {
        const bool branch_taken_0x299558 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x29955Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299558u;
        // 0x29955c: 0x14c1818  mult        $v1, $t2, $t4 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 10) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x299558) {
            ctx->pc = 0x2995A0u;
            goto label_2995a0;
        }
    }
    ctx->pc = 0x299560u;
    // 0x299560: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x299560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x299564: 0x14c2000f  bne         $a2, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x299564u;
    {
        const bool branch_taken_0x299564 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x299568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299564u;
        // 0x299568: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x299564) {
            ctx->pc = 0x2995A4u;
            goto label_2995a4;
        }
    }
    ctx->pc = 0x29956Cu;
    // 0x29956c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x29956cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_299570:
    // 0x299570: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x299570u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x299574: 0xe2001b  divu        $zero, $a3, $v0
    ctx->pc = 0x299574u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 7) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 7) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,7); } }
    // 0x299578: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x299578u;
    {
        const bool branch_taken_0x299578 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x299578) {
            ctx->pc = 0x29957Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x299578u;
            // 0x29957c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x299580u;
            goto label_299580;
        }
    }
    ctx->pc = 0x299580u;
label_299580:
    // 0x299580: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x299580u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x299584: 0x120282d  daddu       $a1, $t1, $zero
    ctx->pc = 0x299584u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299588: 0x3812  mflo        $a3
    ctx->pc = 0x299588u;
    SET_GPR_U64(ctx, 7, ctx->lo);
    // 0x29958c: 0x4010  mfhi        $t0
    ctx->pc = 0x29958cu;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x299590: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x299590u;
    SET_GPR_U32(ctx, 31, 0x299598u);
    ctx->pc = 0x299594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x299590u;
    // 0x299594: 0x24c6d3a0  addiu       $a2, $a2, -0x2C60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294955936));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x299590u, 0x299598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x299598u;
label_299598:
    // 0x299598: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x299598u;
    {
        const bool branch_taken_0x299598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29959Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299598u;
        // 0x29959c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x299598) {
            ctx->pc = 0x2995C0u;
            goto label_2995c0;
        }
    }
    ctx->pc = 0x2995A0u;
label_2995a0:
    // 0x2995a0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x2995a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2995a4:
    // 0x2995a4: 0x120302d  daddu       $a2, $t1, $zero
    ctx->pc = 0x2995a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2995a8: 0x6d1021  addu        $v0, $v1, $t5
    ctx->pc = 0x2995a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 13)));
    // 0x2995ac: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x2995acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x2995b0: 0x4b1021  addu        $v0, $v0, $t3
    ctx->pc = 0x2995b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 11)));
    // 0x2995b4: 0xc1b74b4  jal         func_6DD2D0
    ctx->pc = 0x2995B4u;
    SET_GPR_U32(ctx, 31, 0x2995BCu);
    ctx->pc = 0x2995B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2995B4u;
    // 0x2995b8: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DD2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DD2D0u, 0x2995B4u, 0x2995BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2995BCu;
label_2995bc:
    // 0x2995bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2995bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2995c0:
    // 0x2995c0: 0x3e00008  jr          $ra
    ctx->pc = 0x2995C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2995C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2995C0u;
        // 0x2995c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2995C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2995C8u;
}
