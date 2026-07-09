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

// Function: FUN_00611078
// Address: 0x611078 - 0x6110b0
void FUN_00611078_0x611078(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00611078_0x611078");
#endif

    switch (ctx->pc) {
        case 0x611094u: goto label_611094;
        default: break;
    }

    ctx->pc = 0x611078u;

    // 0x611078: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x611078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x61107c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x61107cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x611080: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x611080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x611084: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x611084u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x611088: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x611088u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x61108c: 0xc16dc16  jal         func_5B7058
    ctx->pc = 0x61108Cu;
    SET_GPR_U32(ctx, 31, 0x611094u);
    ctx->pc = 0x611090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61108Cu;
    // 0x611090: 0x30b100ff  andi        $s1, $a1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x61108Cu, 0x611094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x611094u;
label_611094:
    // 0x611094: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x611094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x611098: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x611098u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x61109c: 0xa051016a  sb          $s1, 0x16A($v0)
    ctx->pc = 0x61109cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 362), (uint8_t)GPR_U32(ctx, 17));
    // 0x6110a0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6110a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6110a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6110a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6110a8: 0x3e00008  jr          $ra
    ctx->pc = 0x6110A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6110ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6110A8u;
        // 0x6110ac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6110A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6110B0u;
}
