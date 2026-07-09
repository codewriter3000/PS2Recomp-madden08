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

// Function: FUN_00461bc8
// Address: 0x461bc8 - 0x461c58
void FUN_00461bc8_0x461bc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00461bc8_0x461bc8");
#endif

    switch (ctx->pc) {
        case 0x461bc8u: goto label_461bc8;
        case 0x461bccu: goto label_461bcc;
        case 0x461bd0u: goto label_461bd0;
        case 0x461bd4u: goto label_461bd4;
        case 0x461bd8u: goto label_461bd8;
        case 0x461bdcu: goto label_461bdc;
        case 0x461be0u: goto label_461be0;
        case 0x461be4u: goto label_461be4;
        case 0x461be8u: goto label_461be8;
        case 0x461becu: goto label_461bec;
        case 0x461bf0u: goto label_461bf0;
        case 0x461bf4u: goto label_461bf4;
        case 0x461bf8u: goto label_461bf8;
        case 0x461bfcu: goto label_461bfc;
        case 0x461c00u: goto label_461c00;
        case 0x461c04u: goto label_461c04;
        case 0x461c08u: goto label_461c08;
        case 0x461c0cu: goto label_461c0c;
        case 0x461c10u: goto label_461c10;
        case 0x461c14u: goto label_461c14;
        case 0x461c18u: goto label_461c18;
        case 0x461c1cu: goto label_461c1c;
        case 0x461c20u: goto label_461c20;
        case 0x461c24u: goto label_461c24;
        case 0x461c28u: goto label_461c28;
        case 0x461c2cu: goto label_461c2c;
        case 0x461c30u: goto label_461c30;
        case 0x461c34u: goto label_461c34;
        case 0x461c38u: goto label_461c38;
        case 0x461c3cu: goto label_461c3c;
        case 0x461c40u: goto label_461c40;
        case 0x461c44u: goto label_461c44;
        case 0x461c48u: goto label_461c48;
        case 0x461c4cu: goto label_461c4c;
        case 0x461c50u: goto label_461c50;
        case 0x461c54u: goto label_461c54;
        default: break;
    }

    ctx->pc = 0x461bc8u;

label_461bc8:
    // 0x461bc8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x461bc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_461bcc:
    // 0x461bcc: 0x8f825a4c  lw          $v0, 0x5A4C($gp)
    ctx->pc = 0x461bccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23116)));
label_461bd0:
    // 0x461bd0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x461bd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_461bd4:
    // 0x461bd4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x461bd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_461bd8:
    // 0x461bd8: 0x3c110096  lui         $s1, 0x96
    ctx->pc = 0x461bd8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)150 << 16));
label_461bdc:
    // 0x461bdc: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
label_461be0:
    if (ctx->pc == 0x461BE0u) {
        ctx->pc = 0x461BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461BDCu;
        // 0x461be0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461BE4u;
        goto label_461be4;
    }
    ctx->pc = 0x461BDCu;
    {
        const bool branch_taken_0x461bdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x461BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461BDCu;
        // 0x461be0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x461bdc) {
            ctx->pc = 0x461C24u;
            goto label_461c24;
        }
    }
    ctx->pc = 0x461BE4u;
label_461be4:
    // 0x461be4: 0xc1171c4  jal         func_45C710
label_461be8:
    if (ctx->pc == 0x461BE8u) {
        ctx->pc = 0x461BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461BE4u;
        // 0x461be8: 0x26304bc0  addiu       $s0, $s1, 0x4BC0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 19392));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461BECu;
        goto label_461bec;
    }
    ctx->pc = 0x461BE4u;
    SET_GPR_U32(ctx, 31, 0x461BECu);
    ctx->pc = 0x461BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461BE4u;
    // 0x461be8: 0x26304bc0  addiu       $s0, $s1, 0x4BC0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 19392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C710u, 0x461BE4u, 0x461BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461BECu;
label_461bec:
    // 0x461bec: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x461becu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_461bf0:
    // 0x461bf0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x461bf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_461bf4:
    // 0x461bf4: 0x84c40060  lh          $a0, 0x60($a2)
    ctx->pc = 0x461bf4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 96)));
