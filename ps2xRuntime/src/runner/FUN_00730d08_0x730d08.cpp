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

// Function: FUN_00730d08
// Address: 0x730d08 - 0x731010
void FUN_00730d08_0x730d08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00730d08_0x730d08");
#endif

    switch (ctx->pc) {
        case 0x730d30u: goto label_730d30;
        case 0x730d3cu: goto label_730d3c;
        case 0x730d44u: goto label_730d44;
        case 0x730d50u: goto label_730d50;
        case 0x730dc4u: goto label_730dc4;
        case 0x730dd8u: goto label_730dd8;
        case 0x730df0u: goto label_730df0;
        case 0x730e5cu: goto label_730e5c;
        case 0x730e70u: goto label_730e70;
        case 0x730e9cu: goto label_730e9c;
        case 0x730eb4u: goto label_730eb4;
        case 0x730f48u: goto label_730f48;
        case 0x730f5cu: goto label_730f5c;
        case 0x730f6cu: goto label_730f6c;
        case 0x730f7cu: goto label_730f7c;
        case 0x730f90u: goto label_730f90;
        case 0x730fbcu: goto label_730fbc;
        case 0x730fecu: goto label_730fec;
        default: break;
    }

    ctx->pc = 0x730d08u;

    // 0x730d08: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x730d08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x730d0c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x730d0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x730d10: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x730d10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x730d14: 0x309400ff  andi        $s4, $a0, 0xFF
    ctx->pc = 0x730d14u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x730d18: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x730d18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x730d1c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x730d1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x730d20: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x730d20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x730d24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x730d24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x730d28: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x730D28u;
    SET_GPR_U32(ctx, 31, 0x730D30u);
    ctx->pc = 0x730D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x730D28u;
    // 0x730d2c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x730D28u, 0x730D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x730D30u;
label_730d30:
    // 0x730d30: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x730d30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x730d34: 0xc176158  jal         func_5D8560
    ctx->pc = 0x730D34u;
    SET_GPR_U32(ctx, 31, 0x730D3Cu);
    ctx->pc = 0x730D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x730D34u;
    // 0x730d38: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D8560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D8560u, 0x730D34u, 0x730D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x730D3Cu;
label_730d3c:
    // 0x730d3c: 0xc17622e  jal         func_5D88B8
    ctx->pc = 0x730D3Cu;
    SET_GPR_U32(ctx, 31, 0x730D44u);
    ctx->pc = 0x730D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x730D3Cu;
    // 0x730d40: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D88B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D88B8u, 0x730D3Cu, 0x730D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x730D44u;
label_730d44:
    // 0x730d44: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x730d44u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x730d48: 0xc176198  jal         func_5D8660
    ctx->pc = 0x730D48u;
    SET_GPR_U32(ctx, 31, 0x730D50u);
    ctx->pc = 0x730D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x730D48u;
    // 0x730d4c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D8660u, 0x730D48u, 0x730D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x730D50u;
label_730d50:
    // 0x730d50: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x730d50u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x730d54: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x730d54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x730d58: 0x12020011  beq         $s0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x730D58u;
    {
        const bool branch_taken_0x730d58 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x730D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x730D58u;
        // 0x730d5c: 0x2e020004  sltiu       $v0, $s0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x730d58) {
            ctx->pc = 0x730DA0u;
            goto label_730da0;
        }
    }
    ctx->pc = 0x730D60u;
    // 0x730d60: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x730D60u;
    {
        const bool branch_taken_0x730d60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x730D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x730D60u;
        // 0x730d64: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x730d60) {
            ctx->pc = 0x730D78u;
            goto label_730d78;
        }
    }
    ctx->pc = 0x730D68u;
    // 0x730d68: 0x1202000a  beq         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x730D68u;
    {
        const bool branch_taken_0x730d68 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x730D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x730D68u;
        // 0x730d6c: 0x38620002  xori        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x730d68) {
            ctx->pc = 0x730D94u;
            goto label_730d94;
        }
    }
    ctx->pc = 0x730D70u;
    // 0x730d70: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x730D70u;
    {
        const bool branch_taken_0x730d70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x730d70) {
            ctx->pc = 0x730DBCu;
            goto label_730dbc;
        }
    }
    ctx->pc = 0x730D78u;
