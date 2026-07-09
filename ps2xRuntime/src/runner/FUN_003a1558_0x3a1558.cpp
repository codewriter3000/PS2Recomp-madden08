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

// Function: FUN_003a1558
// Address: 0x3a1558 - 0x3a15bc
void FUN_003a1558_0x3a1558(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a1558_0x3a1558");
#endif

    switch (ctx->pc) {
        case 0x3a1570u: goto label_3a1570;
        case 0x3a1598u: goto label_3a1598;
        case 0x3a15a0u: goto label_3a15a0;
        case 0x3a15b0u: goto label_3a15b0;
        default: break;
    }

    ctx->pc = 0x3a1558u;

    // 0x3a1558: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a1558u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3a155c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a155cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a1560: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x3A1560u;
    {
        const bool branch_taken_0x3a1560 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A1564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1560u;
        // 0x3a1564: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a1560) {
            ctx->pc = 0x3A15A8u;
            goto label_3a15a8;
        }
    }
    ctx->pc = 0x3A1568u;
    // 0x3a1568: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3A1568u;
    SET_GPR_U32(ctx, 31, 0x3A1570u);
    ctx->pc = 0x3A156Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1568u;
    // 0x3a156c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A1568u, 0x3A1570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1570u;
label_3a1570:
    // 0x3a1570: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3a1570u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a1574: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x3a1574u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x3a1578: 0x8f823dd8  lw          $v0, 0x3DD8($gp)
    ctx->pc = 0x3a1578u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15832)));
    // 0x3a157c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3a157cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a1580: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3a1580u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a1584: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x3a1584u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a1588: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x3a1588u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3a158c: 0x3a0502d  daddu       $t2, $sp, $zero
    ctx->pc = 0x3a158cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a1590: 0xc0e3bbe  jal         func_38EEF8
    ctx->pc = 0x3A1590u;
    SET_GPR_U32(ctx, 31, 0x3A1598u);
    ctx->pc = 0x3A1594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1590u;
    // 0x3a1594: 0x24850018  addiu       $a1, $a0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38EEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38EEF8u, 0x3A1590u, 0x3A1598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1598u;
label_3a1598:
    // 0x3a1598: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3A1598u;
    SET_GPR_U32(ctx, 31, 0x3A15A0u);
    ctx->pc = 0x3A159Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1598u;
    // 0x3a159c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A1598u, 0x3A15A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A15A0u;
label_3a15a0:
    // 0x3a15a0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3A15A0u;
    {
        const bool branch_taken_0x3a15a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A15A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A15A0u;
        // 0x3a15a4: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a15a0) {
            ctx->pc = 0x3A15B4u;
            goto label_3a15b4;
        }
    }
    ctx->pc = 0x3A15A8u;
label_3a15a8:
    // 0x3a15a8: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A15A8u;
    SET_GPR_U32(ctx, 31, 0x3A15B0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A15A8u, 0x3A15B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A15B0u;
label_3a15b0:
    // 0x3a15b0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3a15b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3a15b4:
    // 0x3a15b4: 0x3e00008  jr          $ra
    ctx->pc = 0x3A15B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A15B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A15B4u;
        // 0x3a15b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A15B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A15BCu;
}
