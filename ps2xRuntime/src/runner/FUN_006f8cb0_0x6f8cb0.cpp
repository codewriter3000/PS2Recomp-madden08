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

// Function: FUN_006f8cb0
// Address: 0x6f8cb0 - 0x6f8e60
void FUN_006f8cb0_0x6f8cb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f8cb0_0x6f8cb0");
#endif

    switch (ctx->pc) {
        case 0x6f8cecu: goto label_6f8cec;
        case 0x6f8d0cu: goto label_6f8d0c;
        case 0x6f8d64u: goto label_6f8d64;
        default: break;
    }

    ctx->pc = 0x6f8cb0u;

    // 0x6f8cb0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x6f8cb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x6f8cb4: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x6f8cb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x6f8cb8: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x6f8cb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x6f8cbc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6f8cbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f8cc0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x6f8cc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x6f8cc4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x6f8cc4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f8cc8: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x6f8cc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x6f8ccc: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x6f8cccu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f8cd0: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x6f8cd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x6f8cd4: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x6f8cd4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f8cd8: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x6f8cd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x6f8cdc: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x6f8cdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x6f8ce0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6f8ce0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6f8ce4: 0xc1bd91e  jal         func_6F6478
    ctx->pc = 0x6F8CE4u;
    SET_GPR_U32(ctx, 31, 0x6F8CECu);
    ctx->pc = 0x6F8CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F8CE4u;
    // 0x6f8ce8: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6478u, 0x6F8CE4u, 0x6F8CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F8CECu;
label_6f8cec:
    // 0x6f8cec: 0x10400051  beqz        $v0, . + 4 + (0x51 << 2)
    ctx->pc = 0x6F8CECu;
    {
        const bool branch_taken_0x6f8cec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F8CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8CECu;
        // 0x6f8cf0: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f8cec) {
            ctx->pc = 0x6F8E34u;
            goto label_6f8e34;
        }
    }
    ctx->pc = 0x6F8CF4u;
    // 0x6f8cf4: 0x92020005  lbu         $v0, 0x5($s0)
    ctx->pc = 0x6f8cf4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x6f8cf8: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x6F8CF8u;
    {
        const bool branch_taken_0x6f8cf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6f8cf8) {
            ctx->pc = 0x6F8CFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F8CF8u;
            // 0x6f8cfc: 0x92020004  lbu         $v0, 0x4($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F8D14u;
            goto label_6f8d14;
        }
    }
    ctx->pc = 0x6F8D00u;
    // 0x6f8d00: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6f8d00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6f8d04: 0xc1bd6ea  jal         func_6F5BA8
    ctx->pc = 0x6F8D04u;
    SET_GPR_U32(ctx, 31, 0x6F8D0Cu);
    ctx->pc = 0x6F8D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F8D04u;
    // 0x6f8d08: 0xa2020005  sb          $v0, 0x5($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F5BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F5BA8u, 0x6F8D04u, 0x6F8D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F8D0Cu;
label_6f8d0c:
    // 0x6f8d0c: 0xa2020004  sb          $v0, 0x4($s0)
    ctx->pc = 0x6f8d0cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 2));
    // 0x6f8d10: 0x92020004  lbu         $v0, 0x4($s0)
    ctx->pc = 0x6f8d10u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
label_6f8d14:
    // 0x6f8d14: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6F8D14u;
    {
        const bool branch_taken_0x6f8d14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F8D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8D14u;
        // 0x6f8d18: 0x3c120094  lui         $s2, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f8d14) {
            ctx->pc = 0x6F8D34u;
            goto label_6f8d34;
        }
    }
    ctx->pc = 0x6F8D1Cu;
    // 0x6f8d1c: 0x26438080  addiu       $v1, $s2, -0x7F80
    ctx->pc = 0x6f8d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294934656));
    // 0x6f8d20: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6f8d20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6f8d24: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6f8d24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6f8d28: 0x8c64002c  lw          $a0, 0x2C($v1)
    ctx->pc = 0x6f8d28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x6f8d2c: 0x54800001  bnel        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6F8D2Cu;
    {
        const bool branch_taken_0x6f8d2c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x6f8d2c) {
            ctx->pc = 0x6F8D30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F8D2Cu;
            // 0x6f8d30: 0xa2000004  sb          $zero, 0x4($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F8D34u;
            goto label_6f8d34;
        }
    }
    ctx->pc = 0x6F8D34u;
