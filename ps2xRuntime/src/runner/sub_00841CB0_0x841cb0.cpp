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

// Function: sub_00841CB0
// Address: 0x841cb0 - 0x8421a8
void sub_00841CB0_0x841cb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00841CB0_0x841cb0");
#endif

    switch (ctx->pc) {
        case 0x841cf0u: goto label_841cf0;
        case 0x841d2cu: goto label_841d2c;
        case 0x841d50u: goto label_841d50;
        case 0x841e18u: goto label_841e18;
        case 0x841e88u: goto label_841e88;
        case 0x841f08u: goto label_841f08;
        case 0x841f70u: goto label_841f70;
        case 0x841fd8u: goto label_841fd8;
        case 0x842038u: goto label_842038;
        case 0x8420a8u: goto label_8420a8;
        case 0x842138u: goto label_842138;
        default: break;
    }

    ctx->pc = 0x841cb0u;

    // 0x841cb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x841cb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x841cb4: 0x28a20004  slti        $v0, $a1, 0x4
    ctx->pc = 0x841cb4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x841cb8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x841cb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x841cbc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x841cbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x841cc0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x841cc0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x841cc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x841cc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x841cc8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x841CC8u;
    {
        const bool branch_taken_0x841cc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x841CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x841CC8u;
        // 0x841ccc: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x841cc8) {
            ctx->pc = 0x841CF8u;
            goto label_841cf8;
        }
    }
    ctx->pc = 0x841CD0u;
    // 0x841cd0: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x841cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
    // 0x841cd4: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x841cd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x841cd8: 0x8c43b500  lw          $v1, -0x4B00($v0)
    ctx->pc = 0x841cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x97B500u));
    // 0x841cdc: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x841cdcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
    // 0x841ce0: 0xac45b500  sw          $a1, -0x4B00($v0)
    ctx->pc = 0x841ce0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x97B500u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x97B500u, _value); } while (0);
    // 0x841ce4: 0x24844728  addiu       $a0, $a0, 0x4728
    ctx->pc = 0x841ce4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18216));
    // 0x841ce8: 0xc2106d2  jal         func_841B48
    ctx->pc = 0x841CE8u;
    SET_GPR_U32(ctx, 31, 0x841CF0u);
    ctx->pc = 0x841CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x841CE8u;
    // 0x841cec: 0xa32823  subu        $a1, $a1, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x841B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x841B48u, 0x841CE8u, 0x841CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x841CF0u;
label_841cf0:
    // 0x841cf0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x841CF0u;
    {
        const bool branch_taken_0x841cf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x841CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x841CF0u;
        // 0x841cf4: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x841cf0) {
            ctx->pc = 0x841D30u;
            goto label_841d30;
        }
    }
    ctx->pc = 0x841CF8u;
label_841cf8:
    // 0x841cf8: 0x30a20001  andi        $v0, $a1, 0x1
    ctx->pc = 0x841cf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x841cfc: 0x3c030098  lui         $v1, 0x98
    ctx->pc = 0x841cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)152 << 16));
    // 0x841d00: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x841d00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x841d04: 0x2463b500  addiu       $v1, $v1, -0x4B00
    ctx->pc = 0x841d04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294948096));
    // 0x841d08: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x841d08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x841d0c: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x841d0cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x841d10: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x841d10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x841d14: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x841d14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
    // 0x841d18: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x841d18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x841d1c: 0x24844758  addiu       $a0, $a0, 0x4758
    ctx->pc = 0x841d1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18264));
    // 0x841d20: 0xac460000  sw          $a2, 0x0($v0)
    ctx->pc = 0x841d20u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
    // 0x841d24: 0xc2106d2  jal         func_841B48
    ctx->pc = 0x841D24u;
    SET_GPR_U32(ctx, 31, 0x841D2Cu);
    ctx->pc = 0x841D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x841D24u;
    // 0x841d28: 0xc52823  subu        $a1, $a2, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x841B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x841B48u, 0x841D24u, 0x841D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x841D2Cu;
label_841d2c:
    // 0x841d2c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x841d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_841d30:
    // 0x841d30: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x841d30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x841d34: 0x244e46a8  addiu       $t6, $v0, 0x46A8
    ctx->pc = 0x841d34u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), 18088));
    // 0x841d38: 0x246f4786  addiu       $t7, $v1, 0x4786
    ctx->pc = 0x841d38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 3), 18310));
    // 0x841d3c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x841d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x841d40: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x841d40u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x841d44: 0x244d4812  addiu       $t5, $v0, 0x4812
    ctx->pc = 0x841d44u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 2), 18450));
    // 0x841d48: 0xee1821  addu        $v1, $a3, $t6
    ctx->pc = 0x841d48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 14)));
    // 0x841d4c: 0x0  nop
    ctx->pc = 0x841d4cu;
    // NOP