label_730d78:
    // 0x730d78: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x730d78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x730d7c: 0x1202000a  beq         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x730D7Cu;
    {
        const bool branch_taken_0x730d7c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x730D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x730D7Cu;
        // 0x730d80: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x730d7c) {
            ctx->pc = 0x730DA8u;
            goto label_730da8;
        }
    }
    ctx->pc = 0x730D84u;
    // 0x730d84: 0x5202000c  beql        $s0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x730D84u;
    {
        const bool branch_taken_0x730d84 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x730d84) {
            ctx->pc = 0x730D88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x730D84u;
            // 0x730d88: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x730DB8u;
            goto label_730db8;
        }
    }
    ctx->pc = 0x730D8Cu;
    // 0x730d8c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x730D8Cu;
    {
        const bool branch_taken_0x730d8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x730d8c) {
            ctx->pc = 0x730DBCu;
            goto label_730dbc;
        }
    }
    ctx->pc = 0x730D94u;
label_730d94:
    // 0x730d94: 0x24110004  addiu       $s1, $zero, 0x4
    ctx->pc = 0x730d94u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x730d98: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x730D98u;
    {
        const bool branch_taken_0x730d98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x730D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x730D98u;
        // 0x730d9c: 0x2880b  movn        $s1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x730d98) {
            ctx->pc = 0x730DBCu;
            goto label_730dbc;
        }
    }
    ctx->pc = 0x730DA0u;
label_730da0:
    // 0x730da0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x730DA0u;
    {
        const bool branch_taken_0x730da0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x730DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x730DA0u;
        // 0x730da4: 0x2e510001  sltiu       $s1, $s2, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x730da0) {
            ctx->pc = 0x730DBCu;
            goto label_730dbc;
        }
    }
    ctx->pc = 0x730DA8u;
label_730da8:
    // 0x730da8: 0x38620004  xori        $v0, $v1, 0x4
    ctx->pc = 0x730da8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)4);
    // 0x730dac: 0x24110008  addiu       $s1, $zero, 0x8
    ctx->pc = 0x730dacu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x730db0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x730DB0u;
    {
        const bool branch_taken_0x730db0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x730DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x730DB0u;
        // 0x730db4: 0x2880b  movn        $s1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x730db0) {
            ctx->pc = 0x730DBCu;
            goto label_730dbc;
        }
    }
    ctx->pc = 0x730DB8u;
label_730db8:
    // 0x730db8: 0x12880b  movn        $s1, $zero, $s2
    ctx->pc = 0x730db8u;
    if (GPR_U64(ctx, 18) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_730dbc:
    // 0x730dbc: 0xc1c597c  jal         func_7165F0
    ctx->pc = 0x730DBCu;
    SET_GPR_U32(ctx, 31, 0x730DC4u);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x730DBCu, 0x730DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x730DC4u;
label_730dc4:
    // 0x730dc4: 0x8c430020  lw          $v1, 0x20($v0)
    ctx->pc = 0x730dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x730dc8: 0x36220100  ori         $v0, $s1, 0x100
    ctx->pc = 0x730dc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)256);
    // 0x730dcc: 0x28630006  slti        $v1, $v1, 0x6
    ctx->pc = 0x730dccu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x730dd0: 0xc1760e0  jal         func_5D8380
    ctx->pc = 0x730DD0u;
    SET_GPR_U32(ctx, 31, 0x730DD8u);
    ctx->pc = 0x730DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x730DD0u;
    // 0x730dd4: 0x43880a  movz        $s1, $v0, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D8380u, 0x730DD0u, 0x730DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x730DD8u;
label_730dd8:
    // 0x730dd8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x730dd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x730ddc: 0x2e020004  sltiu       $v0, $s0, 0x4
    ctx->pc = 0x730ddcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x730de0: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x730DE0u;
    {
        const bool branch_taken_0x730de0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x730de0) {
            ctx->pc = 0x730E54u;
            goto label_730e54;
        }
    }
    ctx->pc = 0x730DE8u;
    // 0x730de8: 0xc1c597c  jal         func_7165F0
    ctx->pc = 0x730DE8u;
    SET_GPR_U32(ctx, 31, 0x730DF0u);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x730DE8u, 0x730DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x730DF0u;
label_730df0:
    // 0x730df0: 0x904300a4  lbu         $v1, 0xA4($v0)
    ctx->pc = 0x730df0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 164)));
    // 0x730df4: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x730df4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x730df8: 0x0  nop
    ctx->pc = 0x730df8u;
    // NOP
    // 0x730dfc: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x730dfcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x730e00: 0x6000006  bltz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x730E00u;
    {
        const bool branch_taken_0x730e00 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x730E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x730E00u;
        // 0x730e04: 0x101842  srl         $v1, $s0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x730e00) {
            ctx->pc = 0x730E1Cu;
            goto label_730e1c;
        }
    }
    ctx->pc = 0x730E08u;
    // 0x730e08: 0x44900800  mtc1        $s0, $f1
    ctx->pc = 0x730e08u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x730e0c: 0x0  nop
    ctx->pc = 0x730e0cu;
    // NOP
    // 0x730e10: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x730e10u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x730e14: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x730E14u;
    {
        const bool branch_taken_0x730e14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x730e14) {
            ctx->pc = 0x730E34u;
            goto label_730e34;
        }
    }
    ctx->pc = 0x730E1Cu;
