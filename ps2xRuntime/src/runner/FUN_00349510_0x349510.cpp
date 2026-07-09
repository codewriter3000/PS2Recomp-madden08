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

// Function: FUN_00349510
// Address: 0x349510 - 0x34959c
void FUN_00349510_0x349510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00349510_0x349510");
#endif

    switch (ctx->pc) {
        case 0x349544u: goto label_349544;
        case 0x349550u: goto label_349550;
        case 0x34955cu: goto label_34955c;
        case 0x349568u: goto label_349568;
        case 0x349574u: goto label_349574;
        case 0x349588u: goto label_349588;
        default: break;
    }

    ctx->pc = 0x349510u;

    // 0x349510: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x349510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x349514: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x349514u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x349518: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x349518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x34951c: 0x24428548  addiu       $v0, $v0, -0x7AB8
    ctx->pc = 0x34951cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935880));
    // 0x349520: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x349520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x349524: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x349524u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x349528: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x349528u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x34952c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x34952cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x349530: 0x8e040044  lw          $a0, 0x44($s0)
    ctx->pc = 0x349530u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x349534: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x349534u;
    {
        const bool branch_taken_0x349534 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x349538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349534u;
        // 0x349538: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349534) {
            ctx->pc = 0x349544u;
            goto label_349544;
        }
    }
    ctx->pc = 0x34953Cu;
    // 0x34953c: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x34953Cu;
    SET_GPR_U32(ctx, 31, 0x349544u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x34953Cu, 0x349544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x349544u;
label_349544:
    // 0x349544: 0x26040030  addiu       $a0, $s0, 0x30
    ctx->pc = 0x349544u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x349548: 0xc117b14  jal         func_45EC50
    ctx->pc = 0x349548u;
    SET_GPR_U32(ctx, 31, 0x349550u);
    ctx->pc = 0x34954Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x349548u;
    // 0x34954c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EC50u, 0x349548u, 0x349550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x349550u;
label_349550:
    // 0x349550: 0x2604001c  addiu       $a0, $s0, 0x1C
    ctx->pc = 0x349550u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    // 0x349554: 0xc117b14  jal         func_45EC50
    ctx->pc = 0x349554u;
    SET_GPR_U32(ctx, 31, 0x34955Cu);
    ctx->pc = 0x349558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x349554u;
    // 0x349558: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EC50u, 0x349554u, 0x34955Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34955Cu;
label_34955c:
    // 0x34955c: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x34955cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x349560: 0xc117b14  jal         func_45EC50
    ctx->pc = 0x349560u;
    SET_GPR_U32(ctx, 31, 0x349568u);
    ctx->pc = 0x349564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x349560u;
    // 0x349564: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EC50u, 0x349560u, 0x349568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x349568u;
label_349568:
    // 0x349568: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x349568u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34956c: 0xc0db2a6  jal         func_36CA98
    ctx->pc = 0x34956Cu;
    SET_GPR_U32(ctx, 31, 0x349574u);
    ctx->pc = 0x349570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34956Cu;
    // 0x349570: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36CA98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36CA98u, 0x34956Cu, 0x349574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x349574u;
label_349574:
    // 0x349574: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x349574u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x349578: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x349578u;
    {
        const bool branch_taken_0x349578 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x349578) {
            ctx->pc = 0x34957Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x349578u;
            // 0x34957c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34958Cu;
            goto label_34958c;
        }
    }
    ctx->pc = 0x349580u;
    // 0x349580: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x349580u;
    SET_GPR_U32(ctx, 31, 0x349588u);
    ctx->pc = 0x349584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x349580u;
    // 0x349584: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x349580u, 0x349588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x349588u;
label_349588:
    // 0x349588: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x349588u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34958c:
    // 0x34958c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x34958cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x349590: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x349590u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x349594: 0x3e00008  jr          $ra
    ctx->pc = 0x349594u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x349598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349594u;
        // 0x349598: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x349594u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34959Cu;
}
