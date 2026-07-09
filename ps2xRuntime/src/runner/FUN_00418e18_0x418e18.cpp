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

// Function: FUN_00418e18
// Address: 0x418e18 - 0x418eb8
void FUN_00418e18_0x418e18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00418e18_0x418e18");
#endif

    switch (ctx->pc) {
        case 0x418e2cu: goto label_418e2c;
        case 0x418e4cu: goto label_418e4c;
        case 0x418e5cu: goto label_418e5c;
        case 0x418e88u: goto label_418e88;
        case 0x418e94u: goto label_418e94;
        case 0x418ea4u: goto label_418ea4;
        default: break;
    }

    ctx->pc = 0x418e18u;

    // 0x418e18: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x418e18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x418e1c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x418e1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x418e20: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x418e20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x418e24: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x418E24u;
    SET_GPR_U32(ctx, 31, 0x418E2Cu);
    ctx->pc = 0x418E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418E24u;
    // 0x418e28: 0xe7b40030  swc1        $f20, 0x30($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x418E24u, 0x418E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418E2Cu;
label_418e2c:
    // 0x418e2c: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x418e2cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x418e30: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x418e30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x418e34: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x418e34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x418e38: 0xe7b40008  swc1        $f20, 0x8($sp)
    ctx->pc = 0x418e38u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x418e3c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x418e3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x418e40: 0xe7b40004  swc1        $f20, 0x4($sp)
    ctx->pc = 0x418e40u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x418e44: 0xc14755a  jal         func_51D568
    ctx->pc = 0x418E44u;
    SET_GPR_U32(ctx, 31, 0x418E4Cu);
    ctx->pc = 0x418E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418E44u;
    // 0x418e48: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D568u, 0x418E44u, 0x418E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418E4Cu;
label_418e4c:
    // 0x418e4c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x418e4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x418e50: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x418e50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x418e54: 0xc147406  jal         func_51D018
    ctx->pc = 0x418E54u;
    SET_GPR_U32(ctx, 31, 0x418E5Cu);
    ctx->pc = 0x418E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418E54u;
    // 0x418e58: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D018u, 0x418E54u, 0x418E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418E5Cu;
label_418e5c:
    // 0x418e5c: 0x3c01c0a0  lui         $at, 0xC0A0
    ctx->pc = 0x418e5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49312 << 16));
    // 0x418e60: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x418e60u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x418e64: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x418e64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x418e68: 0x3c013fb9  lui         $at, 0x3FB9
    ctx->pc = 0x418e68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16313 << 16));
    // 0x418e6c: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x418e6cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x418e70: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x418e70u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x418e74: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x418e74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x418e78: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x418e78u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x418e7c: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x418e7cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x418e80: 0xc147514  jal         func_51D450
    ctx->pc = 0x418E80u;
    SET_GPR_U32(ctx, 31, 0x418E88u);
    ctx->pc = 0x418E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418E80u;
    // 0x418e84: 0xe7a00008  swc1        $f0, 0x8($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D450u, 0x418E80u, 0x418E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418E88u;
label_418e88:
    // 0x418e88: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x418e88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x418e8c: 0xc1476b8  jal         func_51DAE0
    ctx->pc = 0x418E8Cu;
    SET_GPR_U32(ctx, 31, 0x418E94u);
    ctx->pc = 0x418E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418E8Cu;
    // 0x418e90: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DAE0u, 0x418E8Cu, 0x418E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418E94u;
label_418e94:
    // 0x418e94: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x418e94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x418e98: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x418e98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x418e9c: 0xc105d78  jal         func_4175E0
    ctx->pc = 0x418E9Cu;
    SET_GPR_U32(ctx, 31, 0x418EA4u);
    ctx->pc = 0x418EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418E9Cu;
    // 0x418ea0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4175E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4175E0u, 0x418E9Cu, 0x418EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418EA4u;
label_418ea4:
    // 0x418ea4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x418ea4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x418ea8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x418ea8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x418eac: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x418eacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x418eb0: 0x3e00008  jr          $ra
    ctx->pc = 0x418EB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x418EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418EB0u;
        // 0x418eb4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x418EB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x418EB8u;
}
