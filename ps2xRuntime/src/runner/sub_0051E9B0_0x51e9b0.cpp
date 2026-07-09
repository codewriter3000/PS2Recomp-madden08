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

// Function: sub_0051E9B0
// Address: 0x51e9b0 - 0x51ea70
void sub_0051E9B0_0x51e9b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0051E9B0_0x51e9b0");
#endif

    switch (ctx->pc) {
        case 0x51e9dcu: goto label_51e9dc;
        case 0x51e9e4u: goto label_51e9e4;
        case 0x51e9ecu: goto label_51e9ec;
        case 0x51e9f4u: goto label_51e9f4;
        case 0x51ea08u: goto label_51ea08;
        case 0x51ea14u: goto label_51ea14;
        default: break;
    }

    ctx->pc = 0x51e9b0u;

    // 0x51e9b0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x51e9b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x51e9b4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x51e9b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x51e9b8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x51e9b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x51e9bc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x51e9bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e9c0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x51e9c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x51e9c4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x51e9c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e9c8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x51e9c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x51e9cc: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x51e9ccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e9d0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x51e9d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x51e9d4: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x51E9D4u;
    SET_GPR_U32(ctx, 31, 0x51E9DCu);
    ctx->pc = 0x51E9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51E9D4u;
    // 0x51e9d8: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x51E9D4u, 0x51E9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51E9DCu;
label_51e9dc:
    // 0x51e9dc: 0xc1f1064  jal         func_7C4190
    ctx->pc = 0x51E9DCu;
    SET_GPR_U32(ctx, 31, 0x51E9E4u);
    ctx->pc = 0x51E9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51E9DCu;
    // 0x51e9e0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4190u, 0x51E9DCu, 0x51E9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51E9E4u;
label_51e9e4:
    // 0x51e9e4: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x51E9E4u;
    SET_GPR_U32(ctx, 31, 0x51E9ECu);
    ctx->pc = 0x51E9E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51E9E4u;
    // 0x51e9e8: 0x2604000c  addiu       $a0, $s0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x51E9E4u, 0x51E9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51E9ECu;
label_51e9ec:
    // 0x51e9ec: 0xc1f11bc  jal         func_7C46F0
    ctx->pc = 0x51E9ECu;
    SET_GPR_U32(ctx, 31, 0x51E9F4u);
    ctx->pc = 0x51E9F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51E9ECu;
    // 0x51e9f0: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C46F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C46F0u, 0x51E9ECu, 0x51E9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51E9F4u;
label_51e9f4:
    // 0x51e9f4: 0xc6000014  lwc1        $f0, 0x14($s0)
    ctx->pc = 0x51e9f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51e9f8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x51e9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x51e9fc: 0x2450bb78  addiu       $s0, $v0, -0x4488
    ctx->pc = 0x51e9fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949752));
    // 0x51ea00: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x51ea00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x51ea04: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x51ea04u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
label_51ea08:
    // 0x51ea08: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x51ea08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ea0c: 0xc1fd03a  jal         func_7F40E8
    ctx->pc = 0x51EA0Cu;
    SET_GPR_U32(ctx, 31, 0x51EA14u);
    ctx->pc = 0x51EA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51EA0Cu;
    // 0x51ea10: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F40E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F40E8u, 0x51EA0Cu, 0x51EA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51EA14u;
label_51ea14:
    // 0x51ea14: 0xc7a20008  lwc1        $f2, 0x8($sp)
    ctx->pc = 0x51ea14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x51ea18: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x51ea18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51ea1c: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x51ea1cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51ea20: 0x0  nop
    ctx->pc = 0x51ea20u;
    // NOP
    // 0x51ea24: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x51EA24u;
    {
        const bool branch_taken_0x51ea24 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x51EA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51EA24u;
        // 0x51ea28: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x51ea24) {
            ctx->pc = 0x51EA40u;
            goto label_51ea40;
        }
    }
    ctx->pc = 0x51EA2Cu;
    // 0x51ea2c: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x51ea2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51ea30: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x51ea30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x51ea34: 0xe6210004  swc1        $f1, 0x4($s1)
    ctx->pc = 0x51ea34u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x51ea38: 0xe6220008  swc1        $f2, 0x8($s1)
    ctx->pc = 0x51ea38u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x51ea3c: 0xae720000  sw          $s2, 0x0($s3)
    ctx->pc = 0x51ea3cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 18));
label_51ea40:
    // 0x51ea40: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x51ea40u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x51ea44: 0x2a420006  slti        $v0, $s2, 0x6
    ctx->pc = 0x51ea44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x51ea48: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x51EA48u;
    {
        const bool branch_taken_0x51ea48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x51EA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51EA48u;
        // 0x51ea4c: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51ea48) {
            ctx->pc = 0x51EA08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_51ea08;
        }
    }
    ctx->pc = 0x51EA50u;
    // 0x51ea50: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x51ea50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x51ea54: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x51ea54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x51ea58: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x51ea58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x51ea5c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x51ea5cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x51ea60: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x51ea60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51ea64: 0x3e00008  jr          $ra
    ctx->pc = 0x51EA64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51EA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51EA64u;
        // 0x51ea68: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51EA64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51EA6Cu;
    // 0x51ea6c: 0x0  nop
    ctx->pc = 0x51ea6cu;
    // NOP
}
