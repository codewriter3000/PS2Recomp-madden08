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

// Function: sub_003A1CC0
// Address: 0x3a1cc0 - 0x3a1e40
void sub_003A1CC0_0x3a1cc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003A1CC0_0x3a1cc0");
#endif

    switch (ctx->pc) {
        case 0x3a1cc0u: goto label_3a1cc0;
        case 0x3a1cc4u: goto label_3a1cc4;
        case 0x3a1cc8u: goto label_3a1cc8;
        case 0x3a1cccu: goto label_3a1ccc;
        case 0x3a1cd0u: goto label_3a1cd0;
        case 0x3a1cd4u: goto label_3a1cd4;
        case 0x3a1cd8u: goto label_3a1cd8;
        case 0x3a1cdcu: goto label_3a1cdc;
        case 0x3a1ce0u: goto label_3a1ce0;
        case 0x3a1ce4u: goto label_3a1ce4;
        case 0x3a1ce8u: goto label_3a1ce8;
        case 0x3a1cecu: goto label_3a1cec;
        case 0x3a1cf0u: goto label_3a1cf0;
        case 0x3a1cf4u: goto label_3a1cf4;
        case 0x3a1cf8u: goto label_3a1cf8;
        case 0x3a1cfcu: goto label_3a1cfc;
        case 0x3a1d00u: goto label_3a1d00;
        case 0x3a1d04u: goto label_3a1d04;
        case 0x3a1d08u: goto label_3a1d08;
        case 0x3a1d0cu: goto label_3a1d0c;
        case 0x3a1d10u: goto label_3a1d10;
        case 0x3a1d14u: goto label_3a1d14;
        case 0x3a1d18u: goto label_3a1d18;
        case 0x3a1d1cu: goto label_3a1d1c;
        case 0x3a1d20u: goto label_3a1d20;
        case 0x3a1d24u: goto label_3a1d24;
        case 0x3a1d28u: goto label_3a1d28;
        case 0x3a1d2cu: goto label_3a1d2c;
        case 0x3a1d30u: goto label_3a1d30;
        case 0x3a1d34u: goto label_3a1d34;
        case 0x3a1d38u: goto label_3a1d38;
        case 0x3a1d3cu: goto label_3a1d3c;
        case 0x3a1d40u: goto label_3a1d40;
        case 0x3a1d44u: goto label_3a1d44;
        case 0x3a1d48u: goto label_3a1d48;
        case 0x3a1d4cu: goto label_3a1d4c;
        case 0x3a1d50u: goto label_3a1d50;
        case 0x3a1d54u: goto label_3a1d54;
        case 0x3a1d58u: goto label_3a1d58;
        case 0x3a1d5cu: goto label_3a1d5c;
        case 0x3a1d60u: goto label_3a1d60;
        case 0x3a1d64u: goto label_3a1d64;
        case 0x3a1d68u: goto label_3a1d68;
        case 0x3a1d6cu: goto label_3a1d6c;
        case 0x3a1d70u: goto label_3a1d70;
        case 0x3a1d74u: goto label_3a1d74;
        case 0x3a1d78u: goto label_3a1d78;
        case 0x3a1d7cu: goto label_3a1d7c;
        case 0x3a1d80u: goto label_3a1d80;
        case 0x3a1d84u: goto label_3a1d84;
        case 0x3a1d88u: goto label_3a1d88;
        case 0x3a1d8cu: goto label_3a1d8c;
        case 0x3a1d90u: goto label_3a1d90;
        case 0x3a1d94u: goto label_3a1d94;
        case 0x3a1d98u: goto label_3a1d98;
        case 0x3a1d9cu: goto label_3a1d9c;
        case 0x3a1da0u: goto label_3a1da0;
        case 0x3a1da4u: goto label_3a1da4;
        case 0x3a1da8u: goto label_3a1da8;
        case 0x3a1dacu: goto label_3a1dac;
        case 0x3a1db0u: goto label_3a1db0;
        case 0x3a1db4u: goto label_3a1db4;
        case 0x3a1db8u: goto label_3a1db8;
        case 0x3a1dbcu: goto label_3a1dbc;
        case 0x3a1dc0u: goto label_3a1dc0;
        case 0x3a1dc4u: goto label_3a1dc4;
        case 0x3a1dc8u: goto label_3a1dc8;
        case 0x3a1dccu: goto label_3a1dcc;
        case 0x3a1dd0u: goto label_3a1dd0;
        case 0x3a1dd4u: goto label_3a1dd4;
        case 0x3a1dd8u: goto label_3a1dd8;
        case 0x3a1ddcu: goto label_3a1ddc;
        case 0x3a1de0u: goto label_3a1de0;
        case 0x3a1de4u: goto label_3a1de4;
        case 0x3a1de8u: goto label_3a1de8;
        case 0x3a1decu: goto label_3a1dec;
        case 0x3a1df0u: goto label_3a1df0;
        case 0x3a1df4u: goto label_3a1df4;
        case 0x3a1df8u: goto label_3a1df8;
        case 0x3a1dfcu: goto label_3a1dfc;
        case 0x3a1e00u: goto label_3a1e00;
        case 0x3a1e04u: goto label_3a1e04;
        case 0x3a1e08u: goto label_3a1e08;
        case 0x3a1e0cu: goto label_3a1e0c;
        case 0x3a1e10u: goto label_3a1e10;
        case 0x3a1e14u: goto label_3a1e14;
        case 0x3a1e18u: goto label_3a1e18;
        case 0x3a1e1cu: goto label_3a1e1c;
        case 0x3a1e20u: goto label_3a1e20;
        case 0x3a1e24u: goto label_3a1e24;
        case 0x3a1e28u: goto label_3a1e28;
        case 0x3a1e2cu: goto label_3a1e2c;
        case 0x3a1e30u: goto label_3a1e30;
        case 0x3a1e34u: goto label_3a1e34;
        case 0x3a1e38u: goto label_3a1e38;
        case 0x3a1e3cu: goto label_3a1e3c;
        default: break;
    }

    ctx->pc = 0x3a1cc0u;

