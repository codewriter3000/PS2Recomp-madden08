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

// Function: FUN_005513d8
// Address: 0x5513d8 - 0x551480
void FUN_005513d8_0x5513d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005513d8_0x5513d8");
#endif

    switch (ctx->pc) {
        case 0x5513fcu: goto label_5513fc;
        case 0x551408u: goto label_551408;
        case 0x551428u: goto label_551428;
        default: break;
    }

    ctx->pc = 0x5513d8u;

    // 0x5513d8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5513d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5513dc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5513dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5513e0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5513e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5513e4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5513e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5513e8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x5513e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5513ec: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5513ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5513f0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5513f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5513f4: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5513F4u;
    SET_GPR_U32(ctx, 31, 0x5513FCu);
    ctx->pc = 0x5513F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5513F4u;
    // 0x5513f8: 0x2611027c  addiu       $s1, $s0, 0x27C (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 636));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5513F4u, 0x5513FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5513FCu;
label_5513fc:
    // 0x5513fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5513fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551400: 0xc14df54  jal         func_537D50
    ctx->pc = 0x551400u;
    SET_GPR_U32(ctx, 31, 0x551408u);
    ctx->pc = 0x551404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551400u;
    // 0x551404: 0x37a50004  ori         $a1, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x551400u, 0x551408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x551408u;
label_551408:
    // 0x551408: 0x8e03027c  lw          $v1, 0x27C($s0)
    ctx->pc = 0x551408u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 636)));
    // 0x55140c: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x55140cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x551410: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x551410u;
    {
        const bool branch_taken_0x551410 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x551414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551410u;
        // 0x551414: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x551410) {
            ctx->pc = 0x551454u;
            goto label_551454;
        }
    }
    ctx->pc = 0x551418u;
    // 0x551418: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x551418u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55141c: 0x5065000d  beql        $v1, $a1, . + 4 + (0xD << 2)
    ctx->pc = 0x55141Cu;
    {
        const bool branch_taken_0x55141c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x55141c) {
            ctx->pc = 0x551420u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x55141Cu;
            // 0x551420: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x551454u;
            goto label_551454;
        }
    }
    ctx->pc = 0x551424u;
    // 0x551424: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x551424u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_551428:
    // 0x551428: 0x2c820002  sltiu       $v0, $a0, 0x2
    ctx->pc = 0x551428u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x55142c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x55142Cu;
    {
        const bool branch_taken_0x55142c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x551430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55142Cu;
        // 0x551430: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55142c) {
            ctx->pc = 0x55146Cu;
            goto label_55146c;
        }
    }
    ctx->pc = 0x551434u;
    // 0x551434: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x551434u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x551438: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x551438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x55143c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x55143cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x551440: 0x50430005  beql        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x551440u;
    {
        const bool branch_taken_0x551440 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x551440) {
            ctx->pc = 0x551444u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x551440u;
            // 0x551444: 0x2c820002  sltiu       $v0, $a0, 0x2 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x551458u;
            goto label_551458;
        }
    }
    ctx->pc = 0x551448u;
    // 0x551448: 0x1445fff7  bne         $v0, $a1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x551448u;
    {
        const bool branch_taken_0x551448 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x55144Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551448u;
        // 0x55144c: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x551448) {
            ctx->pc = 0x551428u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_551428;
        }
    }
    ctx->pc = 0x551450u;
    // 0x551450: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x551450u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_551454:
    // 0x551454: 0x2c820002  sltiu       $v0, $a0, 0x2
    ctx->pc = 0x551454u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_551458:
    // 0x551458: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x551458u;
    {
        const bool branch_taken_0x551458 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55145Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551458u;
        // 0x55145c: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x551458) {
            ctx->pc = 0x55146Cu;
            goto label_55146c;
        }
    }
    ctx->pc = 0x551460u;
    // 0x551460: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x551460u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x551464: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x551464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x551468: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x551468u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_55146c:
    // 0x55146c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x55146cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x551470: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x551470u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x551474: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x551474u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x551478: 0x3e00008  jr          $ra
    ctx->pc = 0x551478u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55147Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551478u;
        // 0x55147c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x551478u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x551480u;
}
