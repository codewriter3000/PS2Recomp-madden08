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

// Function: FUN_00413d30
// Address: 0x413d30 - 0x413e80
void FUN_00413d30_0x413d30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00413d30_0x413d30");
#endif

    switch (ctx->pc) {
        case 0x413d6cu: goto label_413d6c;
        case 0x413d84u: goto label_413d84;
        case 0x413de8u: goto label_413de8;
        case 0x413e0cu: goto label_413e0c;
        case 0x413e34u: goto label_413e34;
        case 0x413e48u: goto label_413e48;
        default: break;
    }

    ctx->pc = 0x413d30u;

    // 0x413d30: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x413d30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x413d34: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x413d34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x413d38: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x413d38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x413d3c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x413d3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x413d40: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x413d40u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413d44: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x413d44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x413d48: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x413d48u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413d4c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x413d4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x413d50: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x413d50u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413d54: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x413d54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x413d58: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x413d58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x413d5c: 0x241103ff  addiu       $s1, $zero, 0x3FF
    ctx->pc = 0x413d5cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x413d60: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x413d60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x413d64: 0xc104fa0  jal         func_413E80
    ctx->pc = 0x413D64u;
    SET_GPR_U32(ctx, 31, 0x413D6Cu);
    ctx->pc = 0x413D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x413D64u;
    // 0x413d68: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x413E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x413E80u, 0x413D64u, 0x413D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x413D6Cu;
label_413d6c:
    // 0x413d6c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x413d6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x413d70: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x413d70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413d74: 0x24a5e118  addiu       $a1, $a1, -0x1EE8
    ctx->pc = 0x413d74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959384));
    // 0x413d78: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x413d78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413d7c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x413D7Cu;
    SET_GPR_U32(ctx, 31, 0x413D84u);
    ctx->pc = 0x413D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x413D7Cu;
    // 0x413d80: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x413D7Cu, 0x413D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x413D84u;
label_413d84:
    // 0x413d84: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x413d84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x413d88: 0x12030033  beq         $s0, $v1, . + 4 + (0x33 << 2)
    ctx->pc = 0x413D88u;
    {
        const bool branch_taken_0x413d88 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x413D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x413D88u;
        // 0x413d8c: 0x2a020003  slti        $v0, $s0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x413d88) {
            ctx->pc = 0x413E58u;
            goto label_413e58;
        }
    }
    ctx->pc = 0x413D90u;
    // 0x413d90: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x413D90u;
    {
        const bool branch_taken_0x413d90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x413D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x413D90u;
        // 0x413d94: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x413d90) {
            ctx->pc = 0x413DA8u;
            goto label_413da8;
        }
    }
    ctx->pc = 0x413D98u;
    // 0x413d98: 0x1202002d  beq         $s0, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x413D98u;
    {
        const bool branch_taken_0x413d98 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x413D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x413D98u;
        // 0x413d9c: 0x2411ffff  addiu       $s1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x413d98) {
            ctx->pc = 0x413E50u;
            goto label_413e50;
        }
    }
    ctx->pc = 0x413DA0u;
    // 0x413da0: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x413DA0u;
    {
        const bool branch_taken_0x413da0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x413DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x413DA0u;
        // 0x413da4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x413da0) {
            ctx->pc = 0x413E60u;
            goto label_413e60;
        }
    }
    ctx->pc = 0x413DA8u;
label_413da8:
    // 0x413da8: 0x600002b  bltz        $s0, . + 4 + (0x2B << 2)
    ctx->pc = 0x413DA8u;
    {
        const bool branch_taken_0x413da8 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x413DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x413DA8u;
        // 0x413dac: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x413da8) {
            ctx->pc = 0x413E58u;
            goto label_413e58;
        }
    }
    ctx->pc = 0x413DB0u;
    // 0x413db0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x413db0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x413db4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x413db4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x413db8: 0x24a55950  addiu       $a1, $a1, 0x5950
    ctx->pc = 0x413db8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22864));
    // 0x413dbc: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x413dbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x413dc0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x413dc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413dc4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x413dc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x413dc8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x413dc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413dcc: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x413dccu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x413dd0: 0x24070007  addiu       $a3, $zero, 0x7
    ctx->pc = 0x413dd0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x413dd4: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x413dd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x413dd8: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x413dd8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x413ddc: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x413ddcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413de0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x413DE0u;
    SET_GPR_U32(ctx, 31, 0x413DE8u);
    ctx->pc = 0x413DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x413DE0u;
    // 0x413de4: 0x240502d  daddu       $t2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x413DE0u, 0x413DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x413DE8u;
