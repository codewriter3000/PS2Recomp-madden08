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

// Function: sub_0041BE28
// Address: 0x41be28 - 0x41beb8
void sub_0041BE28_0x41be28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0041BE28_0x41be28");
#endif

    switch (ctx->pc) {
        case 0x41be3cu: goto label_41be3c;
        case 0x41be5cu: goto label_41be5c;
        case 0x41be6cu: goto label_41be6c;
        case 0x41be98u: goto label_41be98;
        case 0x41bea4u: goto label_41bea4;
        default: break;
    }

    ctx->pc = 0x41be28u;

    // 0x41be28: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x41be28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x41be2c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x41be2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x41be30: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x41be30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x41be34: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x41BE34u;
    SET_GPR_U32(ctx, 31, 0x41BE3Cu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x41BE34u, 0x41BE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BE3Cu;
label_41be3c:
    // 0x41be3c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x41be3cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41be40: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x41be40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41be44: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x41be44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41be48: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x41be48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41be4c: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x41be4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x41be50: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x41be50u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x41be54: 0xc14755a  jal         func_51D568
    ctx->pc = 0x41BE54u;
    SET_GPR_U32(ctx, 31, 0x41BE5Cu);
    ctx->pc = 0x41BE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41BE54u;
    // 0x41be58: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D568u, 0x41BE54u, 0x41BE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BE5Cu;
label_41be5c:
    // 0x41be5c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x41be5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41be60: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x41be60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41be64: 0xc147406  jal         func_51D018
    ctx->pc = 0x41BE64u;
    SET_GPR_U32(ctx, 31, 0x41BE6Cu);
    ctx->pc = 0x41BE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41BE64u;
    // 0x41be68: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D018u, 0x41BE64u, 0x41BE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BE6Cu;
label_41be6c:
    // 0x41be6c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x41be6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x41be70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x41be70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41be74: 0x24433874  addiu       $v1, $v0, 0x3874
    ctx->pc = 0x41be74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 14452));
    // 0x41be78: 0xc4413874  lwc1        $f1, 0x3874($v0)
    ctx->pc = 0x41be78u;
    { uint32_t bits = FAST_READ32(0x943874u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x41be7c: 0xc4620008  lwc1        $f2, 0x8($v1)
    ctx->pc = 0x41be7cu;
    { uint32_t bits = FAST_READ32(0x94387Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x41be80: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x41be80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41be84: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x41be84u;
    { uint32_t bits = FAST_READ32(0x943878u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x41be88: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x41be88u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x41be8c: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x41be8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x41be90: 0xc147514  jal         func_51D450
    ctx->pc = 0x41BE90u;
    SET_GPR_U32(ctx, 31, 0x41BE98u);
    ctx->pc = 0x41BE94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41BE90u;
    // 0x41be94: 0xe7a20008  swc1        $f2, 0x8($sp) (Delay Slot)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D450u, 0x41BE90u, 0x41BE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BE98u;
label_41be98:
    // 0x41be98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x41be98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41be9c: 0xc1476b8  jal         func_51DAE0
    ctx->pc = 0x41BE9Cu;
    SET_GPR_U32(ctx, 31, 0x41BEA4u);
    ctx->pc = 0x41BEA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41BE9Cu;
    // 0x41bea0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DAE0u, 0x41BE9Cu, 0x41BEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BEA4u;
label_41bea4:
    // 0x41bea4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x41bea4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x41bea8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x41bea8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x41beac: 0x3e00008  jr          $ra
    ctx->pc = 0x41BEACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41BEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41BEACu;
        // 0x41beb0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41BEACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41BEB4u;
    // 0x41beb4: 0x0  nop
    ctx->pc = 0x41beb4u;
    // NOP
}
