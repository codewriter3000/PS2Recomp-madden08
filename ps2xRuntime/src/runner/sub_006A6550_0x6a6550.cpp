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

// Function: sub_006A6550
// Address: 0x6a6550 - 0x6a6580
void sub_006A6550_0x6a6550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A6550_0x6a6550");
#endif

    switch (ctx->pc) {
        case 0x6a6570u: goto label_6a6570;
        default: break;
    }

    ctx->pc = 0x6a6550u;

    // 0x6a6550: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6a6550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6a6554: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x6a6554u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a6558: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x6a6558u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a655c: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6a655cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6a6560: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a6560u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a6564: 0x24451190  addiu       $a1, $v0, 0x1190
    ctx->pc = 0x6a6564u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4496));
    // 0x6a6568: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6A6568u;
    SET_GPR_U32(ctx, 31, 0x6A6570u);
    ctx->pc = 0x6A656Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A6568u;
    // 0x6a656c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6A6568u, 0x6A6570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A6570u;
label_6a6570:
    // 0x6a6570: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a6570u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a6574: 0x3e00008  jr          $ra
    ctx->pc = 0x6A6574u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A6578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6574u;
        // 0x6a6578: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A6574u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A657Cu;
    // 0x6a657c: 0x0  nop
    ctx->pc = 0x6a657cu;
    // NOP
}
