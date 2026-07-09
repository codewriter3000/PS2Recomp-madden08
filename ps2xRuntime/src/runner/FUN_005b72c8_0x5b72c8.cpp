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

// Function: FUN_005b72c8
// Address: 0x5b72c8 - 0x5b7310
void FUN_005b72c8_0x5b72c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b72c8_0x5b72c8");
#endif

    switch (ctx->pc) {
        case 0x5b72e8u: goto label_5b72e8;
        default: break;
    }

    ctx->pc = 0x5b72c8u;

    // 0x5b72c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5b72c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5b72cc: 0x248501bc  addiu       $a1, $a0, 0x1BC
    ctx->pc = 0x5b72ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 444));
    // 0x5b72d0: 0x3c0133d6  lui         $at, 0x33D6
    ctx->pc = 0x5b72d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13270 << 16));
    // 0x5b72d4: 0x3421bf95  ori         $at, $at, 0xBF95
    ctx->pc = 0x5b72d4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49045);
    // 0x5b72d8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5b72d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5b72dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b72dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5b72e0: 0xc1fced4  jal         func_7F3B50
    ctx->pc = 0x5B72E0u;
    SET_GPR_U32(ctx, 31, 0x5B72E8u);
    ctx->pc = 0x5B72E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B72E0u;
    // 0x5b72e4: 0x248401b0  addiu       $a0, $a0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3B50u, 0x5B72E0u, 0x5B72E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B72E8u;
label_5b72e8:
    // 0x5b72e8: 0x3c013f33  lui         $at, 0x3F33
    ctx->pc = 0x5b72e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16179 << 16));
    // 0x5b72ec: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x5b72ecu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x5b72f0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5b72f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b72f4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5B72F4u;
    {
        const bool branch_taken_0x5b72f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B72F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B72F4u;
        // 0x5b72f8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b72f4) {
            ctx->pc = 0x5B7308u;
            goto label_5b7308;
        }
    }
    ctx->pc = 0x5B72FCu;
    // 0x5b72fc: 0x3c013f66  lui         $at, 0x3F66
    ctx->pc = 0x5b72fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16230 << 16));
    // 0x5b7300: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x5b7300u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x5b7304: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5b7304u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_5b7308:
    // 0x5b7308: 0x3e00008  jr          $ra
    ctx->pc = 0x5B7308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B730Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7308u;
        // 0x5b730c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B7308u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B7310u;
}
