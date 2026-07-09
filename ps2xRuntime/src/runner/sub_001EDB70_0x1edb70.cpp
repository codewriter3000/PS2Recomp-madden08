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

// Function: sub_001EDB70
// Address: 0x1edb70 - 0x1edc58
void sub_001EDB70_0x1edb70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EDB70_0x1edb70");
#endif

    switch (ctx->pc) {
        case 0x1edb9cu: goto label_1edb9c;
        case 0x1edbbcu: goto label_1edbbc;
        case 0x1edbccu: goto label_1edbcc;
        case 0x1edbdcu: goto label_1edbdc;
        case 0x1edbecu: goto label_1edbec;
        case 0x1edbfcu: goto label_1edbfc;
        case 0x1edc0cu: goto label_1edc0c;
        case 0x1edc1cu: goto label_1edc1c;
        case 0x1edc34u: goto label_1edc34;
        case 0x1edc44u: goto label_1edc44;
        default: break;
    }

    ctx->pc = 0x1edb70u;

    // 0x1edb70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1edb70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1edb74: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x1edb74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1edb78: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1edb78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1edb7c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1edb7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1edb80: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1edb80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edb84: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1edb84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1edb88: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1edb88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1edb8c: 0x24a57168  addiu       $a1, $a1, 0x7168
    ctx->pc = 0x1edb8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29032));
    // 0x1edb90: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1edb90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edb94: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EDB94u;
    SET_GPR_U32(ctx, 31, 0x1EDB9Cu);
    ctx->pc = 0x1EDB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDB94u;
    // 0x1edb98: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EDB94u, 0x1EDB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDB9Cu;
label_1edb9c:
    // 0x1edb9c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1edb9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1edba0: 0x38630009  xori        $v1, $v1, 0x9
    ctx->pc = 0x1edba0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)9);
    // 0x1edba4: 0x14600025  bnez        $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x1EDBA4u;
    {
        const bool branch_taken_0x1edba4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1edba4) {
            ctx->pc = 0x1EDC3Cu;
            goto label_1edc3c;
        }
    }
    ctx->pc = 0x1EDBACu;
    // 0x1edbac: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EDBACu;
    {
        const bool branch_taken_0x1edbac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1edbac) {
            ctx->pc = 0x1EDBBCu;
            goto label_1edbbc;
        }
    }
    ctx->pc = 0x1EDBB4u;
    // 0x1edbb4: 0xc07aabc  jal         func_1EAAF0
    ctx->pc = 0x1EDBB4u;
    SET_GPR_U32(ctx, 31, 0x1EDBBCu);
    ctx->pc = 0x1EAAF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAAF0u, 0x1EDBB4u, 0x1EDBBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDBBCu;
label_1edbbc:
    // 0x1edbbc: 0x54400022  bnel        $v0, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x1EDBBCu;
    {
        const bool branch_taken_0x1edbbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1edbbc) {
            ctx->pc = 0x1EDBC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EDBBCu;
            // 0x1edbc0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EDC48u;
            goto label_1edc48;
        }
    }
    ctx->pc = 0x1EDBC4u;
    // 0x1edbc4: 0xc07ac9c  jal         func_1EB270
    ctx->pc = 0x1EDBC4u;
    SET_GPR_U32(ctx, 31, 0x1EDBCCu);
    ctx->pc = 0x1EB270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB270u, 0x1EDBC4u, 0x1EDBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDBCCu;
label_1edbcc:
    // 0x1edbcc: 0x5440001e  bnel        $v0, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x1EDBCCu;
    {
        const bool branch_taken_0x1edbcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1edbcc) {
            ctx->pc = 0x1EDBD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EDBCCu;
            // 0x1edbd0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EDC48u;
            goto label_1edc48;
        }
    }
    ctx->pc = 0x1EDBD4u;
    // 0x1edbd4: 0xc07bbf8  jal         func_1EEFE0
    ctx->pc = 0x1EDBD4u;
    SET_GPR_U32(ctx, 31, 0x1EDBDCu);
    ctx->pc = 0x1EEFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEFE0u, 0x1EDBD4u, 0x1EDBDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDBDCu;
