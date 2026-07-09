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

// Function: FUN_001e24e0
// Address: 0x1e24e0 - 0x1e25c8
void FUN_001e24e0_0x1e24e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001e24e0_0x1e24e0");
#endif

    switch (ctx->pc) {
        case 0x1e2530u: goto label_1e2530;
        case 0x1e2574u: goto label_1e2574;
        default: break;
    }

    ctx->pc = 0x1e24e0u;

    // 0x1e24e0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1e24e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1e24e4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1e24e4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e24e8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x1e24e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x1e24ec: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1e24ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1e24f0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x1e24f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x1e24f4: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1e24f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e24f8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x1e24f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x1e24fc: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x1e24fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2500: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1e2500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1e2504: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1e2504u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2508: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x1e2508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x1e250c: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x1e250cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e2510: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1e2510u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1e2514: 0x14c2001c  bne         $a2, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1E2514u;
    {
        const bool branch_taken_0x1e2514 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E2518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2514u;
        // 0x1e2518: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2514) {
            ctx->pc = 0x1E2588u;
            goto label_1e2588;
        }
    }
    ctx->pc = 0x1E251Cu;
    // 0x1e251c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e251cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1e2520: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e2520u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2524: 0x24a5a1a8  addiu       $a1, $a1, -0x5E58
    ctx->pc = 0x1e2524u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943144));
    // 0x1e2528: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E2528u;
    SET_GPR_U32(ctx, 31, 0x1E2530u);
    ctx->pc = 0x1E252Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2528u;
    // 0x1e252c: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E2528u, 0x1E2530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2530u;
label_1e2530:
    // 0x1e2530: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1e2530u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2534: 0x54600006  bnel        $v1, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E2534u;
    {
        const bool branch_taken_0x1e2534 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e2534) {
            ctx->pc = 0x1E2538u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E2534u;
            // 0x1e2538: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E2550u;
            goto label_1e2550;
        }
    }
    ctx->pc = 0x1E253Cu;
    // 0x1e253c: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x1e253cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1e2540: 0x12420004  beq         $s2, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E2540u;
    {
        const bool branch_taken_0x1e2540 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E2544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2540u;
        // 0x1e2544: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2540) {
            ctx->pc = 0x1E2554u;
            goto label_1e2554;
        }
    }
    ctx->pc = 0x1E2548u;
    // 0x1e2548: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x1e2548u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e254c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1e254cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e2550:
    // 0x1e2550: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e2550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e2554:
    // 0x1e2554: 0x1602000c  bne         $s0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1E2554u;
    {
        const bool branch_taken_0x1e2554 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E2558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2554u;
        // 0x1e2558: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2554) {
            ctx->pc = 0x1E2588u;
            goto label_1e2588;
        }
    }
    ctx->pc = 0x1E255Cu;
    // 0x1e255c: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x1e255cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2560: 0x24a5a1d0  addiu       $a1, $a1, -0x5E30
    ctx->pc = 0x1e2560u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943184));
    // 0x1e2564: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e2564u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2568: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1e2568u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e256c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E256Cu;
    SET_GPR_U32(ctx, 31, 0x1E2574u);
    ctx->pc = 0x1E2570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E256Cu;
    // 0x1e2570: 0x240703ff  addiu       $a3, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E256Cu, 0x1E2574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2574u;
label_1e2574:
    // 0x1e2574: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1e2574u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2578: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E2578u;
    {
        const bool branch_taken_0x1e2578 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E257Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2578u;
        // 0x1e257c: 0x97a20000  lhu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2578) {
            ctx->pc = 0x1E2588u;
            goto label_1e2588;
        }
    }
    ctx->pc = 0x1E2580u;
    // 0x1e2580: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1E2580u;
    {
        const bool branch_taken_0x1e2580 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e2580) {
            ctx->pc = 0x1E2584u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E2580u;
            // 0x1e2584: 0x24130003  addiu       $s3, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E2588u;
            goto label_1e2588;
        }
    }
    ctx->pc = 0x1E2588u;
label_1e2588:
    // 0x1e2588: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E2588u;
    {
        const bool branch_taken_0x1e2588 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E258Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2588u;
        // 0x1e258c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2588) {
            ctx->pc = 0x1E25A8u;
            goto label_1e25a8;
        }
    }
    ctx->pc = 0x1E2590u;
    // 0x1e2590: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E2590u;
    {
        const bool branch_taken_0x1e2590 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E2594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2590u;
        // 0x1e2594: 0x2402001f  addiu       $v0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2590) {
            ctx->pc = 0x1E25A0u;
            goto label_1e25a0;
        }
    }
    ctx->pc = 0x1E2598u;
    // 0x1e2598: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1E2598u;
    {
        const bool branch_taken_0x1e2598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E259Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2598u;
        // 0x1e259c: 0xae330000  sw          $s3, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2598) {
            ctx->pc = 0x1E25A8u;
            goto label_1e25a8;
        }
    }
    ctx->pc = 0x1E25A0u;
label_1e25a0:
    // 0x1e25a0: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x1e25a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x1e25a4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x1e25a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_1e25a8:
    // 0x1e25a8: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1e25a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e25ac: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x1e25acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e25b0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x1e25b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e25b4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1e25b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e25b8: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x1e25b8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e25bc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1e25bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e25c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1E25C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E25C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E25C0u;
        // 0x1e25c4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E25C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E25C8u;
}
