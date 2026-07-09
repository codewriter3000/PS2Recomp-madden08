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

// Function: sub_005A7E20
// Address: 0x5a7e20 - 0x5a8368
void sub_005A7E20_0x5a7e20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005A7E20_0x5a7e20");
#endif

    switch (ctx->pc) {
        case 0x5a7e6cu: goto label_5a7e6c;
        case 0x5a7eb4u: goto label_5a7eb4;
        case 0x5a7ef4u: goto label_5a7ef4;
        case 0x5a7f2cu: goto label_5a7f2c;
        case 0x5a7f54u: goto label_5a7f54;
        case 0x5a7f64u: goto label_5a7f64;
        case 0x5a7f74u: goto label_5a7f74;
        case 0x5a7f84u: goto label_5a7f84;
        case 0x5a7facu: goto label_5a7fac;
        case 0x5a7ff8u: goto label_5a7ff8;
        case 0x5a8030u: goto label_5a8030;
        case 0x5a8058u: goto label_5a8058;
        case 0x5a8068u: goto label_5a8068;
        case 0x5a8078u: goto label_5a8078;
        case 0x5a8088u: goto label_5a8088;
        case 0x5a80fcu: goto label_5a80fc;
        case 0x5a8150u: goto label_5a8150;
        case 0x5a8188u: goto label_5a8188;
        case 0x5a81b0u: goto label_5a81b0;
        case 0x5a81c0u: goto label_5a81c0;
        case 0x5a81d0u: goto label_5a81d0;
        case 0x5a81e0u: goto label_5a81e0;
        case 0x5a8214u: goto label_5a8214;
        case 0x5a8234u: goto label_5a8234;
        case 0x5a8270u: goto label_5a8270;
        case 0x5a82a4u: goto label_5a82a4;
        case 0x5a82ccu: goto label_5a82cc;
        case 0x5a82dcu: goto label_5a82dc;
        case 0x5a82ecu: goto label_5a82ec;
        case 0x5a82fcu: goto label_5a82fc;
        default: break;
    }

    ctx->pc = 0x5a7e20u;

    // 0x5a7e20: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x5a7e20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x5a7e24: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5a7e24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5a7e28: 0x9043a170  lbu         $v1, -0x5E90($v0)
    ctx->pc = 0x5a7e28u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x8BA170u));
    // 0x5a7e2c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x5a7e2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x5a7e30: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x5a7e30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x5a7e34: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5a7e34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a7e38: 0xafa60020  sw          $a2, 0x20($sp)
    ctx->pc = 0x5a7e38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 6));
    // 0x5a7e3c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x5a7e3cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a7e40: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x5a7e40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x5a7e44: 0x37a40001  ori         $a0, $sp, 0x1
    ctx->pc = 0x5a7e44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    // 0x5a7e48: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x5a7e48u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x5a7e4c: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x5a7e4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5a7e50: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x5a7e50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x5a7e54: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5a7e54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a7e58: 0xafa70028  sw          $a3, 0x28($sp)
    ctx->pc = 0x5a7e58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 7));
    // 0x5a7e5c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5a7e5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a7e60: 0xafa80024  sw          $t0, 0x24($sp)
    ctx->pc = 0x5a7e60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 8));
    // 0x5a7e64: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5A7E64u;
    SET_GPR_U32(ctx, 31, 0x5A7E6Cu);
    ctx->pc = 0x5A7E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A7E64u;
    // 0x5a7e68: 0xafa9002c  sw          $t1, 0x2C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5A7E64u, 0x5A7E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A7E6Cu;
label_5a7e6c:
    // 0x5a7e6c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x5a7e6cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x5a7e70: 0x8cc62828  lw          $a2, 0x2828($a2)
    ctx->pc = 0x5a7e70u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x912828u));
    // 0x5a7e74: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x5a7e74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x5a7e78: 0x3463ff0f  ori         $v1, $v1, 0xFF0F
    ctx->pc = 0x5a7e78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65295);
    // 0x5a7e7c: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x5a7e7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x5a7e80: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x5a7e80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x5a7e84: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x5a7e84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x5a7e88: 0x12240086  beq         $s1, $a0, . + 4 + (0x86 << 2)
    ctx->pc = 0x5A7E88u;
    {
        const bool branch_taken_0x5a7e88 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 4));
        ctx->pc = 0x5A7E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A7E88u;
        // 0x5a7e8c: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a7e88) {
            ctx->pc = 0x5A80A4u;
            goto label_5a80a4;
        }
    }
    ctx->pc = 0x5A7E90u;
    // 0x5a7e90: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x5a7e90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5a7e94: 0x2ca2003d  sltiu       $v0, $a1, 0x3D
    ctx->pc = 0x5a7e94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)61) ? 1 : 0);
    // 0x5a7e98: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x5A7E98u;
    {
        const bool branch_taken_0x5a7e98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A7E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A7E98u;
        // 0x5a7e9c: 0x3c023154  lui         $v0, 0x3154 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12628 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a7e98) {
            ctx->pc = 0x5A7ED4u;
            goto label_5a7ed4;
        }
    }
    ctx->pc = 0x5A7EA0u;
    // 0x5a7ea0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5a7ea0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a7ea4: 0x34424250  ori         $v0, $v0, 0x4250
    ctx->pc = 0x5a7ea4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16976);
    // 0x5a7ea8: 0xacc20004  sw          $v0, 0x4($a2)
    ctx->pc = 0x5a7ea8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 2));
    // 0x5a7eac: 0xc169c60  jal         func_5A7180
    ctx->pc = 0x5A7EACu;
    SET_GPR_U32(ctx, 31, 0x5A7EB4u);
    ctx->pc = 0x5A7EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A7EACu;
    // 0x5a7eb0: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A7180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A7180u, 0x5A7EACu, 0x5A7EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A7EB4u;
