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

// Function: FUN_0066e348
// Address: 0x66e348 - 0x66e368
void FUN_0066e348_0x66e348(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0066e348_0x66e348");
#endif

    switch (ctx->pc) {
        case 0x66e35cu: goto label_66e35c;
        default: break;
    }

    ctx->pc = 0x66e348u;

    // 0x66e348: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x66e348u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x66e34c: 0x3c045454  lui         $a0, 0x5454
    ctx->pc = 0x66e34cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21588 << 16));
    // 0x66e350: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66e350u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x66e354: 0xc1fe214  jal         func_7F8850
    ctx->pc = 0x66E354u;
    SET_GPR_U32(ctx, 31, 0x66E35Cu);
    ctx->pc = 0x66E358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66E354u;
    // 0x66e358: 0x34844553  ori         $a0, $a0, 0x4553 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17747);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8850u, 0x66E354u, 0x66E35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66E35Cu;
label_66e35c:
    // 0x66e35c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66e35cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66e360: 0x3e00008  jr          $ra
    ctx->pc = 0x66E360u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66E364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66E360u;
        // 0x66e364: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66E360u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66E368u;
}
