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

// Function: sub_004FA4F0
// Address: 0x4fa4f0 - 0x4fa598
void sub_004FA4F0_0x4fa4f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004FA4F0_0x4fa4f0");
#endif

    switch (ctx->pc) {
        case 0x4fa528u: goto label_4fa528;
        case 0x4fa540u: goto label_4fa540;
        default: break;
    }

    ctx->pc = 0x4fa4f0u;

    // 0x4fa4f0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4fa4f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4fa4f4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4fa4f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4fa4f8: 0x3c100092  lui         $s0, 0x92
    ctx->pc = 0x4fa4f8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)146 << 16));
    // 0x4fa4fc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4fa4fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4fa500: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4fa500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4fa504: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x4fa504u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x4fa508: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x4fa508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x4fa50c: 0x309200ff  andi        $s2, $a0, 0xFF
    ctx->pc = 0x4fa50cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x4fa510: 0x2613a780  addiu       $s3, $s0, -0x5880
    ctx->pc = 0x4fa510u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 4294944640));
    // 0x4fa514: 0x24050099  addiu       $a1, $zero, 0x99
    ctx->pc = 0x4fa514u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 153));
    // 0x4fa518: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4fa518u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4fa51c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4fa51cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4fa520: 0xc1e9e74  jal         func_7A79D0
    ctx->pc = 0x4FA520u;
    SET_GPR_U32(ctx, 31, 0x4FA528u);
    ctx->pc = 0x4FA524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FA520u;
    // 0x4fa524: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A79D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A79D0u, 0x4FA520u, 0x4FA528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FA528u;
label_4fa528:
    // 0x4fa528: 0x9602a780  lhu         $v0, -0x5880($s0)
    ctx->pc = 0x4fa528u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4294944640)));
    // 0x4fa52c: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x4fa52cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fa530: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x4FA530u;
    {
        const bool branch_taken_0x4fa530 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FA534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA530u;
        // 0x4fa534: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fa530) {
            ctx->pc = 0x4FA570u;
            goto label_4fa570;
        }
    }
    ctx->pc = 0x4FA538u;
    // 0x4fa538: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x4fa538u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fa53c: 0x26660008  addiu       $a2, $s3, 0x8
    ctx->pc = 0x4fa53cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
label_4fa540:
    // 0x4fa540: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x4fa540u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x4fa544: 0x90820005  lbu         $v0, 0x5($a0)
    ctx->pc = 0x4fa544u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x4fa548: 0x54520006  bnel        $v0, $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x4FA548u;
    {
        const bool branch_taken_0x4fa548 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x4fa548) {
            ctx->pc = 0x4FA54Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FA548u;
            // 0x4fa54c: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FA564u;
            goto label_4fa564;
        }
    }
    ctx->pc = 0x4FA550u;
    // 0x4fa550: 0x90820004  lbu         $v0, 0x4($a0)
    ctx->pc = 0x4fa550u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x4fa554: 0x54510003  bnel        $v0, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4FA554u;
    {
        const bool branch_taken_0x4fa554 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x4fa554) {
            ctx->pc = 0x4FA558u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FA554u;
            // 0x4fa558: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FA564u;
            goto label_4fa564;
        }
    }
    ctx->pc = 0x4FA55Cu;
    // 0x4fa55c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4FA55Cu;
    {
        const bool branch_taken_0x4fa55c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FA560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA55Cu;
        // 0x4fa560: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fa55c) {
            ctx->pc = 0x4FA578u;
            goto label_4fa578;
        }
    }
    ctx->pc = 0x4FA564u;
label_4fa564:
    // 0x4fa564: 0xa7102b  sltu        $v0, $a1, $a3
    ctx->pc = 0x4fa564u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x4fa568: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x4FA568u;
    {
        const bool branch_taken_0x4fa568 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FA56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA568u;
        // 0x4fa56c: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fa568) {
            ctx->pc = 0x4FA540u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4fa540;
        }
    }
    ctx->pc = 0x4FA570u;
label_4fa570:
    // 0x4fa570: 0x2463a780  addiu       $v1, $v1, -0x5880
    ctx->pc = 0x4fa570u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944640));
    // 0x4fa574: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x4fa574u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_4fa578:
    // 0x4fa578: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4fa578u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4fa57c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4fa57cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4fa580: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4fa580u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4fa584: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x4fa584u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4fa588: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4fa588u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4fa58c: 0x3e00008  jr          $ra
    ctx->pc = 0x4FA58Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4FA590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA58Cu;
        // 0x4fa590: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4FA58Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4FA594u;
    // 0x4fa594: 0x0  nop
    ctx->pc = 0x4fa594u;
    // NOP
}