label_5a7eb4:
    // 0x5a7eb4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5a7eb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a7eb8: 0x3c043154  lui         $a0, 0x3154
    ctx->pc = 0x5a7eb8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)12628 << 16));
    // 0x5a7ebc: 0x34844250  ori         $a0, $a0, 0x4250
    ctx->pc = 0x5a7ebcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16976);
    // 0x5a7ec0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5a7ec0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a7ec4: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x5a7ec4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5a7ec8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5a7ec8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a7ecc: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x5A7ECCu;
    {
        const bool branch_taken_0x5a7ecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A7ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A7ECCu;
        // 0x5a7ed0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a7ecc) {
            ctx->pc = 0x5A7F24u;
            goto label_5a7f24;
        }
    }
    ctx->pc = 0x5A7ED4u;
label_5a7ed4:
    // 0x5a7ed4: 0x2403003d  addiu       $v1, $zero, 0x3D
    ctx->pc = 0x5a7ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x5a7ed8: 0x34424250  ori         $v0, $v0, 0x4250
    ctx->pc = 0x5a7ed8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16976);
    // 0x5a7edc: 0x14a30015  bne         $a1, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x5A7EDCu;
    {
        const bool branch_taken_0x5a7edc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x5A7EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A7EDCu;
        // 0x5a7ee0: 0xacc20004  sw          $v0, 0x4($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a7edc) {
            ctx->pc = 0x5A7F34u;
            goto label_5a7f34;
        }
    }
    ctx->pc = 0x5A7EE4u;
    // 0x5a7ee4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5a7ee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a7ee8: 0x2405003b  addiu       $a1, $zero, 0x3B
    ctx->pc = 0x5a7ee8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x5a7eec: 0xc169c60  jal         func_5A7180
    ctx->pc = 0x5A7EECu;
    SET_GPR_U32(ctx, 31, 0x5A7EF4u);
    ctx->pc = 0x5A7EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A7EECu;
    // 0x5a7ef0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A7180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A7180u, 0x5A7EECu, 0x5A7EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A7EF4u;
label_5a7ef4:
    // 0x5a7ef4: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5a7ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5a7ef8: 0x8c632828  lw          $v1, 0x2828($v1)
    ctx->pc = 0x5a7ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912828u));
    // 0x5a7efc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5a7efcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a7f00: 0x3c043154  lui         $a0, 0x3154
    ctx->pc = 0x5a7f00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)12628 << 16));
    // 0x5a7f04: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5a7f04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a7f08: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x5a7f08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5a7f0c: 0x34844250  ori         $a0, $a0, 0x4250
    ctx->pc = 0x5a7f0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16976);
    // 0x5a7f10: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5a7f10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a7f14: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x5a7f14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a7f18: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x5a7f18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x5a7f1c: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x5a7f1cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a7f20: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x5a7f20u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_5a7f24:
    // 0x5a7f24: 0xc1bc9e4  jal         func_6F2790
    ctx->pc = 0x5A7F24u;
    SET_GPR_U32(ctx, 31, 0x5A7F2Cu);
    ctx->pc = 0x5A7F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A7F24u;
    // 0x5a7f28: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2790u, 0x5A7F24u, 0x5A7F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A7F2Cu;
label_5a7f2c:
    // 0x5a7f2c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x5A7F2Cu;
    {
        const bool branch_taken_0x5a7f2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A7F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A7F2Cu;
        // 0x5a7f30: 0x8fa50024  lw          $a1, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a7f2c) {
            ctx->pc = 0x5A7F88u;
            goto label_5a7f88;
        }
    }
    ctx->pc = 0x5A7F34u;
label_5a7f34:
    // 0x5a7f34: 0x3c043154  lui         $a0, 0x3154
    ctx->pc = 0x5a7f34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)12628 << 16));
    // 0x5a7f38: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x5a7f38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a7f3c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x5a7f3cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a7f40: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x5a7f40u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a7f44: 0x34844250  ori         $a0, $a0, 0x4250
    ctx->pc = 0x5a7f44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16976);
    // 0x5a7f48: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5a7f48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a7f4c: 0xc1bc9e4  jal         func_6F2790
    ctx->pc = 0x5A7F4Cu;
    SET_GPR_U32(ctx, 31, 0x5A7F54u);
    ctx->pc = 0x5A7F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A7F4Cu;
    // 0x5a7f50: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2790u, 0x5A7F4Cu, 0x5A7F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A7F54u;