label_730e1c:
    // 0x730e1c: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x730e1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x730e20: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x730e20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x730e24: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x730e24u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x730e28: 0x0  nop
    ctx->pc = 0x730e28u;
    // NOP
    // 0x730e2c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x730e2cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x730e30: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x730e30u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_730e34:
    // 0x730e34: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x730e34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x730e38: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x730e38u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x730e3c: 0x0  nop
    ctx->pc = 0x730e3cu;
    // NOP
    // 0x730e40: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x730e40u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x730e44: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x730e44u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x730e48: 0x0  nop
    ctx->pc = 0x730e48u;
    // NOP
    // 0x730e4c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x730E4Cu;
    {
        const bool branch_taken_0x730e4c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x730e4c) {
            ctx->pc = 0x730E50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x730E4Cu;
            // 0x730e50: 0x36310040  ori         $s1, $s1, 0x40 (Delay Slot)
            SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)64);
            ctx->in_delay_slot = false;
            ctx->pc = 0x730E54u;
            goto label_730e54;
        }
    }
    ctx->pc = 0x730E54u;
label_730e54:
    // 0x730e54: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x730E54u;
    SET_GPR_U32(ctx, 31, 0x730E5Cu);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x730E54u, 0x730E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x730E5Cu;
label_730e5c:
    // 0x730e5c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x730e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x730e60: 0x1443000c  bne         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x730E60u;
    {
        const bool branch_taken_0x730e60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x730e60) {
            ctx->pc = 0x730E94u;
            goto label_730e94;
        }
    }
    ctx->pc = 0x730E68u;
    // 0x730e68: 0xc176258  jal         func_5D8960
    ctx->pc = 0x730E68u;
    SET_GPR_U32(ctx, 31, 0x730E70u);
    ctx->pc = 0x5D8960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D8960u, 0x730E68u, 0x730E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x730E70u;
label_730e70:
    // 0x730e70: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x730e70u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x730e74: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x730e74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x730e78: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x730E78u;
    {
        const bool branch_taken_0x730e78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x730E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x730E78u;
        // 0x730e7c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x730e78) {
            ctx->pc = 0x730E90u;
            goto label_730e90;
        }
    }
    ctx->pc = 0x730E80u;
    // 0x730e80: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x730E80u;
    {
        const bool branch_taken_0x730e80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x730e80) {
            ctx->pc = 0x730E84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x730E80u;
            // 0x730e84: 0x36310020  ori         $s1, $s1, 0x20 (Delay Slot)
            SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)32);
            ctx->in_delay_slot = false;
            ctx->pc = 0x730E94u;
            goto label_730e94;
        }
    }
    ctx->pc = 0x730E88u;
    // 0x730e88: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x730E88u;
    {
        const bool branch_taken_0x730e88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x730e88) {
            ctx->pc = 0x730E94u;
            goto label_730e94;
        }
    }
    ctx->pc = 0x730E90u;
label_730e90:
    // 0x730e90: 0x36310010  ori         $s1, $s1, 0x10
    ctx->pc = 0x730e90u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)16);
label_730e94:
    // 0x730e94: 0xc17632c  jal         func_5D8CB0
    ctx->pc = 0x730E94u;
    SET_GPR_U32(ctx, 31, 0x730E9Cu);
    ctx->pc = 0x5D8CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D8CB0u, 0x730E94u, 0x730E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x730E9Cu;
label_730e9c:
    // 0x730e9c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x730e9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x730ea0: 0x2e020006  sltiu       $v0, $s0, 0x6
    ctx->pc = 0x730ea0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x730ea4: 0x14400026  bnez        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x730EA4u;
    {
        const bool branch_taken_0x730ea4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x730ea4) {
            ctx->pc = 0x730F40u;
            goto label_730f40;
        }
    }
    ctx->pc = 0x730EACu;
    // 0x730eac: 0xc1762e2  jal         func_5D8B88
    ctx->pc = 0x730EACu;
    SET_GPR_U32(ctx, 31, 0x730EB4u);
    ctx->pc = 0x5D8B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D8B88u, 0x730EACu, 0x730EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x730EB4u;
