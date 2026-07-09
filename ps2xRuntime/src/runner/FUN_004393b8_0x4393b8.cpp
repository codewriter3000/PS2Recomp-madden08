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

// Function: FUN_004393b8
// Address: 0x4393b8 - 0x439470
void FUN_004393b8_0x4393b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004393b8_0x4393b8");
#endif

    switch (ctx->pc) {
        case 0x4393d4u: goto label_4393d4;
        case 0x439400u: goto label_439400;
        case 0x439434u: goto label_439434;
        case 0x439448u: goto label_439448;
        case 0x43945cu: goto label_43945c;
        default: break;
    }

    ctx->pc = 0x4393b8u;

    // 0x4393b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4393b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4393bc: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x4393bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x4393c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4393c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4393c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4393c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4393c8: 0x24a5ba10  addiu       $a1, $a1, -0x45F0
    ctx->pc = 0x4393c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949392));
    // 0x4393cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4393CCu;
    SET_GPR_U32(ctx, 31, 0x4393D4u);
    ctx->pc = 0x4393D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4393CCu;
    // 0x4393d0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4393CCu, 0x4393D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4393D4u;
label_4393d4:
    // 0x4393d4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4393d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4393d8: 0x14800022  bnez        $a0, . + 4 + (0x22 << 2)
    ctx->pc = 0x4393D8u;
    {
        const bool branch_taken_0x4393d8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x4393DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4393D8u;
        // 0x4393dc: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4393d8) {
            ctx->pc = 0x439464u;
            goto label_439464;
        }
    }
    ctx->pc = 0x4393E0u;
    // 0x4393e0: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x4393e0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4393e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4393e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4393e8: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4393E8u;
    {
        const bool branch_taken_0x4393e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4393ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4393E8u;
        // 0x4393ec: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4393e8) {
            ctx->pc = 0x439404u;
            goto label_439404;
        }
    }
    ctx->pc = 0x4393F0u;
    // 0x4393f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4393f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4393f4: 0x24a5ba38  addiu       $a1, $a1, -0x45C8
    ctx->pc = 0x4393f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949432));
    // 0x4393f8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4393F8u;
    SET_GPR_U32(ctx, 31, 0x439400u);
    ctx->pc = 0x4393FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4393F8u;
    // 0x4393fc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4393F8u, 0x439400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x439400u;
label_439400:
    // 0x439400: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x439400u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_439404:
    // 0x439404: 0x14800017  bnez        $a0, . + 4 + (0x17 << 2)
    ctx->pc = 0x439404u;
    {
        const bool branch_taken_0x439404 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x439408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x439404u;
        // 0x439408: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x439404) {
            ctx->pc = 0x439464u;
            goto label_439464;
        }
    }
    ctx->pc = 0x43940Cu;
    // 0x43940c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x43940cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x439410: 0x93ab0000  lbu         $t3, 0x0($sp)
    ctx->pc = 0x439410u;
    SET_GPR_U32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x439414: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x439414u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439418: 0x24a5ba58  addiu       $a1, $a1, -0x45A8
    ctx->pc = 0x439418u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949464));
    // 0x43941c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x43941cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x439420: 0x240703ff  addiu       $a3, $zero, 0x3FF
    ctx->pc = 0x439420u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x439424: 0x24087fff  addiu       $t0, $zero, 0x7FFF
    ctx->pc = 0x439424u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x439428: 0x240900ff  addiu       $t1, $zero, 0xFF
    ctx->pc = 0x439428u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x43942c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x43942Cu;
    SET_GPR_U32(ctx, 31, 0x439434u);
    ctx->pc = 0x439430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43942Cu;
    // 0x439430: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x43942Cu, 0x439434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x439434u;
label_439434:
    // 0x439434: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x439434u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439438: 0x1480000a  bnez        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x439438u;
    {
        const bool branch_taken_0x439438 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x43943Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x439438u;
        // 0x43943c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x439438) {
            ctx->pc = 0x439464u;
            goto label_439464;
        }
    }
    ctx->pc = 0x439440u;
    // 0x439440: 0xc10e22a  jal         func_4388A8
    ctx->pc = 0x439440u;
    SET_GPR_U32(ctx, 31, 0x439448u);
    ctx->pc = 0x4388A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4388A8u, 0x439440u, 0x439448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x439448u;
label_439448:
    // 0x439448: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x439448u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43944c: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x43944Cu;
    {
        const bool branch_taken_0x43944c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x439450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43944Cu;
        // 0x439450: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43944c) {
            ctx->pc = 0x439464u;
            goto label_439464;
        }
    }
    ctx->pc = 0x439454u;
    // 0x439454: 0xc10e498  jal         func_439260
    ctx->pc = 0x439454u;
    SET_GPR_U32(ctx, 31, 0x43945Cu);
    ctx->pc = 0x439260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x439260u, 0x439454u, 0x43945Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43945Cu;
label_43945c:
    // 0x43945c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x43945cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439460: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x439460u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_439464:
    // 0x439464: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x439464u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439468: 0x3e00008  jr          $ra
    ctx->pc = 0x439468u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43946Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x439468u;
        // 0x43946c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x439468u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x439470u;
}