label_3a1cc0:
    // 0x3a1cc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a1cc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3a1cc4:
    // 0x3a1cc4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a1cc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3a1cc8:
    // 0x3a1cc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a1cc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a1ccc:
    // 0x3a1ccc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3a1cccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3a1cd0:
    // 0x3a1cd0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a1cd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a1cd4:
    // 0x3a1cd4: 0xc0e3d18  jal         func_38F460
label_3a1cd8:
    if (ctx->pc == 0x3A1CD8u) {
        ctx->pc = 0x3A1CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1CD4u;
        // 0x3a1cd8: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1CDCu;
        goto label_3a1cdc;
    }
    ctx->pc = 0x3A1CD4u;
    SET_GPR_U32(ctx, 31, 0x3A1CDCu);
    ctx->pc = 0x3A1CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1CD4u;
    // 0x3a1cd8: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x3A1CD4u, 0x3A1CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1CDCu;
label_3a1cdc:
    // 0x3a1cdc: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x3a1cdcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3a1ce0:
    // 0x3a1ce0: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3a1ce4:
    if (ctx->pc == 0x3A1CE4u) {
        ctx->pc = 0x3A1CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1CE0u;
        // 0x3a1ce4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1CE8u;
        goto label_3a1ce8;
    }
    ctx->pc = 0x3A1CE0u;
    {
        const bool branch_taken_0x3a1ce0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A1CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1CE0u;
        // 0x3a1ce4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a1ce0) {
            ctx->pc = 0x3A1CFCu;
            goto label_3a1cfc;
        }
    }
    ctx->pc = 0x3A1CE8u;
label_3a1ce8:
    // 0x3a1ce8: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3a1ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3a1cec:
    // 0x3a1cec: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3a1cecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3a1cf0:
    // 0x3a1cf0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3a1cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3a1cf4:
    // 0x3a1cf4: 0x60f809  jalr        $v1
