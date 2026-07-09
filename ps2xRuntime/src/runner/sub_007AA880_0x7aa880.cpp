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

// Function: sub_007AA880
// Address: 0x7aa880 - 0x7aa8b0
void sub_007AA880_0x7aa880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007AA880_0x7aa880");
#endif

    switch (ctx->pc) {
        case 0x7aa898u: goto label_7aa898;
        default: break;
    }

    ctx->pc = 0x7aa880u;

    // 0x7aa880: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7aa880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7aa884: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7aa884u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7aa888: 0x3c100095  lui         $s0, 0x95
    ctx->pc = 0x7aa888u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)149 << 16));
    // 0x7aa88c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7aa88cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7aa890: 0xc1e9ee8  jal         func_7A7BA0
    ctx->pc = 0x7AA890u;
    SET_GPR_U32(ctx, 31, 0x7AA898u);
    ctx->pc = 0x7AA894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AA890u;
    // 0x7aa894: 0x26062250  addiu       $a2, $s0, 0x2250 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 8784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A7BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A7BA0u, 0x7AA890u, 0x7AA898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AA898u;
label_7aa898:
    // 0x7aa898: 0x96022250  lhu         $v0, 0x2250($s0)
    ctx->pc = 0x7aa898u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8784)));
    // 0x7aa89c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7aa89cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7aa8a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7aa8a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7aa8a4: 0x3e00008  jr          $ra
    ctx->pc = 0x7AA8A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AA8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AA8A4u;
        // 0x7aa8a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AA8A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AA8ACu;
    // 0x7aa8ac: 0x0  nop
    ctx->pc = 0x7aa8acu;
    // NOP
}