label_5a7f54:
    // 0x5a7f54: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x5a7f54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x5a7f58: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5a7f58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a7f5c: 0xc1c2194  jal         func_708650
    ctx->pc = 0x5A7F5Cu;
    SET_GPR_U32(ctx, 31, 0x5A7F64u);
    ctx->pc = 0x5A7F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A7F5Cu;
    // 0x5a7f60: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708650u, 0x5A7F5Cu, 0x5A7F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A7F64u;
label_5a7f64:
    // 0x5a7f64: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x5a7f64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x5a7f68: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5a7f68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a7f6c: 0xc1c2542  jal         func_709508
    ctx->pc = 0x5A7F6Cu;
    SET_GPR_U32(ctx, 31, 0x5A7F74u);
    ctx->pc = 0x5A7F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A7F6Cu;
    // 0x5a7f70: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709508u, 0x5A7F6Cu, 0x5A7F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A7F74u;
label_5a7f74:
    // 0x5a7f74: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x5a7f74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x5a7f78: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5a7f78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a7f7c: 0xc1c237e  jal         func_708DF8
    ctx->pc = 0x5A7F7Cu;
    SET_GPR_U32(ctx, 31, 0x5A7F84u);
    ctx->pc = 0x5A7F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A7F7Cu;
    // 0x5a7f80: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708DF8u, 0x5A7F7Cu, 0x5A7F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A7F84u;
label_5a7f84:
    // 0x5a7f84: 0x8fa50024  lw          $a1, 0x24($sp)
    ctx->pc = 0x5a7f84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_5a7f88:
    // 0x5a7f88: 0x2ca2003d  sltiu       $v0, $a1, 0x3D
    ctx->pc = 0x5a7f88u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)61) ? 1 : 0);
    // 0x5a7f8c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x5A7F8Cu;
    {
        const bool branch_taken_0x5a7f8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A7F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A7F8Cu;
        // 0x5a7f90: 0x8f8350b8  lw          $v1, 0x50B8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20664)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a7f8c) {
            ctx->pc = 0x5A7FCCu;
            goto label_5a7fcc;
        }
    }
    ctx->pc = 0x5A7F94u;
    // 0x5a7f94: 0x3c023144  lui         $v0, 0x3144
    ctx->pc = 0x5a7f94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12612 << 16));
    // 0x5a7f98: 0x34424250  ori         $v0, $v0, 0x4250
    ctx->pc = 0x5a7f98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16976);
    // 0x5a7f9c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5a7f9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a7fa0: 0x27a60024  addiu       $a2, $sp, 0x24
    ctx->pc = 0x5a7fa0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x5a7fa4: 0xc169c04  jal         func_5A7010
    ctx->pc = 0x5A7FA4u;
    SET_GPR_U32(ctx, 31, 0x5A7FACu);
    ctx->pc = 0x5A7FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A7FA4u;
    // 0x5a7fa8: 0xac620008  sw          $v0, 0x8($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A7010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A7010u, 0x5A7FA4u, 0x5A7FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A7FACu;
label_5a7fac:
    // 0x5a7fac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5a7facu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a7fb0: 0x3c043144  lui         $a0, 0x3144
    ctx->pc = 0x5a7fb0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)12612 << 16));
    // 0x5a7fb4: 0x34844250  ori         $a0, $a0, 0x4250
    ctx->pc = 0x5a7fb4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16976);
    // 0x5a7fb8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5a7fb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a7fbc: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x5a7fbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5a7fc0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5a7fc0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a7fc4: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x5A7FC4u;
    {
        const bool branch_taken_0x5a7fc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A7FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A7FC4u;
        // 0x5a7fc8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a7fc4) {
            ctx->pc = 0x5A8028u;
            goto label_5a8028;
        }
    }
    ctx->pc = 0x5A7FCCu;