label_3a1cf8:
    if (ctx->pc == 0x3A1CF8u) {
        ctx->pc = 0x3A1CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1CF4u;
        // 0x3a1cf8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1CFCu;
        goto label_3a1cfc;
    }
    ctx->pc = 0x3A1CF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3A1CFCu);
        ctx->pc = 0x3A1CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1CF4u;
        // 0x3a1cf8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A1CF4u, 0x3A1CFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A1CFCu;
label_3a1cfc:
    // 0x3a1cfc: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x3a1cfcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_3a1d00:
    // 0x3a1d00: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a1d00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a1d04:
    // 0x3a1d04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a1d04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a1d08:
    // 0x3a1d08: 0x3e00008  jr          $ra
label_3a1d0c:
    if (ctx->pc == 0x3A1D0Cu) {
        ctx->pc = 0x3A1D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1D08u;
        // 0x3a1d0c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1D10u;
        goto label_3a1d10;
    }
    ctx->pc = 0x3A1D08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A1D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1D08u;
        // 0x3a1d0c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A1D08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A1D10u;
label_3a1d10:
    // 0x3a1d10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a1d10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a1d14:
    // 0x3a1d14: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x3a1d14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_3a1d18:
    // 0x3a1d18: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3a1d18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3a1d1c:
    // 0x3a1d1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a1d1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a1d20:
    // 0x3a1d20: 0xaf823e50  sw          $v0, 0x3E50($gp)
    ctx->pc = 0x3a1d20u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 15952), GPR_U32(ctx, 2));
label_3a1d24:
    // 0x3a1d24: 0xc0e9538  jal         func_3A54E0
label_3a1d28:
    if (ctx->pc == 0x3A1D28u) {
        ctx->pc = 0x3A1D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1D24u;
        // 0x3a1d28: 0x24a559e8  addiu       $a1, $a1, 0x59E8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23016));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1D2Cu;
        goto label_3a1d2c;
    }
    ctx->pc = 0x3A1D24u;
    SET_GPR_U32(ctx, 31, 0x3A1D2Cu);
    ctx->pc = 0x3A1D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1D24u;
    // 0x3a1d28: 0x24a559e8  addiu       $a1, $a1, 0x59E8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23016));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x3A1D24u, 0x3A1D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1D2Cu;
label_3a1d2c:
    // 0x3a1d2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a1d2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a1d30:
    // 0x3a1d30: 0x3e00008  jr          $ra
label_3a1d34:
    if (ctx->pc == 0x3A1D34u) {
        ctx->pc = 0x3A1D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1D30u;
        // 0x3a1d34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1D38u;
        goto label_3a1d38;
    }
    ctx->pc = 0x3A1D30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A1D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1D30u;
        // 0x3a1d34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A1D30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A1D38u;
label_3a1d38:
    // 0x3a1d38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a1d38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3a1d3c:
    // 0x3a1d3c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a1d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a1d40:
    // 0x3a1d40: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a1d40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3a1d44:
    // 0x3a1d44: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_3a1d48:
    if (ctx->pc == 0x3A1D48u) {
        ctx->pc = 0x3A1D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1D44u;
        // 0x3a1d48: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1D4Cu;
        goto label_3a1d4c;
    }
    ctx->pc = 0x3A1D44u;
    {
        const bool branch_taken_0x3a1d44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A1D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1D44u;
        // 0x3a1d48: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a1d44) {
            ctx->pc = 0x3A1D84u;
            goto label_3a1d84;
        }
    }
    ctx->pc = 0x3A1D4Cu;
label_3a1d4c:
    // 0x3a1d4c: 0xc117170  jal         func_45C5C0
