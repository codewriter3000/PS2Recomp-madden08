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

// Function: FUN_0051eb30
// Address: 0x51eb30 - 0x51eb68
void FUN_0051eb30_0x51eb30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0051eb30_0x51eb30");
#endif

    switch (ctx->pc) {
        case 0x51eb5cu: goto label_51eb5c;
        default: break;
    }

    ctx->pc = 0x51eb30u;

    // 0x51eb30: 0x3c01bf60  lui         $at, 0xBF60
    ctx->pc = 0x51eb30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48992 << 16));
    // 0x51eb34: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x51eb34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x51eb38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x51eb38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x51eb3c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x51eb3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x51eb40: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x51eb40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51eb44: 0x46006302  mul.s       $f12, $f12, $f0
    ctx->pc = 0x51eb44u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x51eb48: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x51eb48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x51eb4c: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x51eb4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x51eb50: 0x2486000c  addiu       $a2, $a0, 0xC
    ctx->pc = 0x51eb50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x51eb54: 0xc147a2a  jal         func_51E8A8
    ctx->pc = 0x51EB54u;
    SET_GPR_U32(ctx, 31, 0x51EB5Cu);
    ctx->pc = 0x51EB58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51EB54u;
    // 0x51eb58: 0xe7ac0008  swc1        $f12, 0x8($sp) (Delay Slot)
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51E8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51E8A8u, 0x51EB54u, 0x51EB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51EB5Cu;
label_51eb5c:
    // 0x51eb5c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x51eb5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51eb60: 0x3e00008  jr          $ra
    ctx->pc = 0x51EB60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51EB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51EB60u;
        // 0x51eb64: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51EB60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51EB68u;
}
