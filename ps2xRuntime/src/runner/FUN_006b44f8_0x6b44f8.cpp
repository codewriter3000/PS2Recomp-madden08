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

// Function: FUN_006b44f8
// Address: 0x6b44f8 - 0x6b4538
void FUN_006b44f8_0x6b44f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006b44f8_0x6b44f8");
#endif

    switch (ctx->pc) {
        case 0x6b4528u: goto label_6b4528;
        default: break;
    }

    ctx->pc = 0x6b44f8u;

    // 0x6b44f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6b44f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6b44fc: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b44fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b4500: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x6b4500u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x6b4504: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6b4504u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6b4508: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6b4508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6b450c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x6b450cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b4510: 0x94480028  lhu         $t0, 0x28($v0)
    ctx->pc = 0x6b4510u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x6b4514: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6b4514u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6b4518: 0x24a54b08  addiu       $a1, $a1, 0x4B08
    ctx->pc = 0x6b4518u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19208));
    // 0x6b451c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6b451cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b4520: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6B4520u;
    SET_GPR_U32(ctx, 31, 0x6B4528u);
    ctx->pc = 0x6B4524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B4520u;
    // 0x6b4524: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6B4520u, 0x6B4528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B4528u;
label_6b4528:
    // 0x6b4528: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6b4528u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6b452c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6b452cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6b4530: 0x3e00008  jr          $ra
    ctx->pc = 0x6B4530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B4534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B4530u;
        // 0x6b4534: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B4530u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B4538u;
}
