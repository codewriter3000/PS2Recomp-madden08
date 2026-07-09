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

// Function: FUN_004bfa08
// Address: 0x4bfa08 - 0x4bfa30
void FUN_004bfa08_0x4bfa08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004bfa08_0x4bfa08");
#endif

    switch (ctx->pc) {
        case 0x4bfa24u: goto label_4bfa24;
        default: break;
    }

    ctx->pc = 0x4bfa08u;

    // 0x4bfa08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4bfa08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4bfa0c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4bfa0cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4bfa10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4bfa10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4bfa14: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x4bfa14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bfa18: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x4bfa18u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x4bfa1c: 0xc12fcd6  jal         func_4BF358
    ctx->pc = 0x4BFA1Cu;
    SET_GPR_U32(ctx, 31, 0x4BFA24u);
    ctx->pc = 0x4BFA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BFA1Cu;
    // 0x4bfa20: 0xe4400004  swc1        $f0, 0x4($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BF358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BF358u, 0x4BFA1Cu, 0x4BFA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BFA24u;
label_4bfa24:
    // 0x4bfa24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4bfa24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4bfa28: 0x3e00008  jr          $ra
    ctx->pc = 0x4BFA28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BFA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BFA28u;
        // 0x4bfa2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BFA28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BFA30u;
}
