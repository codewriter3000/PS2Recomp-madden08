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

// Function: FUN_0036ccb0
// Address: 0x36ccb0 - 0x36cd38
void FUN_0036ccb0_0x36ccb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036ccb0_0x36ccb0");
#endif

    switch (ctx->pc) {
        case 0x36ccb0u: goto label_36ccb0;
        case 0x36ccb4u: goto label_36ccb4;
        case 0x36ccb8u: goto label_36ccb8;
        case 0x36ccbcu: goto label_36ccbc;
        case 0x36ccc0u: goto label_36ccc0;
        case 0x36ccc4u: goto label_36ccc4;
        case 0x36ccc8u: goto label_36ccc8;
        case 0x36ccccu: goto label_36cccc;
        case 0x36ccd0u: goto label_36ccd0;
        case 0x36ccd4u: goto label_36ccd4;
        case 0x36ccd8u: goto label_36ccd8;
        case 0x36ccdcu: goto label_36ccdc;
        case 0x36cce0u: goto label_36cce0;
        case 0x36cce4u: goto label_36cce4;
        case 0x36cce8u: goto label_36cce8;
        case 0x36ccecu: goto label_36ccec;
        case 0x36ccf0u: goto label_36ccf0;
        case 0x36ccf4u: goto label_36ccf4;
        case 0x36ccf8u: goto label_36ccf8;
        case 0x36ccfcu: goto label_36ccfc;
        case 0x36cd00u: goto label_36cd00;
        case 0x36cd04u: goto label_36cd04;
        case 0x36cd08u: goto label_36cd08;
        case 0x36cd0cu: goto label_36cd0c;
        case 0x36cd10u: goto label_36cd10;
        case 0x36cd14u: goto label_36cd14;
        case 0x36cd18u: goto label_36cd18;
        case 0x36cd1cu: goto label_36cd1c;
        case 0x36cd20u: goto label_36cd20;
        case 0x36cd24u: goto label_36cd24;
        case 0x36cd28u: goto label_36cd28;
        case 0x36cd2cu: goto label_36cd2c;
        case 0x36cd30u: goto label_36cd30;
        case 0x36cd34u: goto label_36cd34;
        default: break;
    }

    ctx->pc = 0x36ccb0u;

label_36ccb0:
    // 0x36ccb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x36ccb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_36ccb4:
    // 0x36ccb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36ccb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36ccb8:
    // 0x36ccb8: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x36ccb8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_36ccbc:
    // 0x36ccbc: 0x10c0001b  beqz        $a2, . + 4 + (0x1B << 2)
label_36ccc0:
    if (ctx->pc == 0x36CCC0u) {
        ctx->pc = 0x36CCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CCBCu;
        // 0x36ccc0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CCC4u;
        goto label_36ccc4;
    }
    ctx->pc = 0x36CCBCu;
    {
        const bool branch_taken_0x36ccbc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x36CCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CCBCu;
        // 0x36ccc0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36ccbc) {
            ctx->pc = 0x36CD2Cu;
            goto label_36cd2c;
        }
    }
    ctx->pc = 0x36CCC4u;
label_36ccc4:
    // 0x36ccc4: 0x8ca3000c  lw          $v1, 0xC($a1)
    ctx->pc = 0x36ccc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_36ccc8:
    // 0x36ccc8: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_36cccc:
    if (ctx->pc == 0x36CCCCu) {
        ctx->pc = 0x36CCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CCC8u;
        // 0x36cccc: 0x3c026970  lui         $v0, 0x6970 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26992 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CCD0u;
        goto label_36ccd0;
    }
    ctx->pc = 0x36CCC8u;
    {
        const bool branch_taken_0x36ccc8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x36CCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CCC8u;
        // 0x36cccc: 0x3c026970  lui         $v0, 0x6970 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26992 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36ccc8) {
            ctx->pc = 0x36CCE4u;
            goto label_36cce4;
        }
    }
    ctx->pc = 0x36CCD0u;
label_36ccd0:
    // 0x36ccd0: 0x34426572  ori         $v0, $v0, 0x6572
    ctx->pc = 0x36ccd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25970);
label_36ccd4:
    // 0x36ccd4: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
label_36ccd8:
    if (ctx->pc == 0x36CCD8u) {
        ctx->pc = 0x36CCD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CCD4u;
        // 0x36ccd8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CCDCu;
        goto label_36ccdc;
    }
    ctx->pc = 0x36CCD4u;
    {
        const bool branch_taken_0x36ccd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x36CCD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CCD4u;
        // 0x36ccd8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36ccd4) {
            ctx->pc = 0x36CCF8u;
            goto label_36ccf8;
        }
    }
    ctx->pc = 0x36CCDCu;
