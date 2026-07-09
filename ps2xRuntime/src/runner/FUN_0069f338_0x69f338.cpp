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

// Function: FUN_0069f338
// Address: 0x69f338 - 0x69f390
void FUN_0069f338_0x69f338(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0069f338_0x69f338");
#endif

    switch (ctx->pc) {
        case 0x69f338u: goto label_69f338;
        case 0x69f33cu: goto label_69f33c;
        case 0x69f340u: goto label_69f340;
        case 0x69f344u: goto label_69f344;
        case 0x69f348u: goto label_69f348;
        case 0x69f34cu: goto label_69f34c;
        case 0x69f350u: goto label_69f350;
        case 0x69f354u: goto label_69f354;
        case 0x69f358u: goto label_69f358;
        case 0x69f35cu: goto label_69f35c;
        case 0x69f360u: goto label_69f360;
        case 0x69f364u: goto label_69f364;
        case 0x69f368u: goto label_69f368;
        case 0x69f36cu: goto label_69f36c;
        case 0x69f370u: goto label_69f370;
        case 0x69f374u: goto label_69f374;
        case 0x69f378u: goto label_69f378;
        case 0x69f37cu: goto label_69f37c;
        case 0x69f380u: goto label_69f380;
        case 0x69f384u: goto label_69f384;
        case 0x69f388u: goto label_69f388;
        case 0x69f38cu: goto label_69f38c;
        default: break;
    }

    ctx->pc = 0x69f338u;

label_69f338:
    // 0x69f338: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x69f338u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_69f33c:
    // 0x69f33c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x69f33cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_69f340:
    // 0x69f340: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x69f340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_69f344:
    // 0x69f344: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x69f344u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_69f348:
    // 0x69f348: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x69f348u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_69f34c:
    // 0x69f34c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x69f34cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_69f350:
    // 0x69f350: 0xc1f2976  jal         func_7CA5D8
label_69f354:
    if (ctx->pc == 0x69F354u) {
        ctx->pc = 0x69F354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F350u;
        // 0x69f354: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x69F358u;
        goto label_69f358;
    }
    ctx->pc = 0x69F350u;
    SET_GPR_U32(ctx, 31, 0x69F358u);
    ctx->pc = 0x69F354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69F350u;
    // 0x69f354: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA5D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA5D8u, 0x69F350u, 0x69F358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69F358u;
label_69f358:
    // 0x69f358: 0xc1f2960  jal         func_7CA580
label_69f35c:
    if (ctx->pc == 0x69F35Cu) {
        ctx->pc = 0x69F35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F358u;
        // 0x69f35c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x69F360u;
        goto label_69f360;
    }
    ctx->pc = 0x69F358u;
    SET_GPR_U32(ctx, 31, 0x69F360u);
    ctx->pc = 0x69F35Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69F358u;
    // 0x69f35c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA580u, 0x69F358u, 0x69F360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69F360u;
label_69f360:
    // 0x69f360: 0xc1f29ce  jal         func_7CA738
label_69f364:
    if (ctx->pc == 0x69F364u) {
        ctx->pc = 0x69F364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F360u;
        // 0x69f364: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x69F368u;
        goto label_69f368;
    }
    ctx->pc = 0x69F360u;
    SET_GPR_U32(ctx, 31, 0x69F368u);
    ctx->pc = 0x69F364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69F360u;
    // 0x69f364: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA738u, 0x69F360u, 0x69F368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69F368u;
label_69f368:
    // 0x69f368: 0x8f82b33c  lw          $v0, -0x4CC4($gp)
    ctx->pc = 0x69f368u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947644)));
label_69f36c:
    // 0x69f36c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_69f370:
    if (ctx->pc == 0x69F370u) {
        ctx->pc = 0x69F370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F36Cu;
        // 0x69f370: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x69F374u;
        goto label_69f374;
    }
    ctx->pc = 0x69F36Cu;
    {
        const bool branch_taken_0x69f36c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x69F370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F36Cu;
        // 0x69f370: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69f36c) {
            ctx->pc = 0x69F37Cu;
            goto label_69f37c;
        }
    }
    ctx->pc = 0x69F374u;
label_69f374:
    // 0x69f374: 0x40f809  jalr        $v0
label_69f378:
    if (ctx->pc == 0x69F378u) {
        ctx->pc = 0x69F378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F374u;
        // 0x69f378: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x69F37Cu;
        goto label_69f37c;
    }
    ctx->pc = 0x69F374u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x69F37Cu);
        ctx->pc = 0x69F378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F374u;
        // 0x69f378: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69F374u, 0x69F37Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x69F37Cu;
label_69f37c:
    // 0x69f37c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x69f37cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_69f380:
    // 0x69f380: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x69f380u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_69f384:
    // 0x69f384: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69f384u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_69f388:
    // 0x69f388: 0x3e00008  jr          $ra
label_69f38c:
    if (ctx->pc == 0x69F38Cu) {
        ctx->pc = 0x69F38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F388u;
        // 0x69f38c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x69F390u;
        goto label_fallthrough_0x69f388;
    }
    ctx->pc = 0x69F388u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69F38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F388u;
        // 0x69f38c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69F388u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x69f388:
    ctx->pc = 0x69F390u;
}