label_841d50:
    // 0x841d50: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x841d50u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x841d54: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x841d54u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x841d58: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x841d58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x841d5c: 0x8c490000  lw          $t1, 0x0($v0)
    ctx->pc = 0x841d5cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x841d60: 0x112000e9  beqz        $t1, . + 4 + (0xE9 << 2)
    ctx->pc = 0x841D60u;
    {
        const bool branch_taken_0x841d60 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x841D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x841D60u;
        // 0x841d64: 0x2e020040  sltiu       $v0, $s0, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x841d60) {
            ctx->pc = 0x842108u;
            goto label_842108;
        }
    }
    ctx->pc = 0x841D68u;
    // 0x841d68: 0x5210002  bgez        $t1, . + 4 + (0x2 << 2)
    ctx->pc = 0x841D68u;
    {
        const bool branch_taken_0x841d68 = (GPR_S32(ctx, 9) >= 0);
        ctx->pc = 0x841D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x841D68u;
        // 0x841d6c: 0x120182d  daddu       $v1, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x841d68) {
            ctx->pc = 0x841D74u;
            goto label_841d74;
        }
    }
    ctx->pc = 0x841D70u;
    // 0x841d70: 0x31823  negu        $v1, $v1
    ctx->pc = 0x841d70u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
label_841d74:
    // 0x841d74: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x841D74u;
    {
        const bool branch_taken_0x841d74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x841d74) {
            ctx->pc = 0x841D78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x841D74u;
            // 0x841d78: 0x240300ff  addiu       $v1, $zero, 0xFF (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
            ctx->in_delay_slot = false;
            ctx->pc = 0x841D90u;
            goto label_841d90;
        }
    }
    ctx->pc = 0x841D7Cu;
    // 0x841d7c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x841D7Cu;
    {
        const bool branch_taken_0x841d7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x841D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x841D7Cu;
        // 0x841d80: 0x28620100  slti        $v0, $v1, 0x100 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)256) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x841d7c) {
            ctx->pc = 0x841D8Cu;
            goto label_841d8c;
        }
    }
    ctx->pc = 0x841D84u;
    // 0x841d84: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x841D84u;
    {
        const bool branch_taken_0x841d84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x841D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x841D84u;
        // 0x841d88: 0x2a020002  slti        $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x841d84) {
            ctx->pc = 0x841D94u;
            goto label_841d94;
        }
    }
    ctx->pc = 0x841D8Cu;
label_841d8c:
    // 0x841d8c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x841d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_841d90:
    // 0x841d90: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x841d90u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
label_841d94:
    // 0x841d94: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x841D94u;
    {
        const bool branch_taken_0x841d94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x841D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x841D94u;
        // 0x841d98: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x841d94) {
            ctx->pc = 0x841DB8u;
            goto label_841db8;
        }
    }
    ctx->pc = 0x841D9Cu;
    // 0x841d9c: 0x28620029  slti        $v0, $v1, 0x29
    ctx->pc = 0x841d9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)41) ? 1 : 0);
    // 0x841da0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x841DA0u;
    {
        const bool branch_taken_0x841da0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x841DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x841DA0u;
        // 0x841da4: 0x24020050  addiu       $v0, $zero, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x841da0) {
            ctx->pc = 0x841DB8u;
            goto label_841db8;
        }
    }
    ctx->pc = 0x841DA8u;
    // 0x841da8: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x841da8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x841dac: 0x2022018  mult        $a0, $s0, $v0
    ctx->pc = 0x841dacu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x841db0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x841DB0u;
    {
        const bool branch_taken_0x841db0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x841DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x841DB0u;
        // 0x841db4: 0x8f1021  addu        $v0, $a0, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x841db0) {
            ctx->pc = 0x841DD8u;
            goto label_841dd8;
        }
    }
    ctx->pc = 0x841DB8u;
label_841db8:
    // 0x841db8: 0x2a020020  slti        $v0, $s0, 0x20
    ctx->pc = 0x841db8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x841dbc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x841DBCu;
    {
        const bool branch_taken_0x841dbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x841DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x841DBCu;
        // 0x841dc0: 0x28620006  slti        $v0, $v1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x841dbc) {
            ctx->pc = 0x841DE4u;
            goto label_841de4;
        }
    }
    ctx->pc = 0x841DC4u;
    // 0x841dc4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x841DC4u;
    {
        const bool branch_taken_0x841dc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x841DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x841DC4u;
        // 0x841dc8: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x841dc4) {
            ctx->pc = 0x841DE4u;
            goto label_841de4;
        }
    }
    ctx->pc = 0x841DCCu;
    // 0x841dcc: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x841dccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x841dd0: 0x2022018  mult        $a0, $s0, $v0
    ctx->pc = 0x841dd0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x841dd4: 0x8d1021  addu        $v0, $a0, $t5
    ctx->pc = 0x841dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 13)));
label_841dd8:
    // 0x841dd8: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x841dd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x841ddc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x841DDCu;
    {
        const bool branch_taken_0x841ddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x841DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x841DDCu;
        // 0x841de0: 0x80850001  lb          $a1, 0x1($a0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x841ddc) {
            ctx->pc = 0x841DE8u;
            goto label_841de8;
        }
    }
    ctx->pc = 0x841DE4u;