label_5a7fcc:
    // 0x5a7fcc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5a7fccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5a7fd0: 0x8c422828  lw          $v0, 0x2828($v0)
    ctx->pc = 0x5a7fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912828u));
    // 0x5a7fd4: 0x3c033144  lui         $v1, 0x3144
    ctx->pc = 0x5a7fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)12612 << 16));
    // 0x5a7fd8: 0x34634250  ori         $v1, $v1, 0x4250
    ctx->pc = 0x5a7fd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16976);
    // 0x5a7fdc: 0x2404003d  addiu       $a0, $zero, 0x3D
    ctx->pc = 0x5a7fdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x5a7fe0: 0x14a40015  bne         $a1, $a0, . + 4 + (0x15 << 2)
    ctx->pc = 0x5A7FE0u;
    {
        const bool branch_taken_0x5a7fe0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        ctx->pc = 0x5A7FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A7FE0u;
        // 0x5a7fe4: 0xac430008  sw          $v1, 0x8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a7fe0) {
            ctx->pc = 0x5A8038u;
            goto label_5a8038;
        }
    }
    ctx->pc = 0x5A7FE8u;
    // 0x5a7fe8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5a7fe8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a7fec: 0x2405003b  addiu       $a1, $zero, 0x3B
    ctx->pc = 0x5a7fecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x5a7ff0: 0xc169c04  jal         func_5A7010
    ctx->pc = 0x5A7FF0u;
    SET_GPR_U32(ctx, 31, 0x5A7FF8u);
    ctx->pc = 0x5A7FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A7FF0u;
    // 0x5a7ff4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A7010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A7010u, 0x5A7FF0u, 0x5A7FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A7FF8u;
label_5a7ff8:
    // 0x5a7ff8: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5a7ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5a7ffc: 0x8c632828  lw          $v1, 0x2828($v1)
    ctx->pc = 0x5a7ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912828u));
    // 0x5a8000: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5a8000u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8004: 0x3c043144  lui         $a0, 0x3144
    ctx->pc = 0x5a8004u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)12612 << 16));
    // 0x5a8008: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5a8008u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a800c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x5a800cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5a8010: 0x34844250  ori         $a0, $a0, 0x4250
    ctx->pc = 0x5a8010u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16976);
    // 0x5a8014: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x5a8014u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a8018: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x5a8018u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a801c: 0x34420040  ori         $v0, $v0, 0x40
    ctx->pc = 0x5a801cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
    // 0x5a8020: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x5a8020u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a8024: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x5a8024u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_5a8028:
    // 0x5a8028: 0xc1bc9e4  jal         func_6F2790
    ctx->pc = 0x5A8028u;
    SET_GPR_U32(ctx, 31, 0x5A8030u);
    ctx->pc = 0x5A802Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A8028u;
    // 0x5a802c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2790u, 0x5A8028u, 0x5A8030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A8030u;
label_5a8030:
    // 0x5a8030: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x5A8030u;
    {
        const bool branch_taken_0x5a8030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A8034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A8030u;
        // 0x5a8034: 0x8f8250b8  lw          $v0, 0x50B8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20664)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a8030) {
            ctx->pc = 0x5A8090u;
            goto label_5a8090;
        }
    }
    ctx->pc = 0x5A8038u;
label_5a8038:
    // 0x5a8038: 0x3c043144  lui         $a0, 0x3144
    ctx->pc = 0x5a8038u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)12612 << 16));
    // 0x5a803c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x5a803cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a8040: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x5a8040u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8044: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x5a8044u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8048: 0x34844250  ori         $a0, $a0, 0x4250
    ctx->pc = 0x5a8048u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16976);
    // 0x5a804c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5a804cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8050: 0xc1bc9e4  jal         func_6F2790
    ctx->pc = 0x5A8050u;
    SET_GPR_U32(ctx, 31, 0x5A8058u);
    ctx->pc = 0x5A8054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A8050u;
    // 0x5a8054: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2790u, 0x5A8050u, 0x5A8058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A8058u;
label_5a8058:
    // 0x5a8058: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x5a8058u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x5a805c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5a805cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8060: 0xc1c2194  jal         func_708650
    ctx->pc = 0x5A8060u;
    SET_GPR_U32(ctx, 31, 0x5A8068u);
    ctx->pc = 0x5A8064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A8060u;
    // 0x5a8064: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708650u, 0x5A8060u, 0x5A8068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A8068u;
label_5a8068:
    // 0x5a8068: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x5a8068u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x5a806c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5a806cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8070: 0xc1c2542  jal         func_709508
    ctx->pc = 0x5A8070u;
    SET_GPR_U32(ctx, 31, 0x5A8078u);
    ctx->pc = 0x5A8074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A8070u;
    // 0x5a8074: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709508u, 0x5A8070u, 0x5A8078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A8078u;
label_5a8078:
    // 0x5a8078: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x5a8078u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x5a807c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5a807cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8080: 0xc1c237e  jal         func_708DF8
    ctx->pc = 0x5A8080u;
    SET_GPR_U32(ctx, 31, 0x5A8088u);
    ctx->pc = 0x5A8084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A8080u;
    // 0x5a8084: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708DF8u, 0x5A8080u, 0x5A8088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A8088u;
label_5a8088:
    // 0x5a8088: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5a8088u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5a808c: 0x8c422828  lw          $v0, 0x2828($v0)
    ctx->pc = 0x5a808cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912828u));
label_5a8090:
    // 0x5a8090: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x5a8090u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5a8094: 0xac430014  sw          $v1, 0x14($v0)
    ctx->pc = 0x5a8094u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 3));
    // 0x5a8098: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x5a8098u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x5a809c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5A809Cu;
    {
        const bool branch_taken_0x5a809c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A80A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A809Cu;
        // 0x5a80a0: 0xac440018  sw          $a0, 0x18($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a809c) {
            ctx->pc = 0x5A80C0u;
            goto label_5a80c0;
        }
    }
    ctx->pc = 0x5A80A4u;
