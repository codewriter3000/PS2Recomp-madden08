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

// Function: sub_00682698
// Address: 0x682698 - 0x6826c8
void sub_00682698_0x682698(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00682698_0x682698");
#endif

    switch (ctx->pc) {
        case 0x6826b0u: goto label_6826b0;
        default: break;
    }

    ctx->pc = 0x682698u;

    // 0x682698: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x682698u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x68269c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x68269cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6826a0: 0x9390a649  lbu         $s0, -0x59B7($gp)
    ctx->pc = 0x6826a0u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294944329)));
    // 0x6826a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6826a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6826a8: 0xc1a0994  jal         func_682650
    ctx->pc = 0x6826A8u;
    SET_GPR_U32(ctx, 31, 0x6826B0u);
    ctx->pc = 0x6826ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6826A8u;
    // 0x6826ac: 0xa384a649  sb          $a0, -0x59B7($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294944329), (uint8_t)GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682650u, 0x6826A8u, 0x6826B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6826B0u;
label_6826b0:
    // 0x6826b0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6826b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6826b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6826b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6826b8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6826b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6826bc: 0x3e00008  jr          $ra
    ctx->pc = 0x6826BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6826C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6826BCu;
        // 0x6826c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6826BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6826C4u;
    // 0x6826c4: 0x0  nop
    ctx->pc = 0x6826c4u;
    // NOP
}