label_841de4:
    // 0x841de4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x841de4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_841de8:
    // 0x841de8: 0x10a0003f  beqz        $a1, . + 4 + (0x3F << 2)
    ctx->pc = 0x841DE8u;
    {
        const bool branch_taken_0x841de8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x841DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x841DE8u;
        // 0x841dec: 0x24a3ffff  addiu       $v1, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x841de8) {
            ctx->pc = 0x841EE8u;
            goto label_841ee8;
        }
    }
    ctx->pc = 0x841DF0u;
    // 0x841df0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x841df0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x841df4: 0x623004  sllv        $a2, $v0, $v1
    ctx->pc = 0x841df4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 3) & 0x1F));
    // 0x841df8: 0x90880000  lbu         $t0, 0x0($a0)
    ctx->pc = 0x841df8u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x841dfc: 0x957c2  srl         $t2, $t1, 31
    ctx->pc = 0x841dfcu;
    SET_GPR_S32(ctx, 10, (int32_t)SRL32(GPR_U32(ctx, 9), 31));
    // 0x841e00: 0x18a0001b  blez        $a1, . + 4 + (0x1B << 2)
    ctx->pc = 0x841E00u;
    {
        const bool branch_taken_0x841e00 = (GPR_S32(ctx, 5) <= 0);
        ctx->pc = 0x841E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x841E00u;
        // 0x841e04: 0x24eb0001  addiu       $t3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x841e00) {
            ctx->pc = 0x841E70u;
            goto label_841e70;
        }
    }
    ctx->pc = 0x841E08u;
    // 0x841e08: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x841e08u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x841e0c: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x841e0cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x841e10: 0xdf825ae8  ld          $v0, 0x5AE8($gp)
    ctx->pc = 0x841e10u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 28), 23272)));
    // 0x841e14: 0x0  nop
    ctx->pc = 0x841e14u;
    // NOP
label_841e18:
    // 0x841e18: 0x1061824  and         $v1, $t0, $a2
    ctx->pc = 0x841e18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) & GPR_U64(ctx, 6));
    // 0x841e1c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x841e1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x841e20: 0x63042  srl         $a2, $a2, 1
    ctx->pc = 0x841e20u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
    // 0x841e24: 0x21078  dsll        $v0, $v0, 1
    ctx->pc = 0x841e24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 1);
    // 0x841e28: 0x492025  or          $a0, $v0, $t1
    ctx->pc = 0x841e28u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | GPR_U64(ctx, 9));
    // 0x841e2c: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x841E2Cu;
    {
        const bool branch_taken_0x841e2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x841E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x841E2Cu;
        // 0x841e30: 0xff825ae8  sd          $v0, 0x5AE8($gp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 28), 23272), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x841e2c) {
            ctx->pc = 0x841E38u;
            goto label_841e38;
        }
    }
    ctx->pc = 0x841E34u;
    // 0x841e34: 0xff845ae8  sd          $a0, 0x5AE8($gp)
    ctx->pc = 0x841e34u;
    WRITE64(ADD32(GPR_U32(ctx, 28), 23272), GPR_U64(ctx, 4));
label_841e38:
    // 0x841e38: 0x8f825af0  lw          $v0, 0x5AF0($gp)
    ctx->pc = 0x841e38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23280)));
    // 0x841e3c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x841e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x841e40: 0x14470009  bne         $v0, $a3, . + 4 + (0x9 << 2)
    ctx->pc = 0x841E40u;
    {
        const bool branch_taken_0x841e40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        ctx->pc = 0x841E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x841E40u;
        // 0x841e44: 0xaf825af0  sw          $v0, 0x5AF0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 23280), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x841e40) {
            ctx->pc = 0x841E68u;
            goto label_841e68;
        }
    }
    ctx->pc = 0x841E48u;
    // 0x841e48: 0x8f825af4  lw          $v0, 0x5AF4($gp)
    ctx->pc = 0x841e48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23284)));
    // 0x841e4c: 0x8f835ae4  lw          $v1, 0x5AE4($gp)
    ctx->pc = 0x841e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23268)));
    // 0x841e50: 0x93845ae8  lbu         $a0, 0x5AE8($gp)
    ctx->pc = 0x841e50u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 23272)));
    // 0x841e54: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x841e54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x841e58: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x841e58u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x841e5c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x841e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x841e60: 0xaf825af4  sw          $v0, 0x5AF4($gp)
    ctx->pc = 0x841e60u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23284), GPR_U32(ctx, 2));
    // 0x841e64: 0xaf805af0  sw          $zero, 0x5AF0($gp)
    ctx->pc = 0x841e64u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23280), GPR_U32(ctx, 0));
label_841e68:
    // 0x841e68: 0x14a0ffeb  bnez        $a1, . + 4 + (-0x15 << 2)
    ctx->pc = 0x841E68u;
    {
        const bool branch_taken_0x841e68 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x841E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x841E68u;
        // 0x841e6c: 0xdf825ae8  ld          $v0, 0x5AE8($gp) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 28), 23272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x841e68) {
            ctx->pc = 0x841E18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_841e18;
        }
    }
    ctx->pc = 0x841E70u;
label_841e70:
    // 0x841e70: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x841e70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x841e74: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x841e74u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x841e78: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x841e78u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x841e7c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x841e7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x841e80: 0xdf825ae8  ld          $v0, 0x5AE8($gp)
    ctx->pc = 0x841e80u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 28), 23272)));
    // 0x841e84: 0x0  nop
    ctx->pc = 0x841e84u;
    // NOP