label_5a80a4:
    // 0x5a80a4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x5a80a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x5a80a8: 0x2403003f  addiu       $v1, $zero, 0x3F
    ctx->pc = 0x5a80a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x5a80ac: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x5a80acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x5a80b0: 0xacc30018  sw          $v1, 0x18($a2)
    ctx->pc = 0x5a80b0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 24), GPR_U32(ctx, 3));
    // 0x5a80b4: 0xacc20008  sw          $v0, 0x8($a2)
    ctx->pc = 0x5a80b4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
    // 0x5a80b8: 0xacc20004  sw          $v0, 0x4($a2)
    ctx->pc = 0x5a80b8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 2));
    // 0x5a80bc: 0xacc30014  sw          $v1, 0x14($a2)
    ctx->pc = 0x5a80bcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 3));
label_5a80c0:
    // 0x5a80c0: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x5a80c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x5a80c4: 0x12420096  beq         $s2, $v0, . + 4 + (0x96 << 2)
    ctx->pc = 0x5A80C4u;
    {
        const bool branch_taken_0x5a80c4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x5A80C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A80C4u;
        // 0x5a80c8: 0x8fa60028  lw          $a2, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a80c4) {
            ctx->pc = 0x5A8320u;
            goto label_5a8320;
        }
    }
    ctx->pc = 0x5A80CCu;
    // 0x5a80cc: 0x2cc2003d  sltiu       $v0, $a2, 0x3D
    ctx->pc = 0x5a80ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)61) ? 1 : 0);
    // 0x5a80d0: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x5A80D0u;
    {
        const bool branch_taken_0x5a80d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A80D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A80D0u;
        // 0x5a80d4: 0x8f8250b8  lw          $v0, 0x50B8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20664)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a80d0) {
            ctx->pc = 0x5A811Cu;
            goto label_5a811c;
        }
    }
    ctx->pc = 0x5A80D8u;
    // 0x5a80d8: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x5a80d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x5a80dc: 0x3c033254  lui         $v1, 0x3254
    ctx->pc = 0x5a80dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)12884 << 16));
    // 0x5a80e0: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x5a80e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a80e4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x5a80e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5a80e8: 0x34634250  ori         $v1, $v1, 0x4250
    ctx->pc = 0x5a80e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16976);
    // 0x5a80ec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5a80ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a80f0: 0x27a60028  addiu       $a2, $sp, 0x28
    ctx->pc = 0x5a80f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x5a80f4: 0xc169c60  jal         func_5A7180
    ctx->pc = 0x5A80F4u;
    SET_GPR_U32(ctx, 31, 0x5A80FCu);
    ctx->pc = 0x5A80F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A80F4u;
    // 0x5a80f8: 0xac432048  sw          $v1, 0x2048($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 8264), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A7180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A7180u, 0x5A80F4u, 0x5A80FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A80FCu;
label_5a80fc:
    // 0x5a80fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5a80fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8100: 0x3c043254  lui         $a0, 0x3254
    ctx->pc = 0x5a8100u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)12884 << 16));
    // 0x5a8104: 0x34844250  ori         $a0, $a0, 0x4250
    ctx->pc = 0x5a8104u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16976);
    // 0x5a8108: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5a8108u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a810c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x5a810cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5a8110: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5a8110u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8114: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x5A8114u;
    {
        const bool branch_taken_0x5a8114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A8118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A8114u;
        // 0x5a8118: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a8114) {
            ctx->pc = 0x5A8180u;
            goto label_5a8180;
        }
    }
    ctx->pc = 0x5A811Cu;
label_5a811c:
    // 0x5a811c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5a811cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5a8120: 0x8c632828  lw          $v1, 0x2828($v1)
    ctx->pc = 0x5a8120u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912828u));
    // 0x5a8124: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x5a8124u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x5a8128: 0x3c023254  lui         $v0, 0x3254
    ctx->pc = 0x5a8128u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12884 << 16));
    // 0x5a812c: 0x2405003d  addiu       $a1, $zero, 0x3D
    ctx->pc = 0x5a812cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x5a8130: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x5a8130u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5a8134: 0x34424250  ori         $v0, $v0, 0x4250
    ctx->pc = 0x5a8134u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16976);
    // 0x5a8138: 0x14c50015  bne         $a2, $a1, . + 4 + (0x15 << 2)
    ctx->pc = 0x5A8138u;
    {
        const bool branch_taken_0x5a8138 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 5));
        ctx->pc = 0x5A813Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A8138u;
        // 0x5a813c: 0xac622048  sw          $v0, 0x2048($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 8264), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a8138) {
            ctx->pc = 0x5A8190u;
            goto label_5a8190;
        }
    }
    ctx->pc = 0x5A8140u;
    // 0x5a8140: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5a8140u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8144: 0x2405003b  addiu       $a1, $zero, 0x3B
    ctx->pc = 0x5a8144u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x5a8148: 0xc169c60  jal         func_5A7180
    ctx->pc = 0x5A8148u;
    SET_GPR_U32(ctx, 31, 0x5A8150u);
    ctx->pc = 0x5A814Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A8148u;
    // 0x5a814c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A7180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A7180u, 0x5A8148u, 0x5A8150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A8150u;
