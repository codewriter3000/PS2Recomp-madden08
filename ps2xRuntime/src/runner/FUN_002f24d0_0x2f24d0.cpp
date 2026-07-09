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

// Function: FUN_002f24d0
// Address: 0x2f24d0 - 0x2f2574
void FUN_002f24d0_0x2f24d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002f24d0_0x2f24d0");
#endif

    switch (ctx->pc) {
        case 0x2f2524u: goto label_2f2524;
        case 0x2f2548u: goto label_2f2548;
        default: break;
    }

    ctx->pc = 0x2f24d0u;

    // 0x2f24d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2f24d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2f24d4: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2f24d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
    // 0x2f24d8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2f24d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2f24dc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2f24dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2f24e0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2f24e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f24e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2f24e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2f24e8: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x2f24e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x2f24ec: 0x8c5143dc  lw          $s1, 0x43DC($v0)
    ctx->pc = 0x2f24ecu;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x9743DCu));
    // 0x2f24f0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2f24f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2f24f4: 0x3082003f  andi        $v0, $a0, 0x3F
    ctx->pc = 0x2f24f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
    // 0x2f24f8: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F24F8u;
    {
        const bool branch_taken_0x2f24f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2F24FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F24F8u;
        // 0x2f24fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f24f8) {
            ctx->pc = 0x2F2508u;
            goto label_2f2508;
        }
    }
    ctx->pc = 0x2F2500u;
    // 0x2f2500: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2f2500u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
    // 0x2f2504: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x2f2504u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2f2508:
    // 0x2f2508: 0x10a00015  beqz        $a1, . + 4 + (0x15 << 2)
    ctx->pc = 0x2F2508u;
    {
        const bool branch_taken_0x2f2508 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F250Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2508u;
        // 0x2f250c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2508) {
            ctx->pc = 0x2F2560u;
            goto label_2f2560;
        }
    }
    ctx->pc = 0x2F2510u;
    // 0x2f2510: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x2f2510u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2f2514: 0x18400011  blez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2F2514u;
    {
        const bool branch_taken_0x2f2514 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2F2518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2514u;
        // 0x2f2518: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2514) {
            ctx->pc = 0x2F255Cu;
            goto label_2f255c;
        }
    }
    ctx->pc = 0x2F251Cu;
    // 0x2f251c: 0xc0bc4f4  jal         func_2F13D0
    ctx->pc = 0x2F251Cu;
    SET_GPR_U32(ctx, 31, 0x2F2524u);
    ctx->pc = 0x2F2520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F251Cu;
    // 0x2f2520: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F13D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F13D0u, 0x2F251Cu, 0x2F2524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F2524u;
label_2f2524:
    // 0x2f2524: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x2f2524u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2f2528: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2f2528u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f252c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2f252cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2f2530: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2F2530u;
    {
        const bool branch_taken_0x2f2530 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F2534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2530u;
        // 0x2f2534: 0xae030024  sw          $v1, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2530) {
            ctx->pc = 0x2F2548u;
            goto label_2f2548;
        }
    }
    ctx->pc = 0x2F2538u;
    // 0x2f2538: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x2f2538u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x2f253c: 0x33080  sll         $a2, $v1, 2
    ctx->pc = 0x2f253cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2f2540: 0xc1eb592  jal         func_7AD648
    ctx->pc = 0x2F2540u;
    SET_GPR_U32(ctx, 31, 0x2F2548u);
    ctx->pc = 0x2F2544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F2540u;
    // 0x2f2544: 0x24850004  addiu       $a1, $a0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x2F2540u, 0x2F2548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F2548u;
label_2f2548:
    // 0x2f2548: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x2f2548u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2f254c: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x2f254cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x2f2550: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2f2550u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2f2554: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f2554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f2558: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x2f2558u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_2f255c:
    // 0x2f255c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x2f255cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2f2560:
    // 0x2f2560: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2f2560u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2f2564: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2f2564u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f2568: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f2568u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f256c: 0x3e00008  jr          $ra
    ctx->pc = 0x2F256Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F2570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F256Cu;
        // 0x2f2570: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F256Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F2574u;
}
