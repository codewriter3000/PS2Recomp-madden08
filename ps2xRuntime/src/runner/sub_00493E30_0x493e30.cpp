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

// Function: sub_00493E30
// Address: 0x493e30 - 0x494090
void sub_00493E30_0x493e30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00493E30_0x493e30");
#endif

    switch (ctx->pc) {
        case 0x493f3cu: goto label_493f3c;
        case 0x493f5cu: goto label_493f5c;
        case 0x493fa0u: goto label_493fa0;
        case 0x493fb8u: goto label_493fb8;
        case 0x493ff0u: goto label_493ff0;
        case 0x493ffcu: goto label_493ffc;
        case 0x494018u: goto label_494018;
        case 0x494040u: goto label_494040;
        case 0x49404cu: goto label_49404c;
        default: break;
    }

    ctx->pc = 0x493e30u;

    // 0x493e30: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x493e30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x493e34: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x493e34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x493e38: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x493e38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x493e3c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x493e3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x493e40: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x493e40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x493e44: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x493e44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x493e48: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x493e48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x493e4c: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x493e4cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x493e50: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x493e50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x493e54: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x493e54u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x493e58: 0x309400ff  andi        $s4, $a0, 0xFF
    ctx->pc = 0x493e58u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x493e5c: 0x12800008  beqz        $s4, . + 4 + (0x8 << 2)
    ctx->pc = 0x493E5Cu;
    {
        const bool branch_taken_0x493e5c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x493E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493E5Cu;
        // 0x493e60: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x493e5c) {
            ctx->pc = 0x493E80u;
            goto label_493e80;
        }
    }
    ctx->pc = 0x493E64u;
    // 0x493e64: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x493e64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x493e68: 0x2404006c  addiu       $a0, $zero, 0x6C
    ctx->pc = 0x493e68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x493e6c: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x493e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x493e70: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x493e70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x493e74: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x493e74u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
    // 0x493e78: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x493E78u;
    {
        const bool branch_taken_0x493e78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x493E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493E78u;
        // 0x493e7c: 0xae640000  sw          $a0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x493e78) {
            ctx->pc = 0x493F84u;
            goto label_493f84;
        }
    }
    ctx->pc = 0x493E80u;
label_493e80:
    // 0x493e80: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x493e80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x493e84: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x493e84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x493e88: 0x24020048  addiu       $v0, $zero, 0x48
    ctx->pc = 0x493e88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x493e8c: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x493e8cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x493e90: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x493E90u;
    {
        const bool branch_taken_0x493e90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x493E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493E90u;
        // 0x493e94: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x493e90) {
            ctx->pc = 0x493EACu;
            goto label_493eac;
        }
    }
    ctx->pc = 0x493E98u;
    // 0x493e98: 0x2402004c  addiu       $v0, $zero, 0x4C
    ctx->pc = 0x493e98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x493e9c: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x493E9Cu;
    {
        const bool branch_taken_0x493e9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x493EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493E9Cu;
        // 0x493ea0: 0x24020050  addiu       $v0, $zero, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x493e9c) {
            ctx->pc = 0x493EACu;
            goto label_493eac;
        }
    }
    ctx->pc = 0x493EA4u;
    // 0x493ea4: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x493EA4u;
    {
        const bool branch_taken_0x493ea4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x493EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493EA4u;
        // 0x493ea8: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x493ea4) {
            ctx->pc = 0x493EB4u;
            goto label_493eb4;
        }
    }
    ctx->pc = 0x493EACu;
