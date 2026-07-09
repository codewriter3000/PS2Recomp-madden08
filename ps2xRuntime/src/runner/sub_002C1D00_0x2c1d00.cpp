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

// Function: sub_002C1D00
// Address: 0x2c1d00 - 0x2c1ec8
void sub_002C1D00_0x2c1d00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C1D00_0x2c1d00");
#endif

    switch (ctx->pc) {
        case 0x2c1d40u: goto label_2c1d40;
        case 0x2c1e1cu: goto label_2c1e1c;
        case 0x2c1e48u: goto label_2c1e48;
        case 0x2c1e58u: goto label_2c1e58;
        case 0x2c1e6cu: goto label_2c1e6c;
        default: break;
    }

    ctx->pc = 0x2c1d00u;

    // 0x2c1d00: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2c1d00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x2c1d04: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x2c1d04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x2c1d08: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2c1d08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2c1d0c: 0x2411000c  addiu       $s1, $zero, 0xC
    ctx->pc = 0x2c1d0cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2c1d10: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x2c1d10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x2c1d14: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x2c1d14u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1d18: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x2c1d18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x2c1d1c: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x2c1d1cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1d20: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x2c1d20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x2c1d24: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x2c1d24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x2c1d28: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x2c1d28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x2c1d2c: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x2c1d2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x2c1d30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c1d30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c1d34: 0x8ec20000  lw          $v0, 0x0($s6)
    ctx->pc = 0x2c1d34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x2c1d38: 0x8c570004  lw          $s7, 0x4($v0)
    ctx->pc = 0x2c1d38u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2c1d3c: 0x8ec30000  lw          $v1, 0x0($s6)
    ctx->pc = 0x2c1d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_2c1d40:
    // 0x2c1d40: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x2c1d40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x2c1d44: 0x90620008  lbu         $v0, 0x8($v1)
    ctx->pc = 0x2c1d44u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2c1d48: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2c1d48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2c1d4c: 0x1440004e  bnez        $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x2C1D4Cu;
    {
        const bool branch_taken_0x2c1d4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C1D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1D4Cu;
        // 0x2c1d50: 0x26350001  addiu       $s5, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1d4c) {
            ctx->pc = 0x2C1E88u;
            goto label_2c1e88;
        }
    }
    ctx->pc = 0x2C1D54u;
    // 0x2c1d54: 0x240200d8  addiu       $v0, $zero, 0xD8
    ctx->pc = 0x2c1d54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
    // 0x2c1d58: 0x2221818  mult        $v1, $s1, $v0
    ctx->pc = 0x2c1d58u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2c1d5c: 0x771021  addu        $v0, $v1, $s7
    ctx->pc = 0x2c1d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 23)));
    // 0x2c1d60: 0x8c430210  lw          $v1, 0x210($v0)
    ctx->pc = 0x2c1d60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 528)));
    // 0x2c1d64: 0x10600048  beqz        $v1, . + 4 + (0x48 << 2)
    ctx->pc = 0x2C1D64u;
    {
        const bool branch_taken_0x2c1d64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C1D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1D64u;
        // 0x2c1d68: 0x2623fff4  addiu       $v1, $s1, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967284));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1d64) {
            ctx->pc = 0x2C1E88u;
            goto label_2c1e88;
        }
    }
    ctx->pc = 0x2C1D6Cu;
    // 0x2c1d6c: 0x2c62000e  sltiu       $v0, $v1, 0xE
    ctx->pc = 0x2c1d6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x2c1d70: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x2C1D70u;
    {
        const bool branch_taken_0x2c1d70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C1D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1D70u;
        // 0x2c1d74: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1d70) {
            ctx->pc = 0x2C1DFCu;
            goto label_2c1dfc;
        }
    }
    ctx->pc = 0x2C1D78u;
    // 0x2c1d78: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2c1d78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2c1d7c: 0x24425d70  addiu       $v0, $v0, 0x5D70
    ctx->pc = 0x2c1d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23920));
    // 0x2c1d80: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2c1d80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2c1d84: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2c1d84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2c1d88: 0x800008  jr          $a0
    ctx->pc = 0x2C1D88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2C1D90u: goto label_2c1d90;
            case 0x2C1D98u: goto label_2c1d98;
            case 0x2C1DA0u: goto label_2c1da0;
            case 0x2C1DA8u: goto label_2c1da8;
            case 0x2C1DB0u: goto label_2c1db0;
            case 0x2C1DB8u: goto label_2c1db8;
            case 0x2C1DC0u: goto label_2c1dc0;
            case 0x2C1DC8u: goto label_2c1dc8;
            case 0x2C1DD0u: goto label_2c1dd0;
            case 0x2C1DD8u: goto label_2c1dd8;
            case 0x2C1DE0u: goto label_2c1de0;
            case 0x2C1DE8u: goto label_2c1de8;
            case 0x2C1DF0u: goto label_2c1df0;
            case 0x2C1DF8u: goto label_2c1df8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C1D88u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2C1D90u;
