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

// Function: sub_005239D0
// Address: 0x5239d0 - 0x523a88
void sub_005239D0_0x5239d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005239D0_0x5239d0");
#endif

    switch (ctx->pc) {
        case 0x5239fcu: goto label_5239fc;
        case 0x523a08u: goto label_523a08;
        case 0x523a28u: goto label_523a28;
        case 0x523a34u: goto label_523a34;
        case 0x523a54u: goto label_523a54;
        default: break;
    }

    ctx->pc = 0x5239d0u;

    // 0x5239d0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5239d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5239d4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5239d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5239d8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x5239d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5239dc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5239dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5239e0: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x5239e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5239e4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5239e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5239e8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5239e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x5239ec: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5239ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5239f0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5239f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5239f4: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x5239F4u;
    SET_GPR_U32(ctx, 31, 0x5239FCu);
    ctx->pc = 0x5239F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5239F4u;
    // 0x5239f8: 0x3c130040  lui         $s3, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x5239F4u, 0x5239FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5239FCu;
label_5239fc:
    // 0x5239fc: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x5239fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x523a00: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x523A00u;
    SET_GPR_U32(ctx, 31, 0x523A08u);
    ctx->pc = 0x523A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x523A00u;
    // 0x523a04: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x523A00u, 0x523A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x523A08u;
label_523a08:
    // 0x523a08: 0x28823  negu        $s1, $v0
    ctx->pc = 0x523a08u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x523a0c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x523a0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x523a10: 0x2338821  addu        $s1, $s1, $s3
    ctx->pc = 0x523a10u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x523a14: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x523a14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x523a18: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x523a18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x523a1c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x523a1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x523a20: 0xc1fce7a  jal         func_7F39E8
    ctx->pc = 0x523A20u;
    SET_GPR_U32(ctx, 31, 0x523A28u);
    ctx->pc = 0x523A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x523A20u;
    // 0x523a24: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F39E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F39E8u, 0x523A20u, 0x523A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x523A28u;
label_523a28:
    // 0x523a28: 0xc7ac0008  lwc1        $f12, 0x8($sp)
    ctx->pc = 0x523a28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x523a2c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x523A2Cu;
    SET_GPR_U32(ctx, 31, 0x523A34u);
    ctx->pc = 0x523A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x523A2Cu;
    // 0x523a30: 0xc7ad0004  lwc1        $f13, 0x4($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x523A2Cu, 0x523A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x523A34u;
label_523a34:
    // 0x523a34: 0x538021  addu        $s0, $v0, $s3
    ctx->pc = 0x523a34u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x523a38: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x523a38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x523a3c: 0x108023  negu        $s0, $s0
    ctx->pc = 0x523a3cu;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 16)));
    // 0x523a40: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x523a40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x523a44: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x523a44u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x523a48: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x523a48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x523a4c: 0xc1fce7a  jal         func_7F39E8
    ctx->pc = 0x523A4Cu;
    SET_GPR_U32(ctx, 31, 0x523A54u);
    ctx->pc = 0x523A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x523A4Cu;
    // 0x523a50: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F39E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F39E8u, 0x523A4Cu, 0x523A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x523A54u;
label_523a54:
    // 0x523a54: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x523a54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x523a58: 0xae500000  sw          $s0, 0x0($s2)
    ctx->pc = 0x523a58u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
    // 0x523a5c: 0xae510008  sw          $s1, 0x8($s2)
    ctx->pc = 0x523a5cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 17));
    // 0x523a60: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x523a60u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x523a64: 0xae400004  sw          $zero, 0x4($s2)
    ctx->pc = 0x523a64u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
    // 0x523a68: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x523a68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x523a6c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x523a6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x523a70: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x523a70u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x523a74: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x523a74u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x523a78: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x523a78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x523a7c: 0x3e00008  jr          $ra
    ctx->pc = 0x523A7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x523A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x523A7Cu;
        // 0x523a80: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x523A7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x523A84u;
    // 0x523a84: 0x0  nop
    ctx->pc = 0x523a84u;
    // NOP
}
