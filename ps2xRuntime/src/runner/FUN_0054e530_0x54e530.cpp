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

// Function: FUN_0054e530
// Address: 0x54e530 - 0x54e5a8
void FUN_0054e530_0x54e530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0054e530_0x54e530");
#endif

    switch (ctx->pc) {
        case 0x54e550u: goto label_54e550;
        case 0x54e570u: goto label_54e570;
        case 0x54e580u: goto label_54e580;
        case 0x54e58cu: goto label_54e58c;
        case 0x54e598u: goto label_54e598;
        default: break;
    }

    ctx->pc = 0x54e530u;

    // 0x54e530: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x54e530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x54e534: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x54e534u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x54e538: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x54e538u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x54e53c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x54e53cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x54e540: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x54E540u;
    {
        const bool branch_taken_0x54e540 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54E544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54E540u;
        // 0x54e544: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54e540) {
            ctx->pc = 0x54E558u;
            goto label_54e558;
        }
    }
    ctx->pc = 0x54E548u;
    // 0x54e548: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x54E548u;
    SET_GPR_U32(ctx, 31, 0x54E550u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x54E548u, 0x54E550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54E550u;
label_54e550:
    // 0x54e550: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x54E550u;
    {
        const bool branch_taken_0x54e550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x54E554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54E550u;
        // 0x54e554: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x54e550) {
            ctx->pc = 0x54E560u;
            goto label_54e560;
        }
    }
    ctx->pc = 0x54E558u;
label_54e558:
    // 0x54e558: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x54e558u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e55c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x54e55cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_54e560:
    // 0x54e560: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x54E560u;
    {
        const bool branch_taken_0x54e560 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x54E564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54E560u;
        // 0x54e564: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54e560) {
            ctx->pc = 0x54E59Cu;
            goto label_54e59c;
        }
    }
    ctx->pc = 0x54E568u;
    // 0x54e568: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x54E568u;
    SET_GPR_U32(ctx, 31, 0x54E570u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x54E568u, 0x54E570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54E570u;
label_54e570:
    // 0x54e570: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x54e570u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e574: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x54e574u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e578: 0xc14750a  jal         func_51D428
    ctx->pc = 0x54E578u;
    SET_GPR_U32(ctx, 31, 0x54E580u);
    ctx->pc = 0x54E57Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54E578u;
    // 0x54e57c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x54E578u, 0x54E580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54E580u;
label_54e580:
    // 0x54e580: 0x27858f00  addiu       $a1, $gp, -0x7100
    ctx->pc = 0x54e580u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938368));
    // 0x54e584: 0xc1533c2  jal         func_54CF08
    ctx->pc = 0x54E584u;
    SET_GPR_U32(ctx, 31, 0x54E58Cu);
    ctx->pc = 0x54E588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54E584u;
    // 0x54e588: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54CF08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CF08u, 0x54E584u, 0x54E58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54E58Cu;
label_54e58c:
    // 0x54e58c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x54e58cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e590: 0xc14742e  jal         func_51D0B8
    ctx->pc = 0x54E590u;
    SET_GPR_U32(ctx, 31, 0x54E598u);
    ctx->pc = 0x54E594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54E590u;
    // 0x54e594: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D0B8u, 0x54E590u, 0x54E598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54E598u;
label_54e598:
    // 0x54e598: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x54e598u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_54e59c:
    // 0x54e59c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x54e59cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x54e5a0: 0x3e00008  jr          $ra
    ctx->pc = 0x54E5A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54E5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54E5A0u;
        // 0x54e5a4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54E5A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54E5A8u;
}
