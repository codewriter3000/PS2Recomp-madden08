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

// Function: FUN_00355db8
// Address: 0x355db8 - 0x355e3c
void FUN_00355db8_0x355db8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00355db8_0x355db8");
#endif

    switch (ctx->pc) {
        case 0x355db8u: goto label_355db8;
        case 0x355dbcu: goto label_355dbc;
        case 0x355dc0u: goto label_355dc0;
        case 0x355dc4u: goto label_355dc4;
        case 0x355dc8u: goto label_355dc8;
        case 0x355dccu: goto label_355dcc;
        case 0x355dd0u: goto label_355dd0;
        case 0x355dd4u: goto label_355dd4;
        case 0x355dd8u: goto label_355dd8;
        case 0x355ddcu: goto label_355ddc;
        case 0x355de0u: goto label_355de0;
        case 0x355de4u: goto label_355de4;
        case 0x355de8u: goto label_355de8;
        case 0x355decu: goto label_355dec;
        case 0x355df0u: goto label_355df0;
        case 0x355df4u: goto label_355df4;
        case 0x355df8u: goto label_355df8;
        case 0x355dfcu: goto label_355dfc;
        case 0x355e00u: goto label_355e00;
        case 0x355e04u: goto label_355e04;
        case 0x355e08u: goto label_355e08;
        case 0x355e0cu: goto label_355e0c;
        case 0x355e10u: goto label_355e10;
        case 0x355e14u: goto label_355e14;
        case 0x355e18u: goto label_355e18;
        case 0x355e1cu: goto label_355e1c;
        case 0x355e20u: goto label_355e20;
        case 0x355e24u: goto label_355e24;
        case 0x355e28u: goto label_355e28;
        case 0x355e2cu: goto label_355e2c;
        case 0x355e30u: goto label_355e30;
        case 0x355e34u: goto label_355e34;
        case 0x355e38u: goto label_355e38;
        default: break;
    }

    ctx->pc = 0x355db8u;

label_355db8:
    // 0x355db8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x355db8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_355dbc:
    // 0x355dbc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x355dbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_355dc0:
    // 0x355dc0: 0x8ca3000c  lw          $v1, 0xC($a1)
    ctx->pc = 0x355dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_355dc4:
    // 0x355dc4: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_355dc8:
    if (ctx->pc == 0x355DC8u) {
        ctx->pc = 0x355DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355DC4u;
        // 0x355dc8: 0x3c027575  lui         $v0, 0x7575 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30069 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355DCCu;
        goto label_355dcc;
    }
    ctx->pc = 0x355DC4u;
    {
        const bool branch_taken_0x355dc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x355DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355DC4u;
        // 0x355dc8: 0x3c027575  lui         $v0, 0x7575 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30069 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x355dc4) {
            ctx->pc = 0x355DE0u;
            goto label_355de0;
        }
    }
    ctx->pc = 0x355DCCu;
label_355dcc:
    // 0x355dcc: 0x34427372  ori         $v0, $v0, 0x7372
    ctx->pc = 0x355dccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29554);
label_355dd0:
    // 0x355dd0: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
label_355dd4:
    if (ctx->pc == 0x355DD4u) {
        ctx->pc = 0x355DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355DD0u;
        // 0x355dd4: 0x8c860018  lw          $a2, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355DD8u;
        goto label_355dd8;
    }
    ctx->pc = 0x355DD0u;
    {
        const bool branch_taken_0x355dd0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x355DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355DD0u;
        // 0x355dd4: 0x8c860018  lw          $a2, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x355dd0) {
            ctx->pc = 0x355DF8u;
            goto label_355df8;
        }
    }
    ctx->pc = 0x355DD8u;
label_355dd8:
    // 0x355dd8: 0x1000000f  b           . + 4 + (0xF << 2)
label_355ddc:
    if (ctx->pc == 0x355DDCu) {
        ctx->pc = 0x355DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355DD8u;
        // 0x355ddc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355DE0u;
        goto label_355de0;
    }
    ctx->pc = 0x355DD8u;
    {
        const bool branch_taken_0x355dd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x355DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355DD8u;
        // 0x355ddc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x355dd8) {
            ctx->pc = 0x355E18u;
            goto label_355e18;
        }
    }
    ctx->pc = 0x355DE0u;
label_355de0:
    // 0x355de0: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x355de0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_355de4:
    // 0x355de4: 0x8ca50010  lw          $a1, 0x10($a1)
    ctx->pc = 0x355de4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
label_355de8:
    // 0x355de8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x355de8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_355dec:
    // 0x355dec: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x355decu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_355df0:
    // 0x355df0: 0x10000005  b           . + 4 + (0x5 << 2)
label_355df4:
    if (ctx->pc == 0x355DF4u) {
        ctx->pc = 0x355DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355DF0u;
        // 0x355df4: 0x8c43000c  lw          $v1, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355DF8u;
        goto label_355df8;
    }
    ctx->pc = 0x355DF0u;
    {
        const bool branch_taken_0x355df0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x355DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355DF0u;
        // 0x355df4: 0x8c43000c  lw          $v1, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x355df0) {
            ctx->pc = 0x355E08u;
            goto label_355e08;
        }
    }
    ctx->pc = 0x355DF8u;
label_355df8:
    // 0x355df8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x355df8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_355dfc:
    // 0x355dfc: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x355dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_355e00:
    // 0x355e00: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x355e00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_355e04:
    // 0x355e04: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x355e04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_355e08:
    // 0x355e08: 0x60f809  jalr        $v1
label_355e0c:
    if (ctx->pc == 0x355E0Cu) {
        ctx->pc = 0x355E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355E08u;
        // 0x355e0c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355E10u;
        goto label_355e10;
    }
    ctx->pc = 0x355E08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x355E10u);
        ctx->pc = 0x355E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355E08u;
        // 0x355e0c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x355E08u, 0x355E10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x355E10u;
label_355e10:
    // 0x355e10: 0x10000007  b           . + 4 + (0x7 << 2)
label_355e14:
    if (ctx->pc == 0x355E14u) {
        ctx->pc = 0x355E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355E10u;
        // 0x355e14: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355E18u;
        goto label_355e18;
    }
    ctx->pc = 0x355E10u;
    {
        const bool branch_taken_0x355e10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x355E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355E10u;
        // 0x355e14: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x355e10) {
            ctx->pc = 0x355E30u;
            goto label_355e30;
        }
    }
    ctx->pc = 0x355E18u;
label_355e18:
    // 0x355e18: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x355e18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_355e1c:
    // 0x355e1c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x355e1cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_355e20:
    // 0x355e20: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x355e20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_355e24:
    // 0x355e24: 0x60f809  jalr        $v1
label_355e28:
    if (ctx->pc == 0x355E28u) {
        ctx->pc = 0x355E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355E24u;
        // 0x355e28: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355E2Cu;
        goto label_355e2c;
    }
    ctx->pc = 0x355E24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x355E2Cu);
        ctx->pc = 0x355E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355E24u;
        // 0x355e28: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x355E24u, 0x355E2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x355E2Cu;
label_355e2c:
    // 0x355e2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x355e2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_355e30:
    // 0x355e30: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x355e30u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_355e34:
    // 0x355e34: 0x3e00008  jr          $ra
label_355e38:
    if (ctx->pc == 0x355E38u) {
        ctx->pc = 0x355E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355E34u;
        // 0x355e38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355E3Cu;
        goto label_fallthrough_0x355e34;
    }
    ctx->pc = 0x355E34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x355E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355E34u;
        // 0x355e38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x355E34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x355e34:
    ctx->pc = 0x355E3Cu;
}