label_493eac:
    // 0x493eac: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x493eacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x493eb0: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x493eb0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_493eb4:
    // 0x493eb4: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x493EB4u;
    {
        const bool branch_taken_0x493eb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x493EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493EB4u;
        // 0x493eb8: 0x2622ffff  addiu       $v0, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x493eb4) {
            ctx->pc = 0x493EF8u;
            goto label_493ef8;
        }
    }
    ctx->pc = 0x493EBCu;
    // 0x493ebc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x493ebcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x493ec0: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x493ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x493ec4: 0x24020168  addiu       $v0, $zero, 0x168
    ctx->pc = 0x493ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 360));
    // 0x493ec8: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x493ec8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x493ecc: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x493ECCu;
    {
        const bool branch_taken_0x493ecc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x493ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493ECCu;
        // 0x493ed0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x493ecc) {
            ctx->pc = 0x493EE8u;
            goto label_493ee8;
        }
    }
    ctx->pc = 0x493ED4u;
    // 0x493ed4: 0x2402016c  addiu       $v0, $zero, 0x16C
    ctx->pc = 0x493ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 364));
    // 0x493ed8: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x493ED8u;
    {
        const bool branch_taken_0x493ed8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x493EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493ED8u;
        // 0x493edc: 0x24020170  addiu       $v0, $zero, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 368));
        ctx->in_delay_slot = false;
        if (branch_taken_0x493ed8) {
            ctx->pc = 0x493EE8u;
            goto label_493ee8;
        }
    }
    ctx->pc = 0x493EE0u;
    // 0x493ee0: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x493EE0u;
    {
        const bool branch_taken_0x493ee0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x493EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493EE0u;
        // 0x493ee4: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x493ee0) {
            ctx->pc = 0x493EF0u;
            goto label_493ef0;
        }
    }
    ctx->pc = 0x493EE8u;
label_493ee8:
    // 0x493ee8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x493ee8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x493eec: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x493eecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_493ef0:
    // 0x493ef0: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x493EF0u;
    {
        const bool branch_taken_0x493ef0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x493EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493EF0u;
        // 0x493ef4: 0x2622ffff  addiu       $v0, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x493ef0) {
            ctx->pc = 0x493F48u;
            goto label_493f48;
        }
    }
    ctx->pc = 0x493EF8u;
label_493ef8:
    // 0x493ef8: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x493ef8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x493efc: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x493EFCu;
    {
        const bool branch_taken_0x493efc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x493F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493EFCu;
        // 0x493f00: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x493efc) {
            ctx->pc = 0x493F34u;
            goto label_493f34;
        }
    }
    ctx->pc = 0x493F04u;
    // 0x493f04: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x493f04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x493f08: 0x1222000a  beq         $s1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x493F08u;
    {
        const bool branch_taken_0x493f08 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x493F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493F08u;
        // 0x493f0c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x493f08) {
            ctx->pc = 0x493F34u;
            goto label_493f34;
        }
    }
    ctx->pc = 0x493F10u;
    // 0x493f10: 0x12220008  beq         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x493F10u;
    {
        const bool branch_taken_0x493f10 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x493F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493F10u;
        // 0x493f14: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x493f10) {
            ctx->pc = 0x493F34u;
            goto label_493f34;
        }
    }
    ctx->pc = 0x493F18u;
    // 0x493f18: 0x12220006  beq         $s1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x493F18u;
    {
        const bool branch_taken_0x493f18 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x493F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493F18u;
        // 0x493f1c: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x493f18) {
            ctx->pc = 0x493F34u;
            goto label_493f34;
        }
    }
    ctx->pc = 0x493F20u;
    // 0x493f20: 0x12220004  beq         $s1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x493F20u;
    {
        const bool branch_taken_0x493f20 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x493F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493F20u;
        // 0x493f24: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x493f20) {
            ctx->pc = 0x493F34u;
            goto label_493f34;
        }
    }
    ctx->pc = 0x493F28u;
    // 0x493f28: 0x16220008  bne         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x493F28u;
    {
        const bool branch_taken_0x493f28 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x493F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493F28u;
        // 0x493f2c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x493f28) {
            ctx->pc = 0x493F4Cu;
            goto label_493f4c;
        }
    }
    ctx->pc = 0x493F30u;
    // 0x493f30: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x493f30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_493f34:
    // 0x493f34: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x493F34u;
    SET_GPR_U32(ctx, 31, 0x493F3Cu);
    ctx->pc = 0x493F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x493F34u;
    // 0x493f38: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x493F34u, 0x493F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x493F3Cu;
