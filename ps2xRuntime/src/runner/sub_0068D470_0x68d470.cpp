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

// Function: sub_0068D470
// Address: 0x68d470 - 0x68d4b0
void sub_0068D470_0x68d470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0068D470_0x68d470");
#endif

    switch (ctx->pc) {
        case 0x68d490u: goto label_68d490;
        case 0x68d49cu: goto label_68d49c;
        default: break;
    }

    ctx->pc = 0x68d470u;

    // 0x68d470: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x68d470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x68d474: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x68d474u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68d478: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x68d478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x68d47c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x68d47cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x68d480: 0x3c100087  lui         $s0, 0x87
    ctx->pc = 0x68d480u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
    // 0x68d484: 0x2610b620  addiu       $s0, $s0, -0x49E0
    ctx->pc = 0x68d484u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294948384));
    // 0x68d488: 0xc1a30f2  jal         func_68C3C8
    ctx->pc = 0x68D488u;
    SET_GPR_U32(ctx, 31, 0x68D490u);
    ctx->pc = 0x68D48Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68D488u;
    // 0x68d48c: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68C3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68C3C8u, 0x68D488u, 0x68D490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D490u;
label_68d490:
    // 0x68d490: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x68d490u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x68d494: 0xc1a30f2  jal         func_68C3C8
    ctx->pc = 0x68D494u;
    SET_GPR_U32(ctx, 31, 0x68D49Cu);
    ctx->pc = 0x68D498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68D494u;
    // 0x68d498: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68C3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68C3C8u, 0x68D494u, 0x68D49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D49Cu;
label_68d49c:
    // 0x68d49c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x68d49cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68d4a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x68d4a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68d4a4: 0x3e00008  jr          $ra
    ctx->pc = 0x68D4A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68D4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68D4A4u;
        // 0x68d4a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68D4A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68D4ACu;
    // 0x68d4ac: 0x0  nop
    ctx->pc = 0x68d4acu;
    // NOP
}
