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

// Function: FUN_003854e8
// Address: 0x3854e8 - 0x385580
void FUN_003854e8_0x3854e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003854e8_0x3854e8");
#endif

    switch (ctx->pc) {
        case 0x38550cu: goto label_38550c;
        case 0x385550u: goto label_385550;
        case 0x38556cu: goto label_38556c;
        default: break;
    }

    ctx->pc = 0x3854e8u;

    // 0x3854e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3854e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3854ec: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3854ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3854f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3854f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3854f4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3854f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3854f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3854f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3854fc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3854fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x385500: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x385500u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x385504: 0xc115d5a  jal         func_457568
    ctx->pc = 0x385504u;
    SET_GPR_U32(ctx, 31, 0x38550Cu);
    ctx->pc = 0x385508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x385504u;
    // 0x385508: 0x8e04004c  lw          $a0, 0x4C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x385504u, 0x38550Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38550Cu;
label_38550c:
    // 0x38550c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x38550cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x385510: 0x12220009  beq         $s1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x385510u;
    {
        const bool branch_taken_0x385510 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x385514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385510u;
        // 0x385514: 0xae00004c  sw          $zero, 0x4C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x385510) {
            ctx->pc = 0x385538u;
            goto label_385538;
        }
    }
    ctx->pc = 0x385518u;
    // 0x385518: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x385518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x38551c: 0x5622000e  bnel        $s1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x38551Cu;
    {
        const bool branch_taken_0x38551c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x38551c) {
            ctx->pc = 0x385520u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38551Cu;
            // 0x385520: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x385558u;
            goto label_385558;
        }
    }
    ctx->pc = 0x385524u;
    // 0x385524: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x385524u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x385528: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x385528u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x38552c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x38552cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x385530: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x385530u;
    {
        const bool branch_taken_0x385530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x385534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385530u;
        // 0x385534: 0x24a505a0  addiu       $a1, $a1, 0x5A0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1440));
        ctx->in_delay_slot = false;
        if (branch_taken_0x385530) {
            ctx->pc = 0x385548u;
            goto label_385548;
        }
    }
    ctx->pc = 0x385538u;
label_385538:
    // 0x385538: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x385538u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x38553c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38553cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x385540: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x385540u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x385544: 0x24a505b0  addiu       $a1, $a1, 0x5B0
    ctx->pc = 0x385544u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1456));
label_385548:
    // 0x385548: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x385548u;
    SET_GPR_U32(ctx, 31, 0x385550u);
    ctx->pc = 0x38554Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x385548u;
    // 0x38554c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x385548u, 0x385550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x385550u;
label_385550:
    // 0x385550: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x385550u;
    {
        const bool branch_taken_0x385550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x385554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385550u;
        // 0x385554: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x385550) {
            ctx->pc = 0x385570u;
            goto label_385570;
        }
    }
    ctx->pc = 0x385558u;
label_385558:
    // 0x385558: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x385558u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x38555c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x38555cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x385560: 0x24a505c0  addiu       $a1, $a1, 0x5C0
    ctx->pc = 0x385560u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1472));
    // 0x385564: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x385564u;
    SET_GPR_U32(ctx, 31, 0x38556Cu);
    ctx->pc = 0x385568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x385564u;
    // 0x385568: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x385564u, 0x38556Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38556Cu;
label_38556c:
    // 0x38556c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x38556cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_385570:
    // 0x385570: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x385570u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x385574: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x385574u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x385578: 0x3e00008  jr          $ra
    ctx->pc = 0x385578u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38557Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385578u;
        // 0x38557c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x385578u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x385580u;
}