label_2c1d90:
    // 0x2c1d90: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x2C1D90u;
    {
        const bool branch_taken_0x2c1d90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C1D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1D90u;
        // 0x2c1d94: 0x24140102  addiu       $s4, $zero, 0x102 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 258));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1d90) {
            ctx->pc = 0x2C1DFCu;
            goto label_2c1dfc;
        }
    }
    ctx->pc = 0x2C1D98u;
label_2c1d98:
    // 0x2c1d98: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x2C1D98u;
    {
        const bool branch_taken_0x2c1d98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C1D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1D98u;
        // 0x2c1d9c: 0x24140103  addiu       $s4, $zero, 0x103 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 259));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1d98) {
            ctx->pc = 0x2C1DFCu;
            goto label_2c1dfc;
        }
    }
    ctx->pc = 0x2C1DA0u;
label_2c1da0:
    // 0x2c1da0: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x2C1DA0u;
    {
        const bool branch_taken_0x2c1da0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C1DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1DA0u;
        // 0x2c1da4: 0x24140106  addiu       $s4, $zero, 0x106 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 262));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1da0) {
            ctx->pc = 0x2C1DFCu;
            goto label_2c1dfc;
        }
    }
    ctx->pc = 0x2C1DA8u;
label_2c1da8:
    // 0x2c1da8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2C1DA8u;
    {
        const bool branch_taken_0x2c1da8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C1DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1DA8u;
        // 0x2c1dac: 0x24140107  addiu       $s4, $zero, 0x107 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 263));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1da8) {
            ctx->pc = 0x2C1DFCu;
            goto label_2c1dfc;
        }
    }
    ctx->pc = 0x2C1DB0u;
label_2c1db0:
    // 0x2c1db0: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2C1DB0u;
    {
        const bool branch_taken_0x2c1db0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C1DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1DB0u;
        // 0x2c1db4: 0x2414010d  addiu       $s4, $zero, 0x10D (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 269));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1db0) {
            ctx->pc = 0x2C1DFCu;
            goto label_2c1dfc;
        }
    }
    ctx->pc = 0x2C1DB8u;
label_2c1db8:
    // 0x2c1db8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2C1DB8u;
    {
        const bool branch_taken_0x2c1db8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C1DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1DB8u;
        // 0x2c1dbc: 0x24140101  addiu       $s4, $zero, 0x101 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 257));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1db8) {
            ctx->pc = 0x2C1DFCu;
            goto label_2c1dfc;
        }
    }
    ctx->pc = 0x2C1DC0u;
label_2c1dc0:
    // 0x2c1dc0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2C1DC0u;
    {
        const bool branch_taken_0x2c1dc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C1DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1DC0u;
        // 0x2c1dc4: 0x24140100  addiu       $s4, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1dc0) {
            ctx->pc = 0x2C1DFCu;
            goto label_2c1dfc;
        }
    }
    ctx->pc = 0x2C1DC8u;
label_2c1dc8:
    // 0x2c1dc8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2C1DC8u;
    {
        const bool branch_taken_0x2c1dc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C1DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1DC8u;
        // 0x2c1dcc: 0x24140108  addiu       $s4, $zero, 0x108 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 264));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1dc8) {
            ctx->pc = 0x2C1DFCu;
            goto label_2c1dfc;
        }
    }
    ctx->pc = 0x2C1DD0u;
