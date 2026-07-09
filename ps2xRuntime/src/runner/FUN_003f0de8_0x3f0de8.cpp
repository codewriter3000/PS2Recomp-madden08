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

// Function: FUN_003f0de8
// Address: 0x3f0de8 - 0x3f0f90
void FUN_003f0de8_0x3f0de8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f0de8_0x3f0de8");
#endif

    switch (ctx->pc) {
        case 0x3f0e48u: goto label_3f0e48;
        case 0x3f0e54u: goto label_3f0e54;
        case 0x3f0e78u: goto label_3f0e78;
        case 0x3f0e8cu: goto label_3f0e8c;
        case 0x3f0ec0u: goto label_3f0ec0;
        case 0x3f0ee0u: goto label_3f0ee0;
        case 0x3f0f04u: goto label_3f0f04;
        case 0x3f0f28u: goto label_3f0f28;
        case 0x3f0f44u: goto label_3f0f44;
        default: break;
    }

    ctx->pc = 0x3f0de8u;

    // 0x3f0de8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x3f0de8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x3f0dec: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x3f0decu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x3f0df0: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x3f0df0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x3f0df4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3f0df4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f0df8: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x3f0df8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x3f0dfc: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x3f0dfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x3f0e00: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x3f0e00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x3f0e04: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x3f0e04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x3f0e08: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x3f0e08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x3f0e0c: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x3f0e0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x3f0e10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3f0e10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3f0e14: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x3f0e14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x3f0e18: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x3f0e18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x3f0e1c: 0x10400051  beqz        $v0, . + 4 + (0x51 << 2)
    ctx->pc = 0x3F0E1Cu;
    {
        const bool branch_taken_0x3f0e1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F0E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0E1Cu;
        // 0x3f0e20: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f0e1c) {
            ctx->pc = 0x3F0F64u;
            goto label_3f0f64;
        }
    }
    ctx->pc = 0x3F0E24u;
    // 0x3f0e24: 0x38620004  xori        $v0, $v1, 0x4
    ctx->pc = 0x3f0e24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)4);
    // 0x3f0e28: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x3f0e28u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x3f0e2c: 0x8ea3000c  lw          $v1, 0xC($s5)
    ctx->pc = 0x3f0e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
    // 0x3f0e30: 0x1460001a  bnez        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x3F0E30u;
    {
        const bool branch_taken_0x3f0e30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F0E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0E30u;
        // 0x3f0e34: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f0e30) {
            ctx->pc = 0x3F0E9Cu;
            goto label_3f0e9c;
        }
    }
    ctx->pc = 0x3F0E38u;
    // 0x3f0e38: 0x8ea40010  lw          $a0, 0x10($s5)
    ctx->pc = 0x3f0e38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x3f0e3c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3f0e3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3f0e40: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3F0E40u;
    SET_GPR_U32(ctx, 31, 0x3F0E48u);
    ctx->pc = 0x3F0E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F0E40u;
    // 0x3f0e44: 0x24a51968  addiu       $a1, $a1, 0x1968 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3F0E40u, 0x3F0E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F0E48u;
label_3f0e48:
    // 0x3f0e48: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3f0e48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f0e4c: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3F0E4Cu;
    SET_GPR_U32(ctx, 31, 0x3F0E54u);
    ctx->pc = 0x3F0E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F0E4Cu;
    // 0x3f0e50: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3F0E4Cu, 0x3F0E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F0E54u;
label_3f0e54:
    // 0x3f0e54: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x3f0e54u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f0e58: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x3f0e58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x3f0e5c: 0x2402008c  addiu       $v0, $zero, 0x8C
    ctx->pc = 0x3f0e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
    // 0x3f0e60: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3F0E60u;
    {
        const bool branch_taken_0x3f0e60 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F0E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0E60u;
        // 0x3f0e64: 0x2c28018  mult        $s0, $s6, $v0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f0e60) {
            ctx->pc = 0x3F0E78u;
            goto label_3f0e78;
        }
    }
    ctx->pc = 0x3F0E68u;
    // 0x3f0e68: 0x3c056c73  lui         $a1, 0x6C73
    ctx->pc = 0x3f0e68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27763 << 16));
    // 0x3f0e6c: 0x8e260004  lw          $a2, 0x4($s1)
    ctx->pc = 0x3f0e6cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x3f0e70: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3F0E70u;
    SET_GPR_U32(ctx, 31, 0x3F0E78u);
    ctx->pc = 0x3F0E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F0E70u;
    // 0x3f0e74: 0x34a57461  ori         $a1, $a1, 0x7461 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29793);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3F0E70u, 0x3F0E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F0E78u;
