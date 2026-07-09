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

// Function: FUN_00469ca8
// Address: 0x469ca8 - 0x469df4
void FUN_00469ca8_0x469ca8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00469ca8_0x469ca8");
#endif

    switch (ctx->pc) {
        case 0x469ca8u: goto label_469ca8;
        case 0x469cacu: goto label_469cac;
        case 0x469cb0u: goto label_469cb0;
        case 0x469cb4u: goto label_469cb4;
        case 0x469cb8u: goto label_469cb8;
        case 0x469cbcu: goto label_469cbc;
        case 0x469cc0u: goto label_469cc0;
        case 0x469cc4u: goto label_469cc4;
        case 0x469cc8u: goto label_469cc8;
        case 0x469cccu: goto label_469ccc;
        case 0x469cd0u: goto label_469cd0;
        case 0x469cd4u: goto label_469cd4;
        case 0x469cd8u: goto label_469cd8;
        case 0x469cdcu: goto label_469cdc;
        case 0x469ce0u: goto label_469ce0;
        case 0x469ce4u: goto label_469ce4;
        case 0x469ce8u: goto label_469ce8;
        case 0x469cecu: goto label_469cec;
        case 0x469cf0u: goto label_469cf0;
        case 0x469cf4u: goto label_469cf4;
        case 0x469cf8u: goto label_469cf8;
        case 0x469cfcu: goto label_469cfc;
        case 0x469d00u: goto label_469d00;
        case 0x469d04u: goto label_469d04;
        case 0x469d08u: goto label_469d08;
        case 0x469d0cu: goto label_469d0c;
        case 0x469d10u: goto label_469d10;
        case 0x469d14u: goto label_469d14;
        case 0x469d18u: goto label_469d18;
        case 0x469d1cu: goto label_469d1c;
        case 0x469d20u: goto label_469d20;
        case 0x469d24u: goto label_469d24;
        case 0x469d28u: goto label_469d28;
        case 0x469d2cu: goto label_469d2c;
        case 0x469d30u: goto label_469d30;
        case 0x469d34u: goto label_469d34;
        case 0x469d38u: goto label_469d38;
        case 0x469d3cu: goto label_469d3c;
        case 0x469d40u: goto label_469d40;
        case 0x469d44u: goto label_469d44;
        case 0x469d48u: goto label_469d48;
        case 0x469d4cu: goto label_469d4c;
        case 0x469d50u: goto label_469d50;
        case 0x469d54u: goto label_469d54;
        case 0x469d58u: goto label_469d58;
        case 0x469d5cu: goto label_469d5c;
        case 0x469d60u: goto label_469d60;
        case 0x469d64u: goto label_469d64;
        case 0x469d68u: goto label_469d68;
        case 0x469d6cu: goto label_469d6c;
        case 0x469d70u: goto label_469d70;
        case 0x469d74u: goto label_469d74;
        case 0x469d78u: goto label_469d78;
        case 0x469d7cu: goto label_469d7c;
        case 0x469d80u: goto label_469d80;
        case 0x469d84u: goto label_469d84;
        case 0x469d88u: goto label_469d88;
        case 0x469d8cu: goto label_469d8c;
        case 0x469d90u: goto label_469d90;
        case 0x469d94u: goto label_469d94;
        case 0x469d98u: goto label_469d98;
        case 0x469d9cu: goto label_469d9c;
        case 0x469da0u: goto label_469da0;
        case 0x469da4u: goto label_469da4;
        case 0x469da8u: goto label_469da8;
        case 0x469dacu: goto label_469dac;
        case 0x469db0u: goto label_469db0;
        case 0x469db4u: goto label_469db4;
        case 0x469db8u: goto label_469db8;
        case 0x469dbcu: goto label_469dbc;
        case 0x469dc0u: goto label_469dc0;
        case 0x469dc4u: goto label_469dc4;
        case 0x469dc8u: goto label_469dc8;
        case 0x469dccu: goto label_469dcc;
        case 0x469dd0u: goto label_469dd0;
        case 0x469dd4u: goto label_469dd4;
        case 0x469dd8u: goto label_469dd8;
        case 0x469ddcu: goto label_469ddc;
        case 0x469de0u: goto label_469de0;
        case 0x469de4u: goto label_469de4;
        case 0x469de8u: goto label_469de8;
        case 0x469decu: goto label_469dec;
        case 0x469df0u: goto label_469df0;
        default: break;
    }

    ctx->pc = 0x469ca8u;

