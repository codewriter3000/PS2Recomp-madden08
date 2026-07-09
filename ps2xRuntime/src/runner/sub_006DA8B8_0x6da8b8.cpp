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

// Function: sub_006DA8B8
// Address: 0x6da8b8 - 0x6da900
void sub_006DA8B8_0x6da8b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006DA8B8_0x6da8b8");
#endif

    switch (ctx->pc) {
        case 0x6da8ecu: goto label_6da8ec;
        default: break;
    }

    ctx->pc = 0x6da8b8u;

    // 0x6da8b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6da8b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6da8bc: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6da8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6da8c0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6da8c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6da8c4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x6da8c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6da8c8: 0x2442b378  addiu       $v0, $v0, -0x4C88
    ctx->pc = 0x6da8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947704));
    // 0x6da8cc: 0x8f86c1c0  lw          $a2, -0x3E40($gp)
    ctx->pc = 0x6da8ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294951360)));
    // 0x6da8d0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x6da8d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6da8d4: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6da8d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6da8d8: 0x8c870000  lw          $a3, 0x0($a0)
    ctx->pc = 0x6da8d8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6da8dc: 0x24a5b300  addiu       $a1, $a1, -0x4D00
    ctx->pc = 0x6da8dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947584));
    // 0x6da8e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6da8e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6da8e4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6DA8E4u;
    SET_GPR_U32(ctx, 31, 0x6DA8ECu);
    ctx->pc = 0x6DA8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DA8E4u;
    // 0x6da8e8: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6DA8E4u, 0x6DA8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DA8ECu;
label_6da8ec:
    // 0x6da8ec: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6da8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6da8f0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6da8f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6da8f4: 0x3e00008  jr          $ra
    ctx->pc = 0x6DA8F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DA8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DA8F4u;
        // 0x6da8f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DA8F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DA8FCu;
    // 0x6da8fc: 0x0  nop
    ctx->pc = 0x6da8fcu;
    // NOP
}
