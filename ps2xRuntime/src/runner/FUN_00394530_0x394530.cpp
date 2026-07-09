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

// Function: FUN_00394530
// Address: 0x394530 - 0x3945c8
void FUN_00394530_0x394530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00394530_0x394530");
#endif

    switch (ctx->pc) {
        case 0x394554u: goto label_394554;
        case 0x394598u: goto label_394598;
        case 0x3945b4u: goto label_3945b4;
        default: break;
    }

    ctx->pc = 0x394530u;

    // 0x394530: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x394530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x394534: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x394534u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x394538: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x394538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x39453c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x39453cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x394540: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x394540u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x394544: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x394544u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x394548: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x394548u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39454c: 0xc115d5a  jal         func_457568
    ctx->pc = 0x39454Cu;
    SET_GPR_U32(ctx, 31, 0x394554u);
    ctx->pc = 0x394550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39454Cu;
    // 0x394550: 0x8e040034  lw          $a0, 0x34($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x39454Cu, 0x394554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x394554u;
label_394554:
    // 0x394554: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x394554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x394558: 0x12220009  beq         $s1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x394558u;
    {
        const bool branch_taken_0x394558 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x39455Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394558u;
        // 0x39455c: 0xae000034  sw          $zero, 0x34($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x394558) {
            ctx->pc = 0x394580u;
            goto label_394580;
        }
    }
    ctx->pc = 0x394560u;
    // 0x394560: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x394560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x394564: 0x5622000e  bnel        $s1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x394564u;
    {
        const bool branch_taken_0x394564 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x394564) {
            ctx->pc = 0x394568u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x394564u;
            // 0x394568: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3945A0u;
            goto label_3945a0;
        }
    }
    ctx->pc = 0x39456Cu;
    // 0x39456c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x39456cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x394570: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x394570u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x394574: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x394574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x394578: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x394578u;
    {
        const bool branch_taken_0x394578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39457Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394578u;
        // 0x39457c: 0x24a51340  addiu       $a1, $a1, 0x1340 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4928));
        ctx->in_delay_slot = false;
        if (branch_taken_0x394578) {
            ctx->pc = 0x394590u;
            goto label_394590;
        }
    }
    ctx->pc = 0x394580u;
label_394580:
    // 0x394580: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x394580u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x394584: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x394584u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x394588: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x394588u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39458c: 0x24a51358  addiu       $a1, $a1, 0x1358
    ctx->pc = 0x39458cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4952));
label_394590:
    // 0x394590: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x394590u;
    SET_GPR_U32(ctx, 31, 0x394598u);
    ctx->pc = 0x394594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x394590u;
    // 0x394594: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x394590u, 0x394598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x394598u;
label_394598:
    // 0x394598: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x394598u;
    {
        const bool branch_taken_0x394598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39459Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394598u;
        // 0x39459c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x394598) {
            ctx->pc = 0x3945B8u;
            goto label_3945b8;
        }
    }
    ctx->pc = 0x3945A0u;
label_3945a0:
    // 0x3945a0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3945a0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3945a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3945a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3945a8: 0x24a51370  addiu       $a1, $a1, 0x1370
    ctx->pc = 0x3945a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4976));
    // 0x3945ac: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3945ACu;
    SET_GPR_U32(ctx, 31, 0x3945B4u);
    ctx->pc = 0x3945B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3945ACu;
    // 0x3945b0: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3945ACu, 0x3945B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3945B4u;
label_3945b4:
    // 0x3945b4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3945b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3945b8:
    // 0x3945b8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3945b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3945bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3945bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3945c0: 0x3e00008  jr          $ra
    ctx->pc = 0x3945C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3945C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3945C0u;
        // 0x3945c4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3945C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3945C8u;
}