label_469ca8:
    // 0x469ca8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x469ca8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_469cac:
    // 0x469cac: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x469cacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_469cb0:
    // 0x469cb0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x469cb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_469cb4:
    // 0x469cb4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x469cb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_469cb8:
    // 0x469cb8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x469cb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_469cbc:
    // 0x469cbc: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x469cbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_469cc0:
    // 0x469cc0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x469cc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_469cc4:
    // 0x469cc4: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x469cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_469cc8:
    // 0x469cc8: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
label_469ccc:
    if (ctx->pc == 0x469CCCu) {
        ctx->pc = 0x469CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469CC8u;
        // 0x469ccc: 0x8f8420f0  lw          $a0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469CD0u;
        goto label_469cd0;
    }
    ctx->pc = 0x469CC8u;
    {
        const bool branch_taken_0x469cc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x469CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469CC8u;
        // 0x469ccc: 0x8f8420f0  lw          $a0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x469cc8) {
            ctx->pc = 0x469D54u;
            goto label_469d54;
        }
    }
    ctx->pc = 0x469CD0u;
label_469cd0:
    // 0x469cd0: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x469cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_469cd4:
    // 0x469cd4: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x469cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_469cd8:
    // 0x469cd8: 0x8c640010  lw          $a0, 0x10($v1)
    ctx->pc = 0x469cd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_469cdc:
    // 0x469cdc: 0x24940008  addiu       $s4, $a0, 0x8
    ctx->pc = 0x469cdcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_469ce0:
    // 0x469ce0: 0x8e93000c  lw          $s3, 0xC($s4)
    ctx->pc = 0x469ce0u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_469ce4:
    // 0x469ce4: 0x1260003b  beqz        $s3, . + 4 + (0x3B << 2)
label_469ce8:
    if (ctx->pc == 0x469CE8u) {
        ctx->pc = 0x469CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469CE4u;
        // 0x469ce8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469CECu;
        goto label_469cec;
    }
    ctx->pc = 0x469CE4u;
    {
        const bool branch_taken_0x469ce4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x469CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469CE4u;
        // 0x469ce8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x469ce4) {
            ctx->pc = 0x469DD4u;
            goto label_469dd4;
        }
    }
    ctx->pc = 0x469CECu;
label_469cec:
    // 0x469cec: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x469cecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_469cf0:
    // 0x469cf0: 0xc117016  jal         func_45C058
label_469cf4:
    if (ctx->pc == 0x469CF4u) {
        ctx->pc = 0x469CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469CF0u;
        // 0x469cf4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469CF8u;
        goto label_469cf8;
    }
    ctx->pc = 0x469CF0u;
    SET_GPR_U32(ctx, 31, 0x469CF8u);
    ctx->pc = 0x469CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x469CF0u;
    // 0x469cf4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x469CF0u, 0x469CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x469CF8u;
label_469cf8:
    // 0x469cf8: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x469cf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_469cfc:
    // 0x469cfc: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x469cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_469d00:
    // 0x469d00: 0x84620010  lh          $v0, 0x10($v1)
    ctx->pc = 0x469d00u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_469d04:
    // 0x469d04: 0x24720010  addiu       $s2, $v1, 0x10
    ctx->pc = 0x469d04u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
label_469d08:
    // 0x469d08: 0xc115ad6  jal         func_456B58
label_469d0c:
    if (ctx->pc == 0x469D0Cu) {
        ctx->pc = 0x469D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469D08u;
        // 0x469d0c: 0x828821  addu        $s1, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469D10u;
        goto label_469d10;
    }
    ctx->pc = 0x469D08u;
    SET_GPR_U32(ctx, 31, 0x469D10u);
    ctx->pc = 0x469D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x469D08u;
    // 0x469d0c: 0x828821  addu        $s1, $a0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x469D08u, 0x469D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x469D10u;
label_469d10:
    // 0x469d10: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x469d10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_469d14:
    // 0x469d14: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x469d14u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_469d18:
    // 0x469d18: 0x8c650044  lw          $a1, 0x44($v1)
    ctx->pc = 0x469d18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_469d1c:
    // 0x469d1c: 0xa0f809  jalr        $a1
label_469d20:
    if (ctx->pc == 0x469D20u) {
        ctx->pc = 0x469D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469D1Cu;
        // 0x469d20: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469D24u;
        goto label_469d24;
    }
    ctx->pc = 0x469D1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x469D24u);
        ctx->pc = 0x469D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469D1Cu;
        // 0x469d20: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x469D1Cu, 0x469D24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x469D24u;
