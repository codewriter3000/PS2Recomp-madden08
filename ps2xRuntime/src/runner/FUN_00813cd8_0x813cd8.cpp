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

// Function: FUN_00813cd8
// Address: 0x813cd8 - 0x813ea0
void FUN_00813cd8_0x813cd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00813cd8_0x813cd8");
#endif

    switch (ctx->pc) {
        case 0x813d14u: goto label_813d14;
        case 0x813d20u: goto label_813d20;
        case 0x813d58u: goto label_813d58;
        case 0x813d70u: goto label_813d70;
        case 0x813d98u: goto label_813d98;
        case 0x813dacu: goto label_813dac;
        case 0x813ddcu: goto label_813ddc;
        case 0x813de4u: goto label_813de4;
        case 0x813e18u: goto label_813e18;
        case 0x813e2cu: goto label_813e2c;
        case 0x813e38u: goto label_813e38;
        case 0x813e44u: goto label_813e44;
        default: break;
    }

    ctx->pc = 0x813cd8u;

    // 0x813cd8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x813cd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x813cdc: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x813cdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x813ce0: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x813ce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x813ce4: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x813ce4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x813ce8: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x813ce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x813cec: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x813cecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x813cf0: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x813cf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x813cf4: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x813cf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x813cf8: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x813cf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x813cfc: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x813cfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x813d00: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x813d00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x813d04: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x813d04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x813d08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x813d08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x813d0c: 0xc1f88cc  jal         func_7E2330
    ctx->pc = 0x813D0Cu;
    SET_GPR_U32(ctx, 31, 0x813D14u);
    ctx->pc = 0x813D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x813D0Cu;
    // 0x813d10: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2330u, 0x813D0Cu, 0x813D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x813D14u;
label_813d14:
    // 0x813d14: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x813d14u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x813d18: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x813D18u;
    {
        const bool branch_taken_0x813d18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x813D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x813D18u;
        // 0x813d1c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x813d18) {
            ctx->pc = 0x813D24u;
            goto label_813d24;
        }
    }
    ctx->pc = 0x813D20u;
label_813d20:
    // 0x813d20: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x813d20u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_813d24:
    // 0x813d24: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x813d24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x813d28: 0x50400052  beql        $v0, $zero, . + 4 + (0x52 << 2)
    ctx->pc = 0x813D28u;
    {
        const bool branch_taken_0x813d28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x813d28) {
            ctx->pc = 0x813D2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x813D28u;
            // 0x813d2c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x813E74u;
            goto label_813e74;
        }
    }
    ctx->pc = 0x813D30u;
    // 0x813d30: 0x0  nop
    ctx->pc = 0x813d30u;
    // NOP
    // 0x813d34: 0x5600fffa  bnel        $s0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x813D34u;
    {
        const bool branch_taken_0x813d34 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x813d34) {
            ctx->pc = 0x813D38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x813D34u;
            // 0x813d38: 0x26730080  addiu       $s3, $s3, 0x80 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 128));
            ctx->in_delay_slot = false;
            ctx->pc = 0x813D20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_813d20;
        }
    }
    ctx->pc = 0x813D3Cu;
    // 0x813d3c: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x813d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x813d40: 0x5060004c  beql        $v1, $zero, . + 4 + (0x4C << 2)
    ctx->pc = 0x813D40u;
    {
        const bool branch_taken_0x813d40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x813d40) {
            ctx->pc = 0x813D44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x813D40u;
            // 0x813d44: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x813E74u;
            goto label_813e74;
        }
    }
    ctx->pc = 0x813D48u;
    // 0x813d48: 0x53c0004a  beql        $fp, $zero, . + 4 + (0x4A << 2)
    ctx->pc = 0x813D48u;
    {
        const bool branch_taken_0x813d48 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        if (branch_taken_0x813d48) {
            ctx->pc = 0x813D4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x813D48u;
            // 0x813d4c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x813E74u;
            goto label_813e74;
        }
    }
    ctx->pc = 0x813D50u;
    // 0x813d50: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x813d50u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x813d54: 0x0  nop
    ctx->pc = 0x813d54u;
    // NOP
label_813d58:
    // 0x813d58: 0x26770080  addiu       $s7, $s3, 0x80
    ctx->pc = 0x813d58u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 19), 128));
    // 0x813d5c: 0x1040003d  beqz        $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x813D5Cu;
    {
        const bool branch_taken_0x813d5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x813D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x813D5Cu;
        // 0x813d60: 0x24b60001  addiu       $s6, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x813d5c) {
            ctx->pc = 0x813E54u;
            goto label_813e54;
        }
    }
    ctx->pc = 0x813D64u;
    // 0x813d64: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x813d64u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x813d68: 0xc1f88d2  jal         func_7E2348
    ctx->pc = 0x813D68u;
    SET_GPR_U32(ctx, 31, 0x813D70u);
    ctx->pc = 0x813D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x813D68u;
    // 0x813d6c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2348u, 0x813D68u, 0x813D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x813D70u;
