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

// Function: sub_002B1D20
// Address: 0x2b1d20 - 0x2b1ea0
void sub_002B1D20_0x2b1d20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B1D20_0x2b1d20");
#endif

    switch (ctx->pc) {
        case 0x2b1d88u: goto label_2b1d88;
        case 0x2b1dbcu: goto label_2b1dbc;
        case 0x2b1de8u: goto label_2b1de8;
        case 0x2b1e08u: goto label_2b1e08;
        case 0x2b1e1cu: goto label_2b1e1c;
        case 0x2b1e50u: goto label_2b1e50;
        default: break;
    }

    ctx->pc = 0x2b1d20u;

label_2b1d20:
    // 0x2b1d20: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2b1d20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2b1d24: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2b1d24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2b1d28: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2b1d28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x2b1d2c: 0x244762c8  addiu       $a3, $v0, 0x62C8
    ctx->pc = 0x2b1d2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 25288));
    // 0x2b1d30: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2b1d30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x2b1d34: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2b1d34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1d38: 0x8c4362c8  lw          $v1, 0x62C8($v0)
    ctx->pc = 0x2b1d38u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x8862C8u));
    // 0x2b1d3c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2b1d3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1d40: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2b1d40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2b1d44: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x2b1d44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x2b1d48: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x2b1d48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x2b1d4c: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x2b1d4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x2b1d50: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x2b1d50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x2b1d54: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x2b1d54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x2b1d58: 0x1060004a  beqz        $v1, . + 4 + (0x4A << 2)
    ctx->pc = 0x2B1D58u;
    {
        const bool branch_taken_0x2b1d58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B1D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1D58u;
        // 0x2b1d5c: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1d58) {
            ctx->pc = 0x2B1E84u;
            goto label_2b1e84;
        }
    }
    ctx->pc = 0x2B1D60u;
    // 0x2b1d60: 0x14c0000b  bnez        $a2, . + 4 + (0xB << 2)
    ctx->pc = 0x2B1D60u;
    {
        const bool branch_taken_0x2b1d60 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B1D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1D60u;
        // 0x2b1d64: 0x24c2ffff  addiu       $v0, $a2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1d60) {
            ctx->pc = 0x2B1D90u;
            goto label_2b1d90;
        }
    }
    ctx->pc = 0x2B1D68u;
    // 0x2b1d68: 0x8f820228  lw          $v0, 0x228($gp)
    ctx->pc = 0x2b1d68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 552)));
    // 0x2b1d6c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2b1d6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b1d70: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2b1d70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2b1d74: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x2b1d74u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2b1d78: 0x10600043  beqz        $v1, . + 4 + (0x43 << 2)
    ctx->pc = 0x2B1D78u;
    {
        const bool branch_taken_0x2b1d78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B1D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1D78u;
        // 0x2b1d7c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1d78) {
            ctx->pc = 0x2B1E88u;
            goto label_2b1e88;
        }
    }
    ctx->pc = 0x2B1D80u;
    // 0x2b1d80: 0xc0ac748  jal         func_2B1D20
    ctx->pc = 0x2B1D80u;
    SET_GPR_U32(ctx, 31, 0x2B1D88u);
    ctx->pc = 0x2B1D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1D80u;
    // 0x2b1d84: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B1D20u;
    goto label_2b1d20;
    ctx->pc = 0x2B1D88u;
label_2b1d88:
    // 0x2b1d88: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x2B1D88u;
    {
        const bool branch_taken_0x2b1d88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B1D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1D88u;
        // 0x2b1d8c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1d88) {
            ctx->pc = 0x2B1E84u;
            goto label_2b1e84;
        }
    }
    ctx->pc = 0x2B1D90u;
label_2b1d90:
    // 0x2b1d90: 0x16000017  bnez        $s0, . + 4 + (0x17 << 2)
    ctx->pc = 0x2B1D90u;
    {
        const bool branch_taken_0x2b1d90 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B1D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1D90u;
        // 0x2b1d94: 0xa4e20004  sh          $v0, 0x4($a3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 7), 4), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1d90) {
            ctx->pc = 0x2B1DF0u;
            goto label_2b1df0;
        }
    }
    ctx->pc = 0x2B1D98u;
    // 0x2b1d98: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b1d98u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b1d9c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x2b1d9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1da0: 0x24a51620  addiu       $a1, $a1, 0x1620
    ctx->pc = 0x2b1da0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5664));
    // 0x2b1da4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b1da4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1da8: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x2b1da8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2b1dac: 0x27a80014  addiu       $t0, $sp, 0x14
    ctx->pc = 0x2b1dacu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x2b1db0: 0x27a90018  addiu       $t1, $sp, 0x18
    ctx->pc = 0x2b1db0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x2b1db4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B1DB4u;
    SET_GPR_U32(ctx, 31, 0x2B1DBCu);
    ctx->pc = 0x2B1DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1DB4u;
    // 0x2b1db8: 0x27aa001c  addiu       $t2, $sp, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B1DB4u, 0x2B1DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1DBCu;
