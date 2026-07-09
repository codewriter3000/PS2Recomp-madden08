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

// Function: FUN_003a3bd0
// Address: 0x3a3bd0 - 0x3a3c3c
void FUN_003a3bd0_0x3a3bd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a3bd0_0x3a3bd0");
#endif

    switch (ctx->pc) {
        case 0x3a3bd0u: goto label_3a3bd0;
        case 0x3a3bd4u: goto label_3a3bd4;
        case 0x3a3bd8u: goto label_3a3bd8;
        case 0x3a3bdcu: goto label_3a3bdc;
        case 0x3a3be0u: goto label_3a3be0;
        case 0x3a3be4u: goto label_3a3be4;
        case 0x3a3be8u: goto label_3a3be8;
        case 0x3a3becu: goto label_3a3bec;
        case 0x3a3bf0u: goto label_3a3bf0;
        case 0x3a3bf4u: goto label_3a3bf4;
        case 0x3a3bf8u: goto label_3a3bf8;
        case 0x3a3bfcu: goto label_3a3bfc;
        case 0x3a3c00u: goto label_3a3c00;
        case 0x3a3c04u: goto label_3a3c04;
        case 0x3a3c08u: goto label_3a3c08;
        case 0x3a3c0cu: goto label_3a3c0c;
        case 0x3a3c10u: goto label_3a3c10;
        case 0x3a3c14u: goto label_3a3c14;
        case 0x3a3c18u: goto label_3a3c18;
        case 0x3a3c1cu: goto label_3a3c1c;
        case 0x3a3c20u: goto label_3a3c20;
        case 0x3a3c24u: goto label_3a3c24;
        case 0x3a3c28u: goto label_3a3c28;
        case 0x3a3c2cu: goto label_3a3c2c;
        case 0x3a3c30u: goto label_3a3c30;
        case 0x3a3c34u: goto label_3a3c34;
        case 0x3a3c38u: goto label_3a3c38;
        default: break;
    }

    ctx->pc = 0x3a3bd0u;

label_3a3bd0:
    // 0x3a3bd0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a3bd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3a3bd4:
    // 0x3a3bd4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a3bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a3bd8:
    // 0x3a3bd8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_3a3bdc:
    if (ctx->pc == 0x3A3BDCu) {
        ctx->pc = 0x3A3BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3BD8u;
        // 0x3a3bdc: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3BE0u;
        goto label_3a3be0;
    }
    ctx->pc = 0x3A3BD8u;
    {
        const bool branch_taken_0x3a3bd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3A3BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3BD8u;
        // 0x3a3bdc: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3bd8) {
            ctx->pc = 0x3A3BF0u;
            goto label_3a3bf0;
        }
    }
    ctx->pc = 0x3A3BE0u;
label_3a3be0:
    // 0x3a3be0: 0xc0e94f0  jal         func_3A53C0
label_3a3be4:
    if (ctx->pc == 0x3A3BE4u) {
        ctx->pc = 0x3A3BE8u;
        goto label_3a3be8;
    }
    ctx->pc = 0x3A3BE0u;
    SET_GPR_U32(ctx, 31, 0x3A3BE8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A3BE0u, 0x3A3BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3BE8u;
label_3a3be8:
    // 0x3a3be8: 0x10000012  b           . + 4 + (0x12 << 2)
label_3a3bec:
    if (ctx->pc == 0x3A3BECu) {
        ctx->pc = 0x3A3BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3BE8u;
        // 0x3a3bec: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3BF0u;
        goto label_3a3bf0;
    }
    ctx->pc = 0x3A3BE8u;
    {
        const bool branch_taken_0x3a3be8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A3BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3BE8u;
        // 0x3a3bec: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3be8) {
            ctx->pc = 0x3A3C34u;
            goto label_3a3c34;
        }
    }
    ctx->pc = 0x3A3BF0u;
label_3a3bf0:
    // 0x3a3bf0: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x3a3bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_3a3bf4:
    // 0x3a3bf4: 0x8c45002c  lw          $a1, 0x2C($v0)
    ctx->pc = 0x3a3bf4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_3a3bf8:
    // 0x3a3bf8: 0x54a00004  bnel        $a1, $zero, . + 4 + (0x4 << 2)
label_3a3bfc:
    if (ctx->pc == 0x3A3BFCu) {
        ctx->pc = 0x3A3BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3BF8u;
        // 0x3a3bfc: 0x8ca30004  lw          $v1, 0x4($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3C00u;
        goto label_3a3c00;
    }
    ctx->pc = 0x3A3BF8u;
    {
        const bool branch_taken_0x3a3bf8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x3a3bf8) {
            ctx->pc = 0x3A3BFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A3BF8u;
            // 0x3a3bfc: 0x8ca30004  lw          $v1, 0x4($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3A3C0Cu;
            goto label_3a3c0c;
        }
    }
    ctx->pc = 0x3A3C00u;
label_3a3c00:
    // 0x3a3c00: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x3a3c00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_3a3c04:
    // 0x3a3c04: 0x10000006  b           . + 4 + (0x6 << 2)
label_3a3c08:
    if (ctx->pc == 0x3A3C08u) {
        ctx->pc = 0x3A3C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3C04u;
        // 0x3a3c08: 0x24841798  addiu       $a0, $a0, 0x1798 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6040));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3C0Cu;
        goto label_3a3c0c;
    }
    ctx->pc = 0x3A3C04u;
    {
        const bool branch_taken_0x3a3c04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A3C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3C04u;
        // 0x3a3c08: 0x24841798  addiu       $a0, $a0, 0x1798 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6040));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3c04) {
            ctx->pc = 0x3A3C20u;
            goto label_3a3c20;
        }
    }
    ctx->pc = 0x3A3C0Cu;
label_3a3c0c:
    // 0x3a3c0c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3a3c0cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3a3c10:
    // 0x3a3c10: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3a3c10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3a3c14:
    // 0x3a3c14: 0x40f809  jalr        $v0
label_3a3c18:
    if (ctx->pc == 0x3A3C18u) {
        ctx->pc = 0x3A3C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3C14u;
        // 0x3a3c18: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3C1Cu;
        goto label_3a3c1c;
    }
    ctx->pc = 0x3A3C14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3A3C1Cu);
        ctx->pc = 0x3A3C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3C14u;
        // 0x3a3c18: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A3C14u, 0x3A3C1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A3C1Cu;
label_3a3c1c:
    // 0x3a3c1c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3a3c1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a3c20:
    // 0x3a3c20: 0xc0e9520  jal         func_3A5480
label_3a3c24:
    if (ctx->pc == 0x3A3C24u) {
        ctx->pc = 0x3A3C28u;
        goto label_3a3c28;
    }
    ctx->pc = 0x3A3C20u;
    SET_GPR_U32(ctx, 31, 0x3A3C28u);
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A3C20u, 0x3A3C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3C28u;
label_3a3c28:
    // 0x3a3c28: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3a3c28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_3a3c2c:
    // 0x3a3c2c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x3a3c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3a3c30:
    // 0x3a3c30: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3a3c30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3a3c34:
    // 0x3a3c34: 0x3e00008  jr          $ra
label_3a3c38:
    if (ctx->pc == 0x3A3C38u) {
        ctx->pc = 0x3A3C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3C34u;
        // 0x3a3c38: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3C3Cu;
        goto label_fallthrough_0x3a3c34;
    }
    ctx->pc = 0x3A3C34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A3C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3C34u;
        // 0x3a3c38: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A3C34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3a3c34:
    ctx->pc = 0x3A3C3Cu;
}
