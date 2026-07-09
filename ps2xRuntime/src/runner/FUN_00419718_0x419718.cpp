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

// Function: FUN_00419718
// Address: 0x419718 - 0x419740
void FUN_00419718_0x419718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00419718_0x419718");
#endif

    switch (ctx->pc) {
        case 0x41972cu: goto label_41972c;
        case 0x419734u: goto label_419734;
        default: break;
    }

    ctx->pc = 0x419718u;

    // 0x419718: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x419718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x41971c: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x41971cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x419720: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x419720u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x419724: 0xc10f620  jal         func_43D880
    ctx->pc = 0x419724u;
    SET_GPR_U32(ctx, 31, 0x41972Cu);
    ctx->pc = 0x419728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419724u;
    // 0x419728: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D880u, 0x419724u, 0x41972Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41972Cu;
label_41972c:
    // 0x41972c: 0xc10f630  jal         func_43D8C0
    ctx->pc = 0x41972Cu;
    SET_GPR_U32(ctx, 31, 0x419734u);
    ctx->pc = 0x419730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41972Cu;
    // 0x419730: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D8C0u, 0x41972Cu, 0x419734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419734u;
label_419734:
    // 0x419734: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x419734u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x419738: 0x3e00008  jr          $ra
    ctx->pc = 0x419738u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41973Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x419738u;
        // 0x41973c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x419738u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x419740u;
}
