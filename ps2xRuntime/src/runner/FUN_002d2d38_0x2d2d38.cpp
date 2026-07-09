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

// Function: FUN_002d2d38
// Address: 0x2d2d38 - 0x2d2e50
void FUN_002d2d38_0x2d2d38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002d2d38_0x2d2d38");
#endif

    switch (ctx->pc) {
        case 0x2d2d38u: goto label_2d2d38;
        case 0x2d2d3cu: goto label_2d2d3c;
        case 0x2d2d40u: goto label_2d2d40;
        case 0x2d2d44u: goto label_2d2d44;
        case 0x2d2d48u: goto label_2d2d48;
        case 0x2d2d4cu: goto label_2d2d4c;
        case 0x2d2d50u: goto label_2d2d50;
        case 0x2d2d54u: goto label_2d2d54;
        case 0x2d2d58u: goto label_2d2d58;
        case 0x2d2d5cu: goto label_2d2d5c;
        case 0x2d2d60u: goto label_2d2d60;
        case 0x2d2d64u: goto label_2d2d64;
        case 0x2d2d68u: goto label_2d2d68;
        case 0x2d2d6cu: goto label_2d2d6c;
        case 0x2d2d70u: goto label_2d2d70;
        case 0x2d2d74u: goto label_2d2d74;
        case 0x2d2d78u: goto label_2d2d78;
        case 0x2d2d7cu: goto label_2d2d7c;
        case 0x2d2d80u: goto label_2d2d80;
        case 0x2d2d84u: goto label_2d2d84;
        case 0x2d2d88u: goto label_2d2d88;
        case 0x2d2d8cu: goto label_2d2d8c;
        case 0x2d2d90u: goto label_2d2d90;
        case 0x2d2d94u: goto label_2d2d94;
        case 0x2d2d98u: goto label_2d2d98;
        case 0x2d2d9cu: goto label_2d2d9c;
        case 0x2d2da0u: goto label_2d2da0;
        case 0x2d2da4u: goto label_2d2da4;
        case 0x2d2da8u: goto label_2d2da8;
        case 0x2d2dacu: goto label_2d2dac;
        case 0x2d2db0u: goto label_2d2db0;
        case 0x2d2db4u: goto label_2d2db4;
        case 0x2d2db8u: goto label_2d2db8;
        case 0x2d2dbcu: goto label_2d2dbc;
        case 0x2d2dc0u: goto label_2d2dc0;
        case 0x2d2dc4u: goto label_2d2dc4;
        case 0x2d2dc8u: goto label_2d2dc8;
        case 0x2d2dccu: goto label_2d2dcc;
        case 0x2d2dd0u: goto label_2d2dd0;
        case 0x2d2dd4u: goto label_2d2dd4;
        case 0x2d2dd8u: goto label_2d2dd8;
        case 0x2d2ddcu: goto label_2d2ddc;
        case 0x2d2de0u: goto label_2d2de0;
        case 0x2d2de4u: goto label_2d2de4;
        case 0x2d2de8u: goto label_2d2de8;
        case 0x2d2decu: goto label_2d2dec;
        case 0x2d2df0u: goto label_2d2df0;
        case 0x2d2df4u: goto label_2d2df4;
        case 0x2d2df8u: goto label_2d2df8;
        case 0x2d2dfcu: goto label_2d2dfc;
        case 0x2d2e00u: goto label_2d2e00;
        case 0x2d2e04u: goto label_2d2e04;
        case 0x2d2e08u: goto label_2d2e08;
        case 0x2d2e0cu: goto label_2d2e0c;
        case 0x2d2e10u: goto label_2d2e10;
        case 0x2d2e14u: goto label_2d2e14;
        case 0x2d2e18u: goto label_2d2e18;
        case 0x2d2e1cu: goto label_2d2e1c;
        case 0x2d2e20u: goto label_2d2e20;
        case 0x2d2e24u: goto label_2d2e24;
        case 0x2d2e28u: goto label_2d2e28;
        case 0x2d2e2cu: goto label_2d2e2c;
        case 0x2d2e30u: goto label_2d2e30;
        case 0x2d2e34u: goto label_2d2e34;
        case 0x2d2e38u: goto label_2d2e38;
        case 0x2d2e3cu: goto label_2d2e3c;
        case 0x2d2e40u: goto label_2d2e40;
        case 0x2d2e44u: goto label_2d2e44;
        case 0x2d2e48u: goto label_2d2e48;
        case 0x2d2e4cu: goto label_2d2e4c;
        default: break;
    }

    ctx->pc = 0x2d2d38u;

