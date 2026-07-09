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

// Function: sub_005A55A0
// Address: 0x5a55a0 - 0x5a55e0
void sub_005A55A0_0x5a55a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005A55A0_0x5a55a0");
#endif

    switch (ctx->pc) {
        case 0x5a55ccu: goto label_5a55cc;
        default: break;
    }

    ctx->pc = 0x5a55a0u;

    // 0x5a55a0: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x5a55a0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a55a4: 0xc0482d  daddu       $t1, $a2, $zero
    ctx->pc = 0x5a55a4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a55a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5a55a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5a55ac: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x5a55acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a55b0: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5a55b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5a55b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5a55b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5a55b8: 0x24a59e40  addiu       $a1, $a1, -0x61C0
    ctx->pc = 0x5a55b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942272));
    // 0x5a55bc: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x5a55bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x5a55c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5a55c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a55c4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5A55C4u;
    SET_GPR_U32(ctx, 31, 0x5A55CCu);
    ctx->pc = 0x5A55C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A55C4u;
    // 0x5a55c8: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5A55C4u, 0x5A55CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A55CCu;
label_5a55cc:
    // 0x5a55cc: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x5a55ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5a55d0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5a55d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5a55d4: 0x3e00008  jr          $ra
    ctx->pc = 0x5A55D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A55D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A55D4u;
        // 0x5a55d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A55D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A55DCu;
    // 0x5a55dc: 0x0  nop
    ctx->pc = 0x5a55dcu;
    // NOP
}
