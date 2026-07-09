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

// Function: sub_001B6CA8
// Address: 0x1b6ca8 - 0x1b6e38
void sub_001B6CA8_0x1b6ca8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B6CA8_0x1b6ca8");
#endif

    switch (ctx->pc) {
        case 0x1b6d28u: goto label_1b6d28;
        case 0x1b6d48u: goto label_1b6d48;
        case 0x1b6d60u: goto label_1b6d60;
        default: break;
    }

    ctx->pc = 0x1b6ca8u;

    // 0x1b6ca8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1b6ca8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1b6cac: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x1b6cacu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6cb0: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x1b6cb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x1b6cb4: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x1b6cb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x1b6cb8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b6cb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6cbc: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x1b6cbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x1b6cc0: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x1b6cc0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x1b6cc4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1b6cc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1b6cc8: 0x2412001f  addiu       $s2, $zero, 0x1F
    ctx->pc = 0x1b6cc8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1b6ccc: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x1b6cccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x1b6cd0: 0x2411000f  addiu       $s1, $zero, 0xF
    ctx->pc = 0x1b6cd0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1b6cd4: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x1b6cd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x1b6cd8: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x1b6cd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x1b6cdc: 0x2495f028  addiu       $s5, $a0, -0xFD8
    ctx->pc = 0x1b6cdcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963240));
    // 0x1b6ce0: 0x7fb70000  sq          $s7, 0x0($sp)
    ctx->pc = 0x1b6ce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 23));
    // 0x1b6ce4: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x1b6ce4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x1b6ce8: 0x249736e8  addiu       $s7, $a0, 0x36E8
    ctx->pc = 0x1b6ce8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 4), 14056));
    // 0x1b6cec: 0x26b40020  addiu       $s4, $s5, 0x20
    ctx->pc = 0x1b6cecu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 21), 32));
    // 0x1b6cf0: 0x96020010  lhu         $v0, 0x10($s0)
    ctx->pc = 0x1b6cf0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1b6cf4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b6cf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6cf8: 0x96030016  lhu         $v1, 0x16($s0)
    ctx->pc = 0x1b6cf8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 22)));
    // 0x1b6cfc: 0x24420005  addiu       $v0, $v0, 0x5
    ctx->pc = 0x1b6cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5));
    // 0x1b6d00: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x1b6d00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1b6d04: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1b6d04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1b6d08: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1b6d08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1b6d0c: 0x30590001  andi        $t9, $v0, 0x1
    ctx->pc = 0x1b6d0cu;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1b6d10: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x1b6d10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1b6d14: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x1b6d14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x1b6d18: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x1b6d18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x1b6d1c: 0x2b040  sll         $s6, $v0, 1
    ctx->pc = 0x1b6d1cu;
    SET_GPR_S32(ctx, 22, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1b6d20: 0x24733708  addiu       $s3, $v1, 0x3708
    ctx->pc = 0x1b6d20u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 14088));
    // 0x1b6d24: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1b6d24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_1b6d28:
    // 0x1b6d28: 0x24980001  addiu       $t8, $a0, 0x1
    ctx->pc = 0x1b6d28u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1b6d2c: 0x60782d  daddu       $t7, $v1, $zero
    ctx->pc = 0x1b6d2cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6d30: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b6d30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6d34: 0x2c31821  addu        $v1, $s6, $v1
    ctx->pc = 0x1b6d34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 3)));
    // 0x1b6d38: 0x771821  addu        $v1, $v1, $s7
    ctx->pc = 0x1b6d38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 23)));
    // 0x1b6d3c: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x1b6d3cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b6d40: 0x270c0  sll         $t6, $v0, 3
    ctx->pc = 0x1b6d40u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1b6d44: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x1b6d44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
label_1b6d48:
    // 0x1b6d48: 0x458c0  sll         $t3, $a0, 3
    ctx->pc = 0x1b6d48u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1b6d4c: 0x4f1021  addu        $v0, $v0, $t7
    ctx->pc = 0x1b6d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x1b6d50: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1b6d50u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6d54: 0x555021  addu        $t2, $v0, $s5
    ctx->pc = 0x1b6d54u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x1b6d58: 0x248c0001  addiu       $t4, $a0, 0x1
    ctx->pc = 0x1b6d58u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1b6d5c: 0x0  nop
    ctx->pc = 0x1b6d5cu;
    // NOP
