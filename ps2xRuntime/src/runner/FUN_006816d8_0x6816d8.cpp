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

// Function: FUN_006816d8
// Address: 0x6816d8 - 0x681738
void FUN_006816d8_0x6816d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006816d8_0x6816d8");
#endif

    switch (ctx->pc) {
        case 0x681700u: goto label_681700;
        case 0x68170cu: goto label_68170c;
        case 0x68171cu: goto label_68171c;
        default: break;
    }

    ctx->pc = 0x6816d8u;

    // 0x6816d8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6816d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6816dc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x6816dcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6816e0: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x6816e0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x6816e4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6816e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6816e8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6816e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6816ec: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x6816ecu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x6816f0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6816f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6816f4: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x6816f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x6816f8: 0xc1a0106  jal         func_680418
    ctx->pc = 0x6816F8u;
    SET_GPR_U32(ctx, 31, 0x681700u);
    ctx->pc = 0x6816FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6816F8u;
    // 0x6816fc: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x680418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680418u, 0x6816F8u, 0x681700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x681700u;
label_681700:
    // 0x681700: 0xc7ac0000  lwc1        $f12, 0x0($sp)
    ctx->pc = 0x681700u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x681704: 0xc1a0136  jal         func_6804D8
    ctx->pc = 0x681704u;
    SET_GPR_U32(ctx, 31, 0x68170Cu);
    ctx->pc = 0x681708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x681704u;
    // 0x681708: 0x8f90a63c  lw          $s0, -0x59C4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6804D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6804D8u, 0x681704u, 0x68170Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68170Cu;
label_68170c:
    // 0x68170c: 0x8e040038  lw          $a0, 0x38($s0)
    ctx->pc = 0x68170cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x681710: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x681710u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x681714: 0xc1f0f48  jal         func_7C3D20
    ctx->pc = 0x681714u;
    SET_GPR_U32(ctx, 31, 0x68171Cu);
    ctx->pc = 0x681718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x681714u;
    // 0x681718: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3D20u, 0x681714u, 0x68171Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68171Cu;
label_68171c:
    // 0x68171c: 0x8f83a63c  lw          $v1, -0x59C4($gp)
    ctx->pc = 0x68171cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
    // 0x681720: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x681720u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x681724: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x681724u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x681728: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x681728u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x68172c: 0xac620038  sw          $v0, 0x38($v1)
    ctx->pc = 0x68172cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 56), GPR_U32(ctx, 2));
    // 0x681730: 0x3e00008  jr          $ra
    ctx->pc = 0x681730u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x681734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681730u;
        // 0x681734: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x681730u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x681738u;
}
