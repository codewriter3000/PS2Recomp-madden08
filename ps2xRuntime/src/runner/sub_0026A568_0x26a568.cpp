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

// Function: sub_0026A568
// Address: 0x26a568 - 0x26a5a0
void sub_0026A568_0x26a568(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026A568_0x26a568");
#endif

    switch (ctx->pc) {
        case 0x26a58cu: goto label_26a58c;
        default: break;
    }

    ctx->pc = 0x26a568u;

    // 0x26a568: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x26a568u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x26a56c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x26a56cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x26a570: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x26a570u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x26a574: 0x24a5c148  addiu       $a1, $a1, -0x3EB8
    ctx->pc = 0x26a574u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951240));
    // 0x26a578: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x26a578u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x26a57c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26a57cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a580: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x26a580u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a584: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x26A584u;
    SET_GPR_U32(ctx, 31, 0x26A58Cu);
    ctx->pc = 0x26A588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A584u;
    // 0x26a588: 0x24070017  addiu       $a3, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x26A584u, 0x26A58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A58Cu;
label_26a58c:
    // 0x26a58c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x26a58cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26a590: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x26a590u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26a594: 0x3e00008  jr          $ra
    ctx->pc = 0x26A594u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26A598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A594u;
        // 0x26a598: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26A594u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26A59Cu;
    // 0x26a59c: 0x0  nop
    ctx->pc = 0x26a59cu;
    // NOP
}
