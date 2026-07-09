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

// Function: FUN_00272cf8
// Address: 0x272cf8 - 0x272f38
void FUN_00272cf8_0x272cf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00272cf8_0x272cf8");
#endif

    switch (ctx->pc) {
        case 0x272d44u: goto label_272d44;
        case 0x272d9cu: goto label_272d9c;
        case 0x272dacu: goto label_272dac;
        case 0x272db4u: goto label_272db4;
        case 0x272dc8u: goto label_272dc8;
        case 0x272de0u: goto label_272de0;
        case 0x272e2cu: goto label_272e2c;
        case 0x272e78u: goto label_272e78;
        case 0x272e9cu: goto label_272e9c;
        case 0x272eb8u: goto label_272eb8;
        case 0x272ec0u: goto label_272ec0;
        case 0x272ee0u: goto label_272ee0;
        case 0x272ef8u: goto label_272ef8;
        case 0x272f0cu: goto label_272f0c;
        default: break;
    }

    ctx->pc = 0x272cf8u;

    // 0x272cf8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x272cf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x272cfc: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x272cfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x272d00: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x272d00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x272d04: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x272d04u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x272d08: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x272d08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x272d0c: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x272d0cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x272d10: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x272d10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x272d14: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x272d14u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x272d18: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x272d18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x272d1c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x272d1cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x272d20: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x272d20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x272d24: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x272d24u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x272d28: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x272d28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x272d2c: 0x120b82d  daddu       $s7, $t1, $zero
    ctx->pc = 0x272d2cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x272d30: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x272d30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x272d34: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x272d34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x272d38: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x272d38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x272d3c: 0xc09c60c  jal         func_271830
    ctx->pc = 0x272D3Cu;
    SET_GPR_U32(ctx, 31, 0x272D44u);
    ctx->pc = 0x272D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x272D3Cu;
    // 0x272d40: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x271830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x271830u, 0x272D3Cu, 0x272D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272D44u;
label_272d44:
    // 0x272d44: 0x8f83efd4  lw          $v1, -0x102C($gp)
    ctx->pc = 0x272d44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963156)));
    // 0x272d48: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x272d48u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x272d4c: 0x28620007  slti        $v0, $v1, 0x7
    ctx->pc = 0x272d4cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x272d50: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x272D50u;
    {
        const bool branch_taken_0x272d50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x272D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272D50u;
        // 0x272d54: 0x28620005  slti        $v0, $v1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x272d50) {
            ctx->pc = 0x272D70u;
            goto label_272d70;
        }
    }
    ctx->pc = 0x272D58u;
    // 0x272d58: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x272D58u;
    {
        const bool branch_taken_0x272d58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x272D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272D58u;
        // 0x272d5c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272d58) {
            ctx->pc = 0x272D84u;
            goto label_272d84;
        }
    }
    ctx->pc = 0x272D60u;
    // 0x272d60: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x272D60u;
    {
        const bool branch_taken_0x272d60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x272D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272D60u;
        // 0x272d64: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272d60) {
            ctx->pc = 0x272D84u;
            goto label_272d84;
        }
    }
    ctx->pc = 0x272D68u;
    // 0x272d68: 0x1000006a  b           . + 4 + (0x6A << 2)
    ctx->pc = 0x272D68u;
    {
        const bool branch_taken_0x272d68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x272D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272D68u;
        // 0x272d6c: 0x7bb10080  lq          $s1, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272d68) {
            ctx->pc = 0x272F14u;
            goto label_272f14;
        }
    }
    ctx->pc = 0x272D70u;
label_272d70:
    // 0x272d70: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x272d70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x272d74: 0x10620042  beq         $v1, $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x272D74u;
    {
        const bool branch_taken_0x272d74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x272D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272D74u;
        // 0x272d78: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272d74) {
            ctx->pc = 0x272E80u;
            goto label_272e80;
        }
    }
    ctx->pc = 0x272D7Cu;
    // 0x272d7c: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x272D7Cu;
    {
        const bool branch_taken_0x272d7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x272D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272D7Cu;
        // 0x272d80: 0x7bb10080  lq          $s1, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272d7c) {
            ctx->pc = 0x272F14u;
            goto label_272f14;
        }
    }
    ctx->pc = 0x272D84u;
label_272d84:
    // 0x272d84: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x272d84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x272d88: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x272d88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x272d8c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x272d8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x272d90: 0x24a5e618  addiu       $a1, $a1, -0x19E8
    ctx->pc = 0x272d90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960664));
    // 0x272d94: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x272D94u;
    SET_GPR_U32(ctx, 31, 0x272D9Cu);
    ctx->pc = 0x272D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x272D94u;
    // 0x272d98: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x272D94u, 0x272D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272D9Cu;
label_272d9c:
    // 0x272d9c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x272d9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x272da0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x272da0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x272da4: 0xc1b701e  jal         func_6DC078
    ctx->pc = 0x272DA4u;
    SET_GPR_U32(ctx, 31, 0x272DACu);
    ctx->pc = 0x272DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x272DA4u;
    // 0x272da8: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC078u, 0x272DA4u, 0x272DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272DACu;