label_730eb4:
    // 0x730eb4: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x730EB4u;
    {
        const bool branch_taken_0x730eb4 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x730EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x730EB4u;
        // 0x730eb8: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x730eb4) {
            ctx->pc = 0x730ED0u;
            goto label_730ed0;
        }
    }
    ctx->pc = 0x730EBCu;
    // 0x730ebc: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x730ebcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x730ec0: 0x0  nop
    ctx->pc = 0x730ec0u;
    // NOP
    // 0x730ec4: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x730ec4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x730ec8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x730EC8u;
    {
        const bool branch_taken_0x730ec8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x730ec8) {
            ctx->pc = 0x730EE8u;
            goto label_730ee8;
        }
    }
    ctx->pc = 0x730ED0u;
label_730ed0:
    // 0x730ed0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x730ed0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x730ed4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x730ed4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x730ed8: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x730ed8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x730edc: 0x0  nop
    ctx->pc = 0x730edcu;
    // NOP
    // 0x730ee0: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x730ee0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x730ee4: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x730ee4u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_730ee8:
    // 0x730ee8: 0x6000006  bltz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x730EE8u;
    {
        const bool branch_taken_0x730ee8 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x730EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x730EE8u;
        // 0x730eec: 0x101842  srl         $v1, $s0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x730ee8) {
            ctx->pc = 0x730F04u;
            goto label_730f04;
        }
    }
    ctx->pc = 0x730EF0u;
    // 0x730ef0: 0x44900800  mtc1        $s0, $f1
    ctx->pc = 0x730ef0u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x730ef4: 0x0  nop
    ctx->pc = 0x730ef4u;
    // NOP
    // 0x730ef8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x730ef8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x730efc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x730EFCu;
    {
        const bool branch_taken_0x730efc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x730efc) {
            ctx->pc = 0x730F1Cu;
            goto label_730f1c;
        }
    }
    ctx->pc = 0x730F04u;
label_730f04:
    // 0x730f04: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x730f04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x730f08: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x730f08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x730f0c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x730f0cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x730f10: 0x0  nop
    ctx->pc = 0x730f10u;
    // NOP
    // 0x730f14: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x730f14u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x730f18: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x730f18u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_730f1c:
    // 0x730f1c: 0x3c013f28  lui         $at, 0x3F28
    ctx->pc = 0x730f1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16168 << 16));
    // 0x730f20: 0x3421f5c3  ori         $at, $at, 0xF5C3
    ctx->pc = 0x730f20u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)62915);
    // 0x730f24: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x730f24u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x730f28: 0x0  nop
    ctx->pc = 0x730f28u;
    // NOP
    // 0x730f2c: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x730f2cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x730f30: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x730f30u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x730f34: 0x0  nop
    ctx->pc = 0x730f34u;
    // NOP
    // 0x730f38: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x730F38u;
    {
        const bool branch_taken_0x730f38 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x730f38) {
            ctx->pc = 0x730F3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x730F38u;
            // 0x730f3c: 0x36310080  ori         $s1, $s1, 0x80 (Delay Slot)
            SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)128);
            ctx->in_delay_slot = false;
            ctx->pc = 0x730F40u;
            goto label_730f40;
        }
    }
    ctx->pc = 0x730F40u;
label_730f40:
    // 0x730f40: 0xc176426  jal         func_5D9098
    ctx->pc = 0x730F40u;
    SET_GPR_U32(ctx, 31, 0x730F48u);
    ctx->pc = 0x5D9098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9098u, 0x730F40u, 0x730F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x730F48u;
label_730f48:
    // 0x730f48: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x730f48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x730f4c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x730F4Cu;
    {
        const bool branch_taken_0x730f4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x730f4c) {
            ctx->pc = 0x730F64u;
            goto label_730f64;
        }
    }
    ctx->pc = 0x730F54u;
    // 0x730f54: 0xc17632c  jal         func_5D8CB0
    ctx->pc = 0x730F54u;
    SET_GPR_U32(ctx, 31, 0x730F5Cu);
    ctx->pc = 0x5D8CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D8CB0u, 0x730F54u, 0x730F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x730F5Cu;
label_730f5c:
    // 0x730f5c: 0x36230200  ori         $v1, $s1, 0x200
    ctx->pc = 0x730f5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)512);
    // 0x730f60: 0x62880a  movz        $s1, $v1, $v0
    ctx->pc = 0x730f60u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
label_730f64:
    // 0x730f64: 0xc176426  jal         func_5D9098
    ctx->pc = 0x730F64u;
    SET_GPR_U32(ctx, 31, 0x730F6Cu);
    ctx->pc = 0x5D9098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9098u, 0x730F64u, 0x730F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x730F6Cu;