label_493f3c:
    // 0x493f3c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x493f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x493f40: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x493f40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x493f44: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x493f44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_493f48:
    // 0x493f48: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x493f48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_493f4c:
    // 0x493f4c: 0x56220007  bnel        $s1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x493F4Cu;
    {
        const bool branch_taken_0x493f4c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x493f4c) {
            ctx->pc = 0x493F50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x493F4Cu;
            // 0x493f50: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x493F6Cu;
            goto label_493f6c;
        }
    }
    ctx->pc = 0x493F54u;
    // 0x493f54: 0xc124cf8  jal         func_4933E0
    ctx->pc = 0x493F54u;
    SET_GPR_U32(ctx, 31, 0x493F5Cu);
    ctx->pc = 0x493F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x493F54u;
    // 0x493f58: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4933E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4933E0u, 0x493F54u, 0x493F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x493F5Cu;
label_493f5c:
    // 0x493f5c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x493F5Cu;
    {
        const bool branch_taken_0x493f5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x493F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493F5Cu;
        // 0x493f60: 0x2402002d  addiu       $v0, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        if (branch_taken_0x493f5c) {
            ctx->pc = 0x493F68u;
            goto label_493f68;
        }
    }
    ctx->pc = 0x493F64u;
    // 0x493f64: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x493f64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_493f68:
    // 0x493f68: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x493f68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_493f6c:
    // 0x493f6c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x493f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x493f70: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x493f70u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x493f74: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x493f74u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
    // 0x493f78: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x493f78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x493f7c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x493f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x493f80: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x493f80u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_493f84:
    // 0x493f84: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x493f84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x493f88: 0x24420294  addiu       $v0, $v0, 0x294
    ctx->pc = 0x493f88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 660));
    // 0x493f8c: 0xaf828a40  sw          $v0, -0x75C0($gp)
    ctx->pc = 0x493f8cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937152), GPR_U32(ctx, 2));
    // 0x493f90: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x493f90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x493f94: 0x24630295  addiu       $v1, $v1, 0x295
    ctx->pc = 0x493f94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 661));
    // 0x493f98: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x493F98u;
    SET_GPR_U32(ctx, 31, 0x493FA0u);
    ctx->pc = 0x493F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x493F98u;
    // 0x493f9c: 0xaf838a44  sw          $v1, -0x75BC($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937156), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x493F98u, 0x493FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x493FA0u;
label_493fa0:
    // 0x493fa0: 0x8c430038  lw          $v1, 0x38($v0)
    ctx->pc = 0x493fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
    // 0x493fa4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x493fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x493fa8: 0x14620019  bne         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x493FA8u;
    {
        const bool branch_taken_0x493fa8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x493fa8) {
            ctx->pc = 0x494010u;
            goto label_494010;
        }
    }
    ctx->pc = 0x493FB0u;
    // 0x493fb0: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x493FB0u;
    SET_GPR_U32(ctx, 31, 0x493FB8u);
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x493FB0u, 0x493FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x493FB8u;
label_493fb8:
    // 0x493fb8: 0xc441003c  lwc1        $f1, 0x3C($v0)
    ctx->pc = 0x493fb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x493fbc: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x493fbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x493fc0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x493fc0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x493fc4: 0x0  nop
    ctx->pc = 0x493fc4u;
    // NOP
    // 0x493fc8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x493fc8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x493fcc: 0x0  nop
    ctx->pc = 0x493fccu;
    // NOP
    // 0x493fd0: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x493FD0u;
    {
        const bool branch_taken_0x493fd0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x493fd0) {
            ctx->pc = 0x494010u;
            goto label_494010;
        }
    }
    ctx->pc = 0x493FD8u;
    // 0x493fd8: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x493fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x493fdc: 0x1680000a  bnez        $s4, . + 4 + (0xA << 2)
    ctx->pc = 0x493FDCu;
    {
        const bool branch_taken_0x493fdc = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x493FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493FDCu;
        // 0x493fe0: 0x24500004  addiu       $s0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x493fdc) {
            ctx->pc = 0x494008u;
            goto label_494008;
        }
    }
    ctx->pc = 0x493FE4u;
    // 0x493fe4: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x493fe4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x493fe8: 0xc1c2758  jal         func_709D60
    ctx->pc = 0x493FE8u;
    SET_GPR_U32(ctx, 31, 0x493FF0u);
    ctx->pc = 0x493FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x493FE8u;
    // 0x493fec: 0x24848548  addiu       $a0, $a0, -0x7AB8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709D60u, 0x493FE8u, 0x493FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x493FF0u;
