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

// Function: sub_00192D60
// Address: 0x192d60 - 0x192e48
void sub_00192D60_0x192d60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00192D60_0x192d60");
#endif

    switch (ctx->pc) {
        case 0x192d84u: goto label_192d84;
        case 0x192d98u: goto label_192d98;
        case 0x192da8u: goto label_192da8;
        case 0x192e10u: goto label_192e10;
        case 0x192e1cu: goto label_192e1c;
        default: break;
    }

    ctx->pc = 0x192d60u;

    // 0x192d60: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x192d60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x192d64: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x192d64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x192d68: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x192d68u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192d6c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x192d6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x192d70: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x192d70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x192d74: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x192d74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192d78: 0xa2200000  sb          $zero, 0x0($s1)
    ctx->pc = 0x192d78u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x192d7c: 0xc064b92  jal         func_192E48
    ctx->pc = 0x192D7Cu;
    SET_GPR_U32(ctx, 31, 0x192D84u);
    ctx->pc = 0x192D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192D7Cu;
    // 0x192d80: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192E48u, 0x192D7Cu, 0x192D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192D84u;
label_192d84:
    // 0x192d84: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x192D84u;
    {
        const bool branch_taken_0x192d84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x192d84) {
            ctx->pc = 0x192D88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x192D84u;
            // 0x192d88: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x192DCCu;
            goto label_192dcc;
        }
    }
    ctx->pc = 0x192D8Cu;
    // 0x192d8c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x192d8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192d90: 0xc064ba6  jal         func_192E98
    ctx->pc = 0x192D90u;
    SET_GPR_U32(ctx, 31, 0x192D98u);
    ctx->pc = 0x192D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192D90u;
    // 0x192d94: 0x37a50001  ori         $a1, $sp, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x192E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192E98u, 0x192D90u, 0x192D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192D98u;
label_192d98:
    // 0x192d98: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x192D98u;
    {
        const bool branch_taken_0x192d98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x192D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192D98u;
        // 0x192d9c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192d98) {
            ctx->pc = 0x192DCCu;
            goto label_192dcc;
        }
    }
    ctx->pc = 0x192DA0u;
    // 0x192da0: 0xc064a12  jal         func_192848
    ctx->pc = 0x192DA0u;
    SET_GPR_U32(ctx, 31, 0x192DA8u);
    ctx->pc = 0x192DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192DA0u;
    // 0x192da4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192848u, 0x192DA0u, 0x192DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192DA8u;
label_192da8:
    // 0x192da8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x192DA8u;
    {
        const bool branch_taken_0x192da8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x192DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192DA8u;
        // 0x192dac: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192da8) {
            ctx->pc = 0x192DC0u;
            goto label_192dc0;
        }
    }
    ctx->pc = 0x192DB0u;
    // 0x192db0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x192DB0u;
    {
        const bool branch_taken_0x192db0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x192DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192DB0u;
        // 0x192db4: 0x93a20001  lbu         $v0, 0x1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192db0) {
            ctx->pc = 0x192DC0u;
            goto label_192dc0;
        }
    }
    ctx->pc = 0x192DB8u;
    // 0x192db8: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x192db8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x192dbc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x192dbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_192dc0:
    // 0x192dc0: 0xa2300000  sb          $s0, 0x0($s1)
    ctx->pc = 0x192dc0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 16));
    // 0x192dc4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x192dc4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192dc8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x192dc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_192dcc:
    // 0x192dcc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x192dccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x192dd0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x192dd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x192dd4: 0x3e00008  jr          $ra
    ctx->pc = 0x192DD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x192DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192DD4u;
        // 0x192dd8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x192DD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x192DDCu;
    // 0x192ddc: 0x0  nop
    ctx->pc = 0x192ddcu;
    // NOP
    // 0x192de0: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x192de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x192de4: 0x0  nop
    ctx->pc = 0x192de4u;
    // NOP
    // 0x192de8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x192de8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x192dec: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x192decu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x192df0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x192df0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192df4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x192df4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192df8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x192df8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x192dfc: 0x3c057767  lui         $a1, 0x7767
    ctx->pc = 0x192dfcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30567 << 16));
    // 0x192e00: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x192e00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x192e04: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x192e04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x192e08: 0xc064a88  jal         func_192A20
    ctx->pc = 0x192E08u;
    SET_GPR_U32(ctx, 31, 0x192E10u);
    ctx->pc = 0x192E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192E08u;
    // 0x192e0c: 0x34a56b73  ori         $a1, $a1, 0x6B73 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27507);
    ctx->in_delay_slot = false;
    ctx->pc = 0x192A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192A20u, 0x192E08u, 0x192E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192E10u;
label_192e10:
    // 0x192e10: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x192e10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192e14: 0xc06498e  jal         func_192638
    ctx->pc = 0x192E14u;
    SET_GPR_U32(ctx, 31, 0x192E1Cu);
    ctx->pc = 0x192E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192E14u;
    // 0x192e18: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x192E14u, 0x192E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192E1Cu;
label_192e1c:
    // 0x192e1c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x192e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x192e20: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x192e20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x192e24: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x192e24u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x192e28: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x192e28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x192e2c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x192e2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192e30: 0xa2230000  sb          $v1, 0x0($s1)
    ctx->pc = 0x192e30u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x192e34: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x192e34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x192e38: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x192e38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x192e3c: 0x3e00008  jr          $ra
    ctx->pc = 0x192E3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x192E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192E3Cu;
        // 0x192e40: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x192E3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x192E44u;
    // 0x192e44: 0x0  nop
    ctx->pc = 0x192e44u;
    // NOP
}
