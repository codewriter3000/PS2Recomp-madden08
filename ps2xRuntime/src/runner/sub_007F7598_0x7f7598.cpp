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

// Function: sub_007F7598
// Address: 0x7f7598 - 0x7f75e0
void sub_007F7598_0x7f7598(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F7598_0x7f7598");
#endif

    switch (ctx->pc) {
        case 0x7f75bcu: goto label_7f75bc;
        default: break;
    }

    ctx->pc = 0x7f7598u;

    // 0x7f7598: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7f7598u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7f759c: 0x8f82202c  lw          $v0, 0x202C($gp)
    ctx->pc = 0x7f759cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8236)));
    // 0x7f75a0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7f75a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7f75a4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7f75a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f75a8: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x7f75a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f75ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f75acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f75b0: 0x8f862034  lw          $a2, 0x2034($gp)
    ctx->pc = 0x7f75b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8244)));
    // 0x7f75b4: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7F75B4u;
    SET_GPR_U32(ctx, 31, 0x7F75BCu);
    ctx->pc = 0x7F75B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F75B4u;
    // 0x7f75b8: 0x42200b  movn        $a0, $v0, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7F75B4u, 0x7F75BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F75BCu;
label_7f75bc:
    // 0x7f75bc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7f75bcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f75c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f75c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f75c4: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x7f75c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x7f75c8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x7f75c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7f75cc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7f75ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f75d0: 0x3100b  movn        $v0, $zero, $v1
    ctx->pc = 0x7f75d0u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x7f75d4: 0x3e00008  jr          $ra
    ctx->pc = 0x7F75D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F75D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F75D4u;
        // 0x7f75d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F75D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F75DCu;
    // 0x7f75dc: 0x0  nop
    ctx->pc = 0x7f75dcu;
    // NOP
}