label_841e88:
    // 0x841e88: 0x1461824  and         $v1, $t2, $a2
    ctx->pc = 0x841e88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 10) & GPR_U64(ctx, 6));
    // 0x841e8c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x841e8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x841e90: 0x63042  srl         $a2, $a2, 1
    ctx->pc = 0x841e90u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
    // 0x841e94: 0x21078  dsll        $v0, $v0, 1
    ctx->pc = 0x841e94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 1);
    // 0x841e98: 0x482025  or          $a0, $v0, $t0
    ctx->pc = 0x841e98u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | GPR_U64(ctx, 8));
    // 0x841e9c: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x841E9Cu;
    {
        const bool branch_taken_0x841e9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x841EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x841E9Cu;
        // 0x841ea0: 0xff825ae8  sd          $v0, 0x5AE8($gp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 28), 23272), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x841e9c) {
            ctx->pc = 0x841EA8u;
            goto label_841ea8;
        }
    }
    ctx->pc = 0x841EA4u;
    // 0x841ea4: 0xff845ae8  sd          $a0, 0x5AE8($gp)
    ctx->pc = 0x841ea4u;
    WRITE64(ADD32(GPR_U32(ctx, 28), 23272), GPR_U64(ctx, 4));
label_841ea8:
    // 0x841ea8: 0x8f825af0  lw          $v0, 0x5AF0($gp)
    ctx->pc = 0x841ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23280)));
    // 0x841eac: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x841eacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x841eb0: 0x14470009  bne         $v0, $a3, . + 4 + (0x9 << 2)
    ctx->pc = 0x841EB0u;
    {
        const bool branch_taken_0x841eb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        ctx->pc = 0x841EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x841EB0u;
        // 0x841eb4: 0xaf825af0  sw          $v0, 0x5AF0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 23280), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x841eb0) {
            ctx->pc = 0x841ED8u;
            goto label_841ed8;
        }
    }
    ctx->pc = 0x841EB8u;
    // 0x841eb8: 0x8f825af4  lw          $v0, 0x5AF4($gp)
    ctx->pc = 0x841eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23284)));
    // 0x841ebc: 0x8f835ae4  lw          $v1, 0x5AE4($gp)
    ctx->pc = 0x841ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23268)));
    // 0x841ec0: 0x93845ae8  lbu         $a0, 0x5AE8($gp)
    ctx->pc = 0x841ec0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 23272)));
    // 0x841ec4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x841ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x841ec8: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x841ec8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x841ecc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x841eccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x841ed0: 0xaf825af4  sw          $v0, 0x5AF4($gp)
    ctx->pc = 0x841ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23284), GPR_U32(ctx, 2));
    // 0x841ed4: 0xaf805af0  sw          $zero, 0x5AF0($gp)
    ctx->pc = 0x841ed4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23280), GPR_U32(ctx, 0));
label_841ed8:
    // 0x841ed8: 0x4a1ffeb  bgez        $a1, . + 4 + (-0x15 << 2)
    ctx->pc = 0x841ED8u;
    {
        const bool branch_taken_0x841ed8 = (GPR_S32(ctx, 5) >= 0);
        ctx->pc = 0x841EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x841ED8u;
        // 0x841edc: 0xdf825ae8  ld          $v0, 0x5AE8($gp) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 28), 23272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x841ed8) {
            ctx->pc = 0x841E88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_841e88;
        }
    }
    ctx->pc = 0x841EE0u;
    // 0x841ee0: 0x1000008b  b           . + 4 + (0x8B << 2)
    ctx->pc = 0x841EE0u;
    {
        const bool branch_taken_0x841ee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x841EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x841EE0u;
        // 0x841ee4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x841ee0) {
            ctx->pc = 0x842110u;
            goto label_842110;
        }
    }
    ctx->pc = 0x841EE8u;
label_841ee8:
    // 0x841ee8: 0x24eb0001  addiu       $t3, $a3, 0x1
    ctx->pc = 0x841ee8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x841eec: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x841eecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x841ef0: 0x292a0080  slti        $t2, $t1, 0x80
    ctx->pc = 0x841ef0u;
    SET_GPR_U64(ctx, 10, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)128) ? 1 : 0);
    // 0x841ef4: 0x292cff81  slti        $t4, $t1, -0x7F
    ctx->pc = 0x841ef4u;
    SET_GPR_U64(ctx, 12, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)4294967169) ? 1 : 0);
    // 0x841ef8: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x841ef8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x841efc: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x841efcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x841f00: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x841f00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x841f04: 0xdf825ae8  ld          $v0, 0x5AE8($gp)
    ctx->pc = 0x841f04u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 28), 23272)));
label_841f08:
    // 0x841f08: 0x30c30001  andi        $v1, $a2, 0x1
    ctx->pc = 0x841f08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x841f0c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x841f0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x841f10: 0x63042  srl         $a2, $a2, 1
    ctx->pc = 0x841f10u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
    // 0x841f14: 0x21078  dsll        $v0, $v0, 1
    ctx->pc = 0x841f14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 1);
    // 0x841f18: 0x482025  or          $a0, $v0, $t0
    ctx->pc = 0x841f18u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | GPR_U64(ctx, 8));
    // 0x841f1c: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x841F1Cu;
    {
        const bool branch_taken_0x841f1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x841F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x841F1Cu;
        // 0x841f20: 0xff825ae8  sd          $v0, 0x5AE8($gp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 28), 23272), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x841f1c) {
            ctx->pc = 0x841F28u;
            goto label_841f28;
        }
    }
    ctx->pc = 0x841F24u;
    // 0x841f24: 0xff845ae8  sd          $a0, 0x5AE8($gp)
    ctx->pc = 0x841f24u;
    WRITE64(ADD32(GPR_U32(ctx, 28), 23272), GPR_U64(ctx, 4));
