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

// Function: FUN_0039cca8
// Address: 0x39cca8 - 0x39cd08
void FUN_0039cca8_0x39cca8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039cca8_0x39cca8");
#endif

    switch (ctx->pc) {
        case 0x39cca8u: goto label_39cca8;
        case 0x39ccacu: goto label_39ccac;
        case 0x39ccb0u: goto label_39ccb0;
        case 0x39ccb4u: goto label_39ccb4;
        case 0x39ccb8u: goto label_39ccb8;
        case 0x39ccbcu: goto label_39ccbc;
        case 0x39ccc0u: goto label_39ccc0;
        case 0x39ccc4u: goto label_39ccc4;
        case 0x39ccc8u: goto label_39ccc8;
        case 0x39ccccu: goto label_39cccc;
        case 0x39ccd0u: goto label_39ccd0;
        case 0x39ccd4u: goto label_39ccd4;
        case 0x39ccd8u: goto label_39ccd8;
        case 0x39ccdcu: goto label_39ccdc;
        case 0x39cce0u: goto label_39cce0;
        case 0x39cce4u: goto label_39cce4;
        case 0x39cce8u: goto label_39cce8;
        case 0x39ccecu: goto label_39ccec;
        case 0x39ccf0u: goto label_39ccf0;
        case 0x39ccf4u: goto label_39ccf4;
        case 0x39ccf8u: goto label_39ccf8;
        case 0x39ccfcu: goto label_39ccfc;
        case 0x39cd00u: goto label_39cd00;
        case 0x39cd04u: goto label_39cd04;
        default: break;
    }

    ctx->pc = 0x39cca8u;

label_39cca8:
    // 0x39cca8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39cca8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39ccac:
    // 0x39ccac: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39ccacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39ccb0:
    // 0x39ccb0: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_39ccb4:
    if (ctx->pc == 0x39CCB4u) {
        ctx->pc = 0x39CCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CCB0u;
        // 0x39ccb4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CCB8u;
        goto label_39ccb8;
    }
    ctx->pc = 0x39CCB0u;
    {
        const bool branch_taken_0x39ccb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39CCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CCB0u;
        // 0x39ccb4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ccb0) {
            ctx->pc = 0x39CCF4u;
            goto label_39ccf4;
        }
    }
    ctx->pc = 0x39CCB8u;
label_39ccb8:
    // 0x39ccb8: 0xc0e94b8  jal         func_3A52E0
label_39ccbc:
    if (ctx->pc == 0x39CCBCu) {
        ctx->pc = 0x39CCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CCB8u;
        // 0x39ccbc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CCC0u;
        goto label_39ccc0;
    }
    ctx->pc = 0x39CCB8u;
    SET_GPR_U32(ctx, 31, 0x39CCC0u);
    ctx->pc = 0x39CCBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CCB8u;
    // 0x39ccbc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39CCB8u, 0x39CCC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CCC0u;
label_39ccc0:
    // 0x39ccc0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39ccc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39ccc4:
    // 0x39ccc4: 0x8f823a68  lw          $v0, 0x3A68($gp)
    ctx->pc = 0x39ccc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14952)));
label_39ccc8:
    // 0x39ccc8: 0xc0e1ca4  jal         func_387290
label_39cccc:
    if (ctx->pc == 0x39CCCCu) {
        ctx->pc = 0x39CCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CCC8u;
        // 0x39cccc: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CCD0u;
        goto label_39ccd0;
    }
    ctx->pc = 0x39CCC8u;
    SET_GPR_U32(ctx, 31, 0x39CCD0u);
    ctx->pc = 0x39CCCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CCC8u;
    // 0x39cccc: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x387290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387290u, 0x39CCC8u, 0x39CCD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CCD0u;
label_39ccd0:
    // 0x39ccd0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x39ccd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39ccd4:
    // 0x39ccd4: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x39ccd4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_39ccd8:
    // 0x39ccd8: 0x8c650084  lw          $a1, 0x84($v1)
    ctx->pc = 0x39ccd8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_39ccdc:
    // 0x39ccdc: 0xa0f809  jalr        $a1
label_39cce0:
    if (ctx->pc == 0x39CCE0u) {
        ctx->pc = 0x39CCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CCDCu;
        // 0x39cce0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CCE4u;
        goto label_39cce4;
    }
    ctx->pc = 0x39CCDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x39CCE4u);
        ctx->pc = 0x39CCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CCDCu;
        // 0x39cce0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39CCDCu, 0x39CCE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39CCE4u;
label_39cce4:
    // 0x39cce4: 0xc0e9516  jal         func_3A5458
label_39cce8:
    if (ctx->pc == 0x39CCE8u) {
        ctx->pc = 0x39CCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CCE4u;
        // 0x39cce8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CCECu;
        goto label_39ccec;
    }
    ctx->pc = 0x39CCE4u;
    SET_GPR_U32(ctx, 31, 0x39CCECu);
    ctx->pc = 0x39CCE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CCE4u;
    // 0x39cce8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x39CCE4u, 0x39CCECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CCECu;
label_39ccec:
    // 0x39ccec: 0x10000004  b           . + 4 + (0x4 << 2)
label_39ccf0:
    if (ctx->pc == 0x39CCF0u) {
        ctx->pc = 0x39CCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CCECu;
        // 0x39ccf0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CCF4u;
        goto label_39ccf4;
    }
    ctx->pc = 0x39CCECu;
    {
        const bool branch_taken_0x39ccec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39CCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CCECu;
        // 0x39ccf0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ccec) {
            ctx->pc = 0x39CD00u;
            goto label_39cd00;
        }
    }
    ctx->pc = 0x39CCF4u;
label_39ccf4:
    // 0x39ccf4: 0xc0e94f0  jal         func_3A53C0
label_39ccf8:
    if (ctx->pc == 0x39CCF8u) {
        ctx->pc = 0x39CCFCu;
        goto label_39ccfc;
    }
    ctx->pc = 0x39CCF4u;
    SET_GPR_U32(ctx, 31, 0x39CCFCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39CCF4u, 0x39CCFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CCFCu;
label_39ccfc:
    // 0x39ccfc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39ccfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39cd00:
    // 0x39cd00: 0x3e00008  jr          $ra
label_39cd04:
    if (ctx->pc == 0x39CD04u) {
        ctx->pc = 0x39CD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CD00u;
        // 0x39cd04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CD08u;
        goto label_fallthrough_0x39cd00;
    }
    ctx->pc = 0x39CD00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39CD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CD00u;
        // 0x39cd04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39CD00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39cd00:
    ctx->pc = 0x39CD08u;
}
