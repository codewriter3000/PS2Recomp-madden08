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

// Function: sub_0026A058
// Address: 0x26a058 - 0x26a090
void sub_0026A058_0x26a058(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026A058_0x26a058");
#endif

    switch (ctx->pc) {
        case 0x26a07cu: goto label_26a07c;
        default: break;
    }

    ctx->pc = 0x26a058u;

    // 0x26a058: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x26a058u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x26a05c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x26a05cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a060: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x26a060u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x26a064: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x26a064u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x26a068: 0x24a5bfa0  addiu       $a1, $a1, -0x4060
    ctx->pc = 0x26a068u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950816));
    // 0x26a06c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x26a06cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x26a070: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26a070u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a074: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x26A074u;
    SET_GPR_U32(ctx, 31, 0x26A07Cu);
    ctx->pc = 0x26A078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A074u;
    // 0x26a078: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x26A074u, 0x26A07Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A07Cu;
label_26a07c:
    // 0x26a07c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x26a07cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26a080: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x26a080u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26a084: 0x3e00008  jr          $ra
    ctx->pc = 0x26A084u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26A088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A084u;
        // 0x26a088: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26A084u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26A08Cu;
    // 0x26a08c: 0x0  nop
    ctx->pc = 0x26a08cu;
    // NOP
}
