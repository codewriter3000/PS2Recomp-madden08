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

// Function: FUN_00381fe8
// Address: 0x381fe8 - 0x382070
void FUN_00381fe8_0x381fe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00381fe8_0x381fe8");
#endif

    switch (ctx->pc) {
        case 0x382018u: goto label_382018;
        case 0x382030u: goto label_382030;
        case 0x38203cu: goto label_38203c;
        case 0x382050u: goto label_382050;
        default: break;
    }

    ctx->pc = 0x381fe8u;

    // 0x381fe8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x381fe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x381fec: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x381fecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x381ff0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x381ff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x381ff4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x381ff4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x381ff8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x381ff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x381ffc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x381ffcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x382000: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x382000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x382004: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x382004u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x382008: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x382008u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x38200c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x38200cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x382010: 0x8e530020  lw          $s3, 0x20($s2)
    ctx->pc = 0x382010u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x382014: 0x0  nop
    ctx->pc = 0x382014u;
    // NOP
label_382018:
    // 0x382018: 0x233102b  sltu        $v0, $s1, $s3
    ctx->pc = 0x382018u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x38201c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x38201Cu;
    {
        const bool branch_taken_0x38201c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x382020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38201Cu;
        // 0x382020: 0x26500014  addiu       $s0, $s2, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38201c) {
            ctx->pc = 0x382050u;
            goto label_382050;
        }
    }
    ctx->pc = 0x382024u;
    // 0x382024: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x382024u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x382028: 0xc116efa  jal         func_45BBE8
    ctx->pc = 0x382028u;
    SET_GPR_U32(ctx, 31, 0x382030u);
    ctx->pc = 0x38202Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x382028u;
    // 0x38202c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x382028u, 0x382030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x382030u;
label_382030:
    // 0x382030: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x382030u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x382034: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x382034u;
    SET_GPR_U32(ctx, 31, 0x38203Cu);
    ctx->pc = 0x382038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x382034u;
    // 0x382038: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x382034u, 0x38203Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38203Cu;
label_38203c:
    // 0x38203c: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x38203Cu;
    {
        const bool branch_taken_0x38203c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x38203c) {
            ctx->pc = 0x382040u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38203Cu;
            // 0x382040: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x382018u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_382018;
        }
    }
    ctx->pc = 0x382044u;
    // 0x382044: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x382044u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x382048: 0xc116fbc  jal         func_45BEF0
    ctx->pc = 0x382048u;
    SET_GPR_U32(ctx, 31, 0x382050u);
    ctx->pc = 0x38204Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x382048u;
    // 0x38204c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BEF0u, 0x382048u, 0x382050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x382050u;
label_382050:
    // 0x382050: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x382050u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x382054: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x382054u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x382058: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x382058u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x38205c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x38205cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x382060: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x382060u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x382064: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x382064u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x382068: 0x3e00008  jr          $ra
    ctx->pc = 0x382068u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38206Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382068u;
        // 0x38206c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x382068u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x382070u;
}
