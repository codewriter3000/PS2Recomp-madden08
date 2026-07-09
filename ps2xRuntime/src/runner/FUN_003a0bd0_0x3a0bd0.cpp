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

// Function: FUN_003a0bd0
// Address: 0x3a0bd0 - 0x3a0c20
void FUN_003a0bd0_0x3a0bd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a0bd0_0x3a0bd0");
#endif

    switch (ctx->pc) {
        case 0x3a0bd0u: goto label_3a0bd0;
        case 0x3a0bd4u: goto label_3a0bd4;
        case 0x3a0bd8u: goto label_3a0bd8;
        case 0x3a0bdcu: goto label_3a0bdc;
        case 0x3a0be0u: goto label_3a0be0;
        case 0x3a0be4u: goto label_3a0be4;
        case 0x3a0be8u: goto label_3a0be8;
        case 0x3a0becu: goto label_3a0bec;
        case 0x3a0bf0u: goto label_3a0bf0;
        case 0x3a0bf4u: goto label_3a0bf4;
        case 0x3a0bf8u: goto label_3a0bf8;
        case 0x3a0bfcu: goto label_3a0bfc;
        case 0x3a0c00u: goto label_3a0c00;
        case 0x3a0c04u: goto label_3a0c04;
        case 0x3a0c08u: goto label_3a0c08;
        case 0x3a0c0cu: goto label_3a0c0c;
        case 0x3a0c10u: goto label_3a0c10;
        case 0x3a0c14u: goto label_3a0c14;
        case 0x3a0c18u: goto label_3a0c18;
        case 0x3a0c1cu: goto label_3a0c1c;
        default: break;
    }

    ctx->pc = 0x3a0bd0u;

label_3a0bd0:
    // 0x3a0bd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a0bd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a0bd4:
    // 0x3a0bd4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a0bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a0bd8:
    // 0x3a0bd8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_3a0bdc:
    if (ctx->pc == 0x3A0BDCu) {
        ctx->pc = 0x3A0BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0BD8u;
        // 0x3a0bdc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0BE0u;
        goto label_3a0be0;
    }
    ctx->pc = 0x3A0BD8u;
    {
        const bool branch_taken_0x3a0bd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3A0BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0BD8u;
        // 0x3a0bdc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0bd8) {
            ctx->pc = 0x3A0BF0u;
            goto label_3a0bf0;
        }
    }
    ctx->pc = 0x3A0BE0u;
label_3a0be0:
    // 0x3a0be0: 0xc0e94f0  jal         func_3A53C0
label_3a0be4:
    if (ctx->pc == 0x3A0BE4u) {
        ctx->pc = 0x3A0BE8u;
        goto label_3a0be8;
    }
    ctx->pc = 0x3A0BE0u;
    SET_GPR_U32(ctx, 31, 0x3A0BE8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A0BE0u, 0x3A0BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0BE8u;
label_3a0be8:
    // 0x3a0be8: 0x1000000b  b           . + 4 + (0xB << 2)
label_3a0bec:
    if (ctx->pc == 0x3A0BECu) {
        ctx->pc = 0x3A0BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0BE8u;
        // 0x3a0bec: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0BF0u;
        goto label_3a0bf0;
    }
    ctx->pc = 0x3A0BE8u;
    {
        const bool branch_taken_0x3a0be8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0BE8u;
        // 0x3a0bec: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0be8) {
            ctx->pc = 0x3A0C18u;
            goto label_3a0c18;
        }
    }
    ctx->pc = 0x3A0BF0u;
label_3a0bf0:
    // 0x3a0bf0: 0xc1171dc  jal         func_45C770
label_3a0bf4:
    if (ctx->pc == 0x3A0BF4u) {
        ctx->pc = 0x3A0BF8u;
        goto label_3a0bf8;
    }
    ctx->pc = 0x3A0BF0u;
    SET_GPR_U32(ctx, 31, 0x3A0BF8u);
    ctx->pc = 0x45C770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C770u, 0x3A0BF0u, 0x3A0BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0BF8u;
label_3a0bf8:
    // 0x3a0bf8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3a0bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3a0bfc:
    // 0x3a0bfc: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3a0bfcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3a0c00:
    // 0x3a0c00: 0x8c650034  lw          $a1, 0x34($v1)
    ctx->pc = 0x3a0c00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3a0c04:
    // 0x3a0c04: 0xa0f809  jalr        $a1
label_3a0c08:
    if (ctx->pc == 0x3A0C08u) {
        ctx->pc = 0x3A0C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0C04u;
        // 0x3a0c08: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0C0Cu;
        goto label_3a0c0c;
    }
    ctx->pc = 0x3A0C04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A0C0Cu);
        ctx->pc = 0x3A0C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0C04u;
        // 0x3a0c08: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0C04u, 0x3A0C0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A0C0Cu;
label_3a0c0c:
    // 0x3a0c0c: 0xc0e9506  jal         func_3A5418
label_3a0c10:
    if (ctx->pc == 0x3A0C10u) {
        ctx->pc = 0x3A0C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0C0Cu;
        // 0x3a0c10: 0x2202b  sltu        $a0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0C14u;
        goto label_3a0c14;
    }
    ctx->pc = 0x3A0C0Cu;
    SET_GPR_U32(ctx, 31, 0x3A0C14u);
    ctx->pc = 0x3A0C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0C0Cu;
    // 0x3a0c10: 0x2202b  sltu        $a0, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3A0C0Cu, 0x3A0C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0C14u;
label_3a0c14:
    // 0x3a0c14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a0c14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a0c18:
    // 0x3a0c18: 0x3e00008  jr          $ra
label_3a0c1c:
    if (ctx->pc == 0x3A0C1Cu) {
        ctx->pc = 0x3A0C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0C18u;
        // 0x3a0c1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0C20u;
        goto label_fallthrough_0x3a0c18;
    }
    ctx->pc = 0x3A0C18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A0C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0C18u;
        // 0x3a0c1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0C18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3a0c18:
    ctx->pc = 0x3A0C20u;
}
