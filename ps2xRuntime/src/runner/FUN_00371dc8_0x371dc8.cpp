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

// Function: FUN_00371dc8
// Address: 0x371dc8 - 0x371e34
void FUN_00371dc8_0x371dc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00371dc8_0x371dc8");
#endif

    switch (ctx->pc) {
        case 0x371dc8u: goto label_371dc8;
        case 0x371dccu: goto label_371dcc;
        case 0x371dd0u: goto label_371dd0;
        case 0x371dd4u: goto label_371dd4;
        case 0x371dd8u: goto label_371dd8;
        case 0x371ddcu: goto label_371ddc;
        case 0x371de0u: goto label_371de0;
        case 0x371de4u: goto label_371de4;
        case 0x371de8u: goto label_371de8;
        case 0x371decu: goto label_371dec;
        case 0x371df0u: goto label_371df0;
        case 0x371df4u: goto label_371df4;
        case 0x371df8u: goto label_371df8;
        case 0x371dfcu: goto label_371dfc;
        case 0x371e00u: goto label_371e00;
        case 0x371e04u: goto label_371e04;
        case 0x371e08u: goto label_371e08;
        case 0x371e0cu: goto label_371e0c;
        case 0x371e10u: goto label_371e10;
        case 0x371e14u: goto label_371e14;
        case 0x371e18u: goto label_371e18;
        case 0x371e1cu: goto label_371e1c;
        case 0x371e20u: goto label_371e20;
        case 0x371e24u: goto label_371e24;
        case 0x371e28u: goto label_371e28;
        case 0x371e2cu: goto label_371e2c;
        case 0x371e30u: goto label_371e30;
        default: break;
    }

    ctx->pc = 0x371dc8u;

label_371dc8:
    // 0x371dc8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x371dc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_371dcc:
    // 0x371dcc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x371dccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_371dd0:
    // 0x371dd0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x371dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_371dd4:
    // 0x371dd4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x371dd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_371dd8:
    // 0x371dd8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x371dd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_371ddc:
    // 0x371ddc: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x371ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_371de0:
    // 0x371de0: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x371de0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_371de4:
    // 0x371de4: 0x21382  srl         $v0, $v0, 14
    ctx->pc = 0x371de4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 14));
label_371de8:
    // 0x371de8: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x371de8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
label_371dec:
    // 0x371dec: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_371df0:
    if (ctx->pc == 0x371DF0u) {
        ctx->pc = 0x371DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371DECu;
        // 0x371df0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371DF4u;
        goto label_371df4;
    }
    ctx->pc = 0x371DECu;
    {
        const bool branch_taken_0x371dec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x371DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371DECu;
        // 0x371df0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371dec) {
            ctx->pc = 0x371E14u;
            goto label_371e14;
        }
    }
    ctx->pc = 0x371DF4u;
label_371df4:
    // 0x371df4: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x371df4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_371df8:
    // 0x371df8: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_371dfc:
    if (ctx->pc == 0x371DFCu) {
        ctx->pc = 0x371DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371DF8u;
        // 0x371dfc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371E00u;
        goto label_371e00;
    }
    ctx->pc = 0x371DF8u;
    {
        const bool branch_taken_0x371df8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x371DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371DF8u;
        // 0x371dfc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371df8) {
            ctx->pc = 0x371E14u;
            goto label_371e14;
        }
    }
    ctx->pc = 0x371E00u;
label_371e00:
    // 0x371e00: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x371e00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_371e04:
    // 0x371e04: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x371e04u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_371e08:
    // 0x371e08: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x371e08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_371e0c:
    // 0x371e0c: 0x60f809  jalr        $v1
label_371e10:
    if (ctx->pc == 0x371E10u) {
        ctx->pc = 0x371E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371E0Cu;
        // 0x371e10: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371E14u;
        goto label_371e14;
    }
    ctx->pc = 0x371E0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x371E14u);
        ctx->pc = 0x371E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371E0Cu;
        // 0x371e10: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x371E0Cu, 0x371E14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x371E14u;
label_371e14:
    // 0x371e14: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x371e14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_371e18:
    // 0x371e18: 0xc0dcc22  jal         func_373088
label_371e1c:
    if (ctx->pc == 0x371E1Cu) {
        ctx->pc = 0x371E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371E18u;
        // 0x371e1c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371E20u;
        goto label_371e20;
    }
    ctx->pc = 0x371E18u;
    SET_GPR_U32(ctx, 31, 0x371E20u);
    ctx->pc = 0x371E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x371E18u;
    // 0x371e1c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x373088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x373088u, 0x371E18u, 0x371E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x371E20u;
label_371e20:
    // 0x371e20: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x371e20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_371e24:
    // 0x371e24: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x371e24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_371e28:
    // 0x371e28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x371e28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_371e2c:
    // 0x371e2c: 0x3e00008  jr          $ra
label_371e30:
    if (ctx->pc == 0x371E30u) {
        ctx->pc = 0x371E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371E2Cu;
        // 0x371e30: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371E34u;
        goto label_fallthrough_0x371e2c;
    }
    ctx->pc = 0x371E2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x371E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371E2Cu;
        // 0x371e30: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x371E2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x371e2c:
    ctx->pc = 0x371E34u;
}