label_5a8150:
    // 0x5a8150: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5a8150u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5a8154: 0x8c632828  lw          $v1, 0x2828($v1)
    ctx->pc = 0x5a8154u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912828u));
    // 0x5a8158: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5a8158u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a815c: 0x3c043254  lui         $a0, 0x3254
    ctx->pc = 0x5a815cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)12884 << 16));
    // 0x5a8160: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5a8160u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8164: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x5a8164u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5a8168: 0x34844250  ori         $a0, $a0, 0x4250
    ctx->pc = 0x5a8168u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16976);
    // 0x5a816c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x5a816cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5a8170: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x5a8170u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a8174: 0x34420020  ori         $v0, $v0, 0x20
    ctx->pc = 0x5a8174u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
    // 0x5a8178: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x5a8178u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a817c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x5a817cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_5a8180:
    // 0x5a8180: 0xc1bc9e4  jal         func_6F2790
    ctx->pc = 0x5A8180u;
    SET_GPR_U32(ctx, 31, 0x5A8188u);
    ctx->pc = 0x5A8184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A8180u;
    // 0x5a8184: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2790u, 0x5A8180u, 0x5A8188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A8188u;
label_5a8188:
    // 0x5a8188: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x5A8188u;
    {
        const bool branch_taken_0x5a8188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A818Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A8188u;
        // 0x5a818c: 0x8fa6002c  lw          $a2, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a8188) {
            ctx->pc = 0x5A81E4u;
            goto label_5a81e4;
        }
    }
    ctx->pc = 0x5A8190u;
label_5a8190:
    // 0x5a8190: 0x3c043254  lui         $a0, 0x3254
    ctx->pc = 0x5a8190u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)12884 << 16));
    // 0x5a8194: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x5a8194u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a8198: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x5a8198u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a819c: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x5a819cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a81a0: 0x34844250  ori         $a0, $a0, 0x4250
    ctx->pc = 0x5a81a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16976);
    // 0x5a81a4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5a81a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a81a8: 0xc1bc9e4  jal         func_6F2790
    ctx->pc = 0x5A81A8u;
    SET_GPR_U32(ctx, 31, 0x5A81B0u);
    ctx->pc = 0x5A81ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A81A8u;
    // 0x5a81ac: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2790u, 0x5A81A8u, 0x5A81B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A81B0u;
label_5a81b0:
    // 0x5a81b0: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x5a81b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x5a81b4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5a81b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a81b8: 0xc1c2194  jal         func_708650
    ctx->pc = 0x5A81B8u;
    SET_GPR_U32(ctx, 31, 0x5A81C0u);
    ctx->pc = 0x5A81BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A81B8u;
    // 0x5a81bc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708650u, 0x5A81B8u, 0x5A81C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A81C0u;
label_5a81c0:
    // 0x5a81c0: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x5a81c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x5a81c4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5a81c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a81c8: 0xc1c2542  jal         func_709508
    ctx->pc = 0x5A81C8u;
    SET_GPR_U32(ctx, 31, 0x5A81D0u);
    ctx->pc = 0x5A81CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A81C8u;
    // 0x5a81cc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709508u, 0x5A81C8u, 0x5A81D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A81D0u;
label_5a81d0:
    // 0x5a81d0: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x5a81d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x5a81d4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5a81d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a81d8: 0xc1c237e  jal         func_708DF8
    ctx->pc = 0x5A81D8u;
    SET_GPR_U32(ctx, 31, 0x5A81E0u);
    ctx->pc = 0x5A81DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A81D8u;
    // 0x5a81dc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708DF8u, 0x5A81D8u, 0x5A81E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A81E0u;
label_5a81e0:
    // 0x5a81e0: 0x8fa6002c  lw          $a2, 0x2C($sp)
    ctx->pc = 0x5a81e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