label_2b1dbc:
    // 0x2b1dbc: 0x14400032  bnez        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x2B1DBCu;
    {
        const bool branch_taken_0x2b1dbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B1DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1DBCu;
        // 0x2b1dc0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1dbc) {
            ctx->pc = 0x2B1E88u;
            goto label_2b1e88;
        }
    }
    ctx->pc = 0x2B1DC4u;
    // 0x2b1dc4: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2b1dc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b1dc8: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x2b1dc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2b1dcc: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x2b1dccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x2b1dd0: 0x8fa60018  lw          $a2, 0x18($sp)
    ctx->pc = 0x2b1dd0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2b1dd4: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2b1dd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2b1dd8: 0x8fa3001c  lw          $v1, 0x1C($sp)
    ctx->pc = 0x2b1dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x2b1ddc: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x2b1ddcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x2b1de0: 0xc07bc02  jal         func_1EF008
    ctx->pc = 0x2B1DE0u;
    SET_GPR_U32(ctx, 31, 0x2B1DE8u);
    ctx->pc = 0x2B1DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1DE0u;
    // 0x2b1de4: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EF008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF008u, 0x2B1DE0u, 0x2B1DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1DE8u;
label_2b1de8:
    // 0x2b1de8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2B1DE8u;
    {
        const bool branch_taken_0x2b1de8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b1de8) {
            ctx->pc = 0x2B1E1Cu;
            goto label_2b1e1c;
        }
    }
    ctx->pc = 0x2B1DF0u;
label_2b1df0:
    // 0x2b1df0: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b1df0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b1df4: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x2b1df4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1df8: 0x24a51970  addiu       $a1, $a1, 0x1970
    ctx->pc = 0x2b1df8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6512));
    // 0x2b1dfc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b1dfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1e00: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B1E00u;
    SET_GPR_U32(ctx, 31, 0x2B1E08u);
    ctx->pc = 0x2B1E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1E00u;
    // 0x2b1e04: 0x27a70024  addiu       $a3, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B1E00u, 0x2B1E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1E08u;
label_2b1e08:
    // 0x2b1e08: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x2B1E08u;
    {
        const bool branch_taken_0x2b1e08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B1E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1E08u;
        // 0x2b1e0c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1e08) {
            ctx->pc = 0x2B1E88u;
            goto label_2b1e88;
        }
    }
    ctx->pc = 0x2B1E10u;
    // 0x2b1e10: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x2b1e10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x2b1e14: 0xc07bc02  jal         func_1EF008
    ctx->pc = 0x2B1E14u;
    SET_GPR_U32(ctx, 31, 0x2B1E1Cu);
    ctx->pc = 0x2B1E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1E14u;
    // 0x2b1e18: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EF008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF008u, 0x2B1E14u, 0x2B1E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1E1Cu;
label_2b1e1c:
    // 0x2b1e1c: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x2B1E1Cu;
    {
        const bool branch_taken_0x2b1e1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B1E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1E1Cu;
        // 0x2b1e20: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1e1c) {
            ctx->pc = 0x2B1E88u;
            goto label_2b1e88;
        }
    }
    ctx->pc = 0x2B1E24u;
    // 0x2b1e24: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x2b1e24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b1e28: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x2b1e28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
    // 0x2b1e2c: 0x34424240  ori         $v0, $v0, 0x4240
    ctx->pc = 0x2b1e2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16960);
    // 0x2b1e30: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2b1e30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1e34: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2b1e34u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2b1e38: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2B1E38u;
    {
        const bool branch_taken_0x2b1e38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b1e38) {
            ctx->pc = 0x2B1E3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B1E38u;
            // 0x2b1e3c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B1E40u;
            goto label_2b1e40;
        }
    }
    ctx->pc = 0x2B1E40u;
label_2b1e40:
    // 0x2b1e40: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2b1e40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1e44: 0x1812  mflo        $v1
    ctx->pc = 0x2b1e44u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x2b1e48: 0xc0ac87e  jal         func_2B21F8
    ctx->pc = 0x2B1E48u;
    SET_GPR_U32(ctx, 31, 0x2B1E50u);
    ctx->pc = 0x2B1E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1E48u;
    // 0x2b1e4c: 0x60882d  daddu       $s1, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B21F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B21F8u, 0x2B1E48u, 0x2B1E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1E50u;
label_2b1e50:
    // 0x2b1e50: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x2b1e50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2b1e54: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x2b1e54u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2b1e58: 0x0  nop
    ctx->pc = 0x2b1e58u;
    // NOP
    // 0x2b1e5c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2b1e5cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2b1e60: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x2b1e60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x2b1e64: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x2b1e64u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2b1e68: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2b1e68u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2b1e6c: 0x0  nop
    ctx->pc = 0x2b1e6cu;
    // NOP
    // 0x2b1e70: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x2b1e70u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2b1e74: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x2b1e74u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x2b1e78: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x2b1e78u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x2b1e7c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2b1e7cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x2b1e80: 0x44110800  mfc1        $s1, $f1
    ctx->pc = 0x2b1e80u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 17, bits); }
label_2b1e84:
    // 0x2b1e84: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x2b1e84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2b1e88:
    // 0x2b1e88: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2b1e88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2b1e8c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2b1e8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2b1e90: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2b1e90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b1e94: 0x3e00008  jr          $ra
    ctx->pc = 0x2B1E94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B1E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1E94u;
        // 0x2b1e98: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B1E94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B1E9Cu;
    // 0x2b1e9c: 0x0  nop
    ctx->pc = 0x2b1e9cu;
    // NOP
}