label_3a1d50:
    if (ctx->pc == 0x3A1D50u) {
        ctx->pc = 0x3A1D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1D4Cu;
        // 0x3a1d50: 0x8f903e50  lw          $s0, 0x3E50($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15952)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1D54u;
        goto label_3a1d54;
    }
    ctx->pc = 0x3A1D4Cu;
    SET_GPR_U32(ctx, 31, 0x3A1D54u);
    ctx->pc = 0x3A1D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1D4Cu;
    // 0x3a1d50: 0x8f903e50  lw          $s0, 0x3E50($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15952)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3A1D4Cu, 0x3A1D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1D54u;
label_3a1d54:
    // 0x3a1d54: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3a1d54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a1d58:
    // 0x3a1d58: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3a1d58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a1d5c:
    // 0x3a1d5c: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x3a1d5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_3a1d60:
    // 0x3a1d60: 0xc115ce6  jal         func_457398
label_3a1d64:
    if (ctx->pc == 0x3A1D64u) {
        ctx->pc = 0x3A1D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1D60u;
        // 0x3a1d64: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1D68u;
        goto label_3a1d68;
    }
    ctx->pc = 0x3A1D60u;
    SET_GPR_U32(ctx, 31, 0x3A1D68u);
    ctx->pc = 0x3A1D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1D60u;
    // 0x3a1d64: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3A1D60u, 0x3A1D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1D68u;
label_3a1d68:
    // 0x3a1d68: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3a1d68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a1d6c:
    // 0x3a1d6c: 0xc0e415a  jal         func_390568
label_3a1d70:
    if (ctx->pc == 0x3A1D70u) {
        ctx->pc = 0x3A1D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1D6Cu;
        // 0x3a1d70: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1D74u;
        goto label_3a1d74;
    }
    ctx->pc = 0x3A1D6Cu;
    SET_GPR_U32(ctx, 31, 0x3A1D74u);
    ctx->pc = 0x3A1D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1D6Cu;
    // 0x3a1d70: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x390568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x390568u, 0x3A1D6Cu, 0x3A1D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1D74u;
label_3a1d74:
    // 0x3a1d74: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a1d74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a1d78:
    // 0x3a1d78: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3a1d78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a1d7c:
    // 0x3a1d7c: 0xc0e3d10  jal         func_38F440
label_3a1d80:
    if (ctx->pc == 0x3A1D80u) {
        ctx->pc = 0x3A1D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1D7Cu;
        // 0x3a1d80: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1D84u;
        goto label_3a1d84;
    }
    ctx->pc = 0x3A1D7Cu;
    SET_GPR_U32(ctx, 31, 0x3A1D84u);
    ctx->pc = 0x3A1D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1D7Cu;
    // 0x3a1d80: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x3A1D7Cu, 0x3A1D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1D84u;
label_3a1d84:
    // 0x3a1d84: 0xc0e94f0  jal         func_3A53C0
label_3a1d88:
    if (ctx->pc == 0x3A1D88u) {
        ctx->pc = 0x3A1D8Cu;
        goto label_3a1d8c;
    }
    ctx->pc = 0x3A1D84u;
    SET_GPR_U32(ctx, 31, 0x3A1D8Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A1D84u, 0x3A1D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1D8Cu;
label_3a1d8c:
    // 0x3a1d8c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a1d8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a1d90:
    // 0x3a1d90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a1d90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a1d94:
    // 0x3a1d94: 0x3e00008  jr          $ra
label_3a1d98:
    if (ctx->pc == 0x3A1D98u) {
        ctx->pc = 0x3A1D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1D94u;
        // 0x3a1d98: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1D9Cu;
        goto label_3a1d9c;
    }
    ctx->pc = 0x3A1D94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A1D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1D94u;
        // 0x3a1d98: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A1D94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A1D9Cu;
label_3a1d9c:
    // 0x3a1d9c: 0x0  nop
    ctx->pc = 0x3a1d9cu;
    // NOP
label_3a1da0:
    // 0x3a1da0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a1da0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a1da4:
    // 0x3a1da4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a1da4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a1da8:
    // 0x3a1da8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_3a1dac:
    if (ctx->pc == 0x3A1DACu) {
        ctx->pc = 0x3A1DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1DA8u;
        // 0x3a1dac: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1DB0u;
        goto label_3a1db0;
    }
    ctx->pc = 0x3A1DA8u;
    {
        const bool branch_taken_0x3a1da8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A1DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1DA8u;
        // 0x3a1dac: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a1da8) {
            ctx->pc = 0x3A1DC8u;
            goto label_3a1dc8;
        }
    }
    ctx->pc = 0x3A1DB0u;