label_272dac:
    // 0x272dac: 0xc1b711a  jal         func_6DC468
    ctx->pc = 0x272DACu;
    SET_GPR_U32(ctx, 31, 0x272DB4u);
    ctx->pc = 0x6DC468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC468u, 0x272DACu, 0x272DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272DB4u;
label_272db4:
    // 0x272db4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x272db4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x272db8: 0x1443000b  bne         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x272DB8u;
    {
        const bool branch_taken_0x272db8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x272DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272DB8u;
        // 0x272dbc: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272db8) {
            ctx->pc = 0x272DE8u;
            goto label_272de8;
        }
    }
    ctx->pc = 0x272DC0u;
    // 0x272dc0: 0xc073b2e  jal         func_1CECB8
    ctx->pc = 0x272DC0u;
    SET_GPR_U32(ctx, 31, 0x272DC8u);
    ctx->pc = 0x272DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x272DC0u;
    // 0x272dc4: 0x37a40004  ori         $a0, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CECB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CECB8u, 0x272DC0u, 0x272DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272DC8u;
label_272dc8:
    // 0x272dc8: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x272dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x272dcc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x272dccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x272dd0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x272dd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x272dd4: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x272dd4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x272dd8: 0xc1b701e  jal         func_6DC078
    ctx->pc = 0x272DD8u;
    SET_GPR_U32(ctx, 31, 0x272DE0u);
    ctx->pc = 0x272DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x272DD8u;
    // 0x272ddc: 0x642023  subu        $a0, $v1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC078u, 0x272DD8u, 0x272DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272DE0u;
label_272de0:
    // 0x272de0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x272DE0u;
    {
        const bool branch_taken_0x272de0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x272DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272DE0u;
        // 0x272de4: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272de0) {
            ctx->pc = 0x272E18u;
            goto label_272e18;
        }
    }
    ctx->pc = 0x272DE8u;
label_272de8:
    // 0x272de8: 0x2446c7b8  addiu       $a2, $v0, -0x3848
    ctx->pc = 0x272de8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952888));
    // 0x272dec: 0x88c30003  lwl         $v1, 0x3($a2)
    ctx->pc = 0x272decu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x272df0: 0x98c30000  lwr         $v1, 0x0($a2)
    ctx->pc = 0x272df0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x272df4: 0x80c40004  lb          $a0, 0x4($a2)
    ctx->pc = 0x272df4u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x272df8: 0x80c50005  lb          $a1, 0x5($a2)
    ctx->pc = 0x272df8u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 5)));
    // 0x272dfc: 0xaa430003  swl         $v1, 0x3($s2)
    ctx->pc = 0x272dfcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x272e00: 0xba430000  swr         $v1, 0x0($s2)
    ctx->pc = 0x272e00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x272e04: 0xa2440004  sb          $a0, 0x4($s2)
    ctx->pc = 0x272e04u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 4), (uint8_t)GPR_U32(ctx, 4));
    // 0x272e08: 0xa2450005  sb          $a1, 0x5($s2)
    ctx->pc = 0x272e08u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 5), (uint8_t)GPR_U32(ctx, 5));
    // 0x272e0c: 0x80c30006  lb          $v1, 0x6($a2)
    ctx->pc = 0x272e0cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 6)));
    // 0x272e10: 0xa2430006  sb          $v1, 0x6($s2)
    ctx->pc = 0x272e10u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x272e14: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x272e14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
label_272e18:
    // 0x272e18: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x272e18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x272e1c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x272e1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x272e20: 0x24a5e650  addiu       $a1, $a1, -0x19B0
    ctx->pc = 0x272e20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960720));
    // 0x272e24: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x272E24u;
    SET_GPR_U32(ctx, 31, 0x272E2Cu);
    ctx->pc = 0x272E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x272E24u;
    // 0x272e28: 0x37a60008  ori         $a2, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x272E24u, 0x272E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272E2Cu;
