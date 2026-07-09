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

// Function: sub_00794D30
// Address: 0x794d30 - 0x794e58
void sub_00794D30_0x794d30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00794D30_0x794d30");
#endif

    switch (ctx->pc) {
        case 0x794d50u: goto label_794d50;
        case 0x794e30u: goto label_794e30;
        default: break;
    }

    ctx->pc = 0x794d30u;

    // 0x794d30: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x794d30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x794d34: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x794d34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x794d38: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x794d38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x794d3c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x794d3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x794d40: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x794d40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x794d44: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x794d44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x794d48: 0xc1e3542  jal         func_78D508
    ctx->pc = 0x794D48u;
    SET_GPR_U32(ctx, 31, 0x794D50u);
    ctx->pc = 0x794D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x794D48u;
    // 0x794d4c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78D508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78D508u, 0x794D48u, 0x794D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x794D50u;
label_794d50:
    // 0x794d50: 0x24420013  addiu       $v0, $v0, 0x13
    ctx->pc = 0x794d50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19));
    // 0x794d54: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x794d54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x794d58: 0x12050018  beq         $s0, $a1, . + 4 + (0x18 << 2)
    ctx->pc = 0x794D58u;
    {
        const bool branch_taken_0x794d58 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 5));
        ctx->pc = 0x794D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794D58u;
        // 0x794d5c: 0x2c420014  sltiu       $v0, $v0, 0x14 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x794d58) {
            ctx->pc = 0x794DBCu;
            goto label_794dbc;
        }
    }
    ctx->pc = 0x794D60u;
    // 0x794d60: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x794d60u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x794d64: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x794D64u;
    {
        const bool branch_taken_0x794d64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x794D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794D64u;
        // 0x794d68: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x794d64) {
            ctx->pc = 0x794D7Cu;
            goto label_794d7c;
        }
    }
    ctx->pc = 0x794D6Cu;
    // 0x794d6c: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x794D6Cu;
    {
        const bool branch_taken_0x794d6c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x794D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794D6Cu;
        // 0x794d70: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x794d6c) {
            ctx->pc = 0x794D8Cu;
            goto label_794d8c;
        }
    }
    ctx->pc = 0x794D74u;
    // 0x794d74: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x794D74u;
    {
        const bool branch_taken_0x794d74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x794D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794D74u;
        // 0x794d78: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x794d74) {
            ctx->pc = 0x794E40u;
            goto label_794e40;
        }
    }
    ctx->pc = 0x794D7Cu;
label_794d7c:
    // 0x794d7c: 0x1202001b  beq         $s0, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x794D7Cu;
    {
        const bool branch_taken_0x794d7c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x794D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794D7Cu;
        // 0x794d80: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x794d7c) {
            ctx->pc = 0x794DECu;
            goto label_794dec;
        }
    }
    ctx->pc = 0x794D84u;
    // 0x794d84: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x794D84u;
    {
        const bool branch_taken_0x794d84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x794D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794D84u;
        // 0x794d88: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x794d84) {
            ctx->pc = 0x794E40u;
            goto label_794e40;
        }
    }
    ctx->pc = 0x794D8Cu;
label_794d8c:
    // 0x794d8c: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x794d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x794d90: 0x244401f8  addiu       $a0, $v0, 0x1F8
    ctx->pc = 0x794d90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 504));
    // 0x794d94: 0x80830168  lb          $v1, 0x168($a0)
    ctx->pc = 0x794d94u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x950360u));
    // 0x794d98: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x794D98u;
    {
        const bool branch_taken_0x794d98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x794D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794D98u;
        // 0x794d9c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x794d98) {
            ctx->pc = 0x794DA8u;
            goto label_794da8;
        }
    }
    ctx->pc = 0x794DA0u;
    // 0x794da0: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x794DA0u;
    {
        const bool branch_taken_0x794da0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x794DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794DA0u;
        // 0x794da4: 0xa3b1002a  sb          $s1, 0x2A($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 42), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x794da0) {
            ctx->pc = 0x794E18u;
            goto label_794e18;
        }
    }
    ctx->pc = 0x794DA8u;
label_794da8:
    // 0x794da8: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x794da8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x794dac: 0x244307e0  addiu       $v1, $v0, 0x7E0
    ctx->pc = 0x794dacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 2016));
    // 0x794db0: 0xa05107e0  sb          $s1, 0x7E0($v0)
    ctx->pc = 0x794db0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x9507E0u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x9507E0u, _value); } while (0);
    // 0x794db4: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x794DB4u;
    {
        const bool branch_taken_0x794db4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x794DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794DB4u;
        // 0x794db8: 0xac650004  sw          $a1, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x794db4) {
            ctx->pc = 0x794E18u;
            goto label_794e18;
        }
    }
    ctx->pc = 0x794DBCu;