label_2d2d38:
    // 0x2d2d38: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2d2d38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_2d2d3c:
    // 0x2d2d3c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x2d2d3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_2d2d40:
    // 0x2d2d40: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2d2d40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_2d2d44:
    // 0x2d2d44: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2d2d44u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2d2d48:
    // 0x2d2d48: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2d2d48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_2d2d4c:
    // 0x2d2d4c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x2d2d4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_2d2d50:
    // 0x2d2d50: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x2d2d50u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_2d2d54:
    // 0x2d2d54: 0x8f850860  lw          $a1, 0x860($gp)
    ctx->pc = 0x2d2d54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2144)));
label_2d2d58:
    // 0x2d2d58: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x2d2d58u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_2d2d5c:
    // 0x2d2d5c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2d2d5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_2d2d60:
    // 0x2d2d60: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2d2d60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_2d2d64:
    // 0x2d2d64: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2d2d64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2d2d68:
    // 0x2d2d68: 0xc1eb944  jal         func_7AE510
label_2d2d6c:
    if (ctx->pc == 0x2D2D6Cu) {
        ctx->pc = 0x2D2D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2D68u;
        // 0x2d2d6c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2D70u;
        goto label_2d2d70;
    }
    ctx->pc = 0x2D2D68u;
    SET_GPR_U32(ctx, 31, 0x2D2D70u);
    ctx->pc = 0x2D2D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2D68u;
    // 0x2d2d6c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x2D2D68u, 0x2D2D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2D70u;
label_2d2d70:
    // 0x2d2d70: 0x1440002f  bnez        $v0, . + 4 + (0x2F << 2)
label_2d2d74:
    if (ctx->pc == 0x2D2D74u) {
        ctx->pc = 0x2D2D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2D70u;
        // 0x2d2d74: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2D78u;
        goto label_2d2d78;
    }
    ctx->pc = 0x2D2D70u;
    {
        const bool branch_taken_0x2d2d70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D2D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2D70u;
        // 0x2d2d74: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2d70) {
            ctx->pc = 0x2D2E30u;
            goto label_2d2e30;
        }
    }
    ctx->pc = 0x2D2D78u;
label_2d2d78:
    // 0x2d2d78: 0xc115ad6  jal         func_456B58
label_2d2d7c:
    if (ctx->pc == 0x2D2D7Cu) {
        ctx->pc = 0x2D2D80u;
        goto label_2d2d80;
    }
    ctx->pc = 0x2D2D78u;
    SET_GPR_U32(ctx, 31, 0x2D2D80u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x2D2D78u, 0x2D2D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2D80u;
label_2d2d80:
    // 0x2d2d80: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2d2d80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2d2d84:
    // 0x2d2d84: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x2d2d84u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_2d2d88:
    // 0x2d2d88: 0x8c650084  lw          $a1, 0x84($v1)
    ctx->pc = 0x2d2d88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_2d2d8c:
    // 0x2d2d8c: 0xa0f809  jalr        $a1
label_2d2d90:
    if (ctx->pc == 0x2D2D90u) {
        ctx->pc = 0x2D2D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2D8Cu;
        // 0x2d2d90: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2D94u;
        goto label_2d2d94;
    }
    ctx->pc = 0x2D2D8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2D2D94u);
        ctx->pc = 0x2D2D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2D8Cu;
        // 0x2d2d90: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D2D8Cu, 0x2D2D94u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D2D94u;