label_841f28:
    // 0x841f28: 0x8f825af0  lw          $v0, 0x5AF0($gp)
    ctx->pc = 0x841f28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23280)));
    // 0x841f2c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x841f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x841f30: 0x14470009  bne         $v0, $a3, . + 4 + (0x9 << 2)
    ctx->pc = 0x841F30u;
    {
        const bool branch_taken_0x841f30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        ctx->pc = 0x841F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x841F30u;
        // 0x841f34: 0xaf825af0  sw          $v0, 0x5AF0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 23280), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x841f30) {
            ctx->pc = 0x841F58u;
            goto label_841f58;
        }
    }
    ctx->pc = 0x841F38u;
    // 0x841f38: 0x8f825af4  lw          $v0, 0x5AF4($gp)
    ctx->pc = 0x841f38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23284)));
    // 0x841f3c: 0x8f835ae4  lw          $v1, 0x5AE4($gp)
    ctx->pc = 0x841f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23268)));
    // 0x841f40: 0x93845ae8  lbu         $a0, 0x5AE8($gp)
    ctx->pc = 0x841f40u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 23272)));
    // 0x841f44: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x841f44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x841f48: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x841f48u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x841f4c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x841f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x841f50: 0xaf825af4  sw          $v0, 0x5AF4($gp)
    ctx->pc = 0x841f50u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23284), GPR_U32(ctx, 2));
    // 0x841f54: 0xaf805af0  sw          $zero, 0x5AF0($gp)
    ctx->pc = 0x841f54u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23280), GPR_U32(ctx, 0));
label_841f58:
    // 0x841f58: 0x4a1ffeb  bgez        $a1, . + 4 + (-0x15 << 2)
    ctx->pc = 0x841F58u;
    {
        const bool branch_taken_0x841f58 = (GPR_S32(ctx, 5) >= 0);
        ctx->pc = 0x841F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x841F58u;
        // 0x841f5c: 0xdf825ae8  ld          $v0, 0x5AE8($gp) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 28), 23272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x841f58) {
            ctx->pc = 0x841F08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_841f08;
        }
    }
    ctx->pc = 0x841F60u;
    // 0x841f60: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x841f60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x841f64: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x841f64u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x841f68: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x841f68u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x841f6c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x841f6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_841f70:
    // 0x841f70: 0x2061824  and         $v1, $s0, $a2
    ctx->pc = 0x841f70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & GPR_U64(ctx, 6));
    // 0x841f74: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x841f74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x841f78: 0x63042  srl         $a2, $a2, 1
    ctx->pc = 0x841f78u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
    // 0x841f7c: 0x21078  dsll        $v0, $v0, 1
    ctx->pc = 0x841f7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 1);
    // 0x841f80: 0x482025  or          $a0, $v0, $t0
    ctx->pc = 0x841f80u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | GPR_U64(ctx, 8));
    // 0x841f84: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x841F84u;
    {
        const bool branch_taken_0x841f84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x841F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x841F84u;
        // 0x841f88: 0xff825ae8  sd          $v0, 0x5AE8($gp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 28), 23272), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x841f84) {
            ctx->pc = 0x841F90u;
            goto label_841f90;
        }
    }
    ctx->pc = 0x841F8Cu;
    // 0x841f8c: 0xff845ae8  sd          $a0, 0x5AE8($gp)
    ctx->pc = 0x841f8cu;
    WRITE64(ADD32(GPR_U32(ctx, 28), 23272), GPR_U64(ctx, 4));
label_841f90:
    // 0x841f90: 0x8f825af0  lw          $v0, 0x5AF0($gp)
    ctx->pc = 0x841f90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23280)));
    // 0x841f94: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x841f94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x841f98: 0x14470009  bne         $v0, $a3, . + 4 + (0x9 << 2)
    ctx->pc = 0x841F98u;
    {
        const bool branch_taken_0x841f98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        ctx->pc = 0x841F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x841F98u;
        // 0x841f9c: 0xaf825af0  sw          $v0, 0x5AF0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 23280), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x841f98) {
            ctx->pc = 0x841FC0u;
            goto label_841fc0;
        }
    }
    ctx->pc = 0x841FA0u;
    // 0x841fa0: 0x8f825af4  lw          $v0, 0x5AF4($gp)
    ctx->pc = 0x841fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23284)));
    // 0x841fa4: 0x8f835ae4  lw          $v1, 0x5AE4($gp)
    ctx->pc = 0x841fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23268)));
    // 0x841fa8: 0x93845ae8  lbu         $a0, 0x5AE8($gp)
    ctx->pc = 0x841fa8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 23272)));
    // 0x841fac: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x841facu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x841fb0: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x841fb0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x841fb4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x841fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x841fb8: 0xaf825af4  sw          $v0, 0x5AF4($gp)
    ctx->pc = 0x841fb8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23284), GPR_U32(ctx, 2));
    // 0x841fbc: 0xaf805af0  sw          $zero, 0x5AF0($gp)
    ctx->pc = 0x841fbcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23280), GPR_U32(ctx, 0));
