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

// Function: sub_00693050
// Address: 0x693050 - 0x693080
void sub_00693050_0x693050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00693050_0x693050");
#endif

    switch (ctx->pc) {
        case 0x693070u: goto label_693070;
        default: break;
    }

    ctx->pc = 0x693050u;

    // 0x693050: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x693050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x693054: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x693054u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x693058: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x693058u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69305c: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x69305cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x693060: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x693060u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x693064: 0x2445ddf8  addiu       $a1, $v0, -0x2208
    ctx->pc = 0x693064u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958584));
    // 0x693068: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x693068u;
    SET_GPR_U32(ctx, 31, 0x693070u);
    ctx->pc = 0x69306Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x693068u;
    // 0x69306c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x693068u, 0x693070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x693070u;
label_693070:
    // 0x693070: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x693070u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x693074: 0x3e00008  jr          $ra
    ctx->pc = 0x693074u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x693078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693074u;
        // 0x693078: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x693074u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69307Cu;
    // 0x69307c: 0x0  nop
    ctx->pc = 0x69307cu;
    // NOP
}