label_461bf8:
    // 0x461bf8: 0x8cc30064  lw          $v1, 0x64($a2)
    ctx->pc = 0x461bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 100)));
label_461bfc:
    // 0x461bfc: 0x60f809  jalr        $v1
label_461c00:
    if (ctx->pc == 0x461C00u) {
        ctx->pc = 0x461C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461BFCu;
        // 0x461c00: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461C04u;
        goto label_461c04;
    }
    ctx->pc = 0x461BFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x461C04u);
        ctx->pc = 0x461C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461BFCu;
        // 0x461c00: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x461BFCu, 0x461C04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x461C04u;
label_461c04:
    // 0x461c04: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x461c04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_461c08:
    // 0x461c08: 0xc0daf7a  jal         func_36BDE8
label_461c0c:
    if (ctx->pc == 0x461C0Cu) {
        ctx->pc = 0x461C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461C08u;
        // 0x461c0c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461C10u;
        goto label_461c10;
    }
    ctx->pc = 0x461C08u;
    SET_GPR_U32(ctx, 31, 0x461C10u);
    ctx->pc = 0x461C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461C08u;
    // 0x461c0c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36BDE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36BDE8u, 0x461C08u, 0x461C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461C10u;
label_461c10:
    // 0x461c10: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x461c10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_461c14:
    // 0x461c14: 0x3c040046  lui         $a0, 0x46
    ctx->pc = 0x461c14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)70 << 16));
label_461c18:
    // 0x461c18: 0xaf835a4c  sw          $v1, 0x5A4C($gp)
    ctx->pc = 0x461c18u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23116), GPR_U32(ctx, 3));
label_461c1c:
    // 0x461c1c: 0xc1eb524  jal         func_7AD490
label_461c20:
    if (ctx->pc == 0x461C20u) {
        ctx->pc = 0x461C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461C1Cu;
        // 0x461c20: 0x24841ba0  addiu       $a0, $a0, 0x1BA0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7072));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461C24u;
        goto label_461c24;
    }
    ctx->pc = 0x461C1Cu;
    SET_GPR_U32(ctx, 31, 0x461C24u);
    ctx->pc = 0x461C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461C1Cu;
    // 0x461c20: 0x24841ba0  addiu       $a0, $a0, 0x1BA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD490u, 0x461C1Cu, 0x461C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461C24u;
label_461c24:
    // 0x461c24: 0xc1171a0  jal         func_45C680
label_461c28:
    if (ctx->pc == 0x461C28u) {
        ctx->pc = 0x461C2Cu;
        goto label_461c2c;
    }
    ctx->pc = 0x461C24u;
    SET_GPR_U32(ctx, 31, 0x461C2Cu);
    ctx->pc = 0x45C680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C680u, 0x461C24u, 0x461C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461C2Cu;
label_461c2c:
    // 0x461c2c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x461c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_461c30:
    // 0x461c30: 0x26254bc0  addiu       $a1, $s1, 0x4BC0
    ctx->pc = 0x461c30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 19392));
label_461c34:
    // 0x461c34: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x461c34u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_461c38:
    // 0x461c38: 0x8c66006c  lw          $a2, 0x6C($v1)
    ctx->pc = 0x461c38u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_461c3c:
    // 0x461c3c: 0xc0f809  jalr        $a2
label_461c40:
    if (ctx->pc == 0x461C40u) {
        ctx->pc = 0x461C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461C3Cu;
        // 0x461c40: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461C44u;
        goto label_461c44;
    }
    ctx->pc = 0x461C3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x461C44u);
        ctx->pc = 0x461C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461C3Cu;
        // 0x461c40: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x461C3Cu, 0x461C44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x461C44u;
label_461c44:
    // 0x461c44: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x461c44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_461c48:
    // 0x461c48: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x461c48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_461c4c:
    // 0x461c4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x461c4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_461c50:
    // 0x461c50: 0x3e00008  jr          $ra
label_461c54:
    if (ctx->pc == 0x461C54u) {
        ctx->pc = 0x461C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461C50u;
        // 0x461c54: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461C58u;
        goto label_fallthrough_0x461c50;
    }
    ctx->pc = 0x461C50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x461C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461C50u;
        // 0x461c54: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x461C50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x461c50:
    ctx->pc = 0x461C58u;
}