label_6f8d34:
    // 0x6f8d34: 0x92020004  lbu         $v0, 0x4($s0)
    ctx->pc = 0x6f8d34u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6f8d38: 0x26518080  addiu       $s1, $s2, -0x7F80
    ctx->pc = 0x6f8d38u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 4294934656));
    // 0x6f8d3c: 0x3c06008f  lui         $a2, 0x8F
    ctx->pc = 0x6f8d3cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)143 << 16));
    // 0x6f8d40: 0x3c07008f  lui         $a3, 0x8F
    ctx->pc = 0x6f8d40u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)143 << 16));
    // 0x6f8d44: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x6f8d44u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x6f8d48: 0x24c635e8  addiu       $a2, $a2, 0x35E8
    ctx->pc = 0x6f8d48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13800));
    // 0x6f8d4c: 0x24e735f8  addiu       $a3, $a3, 0x35F8
    ctx->pc = 0x6f8d4cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 13816));
    // 0x6f8d50: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x6f8d50u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6f8d54: 0x96040000  lhu         $a0, 0x0($s0)
    ctx->pc = 0x6f8d54u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6f8d58: 0x3a0482d  daddu       $t1, $sp, $zero
    ctx->pc = 0x6f8d58u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f8d5c: 0xc1bd982  jal         func_6F6608
    ctx->pc = 0x6F8D5Cu;
    SET_GPR_U32(ctx, 31, 0x6F8D64u);
    ctx->pc = 0x6F8D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F8D5Cu;
    // 0x6f8d60: 0x92050004  lbu         $a1, 0x4($s0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6608u, 0x6F8D5Cu, 0x6F8D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F8D64u;
label_6f8d64:
    // 0x6f8d64: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x6f8d64u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6f8d68: 0x8e428080  lw          $v0, -0x7F80($s2)
    ctx->pc = 0x6f8d68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294934656)));
    // 0x6f8d6c: 0x10430009  beq         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x6F8D6Cu;
    {
        const bool branch_taken_0x6f8d6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6F8D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8D6Cu;
        // 0x6f8d70: 0x2403000c  addiu       $v1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f8d6c) {
            ctx->pc = 0x6F8D94u;
            goto label_6f8d94;
        }
    }
    ctx->pc = 0x6F8D74u;
    // 0x6f8d74: 0x92020004  lbu         $v0, 0x4($s0)
    ctx->pc = 0x6f8d74u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6f8d78: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x6f8d78u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6f8d7c: 0x2222021  addu        $a0, $s1, $v0
    ctx->pc = 0x6f8d7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x6f8d80: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x6f8d80u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f8d84: 0x8c940010  lw          $s4, 0x10($a0)
    ctx->pc = 0x6f8d84u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x6f8d88: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x6f8d88u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f8d8c: 0x8c730008  lw          $s3, 0x8($v1)
    ctx->pc = 0x6f8d8cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6f8d90: 0x8c55000c  lw          $s5, 0xC($v0)
    ctx->pc = 0x6f8d90u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_6f8d94:
    // 0x6f8d94: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6f8d94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f8d98: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6f8d98u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f8d9c: 0x28420005  slti        $v0, $v0, 0x5
    ctx->pc = 0x6f8d9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x6f8da0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6F8DA0u;
    {
        const bool branch_taken_0x6f8da0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F8DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8DA0u;
        // 0x6f8da4: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f8da0) {
            ctx->pc = 0x6F8DC0u;
            goto label_6f8dc0;
        }
    }
    ctx->pc = 0x6F8DA8u;
    // 0x6f8da8: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x6f8da8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x6f8dac: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6F8DACu;
    {
        const bool branch_taken_0x6f8dac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F8DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8DACu;
        // 0x6f8db0: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f8dac) {
            ctx->pc = 0x6F8DC0u;
            goto label_6f8dc0;
        }
    }
    ctx->pc = 0x6F8DB4u;
    // 0x6f8db4: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x6f8db4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x6f8db8: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x6F8DB8u;
    {
        const bool branch_taken_0x6f8db8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F8DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8DB8u;
        // 0x6f8dbc: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f8db8) {
            ctx->pc = 0x6F8E38u;
            goto label_6f8e38;
        }
    }
    ctx->pc = 0x6F8DC0u;
