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

// Function: sub_00289FC8
// Address: 0x289fc8 - 0x289ff8
void sub_00289FC8_0x289fc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00289FC8_0x289fc8");
#endif

    switch (ctx->pc) {
        case 0x289fe8u: goto label_289fe8;
        default: break;
    }

    ctx->pc = 0x289fc8u;

    // 0x289fc8: 0x9782f7f0  lhu         $v0, -0x810($gp)
    ctx->pc = 0x289fc8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965232)));
    // 0x289fcc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x289fccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x289fd0: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x289fd0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x289fd4: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x289fd4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x289fd8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x289FD8u;
    {
        const bool branch_taken_0x289fd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x289FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289FD8u;
        // 0x289fdc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289fd8) {
            ctx->pc = 0x289FE8u;
            goto label_289fe8;
        }
    }
    ctx->pc = 0x289FE0u;
    // 0x289fe0: 0xc1a0e66  jal         func_683998
    ctx->pc = 0x289FE0u;
    SET_GPR_U32(ctx, 31, 0x289FE8u);
    ctx->pc = 0x683998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683998u, 0x289FE0u, 0x289FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x289FE8u;
label_289fe8:
    // 0x289fe8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x289fe8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x289fec: 0x3e00008  jr          $ra
    ctx->pc = 0x289FECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x289FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289FECu;
        // 0x289ff0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x289FECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x289FF4u;
    // 0x289ff4: 0x0  nop
    ctx->pc = 0x289ff4u;
    // NOP
}