label_841fc0:
    // 0x841fc0: 0x4a1ffeb  bgez        $a1, . + 4 + (-0x15 << 2)
    ctx->pc = 0x841FC0u;
    {
        const bool branch_taken_0x841fc0 = (GPR_S32(ctx, 5) >= 0);
        ctx->pc = 0x841FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x841FC0u;
        // 0x841fc4: 0xdf825ae8  ld          $v0, 0x5AE8($gp) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 28), 23272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x841fc0) {
            ctx->pc = 0x841F70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_841f70;
        }
    }
    ctx->pc = 0x841FC8u;
    // 0x841fc8: 0x15400014  bnez        $t2, . + 4 + (0x14 << 2)
    ctx->pc = 0x841FC8u;
    {
        const bool branch_taken_0x841fc8 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x841FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x841FC8u;
        // 0x841fcc: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x841fc8) {
            ctx->pc = 0x84201Cu;
            goto label_84201c;
        }
    }
    ctx->pc = 0x841FD0u;
    // 0x841fd0: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x841fd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x841fd4: 0x8f835af0  lw          $v1, 0x5AF0($gp)
    ctx->pc = 0x841fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23280)));
label_841fd8:
    // 0x841fd8: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x841fd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x841fdc: 0xdf825ae8  ld          $v0, 0x5AE8($gp)
    ctx->pc = 0x841fdcu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 28), 23272)));
    // 0x841fe0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x841fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x841fe4: 0x21078  dsll        $v0, $v0, 1
    ctx->pc = 0x841fe4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 1);
    // 0x841fe8: 0xaf835af0  sw          $v1, 0x5AF0($gp)
    ctx->pc = 0x841fe8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23280), GPR_U32(ctx, 3));
    // 0x841fec: 0x14660009  bne         $v1, $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x841FECu;
    {
        const bool branch_taken_0x841fec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        ctx->pc = 0x841FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x841FECu;
        // 0x841ff0: 0xff825ae8  sd          $v0, 0x5AE8($gp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 28), 23272), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x841fec) {
            ctx->pc = 0x842014u;
            goto label_842014;
        }
    }
    ctx->pc = 0x841FF4u;
    // 0x841ff4: 0x8f825af4  lw          $v0, 0x5AF4($gp)
    ctx->pc = 0x841ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23284)));
    // 0x841ff8: 0x8f835ae4  lw          $v1, 0x5AE4($gp)
    ctx->pc = 0x841ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23268)));
    // 0x841ffc: 0x93845ae8  lbu         $a0, 0x5AE8($gp)
    ctx->pc = 0x841ffcu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 23272)));
    // 0x842000: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x842000u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x842004: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x842004u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x842008: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x842008u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x84200c: 0xaf825af4  sw          $v0, 0x5AF4($gp)
    ctx->pc = 0x84200cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23284), GPR_U32(ctx, 2));
    // 0x842010: 0xaf805af0  sw          $zero, 0x5AF0($gp)
    ctx->pc = 0x842010u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23280), GPR_U32(ctx, 0));
label_842014:
    // 0x842014: 0x4a1fff0  bgez        $a1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x842014u;
    {
        const bool branch_taken_0x842014 = (GPR_S32(ctx, 5) >= 0);
        ctx->pc = 0x842018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x842014u;
        // 0x842018: 0x8f835af0  lw          $v1, 0x5AF0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23280)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x842014) {
            ctx->pc = 0x841FD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_841fd8;
        }
    }
    ctx->pc = 0x84201Cu;
label_84201c:
    // 0x84201c: 0x1180001c  beqz        $t4, . + 4 + (0x1C << 2)
    ctx->pc = 0x84201Cu;
    {
        const bool branch_taken_0x84201c = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x842020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x84201Cu;
        // 0x842020: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x84201c) {
            ctx->pc = 0x842090u;
            goto label_842090;
        }
    }
    ctx->pc = 0x842024u;
    // 0x842024: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x842024u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x842028: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x842028u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x84202c: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x84202cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x842030: 0xdf825ae8  ld          $v0, 0x5AE8($gp)
    ctx->pc = 0x842030u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 28), 23272)));
    // 0x842034: 0x0  nop
    ctx->pc = 0x842034u;
    // NOP
label_842038:
    // 0x842038: 0x30c30080  andi        $v1, $a2, 0x80
    ctx->pc = 0x842038u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)128);
    // 0x84203c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x84203cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x842040: 0x63042  srl         $a2, $a2, 1
    ctx->pc = 0x842040u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
    // 0x842044: 0x21078  dsll        $v0, $v0, 1
    ctx->pc = 0x842044u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 1);
    // 0x842048: 0x482025  or          $a0, $v0, $t0
    ctx->pc = 0x842048u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | GPR_U64(ctx, 8));
    // 0x84204c: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x84204Cu;
    {
        const bool branch_taken_0x84204c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x842050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x84204Cu;
        // 0x842050: 0xff825ae8  sd          $v0, 0x5AE8($gp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 28), 23272), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x84204c) {
            ctx->pc = 0x842058u;
            goto label_842058;
        }
    }
    ctx->pc = 0x842054u;
    // 0x842054: 0xff845ae8  sd          $a0, 0x5AE8($gp)
    ctx->pc = 0x842054u;
    WRITE64(ADD32(GPR_U32(ctx, 28), 23272), GPR_U64(ctx, 4));
