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

// Function: FUN_0053de28
// Address: 0x53de28 - 0x53dec8
void FUN_0053de28_0x53de28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0053de28_0x53de28");
#endif

    switch (ctx->pc) {
        case 0x53de74u: goto label_53de74;
        case 0x53de88u: goto label_53de88;
        case 0x53de98u: goto label_53de98;
        case 0x53dea4u: goto label_53dea4;
        default: break;
    }

    ctx->pc = 0x53de28u;

    // 0x53de28: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x53de28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x53de2c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x53de2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x53de30: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x53de30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53de34: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x53de34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x53de38: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x53de38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x53de3c: 0x26110c2c  addiu       $s1, $s0, 0xC2C
    ctx->pc = 0x53de3cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 3116));
    // 0x53de40: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x53de40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x53de44: 0x26120c38  addiu       $s2, $s0, 0xC38
    ctx->pc = 0x53de44u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 3128));
    // 0x53de48: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x53de48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x53de4c: 0x26130e28  addiu       $s3, $s0, 0xE28
    ctx->pc = 0x53de4cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 3624));
    // 0x53de50: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x53de50u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x53de54: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x53de54u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53de58: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x53de58u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x53de5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x53de5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x53de60: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x53de60u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53de64: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x53de64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53de68: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x53de68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53de6c: 0xc1ea8f4  jal         func_7AA3D0
    ctx->pc = 0x53DE6Cu;
    SET_GPR_U32(ctx, 31, 0x53DE74u);
    ctx->pc = 0x53DE70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53DE6Cu;
    // 0x53de70: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA3D0u, 0x53DE6Cu, 0x53DE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53DE74u;
label_53de74:
    // 0x53de74: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x53de74u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x53de78: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x53de78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53de7c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x53de7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53de80: 0xc1e95d2  jal         func_7A5748
    ctx->pc = 0x53DE80u;
    SET_GPR_U32(ctx, 31, 0x53DE88u);
    ctx->pc = 0x53DE84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53DE80u;
    // 0x53de84: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5748u, 0x53DE80u, 0x53DE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53DE88u;
label_53de88:
    // 0x53de88: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x53de88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53de8c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x53de8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53de90: 0xc1ea174  jal         func_7A85D0
    ctx->pc = 0x53DE90u;
    SET_GPR_U32(ctx, 31, 0x53DE98u);
    ctx->pc = 0x53DE94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53DE90u;
    // 0x53de94: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A85D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A85D0u, 0x53DE90u, 0x53DE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53DE98u;
label_53de98:
    // 0x53de98: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x53de98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53de9c: 0xc160746  jal         func_581D18
    ctx->pc = 0x53DE9Cu;
    SET_GPR_U32(ctx, 31, 0x53DEA4u);
    ctx->pc = 0x53DEA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53DE9Cu;
    // 0x53dea0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581D18u, 0x53DE9Cu, 0x53DEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53DEA4u;
label_53dea4:
    // 0x53dea4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x53dea4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x53dea8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x53dea8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x53deac: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x53deacu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x53deb0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x53deb0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x53deb4: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x53deb4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x53deb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x53deb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53debc: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x53debcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x53dec0: 0x3e00008  jr          $ra
    ctx->pc = 0x53DEC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53DEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53DEC0u;
        // 0x53dec4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53DEC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53DEC8u;
}
