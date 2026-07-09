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

// Function: FUN_007a9540
// Address: 0x7a9540 - 0x7a9568
void FUN_007a9540_0x7a9540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a9540_0x7a9540");
#endif

    switch (ctx->pc) {
        case 0x7a9558u: goto label_7a9558;
        default: break;
    }

    ctx->pc = 0x7a9540u;

    // 0x7a9540: 0x30a6ffff  andi        $a2, $a1, 0xFFFF
    ctx->pc = 0x7a9540u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x7a9544: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7a9544u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7a9548: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x7a9548u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a954c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x7a954cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x7a9550: 0xc1ea460  jal         func_7A9180
    ctx->pc = 0x7A9550u;
    SET_GPR_U32(ctx, 31, 0x7A9558u);
    ctx->pc = 0x7A9554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A9550u;
    // 0x7a9554: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9180u, 0x7A9550u, 0x7A9558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A9558u;
label_7a9558:
    // 0x7a9558: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x7a9558u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7a955c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x7a955cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7a9560: 0x3e00008  jr          $ra
    ctx->pc = 0x7A9560u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A9564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9560u;
        // 0x7a9564: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A9560u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A9568u;
}