label_6f8dc0:
    // 0x6f8dc0: 0x731023  subu        $v0, $v1, $s3
    ctx->pc = 0x6f8dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x6f8dc4: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x6f8dc4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x6f8dc8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6F8DC8u;
    {
        const bool branch_taken_0x6f8dc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F8DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8DC8u;
        // 0x6f8dcc: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f8dc8) {
            ctx->pc = 0x6F8DE4u;
            goto label_6f8de4;
        }
    }
    ctx->pc = 0x6F8DD0u;
    // 0x6f8dd0: 0x54550005  bnel        $v0, $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x6F8DD0u;
    {
        const bool branch_taken_0x6f8dd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        if (branch_taken_0x6f8dd0) {
            ctx->pc = 0x6F8DD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F8DD0u;
            // 0x6f8dd4: 0x96020000  lhu         $v0, 0x0($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F8DE8u;
            goto label_6f8de8;
        }
    }
    ctx->pc = 0x6F8DD8u;
    // 0x6f8dd8: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x6f8dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x6f8ddc: 0x10540016  beq         $v0, $s4, . + 4 + (0x16 << 2)
    ctx->pc = 0x6F8DDCu;
    {
        const bool branch_taken_0x6f8ddc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x6F8DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8DDCu;
        // 0x6f8de0: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f8ddc) {
            ctx->pc = 0x6F8E38u;
            goto label_6f8e38;
        }
    }
    ctx->pc = 0x6F8DE4u;
label_6f8de4:
    // 0x6f8de4: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x6f8de4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_6f8de8:
    // 0x6f8de8: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x6f8de8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6f8dec: 0x26448080  addiu       $a0, $s2, -0x7F80
    ctx->pc = 0x6f8decu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4294934656));
    // 0x6f8df0: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x6f8df0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6f8df4: 0xae428080  sw          $v0, -0x7F80($s2)
    ctx->pc = 0x6f8df4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4294934656), GPR_U32(ctx, 2));
    // 0x6f8df8: 0x92030004  lbu         $v1, 0x4($s0)
    ctx->pc = 0x6f8df8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6f8dfc: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x6f8dfcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f8e00: 0x651818  mult        $v1, $v1, $a1
    ctx->pc = 0x6f8e00u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6f8e04: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x6f8e04u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6f8e08: 0x8fa80008  lw          $t0, 0x8($sp)
    ctx->pc = 0x6f8e08u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x6f8e0c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x6f8e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x6f8e10: 0xac660008  sw          $a2, 0x8($v1)
    ctx->pc = 0x6f8e10u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 6));
    // 0x6f8e14: 0x92020004  lbu         $v0, 0x4($s0)
    ctx->pc = 0x6f8e14u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6f8e18: 0x451818  mult        $v1, $v0, $a1
    ctx->pc = 0x6f8e18u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6f8e1c: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x6f8e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x6f8e20: 0xac47000c  sw          $a3, 0xC($v0)
    ctx->pc = 0x6f8e20u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 7));
    // 0x6f8e24: 0x92030004  lbu         $v1, 0x4($s0)
    ctx->pc = 0x6f8e24u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6f8e28: 0x651018  mult        $v0, $v1, $a1
    ctx->pc = 0x6f8e28u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6f8e2c: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x6f8e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6f8e30: 0xac680010  sw          $t0, 0x10($v1)
    ctx->pc = 0x6f8e30u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 8));
label_6f8e34:
    // 0x6f8e34: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x6f8e34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_6f8e38:
    // 0x6f8e38: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x6f8e38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6f8e3c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x6f8e3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6f8e40: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x6f8e40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6f8e44: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x6f8e44u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6f8e48: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x6f8e48u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6f8e4c: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x6f8e4cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6f8e50: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x6f8e50u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f8e54: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6f8e54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f8e58: 0x3e00008  jr          $ra
    ctx->pc = 0x6F8E58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F8E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8E58u;
        // 0x6f8e5c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F8E58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F8E60u;
}
