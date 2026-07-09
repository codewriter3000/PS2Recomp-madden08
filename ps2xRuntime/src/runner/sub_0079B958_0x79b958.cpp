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

// Function: sub_0079B958
// Address: 0x79b958 - 0x79b998
void sub_0079B958_0x79b958(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0079B958_0x79b958");
#endif

    switch (ctx->pc) {
        case 0x79b97cu: goto label_79b97c;
        default: break;
    }

    ctx->pc = 0x79b958u;

    // 0x79b958: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x79b958u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x79b95c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x79b95cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x79b960: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x79b960u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x79b964: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x79b964u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79b968: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x79b968u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x79b96c: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x79B96Cu;
    {
        const bool branch_taken_0x79b96c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x79b96c) {
            ctx->pc = 0x79B970u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79B96Cu;
            // 0x79b970: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79B988u;
            goto label_79b988;
        }
    }
    ctx->pc = 0x79B974u;
    // 0x79b974: 0xc1e4cba  jal         func_7932E8
    ctx->pc = 0x79B974u;
    SET_GPR_U32(ctx, 31, 0x79B97Cu);
    ctx->pc = 0x7932E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7932E8u, 0x79B974u, 0x79B97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79B97Cu;
label_79b97c:
    // 0x79b97c: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x79b97cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
    // 0x79b980: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x79b980u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    // 0x79b984: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x79b984u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_79b988:
    // 0x79b988: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79b988u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x79b98c: 0x3e00008  jr          $ra
    ctx->pc = 0x79B98Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79B990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B98Cu;
        // 0x79b990: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79B98Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79B994u;
    // 0x79b994: 0x0  nop
    ctx->pc = 0x79b994u;
    // NOP
}