label_493ff0:
    // 0x493ff0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x493ff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x493ff4: 0xc1f6248  jal         func_7D8920
    ctx->pc = 0x493FF4u;
    SET_GPR_U32(ctx, 31, 0x493FFCu);
    ctx->pc = 0x493FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x493FF4u;
    // 0x493ff8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8920u, 0x493FF4u, 0x493FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x493FFCu;
label_493ffc:
    // 0x493ffc: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x493FFCu;
    {
        const bool branch_taken_0x493ffc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x494000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493FFCu;
        // 0x494000: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x493ffc) {
            ctx->pc = 0x494070u;
            goto label_494070;
        }
    }
    ctx->pc = 0x494004u;
    // 0x494004: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x494004u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_494008:
    // 0x494008: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x494008u;
    {
        const bool branch_taken_0x494008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49400Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494008u;
        // 0x49400c: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494008) {
            ctx->pc = 0x49405Cu;
            goto label_49405c;
        }
    }
    ctx->pc = 0x494010u;
label_494010:
    // 0x494010: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x494010u;
    SET_GPR_U32(ctx, 31, 0x494018u);
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x494010u, 0x494018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x494018u;
label_494018:
    // 0x494018: 0x8c430038  lw          $v1, 0x38($v0)
    ctx->pc = 0x494018u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
    // 0x49401c: 0x2c630003  sltiu       $v1, $v1, 0x3
    ctx->pc = 0x49401cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x494020: 0x14600013  bnez        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x494020u;
    {
        const bool branch_taken_0x494020 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x494024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494020u;
        // 0x494024: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494020) {
            ctx->pc = 0x494070u;
            goto label_494070;
        }
    }
    ctx->pc = 0x494028u;
    // 0x494028: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x494028u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x49402c: 0x1680000a  bnez        $s4, . + 4 + (0xA << 2)
    ctx->pc = 0x49402Cu;
    {
        const bool branch_taken_0x49402c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x494030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49402Cu;
        // 0x494030: 0x24500008  addiu       $s0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49402c) {
            ctx->pc = 0x494058u;
            goto label_494058;
        }
    }
    ctx->pc = 0x494034u;
    // 0x494034: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x494034u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x494038: 0xc1c2758  jal         func_709D60
    ctx->pc = 0x494038u;
    SET_GPR_U32(ctx, 31, 0x494040u);
    ctx->pc = 0x49403Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x494038u;
    // 0x49403c: 0x24848548  addiu       $a0, $a0, -0x7AB8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709D60u, 0x494038u, 0x494040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x494040u;
label_494040:
    // 0x494040: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x494040u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x494044: 0xc1f6248  jal         func_7D8920
    ctx->pc = 0x494044u;
    SET_GPR_U32(ctx, 31, 0x49404Cu);
    ctx->pc = 0x494048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x494044u;
    // 0x494048: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8920u, 0x494044u, 0x49404Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49404Cu;
label_49404c:
    // 0x49404c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x49404Cu;
    {
        const bool branch_taken_0x49404c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x494050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49404Cu;
        // 0x494050: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49404c) {
            ctx->pc = 0x494070u;
            goto label_494070;
        }
    }
    ctx->pc = 0x494054u;
    // 0x494054: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x494054u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_494058:
    // 0x494058: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x494058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_49405c:
    // 0x49405c: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x49405cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x494060: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x494060u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x494064: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x494064u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x494068: 0xae630000  sw          $v1, 0x0($s3)
    ctx->pc = 0x494068u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
    // 0x49406c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x49406cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_494070:
    // 0x494070: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x494070u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x494074: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x494074u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x494078: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x494078u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x49407c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x49407cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x494080: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x494080u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x494084: 0x3e00008  jr          $ra
    ctx->pc = 0x494084u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x494088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494084u;
        // 0x494088: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x494084u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49408Cu;
    // 0x49408c: 0x0  nop
    ctx->pc = 0x49408cu;
    // NOP
}
