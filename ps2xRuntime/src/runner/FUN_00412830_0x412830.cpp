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

// Function: FUN_00412830
// Address: 0x412830 - 0x4128a8
void FUN_00412830_0x412830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00412830_0x412830");
#endif

    switch (ctx->pc) {
        case 0x412848u: goto label_412848;
        case 0x412858u: goto label_412858;
        case 0x41286cu: goto label_41286c;
        case 0x412878u: goto label_412878;
        case 0x412888u: goto label_412888;
        default: break;
    }

    ctx->pc = 0x412830u;

    // 0x412830: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x412830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x412834: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x412834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x412838: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x412838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x41283c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x41283cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412840: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x412840u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x412844: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x412844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_412848:
    // 0x412848: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x412848u;
    {
        const bool branch_taken_0x412848 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x41284Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x412848u;
        // 0x41284c: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x412848) {
            ctx->pc = 0x412860u;
            goto label_412860;
        }
    }
    ctx->pc = 0x412850u;
    // 0x412850: 0xc10466c  jal         func_4119B0
    ctx->pc = 0x412850u;
    SET_GPR_U32(ctx, 31, 0x412858u);
    ctx->pc = 0x4119B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4119B0u, 0x412850u, 0x412858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x412858u;
label_412858:
    // 0x412858: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x412858u;
    {
        const bool branch_taken_0x412858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x41285Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x412858u;
        // 0x41285c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x412858) {
            ctx->pc = 0x412870u;
            goto label_412870;
        }
    }
    ctx->pc = 0x412860u;
label_412860:
    // 0x412860: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x412860u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412864: 0xc1046ee  jal         func_411BB8
    ctx->pc = 0x412864u;
    SET_GPR_U32(ctx, 31, 0x41286Cu);
    ctx->pc = 0x412868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x412864u;
    // 0x412868: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x411BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x411BB8u, 0x412864u, 0x41286Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41286Cu;
label_41286c:
    // 0x41286c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x41286cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_412870:
    // 0x412870: 0xc10484c  jal         func_412130
    ctx->pc = 0x412870u;
    SET_GPR_U32(ctx, 31, 0x412878u);
    ctx->pc = 0x412874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x412870u;
    // 0x412874: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x412130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x412130u, 0x412870u, 0x412878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x412878u;
label_412878:
    // 0x412878: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x412878u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41287c: 0x2022021  addu        $a0, $s0, $v0
    ctx->pc = 0x41287cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x412880: 0xc10455e  jal         func_411578
    ctx->pc = 0x412880u;
    SET_GPR_U32(ctx, 31, 0x412888u);
    ctx->pc = 0x412884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x412880u;
    // 0x412884: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x411578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x411578u, 0x412880u, 0x412888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x412888u;
label_412888:
    // 0x412888: 0x2e220002  sltiu       $v0, $s1, 0x2
    ctx->pc = 0x412888u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x41288c: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x41288Cu;
    {
        const bool branch_taken_0x41288c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x412890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41288Cu;
        // 0x412890: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41288c) {
            ctx->pc = 0x412848u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_412848;
        }
    }
    ctx->pc = 0x412894u;
    // 0x412894: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x412894u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x412898: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x412898u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x41289c: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x41289cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4128a0: 0x3e00008  jr          $ra
    ctx->pc = 0x4128A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4128A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4128A0u;
        // 0x4128a4: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4128A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4128A8u;
}