label_3a1db0:
    // 0x3a1db0: 0xc0e94d2  jal         func_3A5348
label_3a1db4:
    if (ctx->pc == 0x3A1DB4u) {
        ctx->pc = 0x3A1DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1DB0u;
        // 0x3a1db4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1DB8u;
        goto label_3a1db8;
    }
    ctx->pc = 0x3A1DB0u;
    SET_GPR_U32(ctx, 31, 0x3A1DB8u);
    ctx->pc = 0x3A1DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1DB0u;
    // 0x3a1db4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A1DB0u, 0x3A1DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1DB8u;
label_3a1db8:
    // 0x3a1db8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3a1db8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a1dbc:
    // 0x3a1dbc: 0x8f823e50  lw          $v0, 0x3E50($gp)
    ctx->pc = 0x3a1dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15952)));
label_3a1dc0:
    // 0x3a1dc0: 0xc0e40d8  jal         func_390360
label_3a1dc4:
    if (ctx->pc == 0x3A1DC4u) {
        ctx->pc = 0x3A1DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1DC0u;
        // 0x3a1dc4: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1DC8u;
        goto label_3a1dc8;
    }
    ctx->pc = 0x3A1DC0u;
    SET_GPR_U32(ctx, 31, 0x3A1DC8u);
    ctx->pc = 0x3A1DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1DC0u;
    // 0x3a1dc4: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x390360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x390360u, 0x3A1DC0u, 0x3A1DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1DC8u;
label_3a1dc8:
    // 0x3a1dc8: 0xc0e94f0  jal         func_3A53C0
label_3a1dcc:
    if (ctx->pc == 0x3A1DCCu) {
        ctx->pc = 0x3A1DD0u;
        goto label_3a1dd0;
    }
    ctx->pc = 0x3A1DC8u;
    SET_GPR_U32(ctx, 31, 0x3A1DD0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A1DC8u, 0x3A1DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1DD0u;
label_3a1dd0:
    // 0x3a1dd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a1dd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a1dd4:
    // 0x3a1dd4: 0x3e00008  jr          $ra
label_3a1dd8:
    if (ctx->pc == 0x3A1DD8u) {
        ctx->pc = 0x3A1DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1DD4u;
        // 0x3a1dd8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1DDCu;
        goto label_3a1ddc;
    }
    ctx->pc = 0x3A1DD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A1DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1DD4u;
        // 0x3a1dd8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A1DD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A1DDCu;
label_3a1ddc:
    // 0x3a1ddc: 0x0  nop
    ctx->pc = 0x3a1ddcu;
    // NOP
label_3a1de0:
    // 0x3a1de0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a1de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a1de4:
    // 0x3a1de4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a1de4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a1de8:
    // 0x3a1de8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_3a1dec:
    if (ctx->pc == 0x3A1DECu) {
        ctx->pc = 0x3A1DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1DE8u;
        // 0x3a1dec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1DF0u;
        goto label_3a1df0;
    }
    ctx->pc = 0x3A1DE8u;
    {
        const bool branch_taken_0x3a1de8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A1DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1DE8u;
        // 0x3a1dec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a1de8) {
            ctx->pc = 0x3A1DFCu;
            goto label_3a1dfc;
        }
    }
    ctx->pc = 0x3A1DF0u;
label_3a1df0:
    // 0x3a1df0: 0x8f823e50  lw          $v0, 0x3E50($gp)
    ctx->pc = 0x3a1df0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15952)));
label_3a1df4:
    // 0x3a1df4: 0xc0e4108  jal         func_390420