label_2c1dd0:
    // 0x2c1dd0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2C1DD0u;
    {
        const bool branch_taken_0x2c1dd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C1DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1DD0u;
        // 0x2c1dd4: 0x24140104  addiu       $s4, $zero, 0x104 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 260));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1dd0) {
            ctx->pc = 0x2C1DFCu;
            goto label_2c1dfc;
        }
    }
    ctx->pc = 0x2C1DD8u;
label_2c1dd8:
    // 0x2c1dd8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2C1DD8u;
    {
        const bool branch_taken_0x2c1dd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C1DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1DD8u;
        // 0x2c1ddc: 0x24140105  addiu       $s4, $zero, 0x105 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 261));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1dd8) {
            ctx->pc = 0x2C1DFCu;
            goto label_2c1dfc;
        }
    }
    ctx->pc = 0x2C1DE0u;
label_2c1de0:
    // 0x2c1de0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2C1DE0u;
    {
        const bool branch_taken_0x2c1de0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C1DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1DE0u;
        // 0x2c1de4: 0x2414010a  addiu       $s4, $zero, 0x10A (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 266));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1de0) {
            ctx->pc = 0x2C1DFCu;
            goto label_2c1dfc;
        }
    }
    ctx->pc = 0x2C1DE8u;
label_2c1de8:
    // 0x2c1de8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2C1DE8u;
    {
        const bool branch_taken_0x2c1de8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C1DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1DE8u;
        // 0x2c1dec: 0x2414010b  addiu       $s4, $zero, 0x10B (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 267));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1de8) {
            ctx->pc = 0x2C1DFCu;
            goto label_2c1dfc;
        }
    }
    ctx->pc = 0x2C1DF0u;
label_2c1df0:
    // 0x2c1df0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2C1DF0u;
    {
        const bool branch_taken_0x2c1df0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C1DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1DF0u;
        // 0x2c1df4: 0x2414010c  addiu       $s4, $zero, 0x10C (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1df0) {
            ctx->pc = 0x2C1DFCu;
            goto label_2c1dfc;
        }
    }
    ctx->pc = 0x2C1DF8u;
label_2c1df8:
    // 0x2c1df8: 0x24140109  addiu       $s4, $zero, 0x109
    ctx->pc = 0x2c1df8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 265));
label_2c1dfc:
    // 0x2c1dfc: 0x24020108  addiu       $v0, $zero, 0x108
    ctx->pc = 0x2c1dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 264));
    // 0x2c1e00: 0x56820004  bnel        $s4, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C1E00u;
    {
        const bool branch_taken_0x2c1e00 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x2c1e00) {
            ctx->pc = 0x2C1E04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C1E00u;
            // 0x2c1e04: 0x8ec40004  lw          $a0, 0x4($s6) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C1E14u;
            goto label_2c1e14;
        }
    }
    ctx->pc = 0x2C1E08u;
    // 0x2c1e08: 0x8ec20004  lw          $v0, 0x4($s6)
    ctx->pc = 0x2c1e08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
    // 0x2c1e0c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2C1E0Cu;
    {
        const bool branch_taken_0x2c1e0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C1E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1E0Cu;
        // 0x2c1e10: 0x24530c58  addiu       $s3, $v0, 0xC58 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 3160));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1e0c) {
            ctx->pc = 0x2C1E20u;
            goto label_2c1e20;
        }
    }
    ctx->pc = 0x2C1E14u;
label_2c1e14:
    // 0x2c1e14: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x2C1E14u;
    SET_GPR_U32(ctx, 31, 0x2C1E1Cu);
    ctx->pc = 0x2C1E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1E14u;
    // 0x2c1e18: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x2C1E14u, 0x2C1E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1E1Cu;
