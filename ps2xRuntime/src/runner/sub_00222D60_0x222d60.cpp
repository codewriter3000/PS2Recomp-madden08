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

// Function: sub_00222D60
// Address: 0x222d60 - 0x222f18
void sub_00222D60_0x222d60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00222D60_0x222d60");
#endif

    switch (ctx->pc) {
        case 0x222da0u: goto label_222da0;
        case 0x222da8u: goto label_222da8;
        case 0x222dd8u: goto label_222dd8;
        case 0x222e04u: goto label_222e04;
        case 0x222e28u: goto label_222e28;
        case 0x222e30u: goto label_222e30;
        case 0x222e48u: goto label_222e48;
        case 0x222e60u: goto label_222e60;
        case 0x222e7cu: goto label_222e7c;
        case 0x222ea0u: goto label_222ea0;
        case 0x222ec0u: goto label_222ec0;
        case 0x222ee0u: goto label_222ee0;
        case 0x222eecu: goto label_222eec;
        default: break;
    }

    ctx->pc = 0x222d60u;

    // 0x222d60: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x222d60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x222d64: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x222d64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x222d68: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x222d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x222d6c: 0x24040090  addiu       $a0, $zero, 0x90
    ctx->pc = 0x222d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x222d70: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x222d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x222d74: 0x24a5b100  addiu       $a1, $a1, -0x4F00
    ctx->pc = 0x222d74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947072));
    // 0x222d78: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x222d78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x222d7c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x222d7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x222d80: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x222d80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x222d84: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x222d84u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222d88: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x222d88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x222d8c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x222d8cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222d90: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x222d90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x222d94: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x222d94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x222d98: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x222D98u;
    SET_GPR_U32(ctx, 31, 0x222DA0u);
    ctx->pc = 0x222D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x222D98u;
    // 0x222d9c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x222D98u, 0x222DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222DA0u;
label_222da0:
    // 0x222da0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x222da0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222da4: 0x0  nop
    ctx->pc = 0x222da4u;
    // NOP
label_222da8:
    // 0x222da8: 0x3b01821  addu        $v1, $sp, $s0
    ctx->pc = 0x222da8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 16)));
    // 0x222dac: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x222dacu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x222db0: 0x2e020028  sltiu       $v0, $s0, 0x28
    ctx->pc = 0x222db0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)40) ? 1 : 0);
    // 0x222db4: 0x0  nop
    ctx->pc = 0x222db4u;
    // NOP
    // 0x222db8: 0x0  nop
    ctx->pc = 0x222db8u;
    // NOP
    // 0x222dbc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x222DBCu;
    {
        const bool branch_taken_0x222dbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x222DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222DBCu;
        // 0x222dc0: 0xa0600000  sb          $zero, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222dbc) {
            ctx->pc = 0x222DA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_222da8;
        }
    }
    ctx->pc = 0x222DC4u;
    // 0x222dc4: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x222dc4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x222dc8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x222dc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222dcc: 0x34a54950  ori         $a1, $a1, 0x4950
    ctx->pc = 0x222dccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18768);
    // 0x222dd0: 0xc19bb5e  jal         func_66ED78
    ctx->pc = 0x222DD0u;
    SET_GPR_U32(ctx, 31, 0x222DD8u);
    ctx->pc = 0x222DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x222DD0u;
    // 0x222dd4: 0x24100090  addiu       $s0, $zero, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ED78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ED78u, 0x222DD0u, 0x222DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222DD8u;
label_222dd8:
    // 0x222dd8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x222dd8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222ddc: 0x16300003  bne         $s1, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x222DDCu;
    {
        const bool branch_taken_0x222ddc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 16));
        if (branch_taken_0x222ddc) {
            ctx->pc = 0x222DECu;
            goto label_222dec;
        }
    }
    ctx->pc = 0x222DE4u;
    // 0x222de4: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x222de4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x222de8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x222de8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_222dec:
    // 0x222dec: 0x56200010  bnel        $s1, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x222DECu;
    {
        const bool branch_taken_0x222dec = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x222dec) {
            ctx->pc = 0x222DF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x222DECu;
            // 0x222df0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x222E30u;
            goto label_222e30;
        }
    }
    ctx->pc = 0x222DF4u;
    // 0x222df4: 0x3c054644  lui         $a1, 0x4644
    ctx->pc = 0x222df4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17988 << 16));
    // 0x222df8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x222df8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222dfc: 0xc19bb5e  jal         func_66ED78
    ctx->pc = 0x222DFCu;
    SET_GPR_U32(ctx, 31, 0x222E04u);
    ctx->pc = 0x222E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x222DFCu;
    // 0x222e00: 0x34a55250  ori         $a1, $a1, 0x5250 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21072);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ED78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ED78u, 0x222DFCu, 0x222E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222E04u;