label_469d24:
    // 0x469d24: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_469d28:
    if (ctx->pc == 0x469D28u) {
        ctx->pc = 0x469D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469D24u;
        // 0x469d28: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469D2Cu;
        goto label_469d2c;
    }
    ctx->pc = 0x469D24u;
    {
        const bool branch_taken_0x469d24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x469D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469D24u;
        // 0x469d28: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x469d24) {
            ctx->pc = 0x469D30u;
            goto label_469d30;
        }
    }
    ctx->pc = 0x469D2Cu;
label_469d2c:
    // 0x469d2c: 0x8c450024  lw          $a1, 0x24($v0)
    ctx->pc = 0x469d2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_469d30:
    // 0x469d30: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x469d30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_469d34:
    // 0x469d34: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x469d34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_469d38:
    // 0x469d38: 0x60f809  jalr        $v1
label_469d3c:
    if (ctx->pc == 0x469D3Cu) {
        ctx->pc = 0x469D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469D38u;
        // 0x469d3c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469D40u;
        goto label_469d40;
    }
    ctx->pc = 0x469D38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x469D40u);
        ctx->pc = 0x469D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469D38u;
        // 0x469d3c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x469D38u, 0x469D40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x469D40u;
label_469d40:
    // 0x469d40: 0x213102b  sltu        $v0, $s0, $s3
    ctx->pc = 0x469d40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_469d44:
    // 0x469d44: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
label_469d48:
    if (ctx->pc == 0x469D48u) {
        ctx->pc = 0x469D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469D44u;
        // 0x469d48: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469D4Cu;
        goto label_469d4c;
    }
    ctx->pc = 0x469D44u;
    {
        const bool branch_taken_0x469d44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x469D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469D44u;
        // 0x469d48: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x469d44) {
            ctx->pc = 0x469CF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_469cf0;
        }
    }
    ctx->pc = 0x469D4Cu;
label_469d4c:
    // 0x469d4c: 0x10000022  b           . + 4 + (0x22 << 2)
label_469d50:
    if (ctx->pc == 0x469D50u) {
        ctx->pc = 0x469D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469D4Cu;
        // 0x469d50: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469D54u;
        goto label_469d54;
    }
    ctx->pc = 0x469D4Cu;
    {
        const bool branch_taken_0x469d4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x469D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469D4Cu;
        // 0x469d50: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x469d4c) {
            ctx->pc = 0x469DD8u;
            goto label_469dd8;
        }
    }
    ctx->pc = 0x469D54u;
label_469d54:
    // 0x469d54: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x469d54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_469d58:
    // 0x469d58: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x469d58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_469d5c:
    // 0x469d5c: 0x8c640028  lw          $a0, 0x28($v1)
    ctx->pc = 0x469d5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
label_469d60:
    // 0x469d60: 0x24940008  addiu       $s4, $a0, 0x8
    ctx->pc = 0x469d60u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_469d64:
    // 0x469d64: 0x8e93000c  lw          $s3, 0xC($s4)
    ctx->pc = 0x469d64u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_469d68:
    // 0x469d68: 0x1260001a  beqz        $s3, . + 4 + (0x1A << 2)
label_469d6c:
    if (ctx->pc == 0x469D6Cu) {
        ctx->pc = 0x469D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469D68u;
        // 0x469d6c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469D70u;
        goto label_469d70;
    }
    ctx->pc = 0x469D68u;
    {
        const bool branch_taken_0x469d68 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x469D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469D68u;
        // 0x469d6c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x469d68) {
            ctx->pc = 0x469DD4u;
            goto label_469dd4;
        }
    }
    ctx->pc = 0x469D70u;
label_469d70:
    // 0x469d70: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x469d70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_469d74:
    // 0x469d74: 0x0  nop
    ctx->pc = 0x469d74u;
    // NOP
label_469d78:
    // 0x469d78: 0xc117016  jal         func_45C058
label_469d7c:
    if (ctx->pc == 0x469D7Cu) {
        ctx->pc = 0x469D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469D78u;
        // 0x469d7c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469D80u;
        goto label_469d80;
    }
    ctx->pc = 0x469D78u;
    SET_GPR_U32(ctx, 31, 0x469D80u);
    ctx->pc = 0x469D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x469D78u;
    // 0x469d7c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x469D78u, 0x469D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x469D80u;
