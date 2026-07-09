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

// Function: sub_0046F8A0
// Address: 0x46f8a0 - 0x46f8e8
void sub_0046F8A0_0x46f8a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0046F8A0_0x46f8a0");
#endif

    switch (ctx->pc) {
        case 0x46f8c8u: goto label_46f8c8;
        case 0x46f8d8u: goto label_46f8d8;
        default: break;
    }

    ctx->pc = 0x46f8a0u;

    // 0x46f8a0: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x46f8a0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46f8a4: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x46f8a4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x46f8a8: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x46f8a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46f8ac: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x46f8acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x46f8b0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x46f8b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x46f8b4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x46f8b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46f8b8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x46f8b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x46f8bc: 0x24a55510  addiu       $a1, $a1, 0x5510
    ctx->pc = 0x46f8bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21776));
    // 0x46f8c0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x46F8C0u;
    SET_GPR_U32(ctx, 31, 0x46F8C8u);
    ctx->pc = 0x46F8C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46F8C0u;
    // 0x46f8c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x46F8C0u, 0x46F8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46F8C8u;
label_46f8c8:
    // 0x46f8c8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x46f8c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46f8cc: 0x3c055055  lui         $a1, 0x5055
    ctx->pc = 0x46f8ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20565 << 16));
    // 0x46f8d0: 0xc11bd96  jal         func_46F658
    ctx->pc = 0x46F8D0u;
    SET_GPR_U32(ctx, 31, 0x46F8D8u);
    ctx->pc = 0x46F8D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46F8D0u;
    // 0x46f8d4: 0x34a5434d  ori         $a1, $a1, 0x434D (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17229);
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F658u, 0x46F8D0u, 0x46F8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46F8D8u;
label_46f8d8:
    // 0x46f8d8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x46f8d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46f8dc: 0x3e00008  jr          $ra
    ctx->pc = 0x46F8DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46F8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46F8DCu;
        // 0x46f8e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46F8DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46F8E4u;
    // 0x46f8e4: 0x0  nop
    ctx->pc = 0x46f8e4u;
    // NOP
}