label_222e04:
    // 0x222e04: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x222e04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222e08: 0x16300003  bne         $s1, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x222E08u;
    {
        const bool branch_taken_0x222e08 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 16));
        if (branch_taken_0x222e08) {
            ctx->pc = 0x222E18u;
            goto label_222e18;
        }
    }
    ctx->pc = 0x222E10u;
    // 0x222e10: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x222e10u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x222e14: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x222e14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_222e18:
    // 0x222e18: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x222E18u;
    {
        const bool branch_taken_0x222e18 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x222E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222E18u;
        // 0x222e1c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222e18) {
            ctx->pc = 0x222E30u;
            goto label_222e30;
        }
    }
    ctx->pc = 0x222E20u;
    // 0x222e20: 0xc0888a2  jal         func_222288
    ctx->pc = 0x222E20u;
    SET_GPR_U32(ctx, 31, 0x222E28u);
    ctx->pc = 0x222E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x222E20u;
    // 0x222e24: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x222288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x222288u, 0x222E20u, 0x222E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222E28u;
label_222e28:
    // 0x222e28: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x222e28u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222e2c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x222e2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_222e30:
    // 0x222e30: 0x56200006  bnel        $s1, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x222E30u;
    {
        const bool branch_taken_0x222e30 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x222e30) {
            ctx->pc = 0x222E34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x222E30u;
            // 0x222e34: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x222E4Cu;
            goto label_222e4c;
        }
    }
    ctx->pc = 0x222E38u;
    // 0x222e38: 0x3b02021  addu        $a0, $sp, $s0
    ctx->pc = 0x222e38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 16)));
    // 0x222e3c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x222e3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222e40: 0xc0889dc  jal         func_222770
    ctx->pc = 0x222E40u;
    SET_GPR_U32(ctx, 31, 0x222E48u);
    ctx->pc = 0x222E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x222E40u;
    // 0x222e44: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x222770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x222770u, 0x222E40u, 0x222E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222E48u;
label_222e48:
    // 0x222e48: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x222e48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_222e4c:
    // 0x222e4c: 0x2e020028  sltiu       $v0, $s0, 0x28
    ctx->pc = 0x222e4cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)40) ? 1 : 0);
    // 0x222e50: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x222E50u;
    {
        const bool branch_taken_0x222e50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x222E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222E50u;
        // 0x222e54: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222e50) {
            ctx->pc = 0x222E30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_222e30;
        }
    }
    ctx->pc = 0x222E58u;
    // 0x222e58: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x222e58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222e5c: 0x3b01021  addu        $v0, $sp, $s0
    ctx->pc = 0x222e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 16)));
label_222e60:
    // 0x222e60: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x222e60u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x222e64: 0x54730007  bnel        $v1, $s3, . + 4 + (0x7 << 2)
    ctx->pc = 0x222E64u;
    {
        const bool branch_taken_0x222e64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 19));
        if (branch_taken_0x222e64) {
            ctx->pc = 0x222E68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x222E64u;
            // 0x222e68: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x222E84u;
            goto label_222e84;
        }
    }
    ctx->pc = 0x222E6Cu;
    // 0x222e6c: 0x56200005  bnel        $s1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x222E6Cu;
    {
        const bool branch_taken_0x222e6c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x222e6c) {
            ctx->pc = 0x222E70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x222E6Cu;
            // 0x222e70: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x222E84u;
            goto label_222e84;
        }
    }
    ctx->pc = 0x222E74u;
    // 0x222e74: 0xc088afa  jal         func_222BE8
    ctx->pc = 0x222E74u;
    SET_GPR_U32(ctx, 31, 0x222E7Cu);
    ctx->pc = 0x222E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x222E74u;
    // 0x222e78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x222BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x222BE8u, 0x222E74u, 0x222E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222E7Cu;