label_2d2d94:
    // 0x2d2d94: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2d2d94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2d2d98:
    // 0x2d2d98: 0x12000024  beqz        $s0, . + 4 + (0x24 << 2)
label_2d2d9c:
    if (ctx->pc == 0x2D2D9Cu) {
        ctx->pc = 0x2D2D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2D98u;
        // 0x2d2d9c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2DA0u;
        goto label_2d2da0;
    }
    ctx->pc = 0x2D2D98u;
    {
        const bool branch_taken_0x2d2d98 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D2D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2D98u;
        // 0x2d2d9c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2d98) {
            ctx->pc = 0x2D2E2Cu;
            goto label_2d2e2c;
        }
    }
    ctx->pc = 0x2D2DA0u;
label_2d2da0:
    // 0x2d2da0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x2d2da0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2d2da4:
    // 0x2d2da4: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x2d2da4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_2d2da8:
    // 0x2d2da8: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x2d2da8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_2d2dac:
    // 0x2d2dac: 0x40f809  jalr        $v0
label_2d2db0:
    if (ctx->pc == 0x2D2DB0u) {
        ctx->pc = 0x2D2DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2DACu;
        // 0x2d2db0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2DB4u;
        goto label_2d2db4;
    }
    ctx->pc = 0x2D2DACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2D2DB4u);
        ctx->pc = 0x2D2DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2DACu;
        // 0x2d2db0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D2DACu, 0x2D2DB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D2DB4u;
label_2d2db4:
    // 0x2d2db4: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
label_2d2db8:
    if (ctx->pc == 0x2D2DB8u) {
        ctx->pc = 0x2D2DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2DB4u;
        // 0x2d2db8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2DBCu;
        goto label_2d2dbc;
    }
    ctx->pc = 0x2D2DB4u;
    {
        const bool branch_taken_0x2d2db4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D2DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2DB4u;
        // 0x2d2db8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2db4) {
            ctx->pc = 0x2D2E2Cu;
            goto label_2d2e2c;
        }
    }
    ctx->pc = 0x2D2DBCu;
label_2d2dbc:
    // 0x2d2dbc: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x2d2dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2d2dc0:
    // 0x2d2dc0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2d2dc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d2dc4:
    // 0x2d2dc4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2d2dc4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d2dc8:
    // 0x2d2dc8: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x2d2dc8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_2d2dcc:
    // 0x2d2dcc: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x2d2dccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_2d2dd0:
    // 0x2d2dd0: 0x40f809  jalr        $v0
label_2d2dd4:
    if (ctx->pc == 0x2D2DD4u) {
        ctx->pc = 0x2D2DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2DD0u;
        // 0x2d2dd4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2DD8u;
        goto label_2d2dd8;
    }
    ctx->pc = 0x2D2DD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2D2DD8u);
        ctx->pc = 0x2D2DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2DD0u;
        // 0x2d2dd4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D2DD0u, 0x2D2DD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D2DD8u;
label_2d2dd8:
    // 0x2d2dd8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2d2dd8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2d2ddc:
    // 0x2d2ddc: 0x12200013  beqz        $s1, . + 4 + (0x13 << 2)
label_2d2de0:
    if (ctx->pc == 0x2D2DE0u) {
        ctx->pc = 0x2D2DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2DDCu;
        // 0x2d2de0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2DE4u;
        goto label_2d2de4;
    }
    ctx->pc = 0x2D2DDCu;
    {
        const bool branch_taken_0x2d2ddc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D2DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2DDCu;
        // 0x2d2de0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2ddc) {
            ctx->pc = 0x2D2E2Cu;
            goto label_2d2e2c;
        }
    }
    ctx->pc = 0x2D2DE4u;
label_2d2de4:
    // 0x2d2de4: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x2d2de4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2d2de8:
    // 0x2d2de8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2d2de8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2d2dec:
    // 0x2d2dec: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x2d2decu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_2d2df0:
    // 0x2d2df0: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x2d2df0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_2d2df4:
    // 0x2d2df4: 0x40f809  jalr        $v0
