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

// Function: FUN_00609968
// Address: 0x609968 - 0x609990
void FUN_00609968_0x609968(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00609968_0x609968");
#endif

    switch (ctx->pc) {
        case 0x609984u: goto label_609984;
        default: break;
    }

    ctx->pc = 0x609968u;

    // 0x609968: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x609968u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x60996c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x60996cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x609970: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x609970u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x609974: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x609974u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x609978: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x609978u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60997c: 0xc12b9ba  jal         func_4AE6E8
    ctx->pc = 0x60997Cu;
    SET_GPR_U32(ctx, 31, 0x609984u);
    ctx->pc = 0x609980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60997Cu;
    // 0x609980: 0xe4400314  swc1        $f0, 0x314($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 788), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AE6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AE6E8u, 0x60997Cu, 0x609984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x609984u;
label_609984:
    // 0x609984: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x609984u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x609988: 0x3e00008  jr          $ra
    ctx->pc = 0x609988u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x60998Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x609988u;
        // 0x60998c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x609988u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x609990u;
}