label_842058:
    // 0x842058: 0x8f825af0  lw          $v0, 0x5AF0($gp)
    ctx->pc = 0x842058u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23280)));
    // 0x84205c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x84205cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x842060: 0x14470009  bne         $v0, $a3, . + 4 + (0x9 << 2)
    ctx->pc = 0x842060u;
    {
        const bool branch_taken_0x842060 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        ctx->pc = 0x842064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x842060u;
        // 0x842064: 0xaf825af0  sw          $v0, 0x5AF0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 23280), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x842060) {
            ctx->pc = 0x842088u;
            goto label_842088;
        }
    }
    ctx->pc = 0x842068u;
    // 0x842068: 0x8f825af4  lw          $v0, 0x5AF4($gp)
    ctx->pc = 0x842068u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23284)));
    // 0x84206c: 0x8f835ae4  lw          $v1, 0x5AE4($gp)
    ctx->pc = 0x84206cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23268)));
    // 0x842070: 0x93845ae8  lbu         $a0, 0x5AE8($gp)
    ctx->pc = 0x842070u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 23272)));
    // 0x842074: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x842074u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x842078: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x842078u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x84207c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x84207cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x842080: 0xaf825af4  sw          $v0, 0x5AF4($gp)
    ctx->pc = 0x842080u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23284), GPR_U32(ctx, 2));
    // 0x842084: 0xaf805af0  sw          $zero, 0x5AF0($gp)
    ctx->pc = 0x842084u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23280), GPR_U32(ctx, 0));
label_842088:
    // 0x842088: 0x4a1ffeb  bgez        $a1, . + 4 + (-0x15 << 2)
    ctx->pc = 0x842088u;
    {
        const bool branch_taken_0x842088 = (GPR_S32(ctx, 5) >= 0);
        ctx->pc = 0x84208Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x842088u;
        // 0x84208c: 0xdf825ae8  ld          $v0, 0x5AE8($gp) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 28), 23272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x842088) {
            ctx->pc = 0x842038u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_842038;
        }
    }
    ctx->pc = 0x842090u;
label_842090:
    // 0x842090: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x842090u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x842094: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x842094u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x842098: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x842098u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x84209c: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x84209cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x8420a0: 0xdf825ae8  ld          $v0, 0x5AE8($gp)
    ctx->pc = 0x8420a0u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 28), 23272)));
    // 0x8420a4: 0x0  nop
    ctx->pc = 0x8420a4u;
    // NOP
label_8420a8:
    // 0x8420a8: 0x1261824  and         $v1, $t1, $a2
    ctx->pc = 0x8420a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 9) & GPR_U64(ctx, 6));
    // 0x8420ac: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x8420acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x8420b0: 0x63042  srl         $a2, $a2, 1
    ctx->pc = 0x8420b0u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
    // 0x8420b4: 0x21078  dsll        $v0, $v0, 1
    ctx->pc = 0x8420b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 1);
    // 0x8420b8: 0x482025  or          $a0, $v0, $t0
    ctx->pc = 0x8420b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | GPR_U64(ctx, 8));
    // 0x8420bc: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x8420BCu;
    {
        const bool branch_taken_0x8420bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x8420C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8420BCu;
        // 0x8420c0: 0xff825ae8  sd          $v0, 0x5AE8($gp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 28), 23272), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8420bc) {
            ctx->pc = 0x8420C8u;
            goto label_8420c8;
        }
    }
    ctx->pc = 0x8420C4u;
    // 0x8420c4: 0xff845ae8  sd          $a0, 0x5AE8($gp)
    ctx->pc = 0x8420c4u;
    WRITE64(ADD32(GPR_U32(ctx, 28), 23272), GPR_U64(ctx, 4));
label_8420c8:
    // 0x8420c8: 0x8f825af0  lw          $v0, 0x5AF0($gp)
    ctx->pc = 0x8420c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23280)));
    // 0x8420cc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x8420ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x8420d0: 0x14470009  bne         $v0, $a3, . + 4 + (0x9 << 2)
    ctx->pc = 0x8420D0u;
    {
        const bool branch_taken_0x8420d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        ctx->pc = 0x8420D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8420D0u;
        // 0x8420d4: 0xaf825af0  sw          $v0, 0x5AF0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 23280), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8420d0) {
            ctx->pc = 0x8420F8u;
            goto label_8420f8;
        }
    }
    ctx->pc = 0x8420D8u;
    // 0x8420d8: 0x8f825af4  lw          $v0, 0x5AF4($gp)
    ctx->pc = 0x8420d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23284)));
    // 0x8420dc: 0x8f835ae4  lw          $v1, 0x5AE4($gp)
    ctx->pc = 0x8420dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23268)));
    // 0x8420e0: 0x93845ae8  lbu         $a0, 0x5AE8($gp)
    ctx->pc = 0x8420e0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 23272)));
    // 0x8420e4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x8420e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x8420e8: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x8420e8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x8420ec: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x8420ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x8420f0: 0xaf825af4  sw          $v0, 0x5AF4($gp)
    ctx->pc = 0x8420f0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23284), GPR_U32(ctx, 2));
    // 0x8420f4: 0xaf805af0  sw          $zero, 0x5AF0($gp)
    ctx->pc = 0x8420f4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23280), GPR_U32(ctx, 0));