label_730f6c:
    // 0x730f6c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x730F6Cu;
    {
        const bool branch_taken_0x730f6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x730f6c) {
            ctx->pc = 0x730F88u;
            goto label_730f88;
        }
    }
    ctx->pc = 0x730F74u;
    // 0x730f74: 0xc17632c  jal         func_5D8CB0
    ctx->pc = 0x730F74u;
    SET_GPR_U32(ctx, 31, 0x730F7Cu);
    ctx->pc = 0x5D8CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D8CB0u, 0x730F74u, 0x730F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x730F7Cu;
label_730f7c:
    // 0x730f7c: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x730f7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x730f80: 0x36230400  ori         $v1, $s1, 0x400
    ctx->pc = 0x730f80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)1024);
    // 0x730f84: 0x62880a  movz        $s1, $v1, $v0
    ctx->pc = 0x730f84u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
label_730f88:
    // 0x730f88: 0xc16cb90  jal         func_5B2E40
    ctx->pc = 0x730F88u;
    SET_GPR_U32(ctx, 31, 0x730F90u);
    ctx->pc = 0x730F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x730F88u;
    // 0x730f8c: 0x8f849830  lw          $a0, -0x67D0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940720)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B2E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B2E40u, 0x730F88u, 0x730F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x730F90u;
label_730f90:
    // 0x730f90: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x730F90u;
    {
        const bool branch_taken_0x730f90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x730F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x730F90u;
        // 0x730f94: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x730f90) {
            ctx->pc = 0x730FF0u;
            goto label_730ff0;
        }
    }
    ctx->pc = 0x730F98u;
    // 0x730f98: 0x16800016  bnez        $s4, . + 4 + (0x16 << 2)
    ctx->pc = 0x730F98u;
    {
        const bool branch_taken_0x730f98 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x730F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x730F98u;
        // 0x730f9c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x730f98) {
            ctx->pc = 0x730FF4u;
            goto label_730ff4;
        }
    }
    ctx->pc = 0x730FA0u;
    // 0x730fa0: 0x138080  sll         $s0, $s3, 2
    ctx->pc = 0x730fa0u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x730fa4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x730fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x730fa8: 0x24422cf0  addiu       $v0, $v0, 0x2CF0
    ctx->pc = 0x730fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11504));
    // 0x730fac: 0x2029021  addu        $s2, $s0, $v0
    ctx->pc = 0x730facu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x730fb0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x730fb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x730fb4: 0xc1ca806  jal         func_72A018
    ctx->pc = 0x730FB4u;
    SET_GPR_U32(ctx, 31, 0x730FBCu);
    ctx->pc = 0x730FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x730FB4u;
    // 0x730fb8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72A018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A018u, 0x730FB4u, 0x730FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x730FBCu;
label_730fbc:
    // 0x730fbc: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x730FBCu;
    {
        const bool branch_taken_0x730fbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x730FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x730FBCu;
        // 0x730fc0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x730fbc) {
            ctx->pc = 0x730FECu;
            goto label_730fec;
        }
    }
    ctx->pc = 0x730FC4u;
    // 0x730fc4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x730fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x730fc8: 0x24422cf3  addiu       $v0, $v0, 0x2CF3
    ctx->pc = 0x730fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11507));
    // 0x730fcc: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x730fccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x730fd0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x730fd0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x730fd4: 0x14640006  bne         $v1, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x730FD4u;
    {
        const bool branch_taken_0x730fd4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x730FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x730FD4u;
        // 0x730fd8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x730fd4) {
            ctx->pc = 0x730FF0u;
            goto label_730ff0;
        }
    }
    ctx->pc = 0x730FDCu;
    // 0x730fdc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x730fdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x730fe0: 0x36310800  ori         $s1, $s1, 0x800
    ctx->pc = 0x730fe0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)2048);
    // 0x730fe4: 0xc1ca7fa  jal         func_729FE8
    ctx->pc = 0x730FE4u;
    SET_GPR_U32(ctx, 31, 0x730FECu);
    ctx->pc = 0x730FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x730FE4u;
    // 0x730fe8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x729FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x729FE8u, 0x730FE4u, 0x730FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x730FECu;
label_730fec:
    // 0x730fec: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x730fecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_730ff0:
    // 0x730ff0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x730ff0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_730ff4:
    // 0x730ff4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x730ff4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x730ff8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x730ff8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x730ffc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x730ffcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x731000: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x731000u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x731004: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x731004u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x731008: 0x3e00008  jr          $ra
    ctx->pc = 0x731008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x73100Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x731008u;
        // 0x73100c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x731008u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x731010u;
}