label_2d2df8:
    if (ctx->pc == 0x2D2DF8u) {
        ctx->pc = 0x2D2DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2DF4u;
        // 0x2d2df8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2DFCu;
        goto label_2d2dfc;
    }
    ctx->pc = 0x2D2DF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2D2DFCu);
        ctx->pc = 0x2D2DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2DF4u;
        // 0x2d2df8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D2DF4u, 0x2D2DFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D2DFCu;
label_2d2dfc:
    // 0x2d2dfc: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x2d2dfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_2d2e00:
    // 0x2d2e00: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2d2e00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d2e04:
    // 0x2d2e04: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2d2e04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d2e08:
    // 0x2d2e08: 0xc11a032  jal         func_4680C8
label_2d2e0c:
    if (ctx->pc == 0x2D2E0Cu) {
        ctx->pc = 0x2D2E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2E08u;
        // 0x2d2e0c: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2E10u;
        goto label_2d2e10;
    }
    ctx->pc = 0x2D2E08u;
    SET_GPR_U32(ctx, 31, 0x2D2E10u);
    ctx->pc = 0x2D2E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2E08u;
    // 0x2d2e0c: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4680C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4680C8u, 0x2D2E08u, 0x2D2E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2E10u;
label_2d2e10:
    // 0x2d2e10: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2d2e10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2d2e14:
    // 0x2d2e14: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2d2e14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2d2e18:
    // 0x2d2e18: 0xc115d28  jal         func_4574A0
label_2d2e1c:
    if (ctx->pc == 0x2D2E1Cu) {
        ctx->pc = 0x2D2E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2E18u;
        // 0x2d2e1c: 0xae110000  sw          $s1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2E20u;
        goto label_2d2e20;
    }
    ctx->pc = 0x2D2E18u;
    SET_GPR_U32(ctx, 31, 0x2D2E20u);
    ctx->pc = 0x2D2E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2E18u;
    // 0x2d2e1c: 0xae110000  sw          $s1, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x2D2E18u, 0x2D2E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2E20u;
label_2d2e20:
    // 0x2d2e20: 0xae900000  sw          $s0, 0x0($s4)
    ctx->pc = 0x2d2e20u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 16));
label_2d2e24:
    // 0x2d2e24: 0x10000002  b           . + 4 + (0x2 << 2)
label_2d2e28:
    if (ctx->pc == 0x2D2E28u) {
        ctx->pc = 0x2D2E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2E24u;
        // 0x2d2e28: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2E2Cu;
        goto label_2d2e2c;
    }
    ctx->pc = 0x2D2E24u;
    {
        const bool branch_taken_0x2d2e24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D2E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2E24u;
        // 0x2d2e28: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2e24) {
            ctx->pc = 0x2D2E30u;
            goto label_2d2e30;
        }
    }
    ctx->pc = 0x2D2E2Cu;
label_2d2e2c:
    // 0x2d2e2c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2d2e2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d2e30:
    // 0x2d2e30: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x2d2e30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2d2e34:
    // 0x2d2e34: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x2d2e34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2d2e38:
    // 0x2d2e38: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x2d2e38u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2d2e3c:
    // 0x2d2e3c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2d2e3cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2d2e40:
    // 0x2d2e40: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x2d2e40u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2d2e44:
    // 0x2d2e44: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2d2e44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2d2e48:
    // 0x2d2e48: 0x3e00008  jr          $ra
label_2d2e4c:
    if (ctx->pc == 0x2D2E4Cu) {
        ctx->pc = 0x2D2E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2E48u;
        // 0x2d2e4c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2E50u;
        goto label_fallthrough_0x2d2e48;
    }
    ctx->pc = 0x2D2E48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D2E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2E48u;
        // 0x2d2e4c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D2E48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2d2e48:
    ctx->pc = 0x2D2E50u;
}