label_36ccdc:
    // 0x36ccdc: 0x1000000e  b           . + 4 + (0xE << 2)
label_36cce0:
    if (ctx->pc == 0x36CCE0u) {
        ctx->pc = 0x36CCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CCDCu;
        // 0x36cce0: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CCE4u;
        goto label_36cce4;
    }
    ctx->pc = 0x36CCDCu;
    {
        const bool branch_taken_0x36ccdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36CCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CCDCu;
        // 0x36cce0: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36ccdc) {
            ctx->pc = 0x36CD18u;
            goto label_36cd18;
        }
    }
    ctx->pc = 0x36CCE4u;
label_36cce4:
    // 0x36cce4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x36cce4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_36cce8:
    // 0x36cce8: 0x8ca50010  lw          $a1, 0x10($a1)
    ctx->pc = 0x36cce8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
label_36ccec:
    // 0x36ccec: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x36ccecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_36ccf0:
    // 0x36ccf0: 0x10000005  b           . + 4 + (0x5 << 2)
label_36ccf4:
    if (ctx->pc == 0x36CCF4u) {
        ctx->pc = 0x36CCF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CCF0u;
        // 0x36ccf4: 0x8c43000c  lw          $v1, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CCF8u;
        goto label_36ccf8;
    }
    ctx->pc = 0x36CCF0u;
    {
        const bool branch_taken_0x36ccf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36CCF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CCF0u;
        // 0x36ccf4: 0x8c43000c  lw          $v1, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36ccf0) {
            ctx->pc = 0x36CD08u;
            goto label_36cd08;
        }
    }
    ctx->pc = 0x36CCF8u;
label_36ccf8:
    // 0x36ccf8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x36ccf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_36ccfc:
    // 0x36ccfc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x36ccfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_36cd00:
    // 0x36cd00: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x36cd00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_36cd04:
    // 0x36cd04: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x36cd04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_36cd08:
    // 0x36cd08: 0x60f809  jalr        $v1
label_36cd0c:
    if (ctx->pc == 0x36CD0Cu) {
        ctx->pc = 0x36CD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CD08u;
        // 0x36cd0c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CD10u;
        goto label_36cd10;
    }
    ctx->pc = 0x36CD08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x36CD10u);
        ctx->pc = 0x36CD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CD08u;
        // 0x36cd0c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36CD08u, 0x36CD10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36CD10u;
label_36cd10:
    // 0x36cd10: 0x10000006  b           . + 4 + (0x6 << 2)
label_36cd14:
    if (ctx->pc == 0x36CD14u) {
        ctx->pc = 0x36CD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CD10u;
        // 0x36cd14: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CD18u;
        goto label_36cd18;
    }
    ctx->pc = 0x36CD10u;
    {
        const bool branch_taken_0x36cd10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36CD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CD10u;
        // 0x36cd14: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36cd10) {
            ctx->pc = 0x36CD2Cu;
            goto label_36cd2c;
        }
    }
    ctx->pc = 0x36CD18u;
label_36cd18:
    // 0x36cd18: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x36cd18u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_36cd1c:
    // 0x36cd1c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x36cd1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_36cd20:
    // 0x36cd20: 0x60f809  jalr        $v1
label_36cd24:
    if (ctx->pc == 0x36CD24u) {
        ctx->pc = 0x36CD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CD20u;
        // 0x36cd24: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CD28u;
        goto label_36cd28;
    }
    ctx->pc = 0x36CD20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x36CD28u);
        ctx->pc = 0x36CD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CD20u;
        // 0x36cd24: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36CD20u, 0x36CD28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36CD28u;
label_36cd28:
    // 0x36cd28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36cd28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36cd2c:
    // 0x36cd2c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x36cd2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36cd30:
    // 0x36cd30: 0x3e00008  jr          $ra
label_36cd34:
    if (ctx->pc == 0x36CD34u) {
        ctx->pc = 0x36CD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CD30u;
        // 0x36cd34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CD38u;
        goto label_fallthrough_0x36cd30;
    }
    ctx->pc = 0x36CD30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36CD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CD30u;
        // 0x36cd34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36CD30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36cd30:
    ctx->pc = 0x36CD38u;
}