label_8420f8:
    // 0x8420f8: 0x4a1ffeb  bgez        $a1, . + 4 + (-0x15 << 2)
    ctx->pc = 0x8420F8u;
    {
        const bool branch_taken_0x8420f8 = (GPR_S32(ctx, 5) >= 0);
        ctx->pc = 0x8420FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8420F8u;
        // 0x8420fc: 0xdf825ae8  ld          $v0, 0x5AE8($gp) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 28), 23272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8420f8) {
            ctx->pc = 0x8420A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8420a8;
        }
    }
    ctx->pc = 0x842100u;
    // 0x842100: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x842100u;
    {
        const bool branch_taken_0x842100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x842104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x842100u;
        // 0x842104: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x842100) {
            ctx->pc = 0x842110u;
            goto label_842110;
        }
    }
    ctx->pc = 0x842108u;
label_842108:
    // 0x842108: 0x24eb0001  addiu       $t3, $a3, 0x1
    ctx->pc = 0x842108u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x84210c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x84210cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_842110:
    // 0x842110: 0x160382d  daddu       $a3, $t3, $zero
    ctx->pc = 0x842110u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x842114: 0x28e20040  slti        $v0, $a3, 0x40
    ctx->pc = 0x842114u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x842118: 0x1440ff0d  bnez        $v0, . + 4 + (-0xF3 << 2)
    ctx->pc = 0x842118u;
    {
        const bool branch_taken_0x842118 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x84211Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x842118u;
        // 0x84211c: 0xee1821  addu        $v1, $a3, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x842118) {
            ctx->pc = 0x841D50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_841d50;
        }
    }
    ctx->pc = 0x842120u;
    // 0x842120: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x842120u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x842124: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x842124u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x842128: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x842128u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x84212c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x84212cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x842130: 0xdf825ae8  ld          $v0, 0x5AE8($gp)
    ctx->pc = 0x842130u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 28), 23272)));
    // 0x842134: 0x0  nop
    ctx->pc = 0x842134u;
    // NOP
label_842138:
    // 0x842138: 0x30c30002  andi        $v1, $a2, 0x2
    ctx->pc = 0x842138u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)2);
    // 0x84213c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x84213cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x842140: 0x63042  srl         $a2, $a2, 1
    ctx->pc = 0x842140u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
    // 0x842144: 0x21078  dsll        $v0, $v0, 1
    ctx->pc = 0x842144u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 1);
    // 0x842148: 0x482025  or          $a0, $v0, $t0
    ctx->pc = 0x842148u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | GPR_U64(ctx, 8));
    // 0x84214c: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x84214Cu;
    {
        const bool branch_taken_0x84214c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x842150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x84214Cu;
        // 0x842150: 0xff825ae8  sd          $v0, 0x5AE8($gp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 28), 23272), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x84214c) {
            ctx->pc = 0x842158u;
            goto label_842158;
        }
    }
    ctx->pc = 0x842154u;
    // 0x842154: 0xff845ae8  sd          $a0, 0x5AE8($gp)
    ctx->pc = 0x842154u;
    WRITE64(ADD32(GPR_U32(ctx, 28), 23272), GPR_U64(ctx, 4));
label_842158:
    // 0x842158: 0x8f825af0  lw          $v0, 0x5AF0($gp)
    ctx->pc = 0x842158u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23280)));
    // 0x84215c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x84215cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x842160: 0x14470009  bne         $v0, $a3, . + 4 + (0x9 << 2)
    ctx->pc = 0x842160u;
    {
        const bool branch_taken_0x842160 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        ctx->pc = 0x842164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x842160u;
        // 0x842164: 0xaf825af0  sw          $v0, 0x5AF0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 23280), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x842160) {
            ctx->pc = 0x842188u;
            goto label_842188;
        }
    }
    ctx->pc = 0x842168u;
    // 0x842168: 0x8f825af4  lw          $v0, 0x5AF4($gp)
    ctx->pc = 0x842168u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23284)));
    // 0x84216c: 0x8f835ae4  lw          $v1, 0x5AE4($gp)
    ctx->pc = 0x84216cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23268)));
    // 0x842170: 0x93845ae8  lbu         $a0, 0x5AE8($gp)
    ctx->pc = 0x842170u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 23272)));
    // 0x842174: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x842174u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x842178: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x842178u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x84217c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x84217cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x842180: 0xaf825af4  sw          $v0, 0x5AF4($gp)
    ctx->pc = 0x842180u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23284), GPR_U32(ctx, 2));
    // 0x842184: 0xaf805af0  sw          $zero, 0x5AF0($gp)
    ctx->pc = 0x842184u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23280), GPR_U32(ctx, 0));
label_842188:
    // 0x842188: 0x4a1ffeb  bgez        $a1, . + 4 + (-0x15 << 2)
    ctx->pc = 0x842188u;
    {
        const bool branch_taken_0x842188 = (GPR_S32(ctx, 5) >= 0);
        ctx->pc = 0x84218Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x842188u;
        // 0x84218c: 0xdf825ae8  ld          $v0, 0x5AE8($gp) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 28), 23272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x842188) {
            ctx->pc = 0x842138u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_842138;
        }
    }
    ctx->pc = 0x842190u;
    // 0x842190: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x842190u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x842194: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x842194u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x842198: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x842198u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x84219c: 0x3e00008  jr          $ra
    ctx->pc = 0x84219Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8421A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x84219Cu;
        // 0x8421a0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x84219Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8421A4u;
    // 0x8421a4: 0x0  nop
    ctx->pc = 0x8421a4u;
    // NOP
}
