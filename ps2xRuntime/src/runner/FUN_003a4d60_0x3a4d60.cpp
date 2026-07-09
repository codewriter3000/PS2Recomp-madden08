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

// Function: FUN_003a4d60
// Address: 0x3a4d60 - 0x3a4df8
void FUN_003a4d60_0x3a4d60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a4d60_0x3a4d60");
#endif

    switch (ctx->pc) {
        case 0x3a4d60u: goto label_3a4d60;
        case 0x3a4d64u: goto label_3a4d64;
        case 0x3a4d68u: goto label_3a4d68;
        case 0x3a4d6cu: goto label_3a4d6c;
        case 0x3a4d70u: goto label_3a4d70;
        case 0x3a4d74u: goto label_3a4d74;
        case 0x3a4d78u: goto label_3a4d78;
        case 0x3a4d7cu: goto label_3a4d7c;
        case 0x3a4d80u: goto label_3a4d80;
        case 0x3a4d84u: goto label_3a4d84;
        case 0x3a4d88u: goto label_3a4d88;
        case 0x3a4d8cu: goto label_3a4d8c;
        case 0x3a4d90u: goto label_3a4d90;
        case 0x3a4d94u: goto label_3a4d94;
        case 0x3a4d98u: goto label_3a4d98;
        case 0x3a4d9cu: goto label_3a4d9c;
        case 0x3a4da0u: goto label_3a4da0;
        case 0x3a4da4u: goto label_3a4da4;
        case 0x3a4da8u: goto label_3a4da8;
        case 0x3a4dacu: goto label_3a4dac;
        case 0x3a4db0u: goto label_3a4db0;
        case 0x3a4db4u: goto label_3a4db4;
        case 0x3a4db8u: goto label_3a4db8;
        case 0x3a4dbcu: goto label_3a4dbc;
        case 0x3a4dc0u: goto label_3a4dc0;
        case 0x3a4dc4u: goto label_3a4dc4;
        case 0x3a4dc8u: goto label_3a4dc8;
        case 0x3a4dccu: goto label_3a4dcc;
        case 0x3a4dd0u: goto label_3a4dd0;
        case 0x3a4dd4u: goto label_3a4dd4;
        case 0x3a4dd8u: goto label_3a4dd8;
        case 0x3a4ddcu: goto label_3a4ddc;
        case 0x3a4de0u: goto label_3a4de0;
        case 0x3a4de4u: goto label_3a4de4;
        case 0x3a4de8u: goto label_3a4de8;
        case 0x3a4decu: goto label_3a4dec;
        case 0x3a4df0u: goto label_3a4df0;
        case 0x3a4df4u: goto label_3a4df4;
        default: break;
    }

    ctx->pc = 0x3a4d60u;

label_3a4d60:
    // 0x3a4d60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a4d60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3a4d64:
    // 0x3a4d64: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a4d64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a4d68:
    // 0x3a4d68: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a4d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3a4d6c:
    // 0x3a4d6c: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
label_3a4d70:
    if (ctx->pc == 0x3A4D70u) {
        ctx->pc = 0x3A4D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4D6Cu;
        // 0x3a4d70: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4D74u;
        goto label_3a4d74;
    }
    ctx->pc = 0x3A4D6Cu;
    {
        const bool branch_taken_0x3a4d6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4D6Cu;
        // 0x3a4d70: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4d6c) {
            ctx->pc = 0x3A4DE0u;
            goto label_3a4de0;
        }
    }
    ctx->pc = 0x3A4D74u;
label_3a4d74:
    // 0x3a4d74: 0x8f9041e8  lw          $s0, 0x41E8($gp)
    ctx->pc = 0x3a4d74u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16872)));
label_3a4d78:
    // 0x3a4d78: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3a4d78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3a4d7c:
    // 0x3a4d7c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_3a4d80:
    if (ctx->pc == 0x3A4D80u) {
        ctx->pc = 0x3A4D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4D7Cu;
        // 0x3a4d80: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4D84u;
        goto label_3a4d84;
    }
    ctx->pc = 0x3A4D7Cu;
    {
        const bool branch_taken_0x3a4d7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4D7Cu;
        // 0x3a4d80: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4d7c) {
            ctx->pc = 0x3A4D90u;
            goto label_3a4d90;
        }
    }
    ctx->pc = 0x3A4D84u;
label_3a4d84:
    // 0x3a4d84: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x3a4d84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_3a4d88:
    // 0x3a4d88: 0xc0e3d18  jal         func_38F460
