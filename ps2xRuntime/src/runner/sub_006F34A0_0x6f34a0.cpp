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

// Function: sub_006F34A0
// Address: 0x6f34a0 - 0x6f34e8
void sub_006F34A0_0x6f34a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006F34A0_0x6f34a0");
#endif

    switch (ctx->pc) {
        case 0x6f34d0u: goto label_6f34d0;
        default: break;
    }

    ctx->pc = 0x6f34a0u;

    // 0x6f34a0: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x6f34a0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f34a4: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x6f34a4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f34a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6f34a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6f34ac: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x6f34acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f34b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6f34b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6f34b4: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6f34b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6f34b8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6f34b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6f34bc: 0x24a51198  addiu       $a1, $a1, 0x1198
    ctx->pc = 0x6f34bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4504));
    // 0x6f34c0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6f34c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x6f34c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6f34c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f34c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F34C8u;
    SET_GPR_U32(ctx, 31, 0x6F34D0u);
    ctx->pc = 0x6F34CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F34C8u;
    // 0x6f34cc: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F34C8u, 0x6F34D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F34D0u;
label_6f34d0:
    // 0x6f34d0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6f34d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f34d4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6f34d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f34d8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x6f34d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x6f34dc: 0x3e00008  jr          $ra
    ctx->pc = 0x6F34DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F34E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F34DCu;
        // 0x6f34e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F34DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F34E4u;
    // 0x6f34e4: 0x0  nop
    ctx->pc = 0x6f34e4u;
    // NOP
}