label_813d70:
    // 0x813d70: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x813d70u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x813d74: 0x96420002  lhu         $v0, 0x2($s2)
    ctx->pc = 0x813d74u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x813d78: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x813D78u;
    {
        const bool branch_taken_0x813d78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x813D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x813D78u;
        // 0x813d7c: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x813d78) {
            ctx->pc = 0x813DF8u;
            goto label_813df8;
        }
    }
    ctx->pc = 0x813D80u;
    // 0x813d80: 0xae620008  sw          $v0, 0x8($s3)
    ctx->pc = 0x813d80u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
    // 0x813d84: 0x96430002  lhu         $v1, 0x2($s2)
    ctx->pc = 0x813d84u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x813d88: 0x1060001b  beqz        $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x813D88u;
    {
        const bool branch_taken_0x813d88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x813D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x813D88u;
        // 0x813d8c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x813d88) {
            ctx->pc = 0x813DF8u;
            goto label_813df8;
        }
    }
    ctx->pc = 0x813D90u;
    // 0x813d90: 0x26740070  addiu       $s4, $s3, 0x70
    ctx->pc = 0x813d90u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 112));
    // 0x813d94: 0x0  nop
    ctx->pc = 0x813d94u;
    // NOP
label_813d98:
    // 0x813d98: 0x96450004  lhu         $a1, 0x4($s2)
    ctx->pc = 0x813d98u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x813d9c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x813d9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x813da0: 0xb12821  addu        $a1, $a1, $s1
    ctx->pc = 0x813da0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x813da4: 0xc1f88f4  jal         func_7E23D0
    ctx->pc = 0x813DA4u;
    SET_GPR_U32(ctx, 31, 0x813DACu);
    ctx->pc = 0x813DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x813DA4u;
    // 0x813da8: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E23D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E23D0u, 0x813DA4u, 0x813DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x813DACu;
label_813dac:
    // 0x813dac: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x813dacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x813db0: 0x94a20004  lhu         $v0, 0x4($a1)
    ctx->pc = 0x813db0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x813db4: 0x2c420011  sltiu       $v0, $v0, 0x11
    ctx->pc = 0x813db4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x813db8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x813DB8u;
    {
        const bool branch_taken_0x813db8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x813db8) {
            ctx->pc = 0x813DC8u;
            goto label_813dc8;
        }
    }
    ctx->pc = 0x813DC0u;
    // 0x813dc0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x813DC0u;
    {
        const bool branch_taken_0x813dc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x813DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x813DC0u;
        // 0x813dc4: 0xae600008  sw          $zero, 0x8($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x813dc0) {
            ctx->pc = 0x813DE4u;
            goto label_813de4;
        }
    }
    ctx->pc = 0x813DC8u;
label_813dc8:
    // 0x813dc8: 0x56200002  bnel        $s1, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x813DC8u;
    {
        const bool branch_taken_0x813dc8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x813dc8) {
            ctx->pc = 0x813DCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x813DC8u;
            // 0x813dcc: 0x8e900000  lw          $s0, 0x0($s4) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x813DD4u;
            goto label_813dd4;
        }
    }
    ctx->pc = 0x813DD0u;
    // 0x813dd0: 0x8e700010  lw          $s0, 0x10($s3)
    ctx->pc = 0x813dd0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
label_813dd4:
    // 0x813dd4: 0xc1fd640  jal         func_7F5900
    ctx->pc = 0x813DD4u;
    SET_GPR_U32(ctx, 31, 0x813DDCu);
    ctx->pc = 0x813DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x813DD4u;
    // 0x813dd8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5900u, 0x813DD4u, 0x813DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x813DDCu;
label_813ddc:
    // 0x813ddc: 0xc1fd666  jal         func_7F5998
    ctx->pc = 0x813DDCu;
    SET_GPR_U32(ctx, 31, 0x813DE4u);
    ctx->pc = 0x813DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x813DDCu;
    // 0x813de0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5998u, 0x813DDCu, 0x813DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x813DE4u;
