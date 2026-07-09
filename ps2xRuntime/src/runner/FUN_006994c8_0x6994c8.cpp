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

// Function: FUN_006994c8
// Address: 0x6994c8 - 0x699560
void FUN_006994c8_0x6994c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006994c8_0x6994c8");
#endif

    switch (ctx->pc) {
        case 0x699524u: goto label_699524;
        case 0x699534u: goto label_699534;
        default: break;
    }

    ctx->pc = 0x6994c8u;

    // 0x6994c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6994c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6994cc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6994ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6994d0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6994d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6994d4: 0x34420006  ori         $v0, $v0, 0x6
    ctx->pc = 0x6994d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6);
    // 0x6994d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6994d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6994dc: 0x10820013  beq         $a0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x6994DCu;
    {
        const bool branch_taken_0x6994dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6994E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6994DCu;
        // 0x6994e0: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6994dc) {
            ctx->pc = 0x69952Cu;
            goto label_69952c;
        }
    }
    ctx->pc = 0x6994E4u;
    // 0x6994e4: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x6994e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x6994e8: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6994E8u;
    {
        const bool branch_taken_0x6994e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6994e8) {
            ctx->pc = 0x69950Cu;
            goto label_69950c;
        }
    }
    ctx->pc = 0x6994F0u;
    // 0x6994f0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6994f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6994f4: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x6994f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x6994f8: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x6994f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6994fc: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x6994FCu;
    {
        const bool branch_taken_0x6994fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x699500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6994FCu;
        // 0x699500: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6994fc) {
            ctx->pc = 0x699550u;
            goto label_699550;
        }
    }
    ctx->pc = 0x699504u;
    // 0x699504: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x699504u;
    {
        const bool branch_taken_0x699504 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x699508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699504u;
        // 0x699508: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x699504) {
            ctx->pc = 0x699550u;
            goto label_699550;
        }
    }
    ctx->pc = 0x69950Cu;
label_69950c:
    // 0x69950c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x69950cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x699510: 0x34420007  ori         $v0, $v0, 0x7
    ctx->pc = 0x699510u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)7);
    // 0x699514: 0x1482000e  bne         $a0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x699514u;
    {
        const bool branch_taken_0x699514 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x699518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699514u;
        // 0x699518: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x699514) {
            ctx->pc = 0x699550u;
            goto label_699550;
        }
    }
    ctx->pc = 0x69951Cu;
    // 0x69951c: 0xc1bdb46  jal         func_6F6D18
    ctx->pc = 0x69951Cu;
    SET_GPR_U32(ctx, 31, 0x699524u);
    ctx->pc = 0x699520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69951Cu;
    // 0x699520: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6D18u, 0x69951Cu, 0x699524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x699524u;
label_699524:
    // 0x699524: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x699524u;
    {
        const bool branch_taken_0x699524 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x699528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699524u;
        // 0x699528: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x699524) {
            ctx->pc = 0x699550u;
            goto label_699550;
        }
    }
    ctx->pc = 0x69952Cu;
label_69952c:
    // 0x69952c: 0xc1bdb48  jal         func_6F6D20
    ctx->pc = 0x69952Cu;
    SET_GPR_U32(ctx, 31, 0x699534u);
    ctx->pc = 0x6F6D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6D20u, 0x69952Cu, 0x699534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x699534u;
label_699534:
    // 0x699534: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x699534u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x699538: 0x54430004  bnel        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x699538u;
    {
        const bool branch_taken_0x699538 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x699538) {
            ctx->pc = 0x69953Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x699538u;
            // 0x69953c: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x69954Cu;
            goto label_69954c;
        }
    }
    ctx->pc = 0x699540u;
    // 0x699540: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x699540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x699544: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x699544u;
    {
        const bool branch_taken_0x699544 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x699548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699544u;
        // 0x699548: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x699544) {
            ctx->pc = 0x699550u;
            goto label_699550;
        }
    }
    ctx->pc = 0x69954Cu;
label_69954c:
    // 0x69954c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x69954cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_699550:
    // 0x699550: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x699550u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x699554: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x699554u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x699558: 0x3e00008  jr          $ra
    ctx->pc = 0x699558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69955Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699558u;
        // 0x69955c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x699558u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x699560u;
}
