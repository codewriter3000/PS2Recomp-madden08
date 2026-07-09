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

// Function: sub_003C94E8
// Address: 0x3c94e8 - 0x3c95b0
void sub_003C94E8_0x3c94e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003C94E8_0x3c94e8");
#endif

    switch (ctx->pc) {
        case 0x3c9508u: goto label_3c9508;
        case 0x3c9518u: goto label_3c9518;
        case 0x3c9554u: goto label_3c9554;
        case 0x3c9578u: goto label_3c9578;
        case 0x3c9598u: goto label_3c9598;
        default: break;
    }

    ctx->pc = 0x3c94e8u;

    // 0x3c94e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c94e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3c94ec: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c94ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3c94f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c94f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3c94f4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c94f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c94f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c94f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3c94fc: 0x26050018  addiu       $a1, $s0, 0x18
    ctx->pc = 0x3c94fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x3c9500: 0xc0f3696  jal         func_3CDA58
    ctx->pc = 0x3C9500u;
    SET_GPR_U32(ctx, 31, 0x3C9508u);
    ctx->pc = 0x3C9504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C9500u;
    // 0x3c9504: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CDA58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CDA58u, 0x3C9500u, 0x3C9508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C9508u;
label_3c9508:
    // 0x3c9508: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3c9508u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c950c: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x3c950cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x3c9510: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3C9510u;
    SET_GPR_U32(ctx, 31, 0x3C9518u);
    ctx->pc = 0x3C9514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C9510u;
    // 0x3c9514: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C9510u, 0x3C9518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C9518u;
label_3c9518:
    // 0x3c9518: 0xae110028  sw          $s1, 0x28($s0)
    ctx->pc = 0x3c9518u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 17));
    // 0x3c951c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c951cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3c9520: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c9520u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c9524: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c9524u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c9528: 0x3e00008  jr          $ra
    ctx->pc = 0x3C9528u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C952Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9528u;
        // 0x3c952c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C9528u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C9530u;
    // 0x3c9530: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c9530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3c9534: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c9534u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3c9538: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c9538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3c953c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3c953cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c9540: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c9540u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3c9544: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3c9544u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c9548: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c9548u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c954c: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3C954Cu;
    SET_GPR_U32(ctx, 31, 0x3C9554u);
    ctx->pc = 0x3C9550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C954Cu;
    // 0x3c9550: 0x8e240028  lw          $a0, 0x28($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C954Cu, 0x3C9554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C9554u;
label_3c9554:
    // 0x3c9554: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3c9554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3c9558: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3C9558u;
    {
        const bool branch_taken_0x3c9558 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x3C955Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9558u;
        // 0x3c955c: 0xae200028  sw          $zero, 0x28($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c9558) {
            ctx->pc = 0x3C9580u;
            goto label_3c9580;
        }
    }
    ctx->pc = 0x3C9560u;
    // 0x3c9560: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c9560u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c9564: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c9564u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c9568: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c9568u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c956c: 0x24a5aea8  addiu       $a1, $a1, -0x5158
    ctx->pc = 0x3c956cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946472));
    // 0x3c9570: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3C9570u;
    SET_GPR_U32(ctx, 31, 0x3C9578u);
    ctx->pc = 0x3C9574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C9570u;
    // 0x3c9574: 0x24c624a8  addiu       $a2, $a2, 0x24A8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C9570u, 0x3C9578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C9578u;
label_3c9578:
    // 0x3c9578: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x3C9578u;
    {
        const bool branch_taken_0x3c9578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C957Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9578u;
        // 0x3c957c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c9578) {
            ctx->pc = 0x3C959Cu;
            goto label_3c959c;
        }
    }
    ctx->pc = 0x3C9580u;
label_3c9580:
    // 0x3c9580: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c9580u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c9584: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c9584u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c9588: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c9588u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c958c: 0x24a5aeb8  addiu       $a1, $a1, -0x5148
    ctx->pc = 0x3c958cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946488));
    // 0x3c9590: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3C9590u;
    SET_GPR_U32(ctx, 31, 0x3C9598u);
    ctx->pc = 0x3C9594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C9590u;
    // 0x3c9594: 0x24c624a8  addiu       $a2, $a2, 0x24A8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C9590u, 0x3C9598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C9598u;
label_3c9598:
    // 0x3c9598: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c9598u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c959c:
    // 0x3c959c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c959cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c95a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c95a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c95a4: 0x3e00008  jr          $ra
    ctx->pc = 0x3C95A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C95A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C95A4u;
        // 0x3c95a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C95A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C95ACu;
    // 0x3c95ac: 0x0  nop
    ctx->pc = 0x3c95acu;
    // NOP
}