label_5a81e4:
    // 0x5a81e4: 0x2cc2003d  sltiu       $v0, $a2, 0x3D
    ctx->pc = 0x5a81e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)61) ? 1 : 0);
    // 0x5a81e8: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x5A81E8u;
    {
        const bool branch_taken_0x5a81e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A81ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A81E8u;
        // 0x5a81ec: 0x8f8250b8  lw          $v0, 0x50B8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20664)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a81e8) {
            ctx->pc = 0x5A823Cu;
            goto label_5a823c;
        }
    }
    ctx->pc = 0x5A81F0u;
    // 0x5a81f0: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x5a81f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x5a81f4: 0x3c033244  lui         $v1, 0x3244
    ctx->pc = 0x5a81f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)12868 << 16));
    // 0x5a81f8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5a81f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a81fc: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x5a81fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x5a8200: 0x34634250  ori         $v1, $v1, 0x4250
    ctx->pc = 0x5a8200u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16976);
    // 0x5a8204: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x5a8204u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8208: 0xac43204c  sw          $v1, 0x204C($v0)
    ctx->pc = 0x5a8208u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8268), GPR_U32(ctx, 3));
    // 0x5a820c: 0xc169c04  jal         func_5A7010
    ctx->pc = 0x5A820Cu;
    SET_GPR_U32(ctx, 31, 0x5A8214u);
    ctx->pc = 0x5A8210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A820Cu;
    // 0x5a8210: 0x27a6002c  addiu       $a2, $sp, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A7010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A7010u, 0x5A820Cu, 0x5A8214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A8214u;
label_5a8214:
    // 0x5a8214: 0x3c043244  lui         $a0, 0x3244
    ctx->pc = 0x5a8214u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)12868 << 16));
    // 0x5a8218: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5a8218u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a821c: 0x34844250  ori         $a0, $a0, 0x4250
    ctx->pc = 0x5a821cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16976);
    // 0x5a8220: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x5a8220u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5a8224: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5a8224u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8228: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x5a8228u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a822c: 0xc1bc9e4  jal         func_6F2790
    ctx->pc = 0x5A822Cu;
    SET_GPR_U32(ctx, 31, 0x5A8234u);
    ctx->pc = 0x5A8230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A822Cu;
    // 0x5a8230: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2790u, 0x5A822Cu, 0x5A8234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A8234u;
label_5a8234:
    // 0x5a8234: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x5A8234u;
    {
        const bool branch_taken_0x5a8234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A8238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A8234u;
        // 0x5a8238: 0x8f8350b8  lw          $v1, 0x50B8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20664)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a8234) {
            ctx->pc = 0x5A8304u;
            goto label_5a8304;
        }
    }
    ctx->pc = 0x5A823Cu;
label_5a823c:
    // 0x5a823c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5a823cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5a8240: 0x8c632828  lw          $v1, 0x2828($v1)
    ctx->pc = 0x5a8240u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912828u));
    // 0x5a8244: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x5a8244u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x5a8248: 0x3c023244  lui         $v0, 0x3244
    ctx->pc = 0x5a8248u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12868 << 16));
    // 0x5a824c: 0x2405003d  addiu       $a1, $zero, 0x3D
    ctx->pc = 0x5a824cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x5a8250: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x5a8250u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5a8254: 0x34424250  ori         $v0, $v0, 0x4250
    ctx->pc = 0x5a8254u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16976);
    // 0x5a8258: 0x14c50014  bne         $a2, $a1, . + 4 + (0x14 << 2)
    ctx->pc = 0x5A8258u;
    {
        const bool branch_taken_0x5a8258 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 5));
        ctx->pc = 0x5A825Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A8258u;
        // 0x5a825c: 0xac62204c  sw          $v0, 0x204C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 8268), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a8258) {
            ctx->pc = 0x5A82ACu;
            goto label_5a82ac;
        }
    }
    ctx->pc = 0x5A8260u;
    // 0x5a8260: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5a8260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8264: 0x2405003b  addiu       $a1, $zero, 0x3B
    ctx->pc = 0x5a8264u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x5a8268: 0xc169c04  jal         func_5A7010
    ctx->pc = 0x5A8268u;
    SET_GPR_U32(ctx, 31, 0x5A8270u);
    ctx->pc = 0x5A826Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A8268u;
    // 0x5a826c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A7010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A7010u, 0x5A8268u, 0x5A8270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A8270u;
label_5a8270:
    // 0x5a8270: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5a8270u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5a8274: 0x8c632828  lw          $v1, 0x2828($v1)
    ctx->pc = 0x5a8274u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912828u));
    // 0x5a8278: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5a8278u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a827c: 0x3c043244  lui         $a0, 0x3244
    ctx->pc = 0x5a827cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)12868 << 16));
    // 0x5a8280: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x5a8280u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5a8284: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x5a8284u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5a8288: 0x34844250  ori         $a0, $a0, 0x4250
    ctx->pc = 0x5a8288u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16976);
    // 0x5a828c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x5a828cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a8290: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x5a8290u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a8294: 0x34420080  ori         $v0, $v0, 0x80
    ctx->pc = 0x5a8294u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)128);
    // 0x5a8298: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x5a8298u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a829c: 0xc1bc9e4  jal         func_6F2790
    ctx->pc = 0x5A829Cu;
    SET_GPR_U32(ctx, 31, 0x5A82A4u);
    ctx->pc = 0x5A82A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A829Cu;
    // 0x5a82a0: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2790u, 0x5A829Cu, 0x5A82A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A82A4u;
