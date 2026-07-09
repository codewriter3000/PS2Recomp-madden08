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

// Function: FUN_005d7770
// Address: 0x5d7770 - 0x5d77a8
void FUN_005d7770_0x5d7770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005d7770_0x5d7770");
#endif

    switch (ctx->pc) {
        case 0x5d778cu: goto label_5d778c;
        default: break;
    }

    ctx->pc = 0x5d7770u;

    // 0x5d7770: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5d7770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5d7774: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5d7774u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5d7778: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x5d7778u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x5d777c: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x5d777cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5d7780: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5d7780u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5d7784: 0xc175820  jal         func_5D6080
    ctx->pc = 0x5D7784u;
    SET_GPR_U32(ctx, 31, 0x5D778Cu);
    ctx->pc = 0x5D7788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D7784u;
    // 0x5d7788: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D6080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6080u, 0x5D7784u, 0x5D778Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D778Cu;
label_5d778c:
    // 0x5d778c: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x5d778cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x5d7790: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5d7790u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5d7794: 0x3b01821  addu        $v1, $sp, $s0
    ctx->pc = 0x5d7794u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 16)));
    // 0x5d7798: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x5d7798u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5d779c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5d779cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5d77a0: 0x3e00008  jr          $ra
    ctx->pc = 0x5D77A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D77A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D77A0u;
        // 0x5d77a4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D77A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D77A8u;
}
