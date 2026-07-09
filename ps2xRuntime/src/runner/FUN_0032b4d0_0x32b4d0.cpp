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

// Function: FUN_0032b4d0
// Address: 0x32b4d0 - 0x32b508
void FUN_0032b4d0_0x32b4d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0032b4d0_0x32b4d0");
#endif

    switch (ctx->pc) {
        case 0x32b4fcu: goto label_32b4fc;
        default: break;
    }

    ctx->pc = 0x32b4d0u;

    // 0x32b4d0: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x32b4d0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x32b4d4: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x32b4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x32b4d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x32b4d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x32b4dc: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x32b4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x32b4e0: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x32b4e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x32b4e4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x32b4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x32b4e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32b4e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32b4ec: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x32b4ecu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x32b4f0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x32b4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x32b4f4: 0xc0cad00  jal         func_32B400
    ctx->pc = 0x32B4F4u;
    SET_GPR_U32(ctx, 31, 0x32B4FCu);
    ctx->pc = 0x32B4F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B4F4u;
    // 0x32b4f8: 0xc44d0074  lwc1        $f13, 0x74($v0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x32B400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32B400u, 0x32B4F4u, 0x32B4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B4FCu;
label_32b4fc:
    // 0x32b4fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32b4fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32b500: 0x3e00008  jr          $ra
    ctx->pc = 0x32B500u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32B504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B500u;
        // 0x32b504: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32B500u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32B508u;
}