label_5a82a4:
    // 0x5a82a4: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x5A82A4u;
    {
        const bool branch_taken_0x5a82a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A82A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A82A4u;
        // 0x5a82a8: 0x8f8350b8  lw          $v1, 0x50B8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20664)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a82a4) {
            ctx->pc = 0x5A8304u;
            goto label_5a8304;
        }
    }
    ctx->pc = 0x5A82ACu;
label_5a82ac:
    // 0x5a82ac: 0x3c043244  lui         $a0, 0x3244
    ctx->pc = 0x5a82acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)12868 << 16));
    // 0x5a82b0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x5a82b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a82b4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x5a82b4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a82b8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x5a82b8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a82bc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5a82bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a82c0: 0x34844250  ori         $a0, $a0, 0x4250
    ctx->pc = 0x5a82c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16976);
    // 0x5a82c4: 0xc1bc9e4  jal         func_6F2790
    ctx->pc = 0x5A82C4u;
    SET_GPR_U32(ctx, 31, 0x5A82CCu);
    ctx->pc = 0x5A82C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A82C4u;
    // 0x5a82c8: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2790u, 0x5A82C4u, 0x5A82CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A82CCu;
label_5a82cc:
    // 0x5a82cc: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x5a82ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x5a82d0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5a82d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a82d4: 0xc1c2194  jal         func_708650
    ctx->pc = 0x5A82D4u;
    SET_GPR_U32(ctx, 31, 0x5A82DCu);
    ctx->pc = 0x5A82D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A82D4u;
    // 0x5a82d8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708650u, 0x5A82D4u, 0x5A82DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A82DCu;
label_5a82dc:
    // 0x5a82dc: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x5a82dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x5a82e0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5a82e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a82e4: 0xc1c2542  jal         func_709508
    ctx->pc = 0x5A82E4u;
    SET_GPR_U32(ctx, 31, 0x5A82ECu);
    ctx->pc = 0x5A82E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A82E4u;
    // 0x5a82e8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709508u, 0x5A82E4u, 0x5A82ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A82ECu;
label_5a82ec:
    // 0x5a82ec: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x5a82ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x5a82f0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5a82f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a82f4: 0xc1c237e  jal         func_708DF8
    ctx->pc = 0x5A82F4u;
    SET_GPR_U32(ctx, 31, 0x5A82FCu);
    ctx->pc = 0x5A82F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A82F4u;
    // 0x5a82f8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708DF8u, 0x5A82F4u, 0x5A82FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A82FCu;
label_5a82fc:
    // 0x5a82fc: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5a82fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5a8300: 0x8c632828  lw          $v1, 0x2828($v1)
    ctx->pc = 0x5a8300u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912828u));
label_5a8304:
    // 0x5a8304: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x5a8304u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x5a8308: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x5a8308u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x5a830c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5a830cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5a8310: 0xac642058  sw          $a0, 0x2058($v1)
    ctx->pc = 0x5a8310u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8280), GPR_U32(ctx, 4));
    // 0x5a8314: 0x8fa2002c  lw          $v0, 0x2C($sp)
    ctx->pc = 0x5a8314u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x5a8318: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x5A8318u;
    {
        const bool branch_taken_0x5a8318 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A831Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A8318u;
        // 0x5a831c: 0xac62205c  sw          $v0, 0x205C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 8284), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a8318) {
            ctx->pc = 0x5A834Cu;
            goto label_5a834c;
        }
    }
    ctx->pc = 0x5A8320u;
label_5a8320:
    // 0x5a8320: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5a8320u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5a8324: 0x8c632828  lw          $v1, 0x2828($v1)
    ctx->pc = 0x5a8324u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912828u));
    // 0x5a8328: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x5a8328u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x5a832c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x5a832cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x5a8330: 0x2405003f  addiu       $a1, $zero, 0x3F
    ctx->pc = 0x5a8330u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x5a8334: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x5a8334u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5a8338: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x5a8338u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x5a833c: 0xac65205c  sw          $a1, 0x205C($v1)
    ctx->pc = 0x5a833cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8284), GPR_U32(ctx, 5));
    // 0x5a8340: 0xac62204c  sw          $v0, 0x204C($v1)
    ctx->pc = 0x5a8340u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8268), GPR_U32(ctx, 2));
    // 0x5a8344: 0xac622048  sw          $v0, 0x2048($v1)
    ctx->pc = 0x5a8344u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8264), GPR_U32(ctx, 2));
    // 0x5a8348: 0xac652058  sw          $a1, 0x2058($v1)
    ctx->pc = 0x5a8348u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8280), GPR_U32(ctx, 5));
label_5a834c:
    // 0x5a834c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x5a834cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5a8350: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x5a8350u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5a8354: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x5a8354u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5a8358: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x5a8358u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5a835c: 0x3e00008  jr          $ra
    ctx->pc = 0x5A835Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A8360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A835Cu;
        // 0x5a8360: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A835Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A8364u;
    // 0x5a8364: 0x0  nop
    ctx->pc = 0x5a8364u;
    // NOP
}
