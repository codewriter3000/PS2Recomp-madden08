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

// Function: FUN_00387188
// Address: 0x387188 - 0x3871b0
void FUN_00387188_0x387188(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00387188_0x387188");
#endif

    switch (ctx->pc) {
        case 0x3871a4u: goto label_3871a4;
        default: break;
    }

    ctx->pc = 0x387188u;

    // 0x387188: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x387188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x38718c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38718cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x387190: 0x8c820020  lw          $v0, 0x20($a0)
    ctx->pc = 0x387190u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x387194: 0x10a20004  beq         $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x387194u;
    {
        const bool branch_taken_0x387194 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x387198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387194u;
        // 0x387198: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x387194) {
            ctx->pc = 0x3871A8u;
            goto label_3871a8;
        }
    }
    ctx->pc = 0x38719Cu;
    // 0x38719c: 0xc0e1b86  jal         func_386E18
    ctx->pc = 0x38719Cu;
    SET_GPR_U32(ctx, 31, 0x3871A4u);
    ctx->pc = 0x3871A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38719Cu;
    // 0x3871a0: 0xac850020  sw          $a1, 0x20($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x386E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x386E18u, 0x38719Cu, 0x3871A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3871A4u;
label_3871a4:
    // 0x3871a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3871a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3871a8:
    // 0x3871a8: 0x3e00008  jr          $ra
    ctx->pc = 0x3871A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3871ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3871A8u;
        // 0x3871ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3871A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3871B0u;
}
