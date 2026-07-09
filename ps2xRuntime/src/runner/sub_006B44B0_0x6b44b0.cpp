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

// Function: sub_006B44B0
// Address: 0x6b44b0 - 0x6b44f8
void sub_006B44B0_0x6b44b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006B44B0_0x6b44b0");
#endif

    switch (ctx->pc) {
        case 0x6b44e0u: goto label_6b44e0;
        default: break;
    }

    ctx->pc = 0x6b44b0u;

    // 0x6b44b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6b44b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6b44b4: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b44b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b44b8: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x6b44b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x6b44bc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6b44bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6b44c0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6b44c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6b44c4: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x6b44c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b44c8: 0x94480028  lhu         $t0, 0x28($v0)
    ctx->pc = 0x6b44c8u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x6b44cc: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6b44ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6b44d0: 0x24a54ac8  addiu       $a1, $a1, 0x4AC8
    ctx->pc = 0x6b44d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19144));
    // 0x6b44d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6b44d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b44d8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6B44D8u;
    SET_GPR_U32(ctx, 31, 0x6B44E0u);
    ctx->pc = 0x6B44DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B44D8u;
    // 0x6b44dc: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6B44D8u, 0x6B44E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B44E0u;
label_6b44e0:
    // 0x6b44e0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6b44e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6b44e4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6b44e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6b44e8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x6b44e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x6b44ec: 0x3e00008  jr          $ra
    ctx->pc = 0x6B44ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B44F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B44ECu;
        // 0x6b44f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B44ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B44F4u;
    // 0x6b44f4: 0x0  nop
    ctx->pc = 0x6b44f4u;
    // NOP
}
