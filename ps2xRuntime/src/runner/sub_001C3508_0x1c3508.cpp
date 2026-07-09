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

// Function: sub_001C3508
// Address: 0x1c3508 - 0x1c3570
void sub_001C3508_0x1c3508(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C3508_0x1c3508");
#endif

    switch (ctx->pc) {
        case 0x1c3538u: goto label_1c3538;
        default: break;
    }

    ctx->pc = 0x1c3508u;

    // 0x1c3508: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1c3508u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1c350c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1c350cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3510: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1c3510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1c3514: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x1c3514u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3518: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1c3518u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1c351c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x1c351cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3520: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c3520u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c3524: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1c3524u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3528: 0x8c860004  lw          $a2, 0x4($a0)
    ctx->pc = 0x1c3528u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1c352c: 0x24a51700  addiu       $a1, $a1, 0x1700
    ctx->pc = 0x1c352cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5888));
    // 0x1c3530: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C3530u;
    SET_GPR_U32(ctx, 31, 0x1C3538u);
    ctx->pc = 0x1C3534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3530u;
    // 0x1c3534: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C3530u, 0x1C3538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3538u;
label_1c3538:
    // 0x1c3538: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C3538u;
    {
        const bool branch_taken_0x1c3538 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C353Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3538u;
        // 0x1c353c: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3538) {
            ctx->pc = 0x1C3550u;
            goto label_1c3550;
        }
    }
    ctx->pc = 0x1C3540u;
    // 0x1c3540: 0x54600003  bnel        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C3540u;
    {
        const bool branch_taken_0x1c3540 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c3540) {
            ctx->pc = 0x1C3544u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C3540u;
            // 0x1c3544: 0xa6000000  sh          $zero, 0x0($s0) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C3550u;
            goto label_1c3550;
        }
    }
    ctx->pc = 0x1C3548u;
    // 0x1c3548: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x1c3548u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c354c: 0xa6020000  sh          $v0, 0x0($s0)
    ctx->pc = 0x1c354cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
label_1c3550:
    // 0x1c3550: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1c3550u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c3554: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1c3554u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3558: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1c3558u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c355c: 0x3e00008  jr          $ra
    ctx->pc = 0x1C355Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C3560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C355Cu;
        // 0x1c3560: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C355Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C3564u;
    // 0x1c3564: 0x0  nop
    ctx->pc = 0x1c3564u;
    // NOP
    // 0x1c3568: 0x27bd00a0  addiu       $sp, $sp, 0xA0
    ctx->pc = 0x1c3568u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1c356c: 0x0  nop
    ctx->pc = 0x1c356cu;
    // NOP
}
