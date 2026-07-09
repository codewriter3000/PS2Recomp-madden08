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

// Function: FUN_00683908
// Address: 0x683908 - 0x683948
void FUN_00683908_0x683908(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00683908_0x683908");
#endif

    switch (ctx->pc) {
        case 0x68392cu: goto label_68392c;
        default: break;
    }

    ctx->pc = 0x683908u;

    // 0x683908: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x683908u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x68390c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x68390cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683910: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x683910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x683914: 0x3c100087  lui         $s0, 0x87
    ctx->pc = 0x683914u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
    // 0x683918: 0xaf84a6b0  sw          $a0, -0x5950($gp)
    ctx->pc = 0x683918u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294944432), GPR_U32(ctx, 4));
    // 0x68391c: 0x2610adb0  addiu       $s0, $s0, -0x5250
    ctx->pc = 0x68391cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294946224));
    // 0x683920: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x683920u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x683924: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x683924u;
    SET_GPR_U32(ctx, 31, 0x68392Cu);
    ctx->pc = 0x683928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x683924u;
    // 0x683928: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x683924u, 0x68392Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68392Cu;
label_68392c:
    // 0x68392c: 0x8f83a6b0  lw          $v1, -0x5950($gp)
    ctx->pc = 0x68392cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944432)));
    // 0x683930: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x683930u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x683934: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x683934u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x683938: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x683938u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68393c: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x68393cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x683940: 0x3e00008  jr          $ra
    ctx->pc = 0x683940u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x683944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x683940u;
        // 0x683944: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x683940u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x683948u;
}