label_794dbc:
    // 0x794dbc: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x794dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x794dc0: 0x244401f8  addiu       $a0, $v0, 0x1F8
    ctx->pc = 0x794dc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 504));
    // 0x794dc4: 0x80830168  lb          $v1, 0x168($a0)
    ctx->pc = 0x794dc4u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x950360u));
    // 0x794dc8: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x794DC8u;
    {
        const bool branch_taken_0x794dc8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x794DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794DC8u;
        // 0x794dcc: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x794dc8) {
            ctx->pc = 0x794DD8u;
            goto label_794dd8;
        }
    }
    ctx->pc = 0x794DD0u;
    // 0x794dd0: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x794DD0u;
    {
        const bool branch_taken_0x794dd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x794DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794DD0u;
        // 0x794dd4: 0xa3b1002b  sb          $s1, 0x2B($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 43), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x794dd0) {
            ctx->pc = 0x794E18u;
            goto label_794e18;
        }
    }
    ctx->pc = 0x794DD8u;
label_794dd8:
    // 0x794dd8: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x794dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x794ddc: 0x244207e0  addiu       $v0, $v0, 0x7E0
    ctx->pc = 0x794ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2016));
    // 0x794de0: 0xac45000c  sw          $a1, 0xC($v0)
    ctx->pc = 0x794de0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x9507ECu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9507ECu, _value); } while (0);
    // 0x794de4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x794DE4u;
    {
        const bool branch_taken_0x794de4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x794DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794DE4u;
        // 0x794de8: 0xa0510008  sb          $s1, 0x8($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x794de4) {
            ctx->pc = 0x794E18u;
            goto label_794e18;
        }
    }
    ctx->pc = 0x794DECu;
label_794dec:
    // 0x794dec: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x794decu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x794df0: 0x244401f8  addiu       $a0, $v0, 0x1F8
    ctx->pc = 0x794df0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 504));
    // 0x794df4: 0x80830168  lb          $v1, 0x168($a0)
    ctx->pc = 0x794df4u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x950360u));
    // 0x794df8: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x794DF8u;
    {
        const bool branch_taken_0x794df8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x794DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794DF8u;
        // 0x794dfc: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x794df8) {
            ctx->pc = 0x794E08u;
            goto label_794e08;
        }
    }
    ctx->pc = 0x794E00u;
    // 0x794e00: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x794E00u;
    {
        const bool branch_taken_0x794e00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x794E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794E00u;
        // 0x794e04: 0xa3b1002c  sb          $s1, 0x2C($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 44), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x794e00) {
            ctx->pc = 0x794E18u;
            goto label_794e18;
        }
    }
    ctx->pc = 0x794E08u;
label_794e08:
    // 0x794e08: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x794e08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x794e0c: 0x244207e0  addiu       $v0, $v0, 0x7E0
    ctx->pc = 0x794e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2016));
    // 0x794e10: 0xac450014  sw          $a1, 0x14($v0)
    ctx->pc = 0x794e10u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x9507F4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9507F4u, _value); } while (0);
    // 0x794e14: 0xa0510010  sb          $s1, 0x10($v0)
    ctx->pc = 0x794e14u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x9507F0u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x9507F0u, _value); } while (0);
label_794e18:
    // 0x794e18: 0x24c201f8  addiu       $v0, $a2, 0x1F8
    ctx->pc = 0x794e18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 504));
    // 0x794e1c: 0x80430168  lb          $v1, 0x168($v0)
    ctx->pc = 0x794e1cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 360)));
    // 0x794e20: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x794E20u;
    {
        const bool branch_taken_0x794e20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x794E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794E20u;
        // 0x794e24: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x794e20) {
            ctx->pc = 0x794E3Cu;
            goto label_794e3c;
        }
    }
    ctx->pc = 0x794E28u;
    // 0x794e28: 0xc1e35c8  jal         func_78D720
    ctx->pc = 0x794E28u;
    SET_GPR_U32(ctx, 31, 0x794E30u);
    ctx->pc = 0x794E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x794E28u;
    // 0x794e2c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78D720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78D720u, 0x794E28u, 0x794E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x794E30u;
label_794e30:
    // 0x794e30: 0x24420013  addiu       $v0, $v0, 0x13
    ctx->pc = 0x794e30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19));
    // 0x794e34: 0x2c420014  sltiu       $v0, $v0, 0x14
    ctx->pc = 0x794e34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x794e38: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x794e38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_794e3c:
    // 0x794e3c: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x794e3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_794e40:
    // 0x794e40: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x794e40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x794e44: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x794e44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x794e48: 0x3e00008  jr          $ra
    ctx->pc = 0x794E48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x794E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794E48u;
        // 0x794e4c: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x794E48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x794E50u;
    // 0x794e50: 0x27bd0100  addiu       $sp, $sp, 0x100
    ctx->pc = 0x794e50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x794e54: 0x0  nop
    ctx->pc = 0x794e54u;
    // NOP
}
