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

// Function: FUN_0066a950
// Address: 0x66a950 - 0x66a970
void FUN_0066a950_0x66a950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0066a950_0x66a950");
#endif

    switch (ctx->pc) {
        case 0x66a964u: goto label_66a964;
        default: break;
    }

    ctx->pc = 0x66a950u;

    // 0x66a950: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x66a950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x66a954: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x66a954u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x66a958: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66a958u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x66a95c: 0xc19aa24  jal         func_66A890
    ctx->pc = 0x66A95Cu;
    SET_GPR_U32(ctx, 31, 0x66A964u);
    ctx->pc = 0x66A960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66A95Cu;
    // 0x66a960: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66A890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66A890u, 0x66A95Cu, 0x66A964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66A964u;
label_66a964:
    // 0x66a964: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66a964u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66a968: 0x3e00008  jr          $ra
    ctx->pc = 0x66A968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66A96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66A968u;
        // 0x66a96c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66A968u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66A970u;
}