label_2c1e1c:
    // 0x2c1e1c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2c1e1cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2c1e20:
    // 0x2c1e20: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x2c1e20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x2c1e24: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2c1e24u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1e28: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x2C1E28u;
    {
        const bool branch_taken_0x2c1e28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C1E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1E28u;
        // 0x2c1e2c: 0x26350001  addiu       $s5, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1e28) {
            ctx->pc = 0x2C1E88u;
            goto label_2c1e88;
        }
    }
    ctx->pc = 0x2C1E30u;
    // 0x2c1e30: 0x240200d8  addiu       $v0, $zero, 0xD8
    ctx->pc = 0x2c1e30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
    // 0x2c1e34: 0x26700014  addiu       $s0, $s3, 0x14
    ctx->pc = 0x2c1e34u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 20));
    // 0x2c1e38: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x2c1e38u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2c1e3c: 0x244217f8  addiu       $v0, $v0, 0x17F8
    ctx->pc = 0x2c1e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6136));
    // 0x2c1e40: 0x2e28821  addu        $s1, $s7, $v0
    ctx->pc = 0x2c1e40u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x2c1e44: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2c1e44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2c1e48:
    // 0x2c1e48: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2c1e48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1e4c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2c1e4cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2c1e50: 0xc1fdbe6  jal         func_7F6F98
    ctx->pc = 0x2C1E50u;
    SET_GPR_U32(ctx, 31, 0x2C1E58u);
    ctx->pc = 0x2C1E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1E50u;
    // 0x2c1e54: 0x2631000c  addiu       $s1, $s1, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6F98u, 0x2C1E50u, 0x2C1E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1E58u;
label_2c1e58:
    // 0x2c1e58: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x2c1e58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2c1e5c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x2c1e5cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x2c1e60: 0x8c84f3b0  lw          $a0, -0xC50($a0)
    ctx->pc = 0x2c1e60u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90F3B0u));
    // 0x2c1e64: 0xc1fd670  jal         func_7F59C0
    ctx->pc = 0x2C1E64u;
    SET_GPR_U32(ctx, 31, 0x2C1E6Cu);
    ctx->pc = 0x2C1E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1E64u;
    // 0x2c1e68: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F59C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F59C0u, 0x2C1E64u, 0x2C1E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1E6Cu;
label_2c1e6c:
    // 0x2c1e6c: 0x8e63000c  lw          $v1, 0xC($s3)
    ctx->pc = 0x2c1e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x2c1e70: 0x243182b  sltu        $v1, $s2, $v1
    ctx->pc = 0x2c1e70u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x2c1e74: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C1E74u;
    {
        const bool branch_taken_0x2c1e74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C1E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1E74u;
        // 0x2c1e78: 0xaf821c40  sw          $v0, 0x1C40($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7232), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1e74) {
            ctx->pc = 0x2C1E88u;
            goto label_2c1e88;
        }
    }
    ctx->pc = 0x2C1E7Cu;
    // 0x2c1e7c: 0x2e420012  sltiu       $v0, $s2, 0x12
    ctx->pc = 0x2c1e7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)18) ? 1 : 0);
    // 0x2c1e80: 0x5440fff1  bnel        $v0, $zero, . + 4 + (-0xF << 2)
    ctx->pc = 0x2C1E80u;
    {
        const bool branch_taken_0x2c1e80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c1e80) {
            ctx->pc = 0x2C1E84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C1E80u;
            // 0x2c1e84: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C1E48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2c1e48;
        }
    }
    ctx->pc = 0x2C1E88u;
label_2c1e88:
    // 0x2c1e88: 0x2a0882d  daddu       $s1, $s5, $zero
    ctx->pc = 0x2c1e88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1e8c: 0x2e22001a  sltiu       $v0, $s1, 0x1A
    ctx->pc = 0x2c1e8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x2c1e90: 0x5440ffab  bnel        $v0, $zero, . + 4 + (-0x55 << 2)
    ctx->pc = 0x2C1E90u;
    {
        const bool branch_taken_0x2c1e90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c1e90) {
            ctx->pc = 0x2C1E94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C1E90u;
            // 0x2c1e94: 0x8ec30000  lw          $v1, 0x0($s6) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C1D40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2c1d40;
        }
    }
    ctx->pc = 0x2C1E98u;
    // 0x2c1e98: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x2c1e98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2c1e9c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x2c1e9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2c1ea0: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x2c1ea0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2c1ea4: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x2c1ea4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2c1ea8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2c1ea8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2c1eac: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x2c1eacu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c1eb0: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x2c1eb0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c1eb4: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x2c1eb4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c1eb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c1eb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c1ebc: 0x3e00008  jr          $ra
    ctx->pc = 0x2C1EBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C1EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1EBCu;
        // 0x2c1ec0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C1EBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C1EC4u;
    // 0x2c1ec4: 0x0  nop
    ctx->pc = 0x2c1ec4u;
    // NOP
}
