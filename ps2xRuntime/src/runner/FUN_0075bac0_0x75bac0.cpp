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

// Function: FUN_0075bac0
// Address: 0x75bac0 - 0x75bb70
void FUN_0075bac0_0x75bac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0075bac0_0x75bac0");
#endif

    switch (ctx->pc) {
        case 0x75bb08u: goto label_75bb08;
        case 0x75bb1cu: goto label_75bb1c;
        case 0x75bb30u: goto label_75bb30;
        case 0x75bb4cu: goto label_75bb4c;
        default: break;
    }

    ctx->pc = 0x75bac0u;

    // 0x75bac0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x75bac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x75bac4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x75bac4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x75bac8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x75bac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x75bacc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x75baccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75bad0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x75bad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x75bad4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x75bad4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75bad8: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x75bad8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x75badc: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x75badcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x75bae0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x75bae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x75bae4: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x75bae4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x75bae8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x75bae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x75baec: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x75baecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75baf0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x75baf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x75baf4: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x75baf4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75baf8: 0x311400ff  andi        $s4, $t0, 0xFF
    ctx->pc = 0x75baf8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x75bafc: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x75bafcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75bb00: 0xc1fcfa4  jal         func_7F3E90
    ctx->pc = 0x75BB00u;
    SET_GPR_U32(ctx, 31, 0x75BB08u);
    ctx->pc = 0x75BB04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75BB00u;
    // 0x75bb04: 0x26260008  addiu       $a2, $s1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3E90u, 0x75BB00u, 0x75BB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75BB08u;
label_75bb08:
    // 0x75bb08: 0x26040014  addiu       $a0, $s0, 0x14
    ctx->pc = 0x75bb08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x75bb0c: 0x26260014  addiu       $a2, $s1, 0x14
    ctx->pc = 0x75bb0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x75bb10: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x75bb10u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x75bb14: 0xc1fcfa4  jal         func_7F3E90
    ctx->pc = 0x75BB14u;
    SET_GPR_U32(ctx, 31, 0x75BB1Cu);
    ctx->pc = 0x75BB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75BB14u;
    // 0x75bb18: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3E90u, 0x75BB14u, 0x75BB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75BB1Cu;
label_75bb1c:
    // 0x75bb1c: 0x26040024  addiu       $a0, $s0, 0x24
    ctx->pc = 0x75bb1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    // 0x75bb20: 0x26260024  addiu       $a2, $s1, 0x24
    ctx->pc = 0x75bb20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
    // 0x75bb24: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x75bb24u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x75bb28: 0xc1f0b4a  jal         func_7C2D28
    ctx->pc = 0x75BB28u;
    SET_GPR_U32(ctx, 31, 0x75BB30u);
    ctx->pc = 0x75BB2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75BB28u;
    // 0x75bb2c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2D28u, 0x75BB28u, 0x75BB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75BB30u;
label_75bb30:
    // 0x75bb30: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75bb30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75bb34: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x75bb34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75bb38: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x75bb38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75bb3c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x75bb3cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75bb40: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x75bb40u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x75bb44: 0xc1d6d7e  jal         func_75B5F8
    ctx->pc = 0x75BB44u;
    SET_GPR_U32(ctx, 31, 0x75BB4Cu);
    ctx->pc = 0x75BB48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75BB44u;
    // 0x75bb48: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75B5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75B5F8u, 0x75BB44u, 0x75BB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75BB4Cu;
label_75bb4c:
    // 0x75bb4c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x75bb4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x75bb50: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x75bb50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x75bb54: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x75bb54u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x75bb58: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x75bb58u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x75bb5c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x75bb5cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x75bb60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x75bb60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x75bb64: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x75bb64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x75bb68: 0x3e00008  jr          $ra
    ctx->pc = 0x75BB68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x75BB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75BB68u;
        // 0x75bb6c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75BB68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75BB70u;
}