label_222e7c:
    // 0x222e7c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x222e7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222e80: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x222e80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_222e84:
    // 0x222e84: 0x2e020028  sltiu       $v0, $s0, 0x28
    ctx->pc = 0x222e84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)40) ? 1 : 0);
    // 0x222e88: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x222E88u;
    {
        const bool branch_taken_0x222e88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x222E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222E88u;
        // 0x222e8c: 0x3b01021  addu        $v0, $sp, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222e88) {
            ctx->pc = 0x222E60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_222e60;
        }
    }
    ctx->pc = 0x222E90u;
    // 0x222e90: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x222E90u;
    {
        const bool branch_taken_0x222e90 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x222e90) {
            ctx->pc = 0x222EA4u;
            goto label_222ea4;
        }
    }
    ctx->pc = 0x222E98u;
    // 0x222e98: 0xc088966  jal         func_222598
    ctx->pc = 0x222E98u;
    SET_GPR_U32(ctx, 31, 0x222EA0u);
    ctx->pc = 0x222598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x222598u, 0x222E98u, 0x222EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222EA0u;
label_222ea0:
    // 0x222ea0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x222ea0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_222ea4:
    // 0x222ea4: 0x16800007  bnez        $s4, . + 4 + (0x7 << 2)
    ctx->pc = 0x222EA4u;
    {
        const bool branch_taken_0x222ea4 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x222ea4) {
            ctx->pc = 0x222EC4u;
            goto label_222ec4;
        }
    }
    ctx->pc = 0x222EACu;
    // 0x222eac: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x222EACu;
    {
        const bool branch_taken_0x222eac = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x222EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222EACu;
        // 0x222eb0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222eac) {
            ctx->pc = 0x222EC4u;
            goto label_222ec4;
        }
    }
    ctx->pc = 0x222EB4u;
    // 0x222eb4: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x222eb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x222eb8: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x222EB8u;
    SET_GPR_U32(ctx, 31, 0x222EC0u);
    ctx->pc = 0x222EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x222EB8u;
    // 0x222ebc: 0x34a54950  ori         $a1, $a1, 0x4950 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18768);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x222EB8u, 0x222EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222EC0u;
label_222ec0:
    // 0x222ec0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x222ec0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_222ec4:
    // 0x222ec4: 0x16a00007  bnez        $s5, . + 4 + (0x7 << 2)
    ctx->pc = 0x222EC4u;
    {
        const bool branch_taken_0x222ec4 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x222ec4) {
            ctx->pc = 0x222EE4u;
            goto label_222ee4;
        }
    }
    ctx->pc = 0x222ECCu;
    // 0x222ecc: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x222ECCu;
    {
        const bool branch_taken_0x222ecc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x222ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222ECCu;
        // 0x222ed0: 0x3c054644  lui         $a1, 0x4644 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17988 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222ecc) {
            ctx->pc = 0x222EE4u;
            goto label_222ee4;
        }
    }
    ctx->pc = 0x222ED4u;
    // 0x222ed4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x222ed4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222ed8: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x222ED8u;
    SET_GPR_U32(ctx, 31, 0x222EE0u);
    ctx->pc = 0x222EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x222ED8u;
    // 0x222edc: 0x34a55250  ori         $a1, $a1, 0x5250 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21072);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x222ED8u, 0x222EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222EE0u;
label_222ee0:
    // 0x222ee0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x222ee0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_222ee4:
    // 0x222ee4: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x222EE4u;
    SET_GPR_U32(ctx, 31, 0x222EECu);
    ctx->pc = 0x222EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x222EE4u;
    // 0x222ee8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x222EE4u, 0x222EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222EECu;
label_222eec:
    // 0x222eec: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x222eecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222ef0: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x222ef0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x222ef4: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x222ef4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x222ef8: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x222ef8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x222efc: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x222efcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x222f00: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x222f00u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x222f04: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x222f04u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x222f08: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x222f08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x222f0c: 0x3e00008  jr          $ra
    ctx->pc = 0x222F0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x222F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222F0Cu;
        // 0x222f10: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x222F0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x222F14u;
    // 0x222f14: 0x0  nop
    ctx->pc = 0x222f14u;
    // NOP
}