label_3f0e78:
    // 0x3f0e78: 0x3c056c73  lui         $a1, 0x6C73
    ctx->pc = 0x3f0e78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27763 << 16));
    // 0x3f0e7c: 0x8e260004  lw          $a2, 0x4($s1)
    ctx->pc = 0x3f0e7cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x3f0e80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f0e80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f0e84: 0xc115b48  jal         func_456D20
    ctx->pc = 0x3F0E84u;
    SET_GPR_U32(ctx, 31, 0x3F0E8Cu);
    ctx->pc = 0x3F0E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F0E84u;
    // 0x3f0e88: 0x34a57461  ori         $a1, $a1, 0x7461 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29793);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456D20u, 0x3F0E84u, 0x3F0E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F0E8Cu;
label_3f0e8c:
    // 0x3f0e8c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3f0e8cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f0e90: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x3F0E90u;
    {
        const bool branch_taken_0x3f0e90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F0E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0E90u;
        // 0x3f0e94: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f0e90) {
            ctx->pc = 0x3F0EA4u;
            goto label_3f0ea4;
        }
    }
    ctx->pc = 0x3F0E98u;
    // 0x3f0e98: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3f0e98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3f0e9c:
    // 0x3f0e9c: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x3F0E9Cu;
    {
        const bool branch_taken_0x3f0e9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F0EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0E9Cu;
        // 0x3f0ea0: 0xae220010  sw          $v0, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f0e9c) {
            ctx->pc = 0x3F0F64u;
            goto label_3f0f64;
        }
    }
    ctx->pc = 0x3F0EA4u;
label_3f0ea4:
    // 0x3f0ea4: 0xae23001c  sw          $v1, 0x1C($s1)
    ctx->pc = 0x3f0ea4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 3));
    // 0x3f0ea8: 0x24541960  addiu       $s4, $v0, 0x1960
    ctx->pc = 0x3f0ea8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 6496));
    // 0x3f0eac: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x3f0eacu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f0eb0: 0x3c170010  lui         $s7, 0x10
    ctx->pc = 0x3f0eb0u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)16 << 16));
    // 0x3f0eb4: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x3F0EB4u;
    {
        const bool branch_taken_0x3f0eb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F0EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0EB4u;
        // 0x3f0eb8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f0eb4) {
            ctx->pc = 0x3F0F2Cu;
            goto label_3f0f2c;
        }
    }
    ctx->pc = 0x3F0EBCu;
    // 0x3f0ebc: 0x0  nop
    ctx->pc = 0x3f0ebcu;
    // NOP
label_3f0ec0:
    // 0x3f0ec0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f0ec0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f0ec4: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x3f0ec4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x3f0ec8: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x3f0ec8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f0ecc: 0xb22821  addu        $a1, $a1, $s2
    ctx->pc = 0x3f0eccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
    // 0x3f0ed0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3f0ed0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f0ed4: 0x2409002c  addiu       $t1, $zero, 0x2C
    ctx->pc = 0x3f0ed4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x3f0ed8: 0xc0f7b0c  jal         func_3DEC30
    ctx->pc = 0x3F0ED8u;
    SET_GPR_U32(ctx, 31, 0x3F0EE0u);
    ctx->pc = 0x3F0EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F0ED8u;
    // 0x3f0edc: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3F0ED8u, 0x3F0EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F0EE0u;