label_3a4d8c:
    if (ctx->pc == 0x3A4D8Cu) {
        ctx->pc = 0x3A4D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4D88u;
        // 0x3a4d8c: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4D90u;
        goto label_3a4d90;
    }
    ctx->pc = 0x3A4D88u;
    SET_GPR_U32(ctx, 31, 0x3A4D90u);
    ctx->pc = 0x3A4D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4D88u;
    // 0x3a4d8c: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x3A4D88u, 0x3A4D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4D90u;
label_3a4d90:
    // 0x3a4d90: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x3a4d90u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3a4d94:
    // 0x3a4d94: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3a4d98:
    if (ctx->pc == 0x3A4D98u) {
        ctx->pc = 0x3A4D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4D94u;
        // 0x3a4d98: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4D9Cu;
        goto label_3a4d9c;
    }
    ctx->pc = 0x3A4D94u;
    {
        const bool branch_taken_0x3a4d94 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4D94u;
        // 0x3a4d98: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4d94) {
            ctx->pc = 0x3A4DB0u;
            goto label_3a4db0;
        }
    }
    ctx->pc = 0x3A4D9Cu;
label_3a4d9c:
    // 0x3a4d9c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3a4d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3a4da0:
    // 0x3a4da0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3a4da0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3a4da4:
    // 0x3a4da4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3a4da4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3a4da8:
    // 0x3a4da8: 0x60f809  jalr        $v1
label_3a4dac:
    if (ctx->pc == 0x3A4DACu) {
        ctx->pc = 0x3A4DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4DA8u;
        // 0x3a4dac: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4DB0u;
        goto label_3a4db0;
    }
    ctx->pc = 0x3A4DA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3A4DB0u);
        ctx->pc = 0x3A4DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4DA8u;
        // 0x3a4dac: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4DA8u, 0x3A4DB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A4DB0u;
label_3a4db0:
    // 0x3a4db0: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x3a4db0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3a4db4:
    // 0x3a4db4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_3a4db8:
    if (ctx->pc == 0x3A4DB8u) {
        ctx->pc = 0x3A4DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4DB4u;
        // 0x3a4db8: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4DBCu;
        goto label_3a4dbc;
    }
    ctx->pc = 0x3A4DB4u;
    {
        const bool branch_taken_0x3a4db4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4DB4u;
        // 0x3a4db8: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4db4) {
            ctx->pc = 0x3A4DDCu;
            goto label_3a4ddc;
        }
    }
    ctx->pc = 0x3A4DBCu;
label_3a4dbc:
    // 0x3a4dbc: 0xc117170  jal         func_45C5C0
label_3a4dc0:
    if (ctx->pc == 0x3A4DC0u) {
        ctx->pc = 0x3A4DC4u;
        goto label_3a4dc4;
    }
    ctx->pc = 0x3A4DBCu;
    SET_GPR_U32(ctx, 31, 0x3A4DC4u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3A4DBCu, 0x3A4DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4DC4u;
label_3a4dc4:
    // 0x3a4dc4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3a4dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3a4dc8:
    // 0x3a4dc8: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x3a4dc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3a4dcc:
    // 0x3a4dcc: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3a4dccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3a4dd0:
    // 0x3a4dd0: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x3a4dd0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3a4dd4:
    // 0x3a4dd4: 0xc0f809  jalr        $a2
label_3a4dd8:
    if (ctx->pc == 0x3A4DD8u) {
        ctx->pc = 0x3A4DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4DD4u;
        // 0x3a4dd8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4DDCu;
        goto label_3a4ddc;
    }
    ctx->pc = 0x3A4DD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3A4DDCu);
        ctx->pc = 0x3A4DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4DD4u;
        // 0x3a4dd8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4DD4u, 0x3A4DDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A4DDCu;
label_3a4ddc:
    // 0x3a4ddc: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x3a4ddcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_3a4de0:
    // 0x3a4de0: 0xc0e94f0  jal         func_3A53C0
label_3a4de4:
    if (ctx->pc == 0x3A4DE4u) {
        ctx->pc = 0x3A4DE8u;
        goto label_3a4de8;
    }
    ctx->pc = 0x3A4DE0u;
    SET_GPR_U32(ctx, 31, 0x3A4DE8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A4DE0u, 0x3A4DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4DE8u;
label_3a4de8:
    // 0x3a4de8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a4de8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a4dec:
    // 0x3a4dec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a4decu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a4df0:
    // 0x3a4df0: 0x3e00008  jr          $ra
label_3a4df4:
    if (ctx->pc == 0x3A4DF4u) {
        ctx->pc = 0x3A4DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4DF0u;
        // 0x3a4df4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4DF8u;
        goto label_fallthrough_0x3a4df0;
    }
    ctx->pc = 0x3A4DF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A4DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4DF0u;
        // 0x3a4df4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4DF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3a4df0:
    ctx->pc = 0x3A4DF8u;
}
