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

// Function: FUN_00493930
// Address: 0x493930 - 0x493968
void FUN_00493930_0x493930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00493930_0x493930");
#endif

    switch (ctx->pc) {
        case 0x49395cu: goto label_49395c;
        default: break;
    }

    ctx->pc = 0x493930u;

    // 0x493930: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x493930u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x493934: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x493934u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x493938: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x493938u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49393c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x49393cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x493940: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x493940u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x493944: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x493944u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x493948: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x493948u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x49394c: 0x2445dc18  addiu       $a1, $v0, -0x23E8
    ctx->pc = 0x49394cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958104));
    // 0x493950: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x493950u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x493954: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x493954u;
    SET_GPR_U32(ctx, 31, 0x49395Cu);
    ctx->pc = 0x493958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x493954u;
    // 0x493958: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x493954u, 0x49395Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49395Cu;
label_49395c:
    // 0x49395c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x49395cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x493960: 0x3e00008  jr          $ra
    ctx->pc = 0x493960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x493964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493960u;
        // 0x493964: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x493960u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x493968u;
}
