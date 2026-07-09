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

// Function: FUN_00381580
// Address: 0x381580 - 0x381608
void FUN_00381580_0x381580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00381580_0x381580");
#endif

    switch (ctx->pc) {
        case 0x3815b0u: goto label_3815b0;
        case 0x3815c8u: goto label_3815c8;
        case 0x3815d4u: goto label_3815d4;
        case 0x3815e8u: goto label_3815e8;
        default: break;
    }

    ctx->pc = 0x381580u;

    // 0x381580: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x381580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x381584: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x381584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x381588: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x381588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x38158c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x38158cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x381590: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x381590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x381594: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x381594u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x381598: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x381598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x38159c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x38159cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3815a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3815a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3815a4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3815a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x3815a8: 0x8e53006c  lw          $s3, 0x6C($s2)
    ctx->pc = 0x3815a8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 108)));
    // 0x3815ac: 0x0  nop
    ctx->pc = 0x3815acu;
    // NOP
label_3815b0:
    // 0x3815b0: 0x233102b  sltu        $v0, $s1, $s3
    ctx->pc = 0x3815b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x3815b4: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x3815B4u;
    {
        const bool branch_taken_0x3815b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3815B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3815B4u;
        // 0x3815b8: 0x26500060  addiu       $s0, $s2, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3815b4) {
            ctx->pc = 0x3815E8u;
            goto label_3815e8;
        }
    }
    ctx->pc = 0x3815BCu;
    // 0x3815bc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3815bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3815c0: 0xc116efa  jal         func_45BBE8
    ctx->pc = 0x3815C0u;
    SET_GPR_U32(ctx, 31, 0x3815C8u);
    ctx->pc = 0x3815C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3815C0u;
    // 0x3815c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3815C0u, 0x3815C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3815C8u;
label_3815c8:
    // 0x3815c8: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x3815c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x3815cc: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x3815CCu;
    SET_GPR_U32(ctx, 31, 0x3815D4u);
    ctx->pc = 0x3815D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3815CCu;
    // 0x3815d0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3815CCu, 0x3815D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3815D4u;
label_3815d4:
    // 0x3815d4: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x3815D4u;
    {
        const bool branch_taken_0x3815d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3815d4) {
            ctx->pc = 0x3815D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3815D4u;
            // 0x3815d8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3815B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3815b0;
        }
    }
    ctx->pc = 0x3815DCu;
    // 0x3815dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3815dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3815e0: 0xc116fbc  jal         func_45BEF0
    ctx->pc = 0x3815E0u;
    SET_GPR_U32(ctx, 31, 0x3815E8u);
    ctx->pc = 0x3815E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3815E0u;
    // 0x3815e4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BEF0u, 0x3815E0u, 0x3815E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3815E8u;
label_3815e8:
    // 0x3815e8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3815e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3815ec: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3815ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3815f0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3815f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3815f4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3815f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3815f8: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3815f8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3815fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3815fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x381600: 0x3e00008  jr          $ra
    ctx->pc = 0x381600u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x381604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381600u;
        // 0x381604: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x381600u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x381608u;
}
