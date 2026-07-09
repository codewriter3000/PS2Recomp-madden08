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

// Function: sub_00596890
// Address: 0x596890 - 0x5968c0
void sub_00596890_0x596890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00596890_0x596890");
#endif

    switch (ctx->pc) {
        case 0x5968a4u: goto label_5968a4;
        case 0x5968acu: goto label_5968ac;
        default: break;
    }

    ctx->pc = 0x596890u;

    // 0x596890: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x596890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x596894: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x596894u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x596898: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x596898u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59689c: 0xc1fd4a8  jal         func_7F52A0
    ctx->pc = 0x59689Cu;
    SET_GPR_U32(ctx, 31, 0x5968A4u);
    ctx->pc = 0x5968A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59689Cu;
    // 0x5968a0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F52A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F52A0u, 0x59689Cu, 0x5968A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5968A4u;
label_5968a4:
    // 0x5968a4: 0xc1f34ce  jal         func_7CD338
    ctx->pc = 0x5968A4u;
    SET_GPR_U32(ctx, 31, 0x5968ACu);
    ctx->pc = 0x5968A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5968A4u;
    // 0x5968a8: 0x320400ff  andi        $a0, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD338u, 0x5968A4u, 0x5968ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5968ACu;
label_5968ac:
    // 0x5968ac: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5968acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5968b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5968b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5968b4: 0x3e00008  jr          $ra
    ctx->pc = 0x5968B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5968B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5968B4u;
        // 0x5968b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5968B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5968BCu;
    // 0x5968bc: 0x0  nop
    ctx->pc = 0x5968bcu;
    // NOP
}