label_272e2c:
    // 0x272e2c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x272e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x272e30: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x272e30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x272e34: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x272e34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x272e38: 0x1482000d  bne         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x272E38u;
    {
        const bool branch_taken_0x272e38 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x272E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272E38u;
        // 0x272e3c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272e38) {
            ctx->pc = 0x272E70u;
            goto label_272e70;
        }
    }
    ctx->pc = 0x272E40u;
    // 0x272e40: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x272e40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x272e44: 0x2446e688  addiu       $a2, $v0, -0x1978
    ctx->pc = 0x272e44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960776));
    // 0x272e48: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x272e48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x272e4c: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x272e4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x272e50: 0x80c40008  lb          $a0, 0x8($a2)
    ctx->pc = 0x272e50u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x15E690u));
    // 0x272e54: 0x80c50009  lb          $a1, 0x9($a2)
    ctx->pc = 0x272e54u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x15E691u));
    // 0x272e58: 0xb2630007  sdl         $v1, 0x7($s3)
    ctx->pc = 0x272e58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x272e5c: 0xb6630000  sdr         $v1, 0x0($s3)
    ctx->pc = 0x272e5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x272e60: 0xa2640008  sb          $a0, 0x8($s3)
    ctx->pc = 0x272e60u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 8), (uint8_t)GPR_U32(ctx, 4));
    // 0x272e64: 0xa2650009  sb          $a1, 0x9($s3)
    ctx->pc = 0x272e64u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 9), (uint8_t)GPR_U32(ctx, 5));
    // 0x272e68: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x272E68u;
    {
        const bool branch_taken_0x272e68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x272E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272E68u;
        // 0x272e6c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272e68) {
            ctx->pc = 0x272F10u;
            goto label_272f10;
        }
    }
    ctx->pc = 0x272E70u;
label_272e70:
    // 0x272e70: 0xc1b701e  jal         func_6DC078
    ctx->pc = 0x272E70u;
    SET_GPR_U32(ctx, 31, 0x272E78u);
    ctx->pc = 0x272E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x272E70u;
    // 0x272e74: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC078u, 0x272E70u, 0x272E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272E78u;
label_272e78:
    // 0x272e78: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x272E78u;
    {
        const bool branch_taken_0x272e78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x272E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272E78u;
        // 0x272e7c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272e78) {
            ctx->pc = 0x272F10u;
            goto label_272f10;
        }
    }
    ctx->pc = 0x272E80u;
label_272e80:
    // 0x272e80: 0x8f87efe0  lw          $a3, -0x1020($gp)
    ctx->pc = 0x272e80u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963168)));
    // 0x272e84: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x272e84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x272e88: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x272e88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x272e8c: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x272e8cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x272e90: 0x24a5e698  addiu       $a1, $a1, -0x1968
    ctx->pc = 0x272e90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960792));
    // 0x272e94: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x272E94u;
    SET_GPR_U32(ctx, 31, 0x272E9Cu);
    ctx->pc = 0x272E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x272E94u;
    // 0x272e98: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x272E94u, 0x272E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272E9Cu;
label_272e9c:
    // 0x272e9c: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x272e9cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x272ea0: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x272ea0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x272ea4: 0x2610c600  addiu       $s0, $s0, -0x3A00
    ctx->pc = 0x272ea4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294952448));
    // 0x272ea8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x272ea8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x272eac: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x272eacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x272eb0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x272EB0u;
    SET_GPR_U32(ctx, 31, 0x272EB8u);
    ctx->pc = 0x272EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x272EB0u;
    // 0x272eb4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x272EB0u, 0x272EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272EB8u;
label_272eb8:
    // 0x272eb8: 0xc19e0d4  jal         func_678350
    ctx->pc = 0x272EB8u;
    SET_GPR_U32(ctx, 31, 0x272EC0u);
    ctx->pc = 0x678350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x678350u, 0x272EB8u, 0x272EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272EC0u;
label_272ec0:
    // 0x272ec0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x272ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x272ec4: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x272ec4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x272ec8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x272ec8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x272ecc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x272eccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x272ed0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x272ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x272ed4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x272ed4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x272ed8: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x272ED8u;
    SET_GPR_U32(ctx, 31, 0x272EE0u);
    ctx->pc = 0x272EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x272ED8u;
    // 0x272edc: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x272ED8u, 0x272EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272EE0u;
label_272ee0:
    // 0x272ee0: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x272ee0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x272ee4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x272ee4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x272ee8: 0x24a5e650  addiu       $a1, $a1, -0x19B0
    ctx->pc = 0x272ee8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960720));
    // 0x272eec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x272eecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x272ef0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x272EF0u;
    SET_GPR_U32(ctx, 31, 0x272EF8u);
    ctx->pc = 0x272EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x272EF0u;
    // 0x272ef4: 0x37a60008  ori         $a2, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x272EF0u, 0x272EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272EF8u;
label_272ef8:
    // 0x272ef8: 0x8fa70008  lw          $a3, 0x8($sp)
    ctx->pc = 0x272ef8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x272efc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x272efcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x272f00: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x272f00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x272f04: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x272F04u;
    SET_GPR_U32(ctx, 31, 0x272F0Cu);
    ctx->pc = 0x272F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x272F04u;
    // 0x272f08: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x272F04u, 0x272F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272F0Cu;
label_272f0c:
    // 0x272f0c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x272f0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_272f10:
    // 0x272f10: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x272f10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_272f14:
    // 0x272f14: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x272f14u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x272f18: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x272f18u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x272f1c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x272f1cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x272f20: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x272f20u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x272f24: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x272f24u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x272f28: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x272f28u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x272f2c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x272f2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x272f30: 0x3e00008  jr          $ra
    ctx->pc = 0x272F30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x272F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272F30u;
        // 0x272f34: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x272F30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x272F38u;
}
