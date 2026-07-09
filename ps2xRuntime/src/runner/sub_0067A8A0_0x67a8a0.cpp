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

// Function: sub_0067A8A0
// Address: 0x67a8a0 - 0x67a8d0
void sub_0067A8A0_0x67a8a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0067A8A0_0x67a8a0");
#endif

    switch (ctx->pc) {
        case 0x67a8c0u: goto label_67a8c0;
        default: break;
    }

    ctx->pc = 0x67a8a0u;

    // 0x67a8a0: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x67a8a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a8a4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x67a8a4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x67a8a8: 0x308600ff  andi        $a2, $a0, 0xFF
    ctx->pc = 0x67a8a8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x67a8ac: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x67a8acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x67a8b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x67a8b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x67a8b4: 0x24a585c0  addiu       $a1, $a1, -0x7A40
    ctx->pc = 0x67a8b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936000));
    // 0x67a8b8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x67A8B8u;
    SET_GPR_U32(ctx, 31, 0x67A8C0u);
    ctx->pc = 0x67A8BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67A8B8u;
    // 0x67a8bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x67A8B8u, 0x67A8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67A8C0u;
label_67a8c0:
    // 0x67a8c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x67a8c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67a8c4: 0x3e00008  jr          $ra
    ctx->pc = 0x67A8C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67A8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67A8C4u;
        // 0x67a8c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67A8C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67A8CCu;
    // 0x67a8cc: 0x0  nop
    ctx->pc = 0x67a8ccu;
    // NOP
}