label_413de8:
    // 0x413de8: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x413DE8u;
    {
        const bool branch_taken_0x413de8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x413DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x413DE8u;
        // 0x413dec: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x413de8) {
            ctx->pc = 0x413E38u;
            goto label_413e38;
        }
    }
    ctx->pc = 0x413DF0u;
    // 0x413df0: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x413df0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x413df4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x413df4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413df8: 0x24a559d8  addiu       $a1, $a1, 0x59D8
    ctx->pc = 0x413df8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23000));
    // 0x413dfc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x413dfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413e00: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x413e00u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x413e04: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x413E04u;
    SET_GPR_U32(ctx, 31, 0x413E0Cu);
    ctx->pc = 0x413E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x413E04u;
    // 0x413e08: 0x27a80014  addiu       $t0, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x413E04u, 0x413E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x413E0Cu;
label_413e0c:
    // 0x413e0c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x413E0Cu;
    {
        const bool branch_taken_0x413e0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x413E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x413E0Cu;
        // 0x413e10: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x413e0c) {
            ctx->pc = 0x413E38u;
            goto label_413e38;
        }
    }
    ctx->pc = 0x413E14u;
    // 0x413e14: 0x8fb10010  lw          $s1, 0x10($sp)
    ctx->pc = 0x413e14u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x413e18: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x413e18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413e1c: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x413e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x413e20: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x413e20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413e24: 0x2511026  xor         $v0, $s2, $s1
    ctx->pc = 0x413e24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ GPR_U64(ctx, 17));
    // 0x413e28: 0x62880a  movz        $s1, $v1, $v0
    ctx->pc = 0x413e28u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
    // 0x413e2c: 0xc1b8f54  jal         func_6E3D50
    ctx->pc = 0x413E2Cu;
    SET_GPR_U32(ctx, 31, 0x413E34u);
    ctx->pc = 0x413E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x413E2Cu;
    // 0x413e30: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3D50u, 0x413E2Cu, 0x413E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x413E34u;
label_413e34:
    // 0x413e34: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x413e34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_413e38:
    // 0x413e38: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x413E38u;
    {
        const bool branch_taken_0x413e38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x413E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x413E38u;
        // 0x413e3c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x413e38) {
            ctx->pc = 0x413E60u;
            goto label_413e60;
        }
    }
    ctx->pc = 0x413E40u;
    // 0x413e40: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x413E40u;
    SET_GPR_U32(ctx, 31, 0x413E48u);
    ctx->pc = 0x413E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x413E40u;
    // 0x413e44: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x413E40u, 0x413E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x413E48u;
label_413e48:
    // 0x413e48: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x413E48u;
    {
        const bool branch_taken_0x413e48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x413E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x413E48u;
        // 0x413e4c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x413e48) {
            ctx->pc = 0x413E60u;
            goto label_413e60;
        }
    }
    ctx->pc = 0x413E50u;
label_413e50:
    // 0x413e50: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x413E50u;
    {
        const bool branch_taken_0x413e50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x413E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x413E50u;
        // 0x413e54: 0x2411fffe  addiu       $s1, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x413e50) {
            ctx->pc = 0x413E5Cu;
            goto label_413e5c;
        }
    }
    ctx->pc = 0x413E58u;
label_413e58:
    // 0x413e58: 0x2411ffff  addiu       $s1, $zero, -0x1
    ctx->pc = 0x413e58u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_413e5c:
    // 0x413e5c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x413e5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_413e60:
    // 0x413e60: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x413e60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x413e64: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x413e64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x413e68: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x413e68u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x413e6c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x413e6cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x413e70: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x413e70u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x413e74: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x413e74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x413e78: 0x3e00008  jr          $ra
    ctx->pc = 0x413E78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x413E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x413E78u;
        // 0x413e7c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x413E78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x413E80u;
}
