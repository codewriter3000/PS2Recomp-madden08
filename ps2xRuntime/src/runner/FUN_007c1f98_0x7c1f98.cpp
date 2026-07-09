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

// Function: FUN_007c1f98
// Address: 0x7c1f98 - 0x7c1fc0
void FUN_007c1f98_0x7c1f98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c1f98_0x7c1f98");
#endif

    switch (ctx->pc) {
        case 0x7c1fb4u: goto label_7c1fb4;
        default: break;
    }

    ctx->pc = 0x7c1f98u;

    // 0x7c1f98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7c1f98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7c1f9c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7c1f9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7c1fa0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7c1fa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c1fa4: 0xe7ac0000  swc1        $f12, 0x0($sp)
    ctx->pc = 0x7c1fa4u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x7c1fa8: 0xe7ad0004  swc1        $f13, 0x4($sp)
    ctx->pc = 0x7c1fa8u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x7c1fac: 0xc1f07f0  jal         func_7C1FC0
    ctx->pc = 0x7C1FACu;
    SET_GPR_U32(ctx, 31, 0x7C1FB4u);
    ctx->pc = 0x7C1FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C1FACu;
    // 0x7c1fb0: 0xe7ae0008  swc1        $f14, 0x8($sp) (Delay Slot)
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1FC0u, 0x7C1FACu, 0x7C1FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C1FB4u;
label_7c1fb4:
    // 0x7c1fb4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7c1fb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7c1fb8: 0x3e00008  jr          $ra
    ctx->pc = 0x7C1FB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C1FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C1FB8u;
        // 0x7c1fbc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C1FB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C1FC0u;
}