label_3f0ee0:
    // 0x3f0ee0: 0x8e25001c  lw          $a1, 0x1C($s1)
    ctx->pc = 0x3f0ee0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x3f0ee4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f0ee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f0ee8: 0x24060060  addiu       $a2, $zero, 0x60
    ctx->pc = 0x3f0ee8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x3f0eec: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x3f0eecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f0ef0: 0xb22821  addu        $a1, $a1, $s2
    ctx->pc = 0x3f0ef0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
    // 0x3f0ef4: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x3f0ef4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3f0ef8: 0x24a5000c  addiu       $a1, $a1, 0xC
    ctx->pc = 0x3f0ef8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
    // 0x3f0efc: 0xc0f7b0c  jal         func_3DEC30
    ctx->pc = 0x3F0EFCu;
    SET_GPR_U32(ctx, 31, 0x3F0F04u);
    ctx->pc = 0x3F0F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F0EFCu;
    // 0x3f0f00: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3F0EFCu, 0x3F0F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F0F04u;
label_3f0f04:
    // 0x3f0f04: 0x8e25001c  lw          $a1, 0x1C($s1)
    ctx->pc = 0x3f0f04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x3f0f08: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f0f08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f0f0c: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x3f0f0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x3f0f10: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x3f0f10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f0f14: 0xb22821  addu        $a1, $a1, $s2
    ctx->pc = 0x3f0f14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
    // 0x3f0f18: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x3f0f18u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3f0f1c: 0x24a5006c  addiu       $a1, $a1, 0x6C
    ctx->pc = 0x3f0f1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 108));
    // 0x3f0f20: 0xc0f7b0c  jal         func_3DEC30
    ctx->pc = 0x3F0F20u;
    SET_GPR_U32(ctx, 31, 0x3F0F28u);
    ctx->pc = 0x3F0F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F0F20u;
    // 0x3f0f24: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3F0F20u, 0x3F0F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F0F28u;
label_3f0f28:
    // 0x3f0f28: 0x2652008c  addiu       $s2, $s2, 0x8C
    ctx->pc = 0x3f0f28u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 140));
label_3f0f2c:
    // 0x3f0f2c: 0x276102b  sltu        $v0, $s3, $s6
    ctx->pc = 0x3f0f2cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x3f0f30: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3F0F30u;
    {
        const bool branch_taken_0x3f0f30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F0F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0F30u;
        // 0x3f0f34: 0x26e51970  addiu       $a1, $s7, 0x1970 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 6512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f0f30) {
            ctx->pc = 0x3F0F50u;
            goto label_3f0f50;
        }
    }
    ctx->pc = 0x3F0F38u;
    // 0x3f0f38: 0x8ea40010  lw          $a0, 0x10($s5)
    ctx->pc = 0x3f0f38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x3f0f3c: 0xc0f72ce  jal         func_3DCB38
    ctx->pc = 0x3F0F3Cu;
    SET_GPR_U32(ctx, 31, 0x3F0F44u);
    ctx->pc = 0x3F0F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F0F3Cu;
    // 0x3f0f40: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCB38u, 0x3F0F3Cu, 0x3F0F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F0F44u;
label_3f0f44:
    // 0x3f0f44: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3f0f44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f0f48: 0x5600ffdd  bnel        $s0, $zero, . + 4 + (-0x23 << 2)
    ctx->pc = 0x3F0F48u;
    {
        const bool branch_taken_0x3f0f48 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f0f48) {
            ctx->pc = 0x3F0F4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F0F48u;
            // 0x3f0f4c: 0x8e25001c  lw          $a1, 0x1C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F0EC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f0ec0;
        }
    }
    ctx->pc = 0x3F0F50u;
label_3f0f50:
    // 0x3f0f50: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x3f0f50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x3f0f54: 0xa6330032  sh          $s3, 0x32($s1)
    ctx->pc = 0x3f0f54u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 50), (uint16_t)GPR_U32(ctx, 19));
    // 0x3f0f58: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x3f0f58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x3f0f5c: 0xae200010  sw          $zero, 0x10($s1)
    ctx->pc = 0x3f0f5cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
    // 0x3f0f60: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x3f0f60u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_3f0f64:
    // 0x3f0f64: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x3f0f64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x3f0f68: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x3f0f68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3f0f6c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x3f0f6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3f0f70: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x3f0f70u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3f0f74: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x3f0f74u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3f0f78: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x3f0f78u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3f0f7c: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x3f0f7cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3f0f80: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x3f0f80u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3f0f84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f0f84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f0f88: 0x3e00008  jr          $ra
    ctx->pc = 0x3F0F88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F0F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0F88u;
        // 0x3f0f8c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F0F88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F0F90u;
}