label_813de4:
    // 0x813de4: 0x96420002  lhu         $v0, 0x2($s2)
    ctx->pc = 0x813de4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x813de8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x813de8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x813dec: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x813decu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x813df0: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x813DF0u;
    {
        const bool branch_taken_0x813df0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x813DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x813DF0u;
        // 0x813df4: 0x26940004  addiu       $s4, $s4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x813df0) {
            ctx->pc = 0x813D98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_813d98;
        }
    }
    ctx->pc = 0x813DF8u;
label_813df8:
    // 0x813df8: 0x96430000  lhu         $v1, 0x0($s2)
    ctx->pc = 0x813df8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x813dfc: 0xae63000c  sw          $v1, 0xC($s3)
    ctx->pc = 0x813dfcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 3));
    // 0x813e00: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x813e00u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x813e04: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x813E04u;
    {
        const bool branch_taken_0x813e04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x813E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x813E04u;
        // 0x813e08: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x813e04) {
            ctx->pc = 0x813E54u;
            goto label_813e54;
        }
    }
    ctx->pc = 0x813E0Cu;
    // 0x813e0c: 0x26700014  addiu       $s0, $s3, 0x14
    ctx->pc = 0x813e0cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 20));
    // 0x813e10: 0x96450008  lhu         $a1, 0x8($s2)
    ctx->pc = 0x813e10u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x813e14: 0x0  nop
    ctx->pc = 0x813e14u;
    // NOP
label_813e18:
    // 0x813e18: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x813e18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x813e1c: 0xb12821  addu        $a1, $a1, $s1
    ctx->pc = 0x813e1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x813e20: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x813e20u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x813e24: 0xc1f891c  jal         func_7E2470
    ctx->pc = 0x813E24u;
    SET_GPR_U32(ctx, 31, 0x813E2Cu);
    ctx->pc = 0x813E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x813E24u;
    // 0x813e28: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2470u, 0x813E24u, 0x813E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x813E2Cu;
label_813e2c:
    // 0x813e2c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x813e2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x813e30: 0xc1fdbe6  jal         func_7F6F98
    ctx->pc = 0x813E30u;
    SET_GPR_U32(ctx, 31, 0x813E38u);
    ctx->pc = 0x813E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x813E30u;
    // 0x813e34: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6F98u, 0x813E30u, 0x813E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x813E38u;
label_813e38:
    // 0x813e38: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x813e38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x813e3c: 0xc1fd666  jal         func_7F5998
    ctx->pc = 0x813E3Cu;
    SET_GPR_U32(ctx, 31, 0x813E44u);
    ctx->pc = 0x813E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x813E3Cu;
    // 0x813e40: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5998u, 0x813E3Cu, 0x813E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x813E44u;
label_813e44:
    // 0x813e44: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x813e44u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x813e48: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x813e48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x813e4c: 0x5440fff2  bnel        $v0, $zero, . + 4 + (-0xE << 2)
    ctx->pc = 0x813E4Cu;
    {
        const bool branch_taken_0x813e4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x813e4c) {
            ctx->pc = 0x813E50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x813E4Cu;
            // 0x813e50: 0x96450008  lhu         $a1, 0x8($s2) (Delay Slot)
            SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x813E18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_813e18;
        }
    }
    ctx->pc = 0x813E54u;
label_813e54:
    // 0x813e54: 0x2e0982d  daddu       $s3, $s7, $zero
    ctx->pc = 0x813e54u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x813e58: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x813e58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x813e5c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x813E5Cu;
    {
        const bool branch_taken_0x813e5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x813E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x813E5Cu;
        // 0x813e60: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x813e5c) {
            ctx->pc = 0x813E70u;
            goto label_813e70;
        }
    }
    ctx->pc = 0x813E64u;
    // 0x813e64: 0x2de102b  sltu        $v0, $s6, $fp
    ctx->pc = 0x813e64u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
    // 0x813e68: 0x5440ffbb  bnel        $v0, $zero, . + 4 + (-0x45 << 2)
    ctx->pc = 0x813E68u;
    {
        const bool branch_taken_0x813e68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x813e68) {
            ctx->pc = 0x813E6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x813E68u;
            // 0x813e6c: 0x80620000  lb          $v0, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x813D58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_813d58;
        }
    }
    ctx->pc = 0x813E70u;
label_813e70:
    // 0x813e70: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x813e70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_813e74:
    // 0x813e74: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x813e74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x813e78: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x813e78u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x813e7c: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x813e7cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x813e80: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x813e80u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x813e84: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x813e84u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x813e88: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x813e88u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x813e8c: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x813e8cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x813e90: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x813e90u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x813e94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x813e94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x813e98: 0x3e00008  jr          $ra
    ctx->pc = 0x813E98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x813E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x813E98u;
        // 0x813e9c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x813E98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x813EA0u;
}