label_469d80:
    // 0x469d80: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x469d80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_469d84:
    // 0x469d84: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x469d84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_469d88:
    // 0x469d88: 0x84620010  lh          $v0, 0x10($v1)
    ctx->pc = 0x469d88u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_469d8c:
    // 0x469d8c: 0x24720010  addiu       $s2, $v1, 0x10
    ctx->pc = 0x469d8cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
label_469d90:
    // 0x469d90: 0xc115ad6  jal         func_456B58
label_469d94:
    if (ctx->pc == 0x469D94u) {
        ctx->pc = 0x469D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469D90u;
        // 0x469d94: 0x828821  addu        $s1, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469D98u;
        goto label_469d98;
    }
    ctx->pc = 0x469D90u;
    SET_GPR_U32(ctx, 31, 0x469D98u);
    ctx->pc = 0x469D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x469D90u;
    // 0x469d94: 0x828821  addu        $s1, $a0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x469D90u, 0x469D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x469D98u;
label_469d98:
    // 0x469d98: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x469d98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_469d9c:
    // 0x469d9c: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x469d9cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_469da0:
    // 0x469da0: 0x8c65004c  lw          $a1, 0x4C($v1)
    ctx->pc = 0x469da0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_469da4:
    // 0x469da4: 0xa0f809  jalr        $a1
label_469da8:
    if (ctx->pc == 0x469DA8u) {
        ctx->pc = 0x469DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469DA4u;
        // 0x469da8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469DACu;
        goto label_469dac;
    }
    ctx->pc = 0x469DA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x469DACu);
        ctx->pc = 0x469DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469DA4u;
        // 0x469da8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x469DA4u, 0x469DACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x469DACu;
label_469dac:
    // 0x469dac: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_469db0:
    if (ctx->pc == 0x469DB0u) {
        ctx->pc = 0x469DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469DACu;
        // 0x469db0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469DB4u;
        goto label_469db4;
    }
    ctx->pc = 0x469DACu;
    {
        const bool branch_taken_0x469dac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x469DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469DACu;
        // 0x469db0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x469dac) {
            ctx->pc = 0x469DB8u;
            goto label_469db8;
        }
    }
    ctx->pc = 0x469DB4u;
label_469db4:
    // 0x469db4: 0x8c450024  lw          $a1, 0x24($v0)
    ctx->pc = 0x469db4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_469db8:
    // 0x469db8: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x469db8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_469dbc:
    // 0x469dbc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x469dbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_469dc0:
    // 0x469dc0: 0x60f809  jalr        $v1
label_469dc4:
    if (ctx->pc == 0x469DC4u) {
        ctx->pc = 0x469DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469DC0u;
        // 0x469dc4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469DC8u;
        goto label_469dc8;
    }
    ctx->pc = 0x469DC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x469DC8u);
        ctx->pc = 0x469DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469DC0u;
        // 0x469dc4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x469DC0u, 0x469DC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x469DC8u;
label_469dc8:
    // 0x469dc8: 0x213102b  sltu        $v0, $s0, $s3
    ctx->pc = 0x469dc8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_469dcc:
    // 0x469dcc: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
label_469dd0:
    if (ctx->pc == 0x469DD0u) {
        ctx->pc = 0x469DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469DCCu;
        // 0x469dd0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469DD4u;
        goto label_469dd4;
    }
    ctx->pc = 0x469DCCu;
    {
        const bool branch_taken_0x469dcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x469DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469DCCu;
        // 0x469dd0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x469dcc) {
            ctx->pc = 0x469D78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_469d78;
        }
    }
    ctx->pc = 0x469DD4u;
label_469dd4:
    // 0x469dd4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x469dd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_469dd8:
    // 0x469dd8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x469dd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_469ddc:
    // 0x469ddc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x469ddcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_469de0:
    // 0x469de0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x469de0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_469de4:
    // 0x469de4: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x469de4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_469de8:
    // 0x469de8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x469de8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_469dec:
    // 0x469dec: 0x3e00008  jr          $ra
label_469df0:
    if (ctx->pc == 0x469DF0u) {
        ctx->pc = 0x469DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469DECu;
        // 0x469df0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469DF4u;
        goto label_fallthrough_0x469dec;
    }
    ctx->pc = 0x469DECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x469DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469DECu;
        // 0x469df0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x469DECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x469dec:
    ctx->pc = 0x469DF4u;
}