label_1edbdc:
    // 0x1edbdc: 0x5440001a  bnel        $v0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x1EDBDCu;
    {
        const bool branch_taken_0x1edbdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1edbdc) {
            ctx->pc = 0x1EDBE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EDBDCu;
            // 0x1edbe0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EDC48u;
            goto label_1edc48;
        }
    }
    ctx->pc = 0x1EDBE4u;
    // 0x1edbe4: 0xc07af9a  jal         func_1EBE68
    ctx->pc = 0x1EDBE4u;
    SET_GPR_U32(ctx, 31, 0x1EDBECu);
    ctx->pc = 0x1EDBE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDBE4u;
    // 0x1edbe8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EBE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBE68u, 0x1EDBE4u, 0x1EDBECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDBECu;
label_1edbec:
    // 0x1edbec: 0x54400016  bnel        $v0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x1EDBECu;
    {
        const bool branch_taken_0x1edbec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1edbec) {
            ctx->pc = 0x1EDBF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EDBECu;
            // 0x1edbf0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EDC48u;
            goto label_1edc48;
        }
    }
    ctx->pc = 0x1EDBF4u;
    // 0x1edbf4: 0xc07acc0  jal         func_1EB300
    ctx->pc = 0x1EDBF4u;
    SET_GPR_U32(ctx, 31, 0x1EDBFCu);
    ctx->pc = 0x1EB300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB300u, 0x1EDBF4u, 0x1EDBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDBFCu;
label_1edbfc:
    // 0x1edbfc: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x1EDBFCu;
    {
        const bool branch_taken_0x1edbfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1edbfc) {
            ctx->pc = 0x1EDC00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EDBFCu;
            // 0x1edc00: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EDC48u;
            goto label_1edc48;
        }
    }
    ctx->pc = 0x1EDC04u;
    // 0x1edc04: 0xc07b588  jal         func_1ED620
    ctx->pc = 0x1EDC04u;
    SET_GPR_U32(ctx, 31, 0x1EDC0Cu);
    ctx->pc = 0x1ED620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED620u, 0x1EDC04u, 0x1EDC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDC0Cu;
label_1edc0c:
    // 0x1edc0c: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1EDC0Cu;
    {
        const bool branch_taken_0x1edc0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EDC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDC0Cu;
        // 0x1edc10: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1edc0c) {
            ctx->pc = 0x1EDC48u;
            goto label_1edc48;
        }
    }
    ctx->pc = 0x1EDC14u;
    // 0x1edc14: 0xc08040a  jal         func_201028
    ctx->pc = 0x1EDC14u;
    SET_GPR_U32(ctx, 31, 0x1EDC1Cu);
    ctx->pc = 0x1EDC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDC14u;
    // 0x1edc18: 0x240403ff  addiu       $a0, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201028u, 0x1EDC14u, 0x1EDC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDC1Cu;
label_1edc1c:
    // 0x1edc1c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1EDC1Cu;
    {
        const bool branch_taken_0x1edc1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EDC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDC1Cu;
        // 0x1edc20: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1edc1c) {
            ctx->pc = 0x1EDC48u;
            goto label_1edc48;
        }
    }
    ctx->pc = 0x1EDC24u;
    // 0x1edc24: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1edc24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1edc28: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1edc28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edc2c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EDC2Cu;
    SET_GPR_U32(ctx, 31, 0x1EDC34u);
    ctx->pc = 0x1EDC30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDC2Cu;
    // 0x1edc30: 0x24a5c8e8  addiu       $a1, $a1, -0x3718 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EDC2Cu, 0x1EDC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDC34u;
label_1edc34:
    // 0x1edc34: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1EDC34u;
    {
        const bool branch_taken_0x1edc34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EDC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDC34u;
        // 0x1edc38: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1edc34) {
            ctx->pc = 0x1EDC48u;
            goto label_1edc48;
        }
    }
    ctx->pc = 0x1EDC3Cu;
label_1edc3c:
    // 0x1edc3c: 0xc080426  jal         func_201098
    ctx->pc = 0x1EDC3Cu;
    SET_GPR_U32(ctx, 31, 0x1EDC44u);
    ctx->pc = 0x201098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201098u, 0x1EDC3Cu, 0x1EDC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDC44u;
label_1edc44:
    // 0x1edc44: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1edc44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1edc48:
    // 0x1edc48: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1edc48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1edc4c: 0x3e00008  jr          $ra
    ctx->pc = 0x1EDC4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EDC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDC4Cu;
        // 0x1edc50: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EDC4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EDC54u;
    // 0x1edc54: 0x0  nop
    ctx->pc = 0x1edc54u;
    // NOP
}
