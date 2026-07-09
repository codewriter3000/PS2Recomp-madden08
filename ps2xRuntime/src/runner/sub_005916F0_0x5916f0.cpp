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

// Function: sub_005916F0
// Address: 0x5916f0 - 0x591770
void sub_005916F0_0x5916f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005916F0_0x5916f0");
#endif

    switch (ctx->pc) {
        case 0x591728u: goto label_591728;
        case 0x591730u: goto label_591730;
        case 0x591740u: goto label_591740;
        case 0x591758u: goto label_591758;
        default: break;
    }

    ctx->pc = 0x5916f0u;

    // 0x5916f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5916f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5916f4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5916f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5916f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5916f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5916fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5916fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x591700: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x591700u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x591704: 0x10c00014  beqz        $a2, . + 4 + (0x14 << 2)
    ctx->pc = 0x591704u;
    {
        const bool branch_taken_0x591704 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x591708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x591704u;
        // 0x591708: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x591704) {
            ctx->pc = 0x591758u;
            goto label_591758;
        }
    }
    ctx->pc = 0x59170Cu;
    // 0x59170c: 0x1200000e  beqz        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x59170Cu;
    {
        const bool branch_taken_0x59170c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x591710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59170Cu;
        // 0x591710: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59170c) {
            ctx->pc = 0x591748u;
            goto label_591748;
        }
    }
    ctx->pc = 0x591714u;
    // 0x591714: 0x8e050028  lw          $a1, 0x28($s0)
    ctx->pc = 0x591714u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x591718: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x591718u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59171c: 0x52843  sra         $a1, $a1, 1
    ctx->pc = 0x59171cu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 1));
    // 0x591720: 0xc1d2590  jal         func_749640
    ctx->pc = 0x591720u;
    SET_GPR_U32(ctx, 31, 0x591728u);
    ctx->pc = 0x591724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x591720u;
    // 0x591724: 0x30a50001  andi        $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x749640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749640u, 0x591720u, 0x591728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x591728u;
label_591728:
    // 0x591728: 0xc14fc58  jal         func_53F160
    ctx->pc = 0x591728u;
    SET_GPR_U32(ctx, 31, 0x591730u);
    ctx->pc = 0x59172Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x591728u;
    // 0x59172c: 0x8e0400c4  lw          $a0, 0xC4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 196)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F160u, 0x591728u, 0x591730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x591730u;
label_591730:
    // 0x591730: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x591730u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x591734: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x591734u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x591738: 0xc1d2590  jal         func_749640
    ctx->pc = 0x591738u;
    SET_GPR_U32(ctx, 31, 0x591740u);
    ctx->pc = 0x59173Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x591738u;
    // 0x59173c: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749640u, 0x591738u, 0x591740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x591740u;
label_591740:
    // 0x591740: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x591740u;
    {
        const bool branch_taken_0x591740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x591744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x591740u;
        // 0x591744: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x591740) {
            ctx->pc = 0x59175Cu;
            goto label_59175c;
        }
    }
    ctx->pc = 0x591748u;
label_591748:
    // 0x591748: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x591748u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59174c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x59174cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x591750: 0xc1d2590  jal         func_749640
    ctx->pc = 0x591750u;
    SET_GPR_U32(ctx, 31, 0x591758u);
    ctx->pc = 0x591754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x591750u;
    // 0x591754: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749640u, 0x591750u, 0x591758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x591758u;
label_591758:
    // 0x591758: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x591758u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_59175c:
    // 0x59175c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x59175cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x591760: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x591760u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x591764: 0x3e00008  jr          $ra
    ctx->pc = 0x591764u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x591768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x591764u;
        // 0x591768: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x591764u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59176Cu;
    // 0x59176c: 0x0  nop
    ctx->pc = 0x59176cu;
    // NOP
}