label_1b6d60:
    // 0x1b6d60: 0x91040  sll         $v0, $t1, 1
    ctx->pc = 0x1b6d60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x1b6d64: 0x95470000  lhu         $a3, 0x0($t2)
    ctx->pc = 0x1b6d64u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x1b6d68: 0x4b1021  addu        $v0, $v0, $t3
    ctx->pc = 0x1b6d68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 11)));
    // 0x1b6d6c: 0x31240001  andi        $a0, $t1, 0x1
    ctx->pc = 0x1b6d6cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)1);
    // 0x1b6d70: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x1b6d70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1b6d74: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x1b6d74u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6d78: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x1b6d78u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b6d7c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1b6d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1b6d80: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1b6d80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1b6d84: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1b6d84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1b6d88: 0x6e1821  addu        $v1, $v1, $t6
    ctx->pc = 0x1b6d88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 14)));
    // 0x1b6d8c: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x1b6d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x1b6d90: 0x13240003  beq         $t9, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B6D90u;
    {
        const bool branch_taken_0x1b6d90 = (GPR_U64(ctx, 25) == GPR_U64(ctx, 4));
        ctx->pc = 0x1B6D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6D90u;
        // 0x1b6d94: 0x94660000  lhu         $a2, 0x0($v1) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6d90) {
            ctx->pc = 0x1B6DA0u;
            goto label_1b6da0;
        }
    }
    ctx->pc = 0x1B6D98u;
    // 0x1b6d98: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x1b6d98u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6d9c: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x1b6d9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_1b6da0:
    // 0x1b6da0: 0x25230001  addiu       $v1, $t1, 0x1
    ctx->pc = 0x1b6da0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x1b6da4: 0xd1100  sll         $v0, $t5, 4
    ctx->pc = 0x1b6da4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 13), 4));
    // 0x1b6da8: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1b6da8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1b6dac: 0x25a40001  addiu       $a0, $t5, 0x1
    ctx->pc = 0x1b6dacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x1b6db0: 0x3069ffff  andi        $t1, $v1, 0xFFFF
    ctx->pc = 0x1b6db0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1b6db4: 0xac470000  sw          $a3, 0x0($v0)
    ctx->pc = 0x1b6db4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 7));
    // 0x1b6db8: 0xac460004  sw          $a2, 0x4($v0)
    ctx->pc = 0x1b6db8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 6));
    // 0x1b6dbc: 0x308dffff  andi        $t5, $a0, 0xFFFF
    ctx->pc = 0x1b6dbcu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1b6dc0: 0xac510008  sw          $s1, 0x8($v0)
    ctx->pc = 0x1b6dc0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 17));
    // 0x1b6dc4: 0x2d230004  sltiu       $v1, $t1, 0x4
    ctx->pc = 0x1b6dc4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x1b6dc8: 0x1460ffe5  bnez        $v1, . + 4 + (-0x1B << 2)
    ctx->pc = 0x1B6DC8u;
    {
        const bool branch_taken_0x1b6dc8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B6DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6DC8u;
        // 0x1b6dcc: 0xac52000c  sw          $s2, 0xC($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6dc8) {
            ctx->pc = 0x1B6D60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b6d60;
        }
    }
    ctx->pc = 0x1B6DD0u;
    // 0x1b6dd0: 0x3184ffff  andi        $a0, $t4, 0xFFFF
    ctx->pc = 0x1b6dd0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)65535);
    // 0x1b6dd4: 0x2c820004  sltiu       $v0, $a0, 0x4
    ctx->pc = 0x1b6dd4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x1b6dd8: 0x1440ffdb  bnez        $v0, . + 4 + (-0x25 << 2)
    ctx->pc = 0x1B6DD8u;
    {
        const bool branch_taken_0x1b6dd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B6DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6DD8u;
        // 0x1b6ddc: 0x41040  sll         $v0, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6dd8) {
            ctx->pc = 0x1B6D48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b6d48;
        }
    }
    ctx->pc = 0x1B6DE0u;
    // 0x1b6de0: 0x3304ffff  andi        $a0, $t8, 0xFFFF
    ctx->pc = 0x1b6de0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 24) & (uint64_t)(uint16_t)65535);
    // 0x1b6de4: 0x2c820004  sltiu       $v0, $a0, 0x4
    ctx->pc = 0x1b6de4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x1b6de8: 0x1440ffcf  bnez        $v0, . + 4 + (-0x31 << 2)
    ctx->pc = 0x1B6DE8u;
    {
        const bool branch_taken_0x1b6de8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B6DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6DE8u;
        // 0x1b6dec: 0x418c0  sll         $v1, $a0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6de8) {
            ctx->pc = 0x1B6D28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b6d28;
        }
    }
    ctx->pc = 0x1B6DF0u;
    // 0x1b6df0: 0x96030016  lhu         $v1, 0x16($s0)
    ctx->pc = 0x1b6df0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 22)));
    // 0x1b6df4: 0x24020088  addiu       $v0, $zero, 0x88
    ctx->pc = 0x1b6df4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 136));
    // 0x1b6df8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x1b6df8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1b6dfc: 0x1a31821  addu        $v1, $t5, $v1
    ctx->pc = 0x1b6dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 3)));
    // 0x1b6e00: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x1b6e00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1b6e04: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1b6e04u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1b6e08: 0xa6030016  sh          $v1, 0x16($s0)
    ctx->pc = 0x1b6e08u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 22), (uint16_t)GPR_U32(ctx, 3));
    // 0x1b6e0c: 0x38840100  xori        $a0, $a0, 0x100
    ctx->pc = 0x1b6e0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)256);
    // 0x1b6e10: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x1b6e10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1b6e14: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1b6e14u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b6e18: 0x4100a  movz        $v0, $zero, $a0
    ctx->pc = 0x1b6e18u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x1b6e1c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x1b6e1cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b6e20: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x1b6e20u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b6e24: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x1b6e24u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b6e28: 0x7bb70000  lq          $s7, 0x0($sp)
    ctx->pc = 0x1b6e28u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b6e2c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B6E2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B6E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6E2Cu;
        // 0x1b6e30: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B6E2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B6E34u;
    // 0x1b6e34: 0x0  nop
    ctx->pc = 0x1b6e34u;
    // NOP
}