label_3a1df8:
    if (ctx->pc == 0x3A1DF8u) {
        ctx->pc = 0x3A1DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1DF4u;
        // 0x3a1df8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1DFCu;
        goto label_3a1dfc;
    }
    ctx->pc = 0x3A1DF4u;
    SET_GPR_U32(ctx, 31, 0x3A1DFCu);
    ctx->pc = 0x3A1DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1DF4u;
    // 0x3a1df8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x390420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x390420u, 0x3A1DF4u, 0x3A1DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1DFCu;
label_3a1dfc:
    // 0x3a1dfc: 0xc0e94f0  jal         func_3A53C0
label_3a1e00:
    if (ctx->pc == 0x3A1E00u) {
        ctx->pc = 0x3A1E04u;
        goto label_3a1e04;
    }
    ctx->pc = 0x3A1DFCu;
    SET_GPR_U32(ctx, 31, 0x3A1E04u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A1DFCu, 0x3A1E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1E04u;
label_3a1e04:
    // 0x3a1e04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a1e04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a1e08:
    // 0x3a1e08: 0x3e00008  jr          $ra
label_3a1e0c:
    if (ctx->pc == 0x3A1E0Cu) {
        ctx->pc = 0x3A1E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1E08u;
        // 0x3a1e0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1E10u;
        goto label_3a1e10;
    }
    ctx->pc = 0x3A1E08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A1E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1E08u;
        // 0x3a1e0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A1E08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A1E10u;
label_3a1e10:
    // 0x3a1e10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a1e10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a1e14:
    // 0x3a1e14: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a1e14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a1e18:
    // 0x3a1e18: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_3a1e1c:
    if (ctx->pc == 0x3A1E1Cu) {
        ctx->pc = 0x3A1E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1E18u;
        // 0x3a1e1c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1E20u;
        goto label_3a1e20;
    }
    ctx->pc = 0x3A1E18u;
    {
        const bool branch_taken_0x3a1e18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A1E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1E18u;
        // 0x3a1e1c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a1e18) {
            ctx->pc = 0x3A1E28u;
            goto label_3a1e28;
        }
    }
    ctx->pc = 0x3A1E20u;
label_3a1e20:
    // 0x3a1e20: 0xc0e8730  jal         func_3A1CC0
label_3a1e24:
    if (ctx->pc == 0x3A1E24u) {
        ctx->pc = 0x3A1E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1E20u;
        // 0x3a1e24: 0x8f843e50  lw          $a0, 0x3E50($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15952)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1E28u;
        goto label_3a1e28;
    }
    ctx->pc = 0x3A1E20u;
    SET_GPR_U32(ctx, 31, 0x3A1E28u);
    ctx->pc = 0x3A1E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1E20u;
    // 0x3a1e24: 0x8f843e50  lw          $a0, 0x3E50($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15952)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A1CC0u;
    goto label_3a1cc0;
    ctx->pc = 0x3A1E28u;
label_3a1e28:
    // 0x3a1e28: 0xc0e94f0  jal         func_3A53C0
label_3a1e2c:
    if (ctx->pc == 0x3A1E2Cu) {
        ctx->pc = 0x3A1E30u;
        goto label_3a1e30;
    }
    ctx->pc = 0x3A1E28u;
    SET_GPR_U32(ctx, 31, 0x3A1E30u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A1E28u, 0x3A1E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1E30u;
label_3a1e30:
    // 0x3a1e30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a1e30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a1e34:
    // 0x3a1e34: 0x3e00008  jr          $ra
label_3a1e38:
    if (ctx->pc == 0x3A1E38u) {
        ctx->pc = 0x3A1E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1E34u;
        // 0x3a1e38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1E3Cu;
        goto label_3a1e3c;
    }
    ctx->pc = 0x3A1E34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A1E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1E34u;
        // 0x3a1e38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A1E34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A1E3Cu;
label_3a1e3c:
    // 0x3a1e3c: 0x0  nop
    ctx->pc = 0x3a1e3cu;
    // NOP
}
