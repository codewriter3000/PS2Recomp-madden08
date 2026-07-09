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

// Function: sub_00779FE8
// Address: 0x779fe8 - 0x77a018
void sub_00779FE8_0x779fe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00779FE8_0x779fe8");
#endif

    switch (ctx->pc) {
        case 0x77a008u: goto label_77a008;
        default: break;
    }

    ctx->pc = 0x779fe8u;

    // 0x779fe8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x779fe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x779fec: 0x3c01c1c8  lui         $at, 0xC1C8
    ctx->pc = 0x779fecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49608 << 16));
    // 0x779ff0: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x779ff0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x779ff4: 0x3c0141c8  lui         $at, 0x41C8
    ctx->pc = 0x779ff4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
    // 0x779ff8: 0x44817800  mtc1        $at, $f15
    ctx->pc = 0x779ff8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x779ffc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x779ffcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x77a000: 0xc1de7bc  jal         func_779EF0
    ctx->pc = 0x77A000u;
    SET_GPR_U32(ctx, 31, 0x77A008u);
    ctx->pc = 0x77A004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77A000u;
    // 0x77a004: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x779EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x779EF0u, 0x77A000u, 0x77A008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77A008u;
label_77a008:
    // 0x77a008: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x77a008u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x77a00c: 0x3e00008  jr          $ra
    ctx->pc = 0x77A00Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77A010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77A00Cu;
        // 0x77a010: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77A00Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77A014u;
    // 0x77a014: 0x0  nop
    ctx->pc = 0x77a014u;
    // NOP
}
