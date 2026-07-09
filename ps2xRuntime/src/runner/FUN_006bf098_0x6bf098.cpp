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

// Function: FUN_006bf098
// Address: 0x6bf098 - 0x6bf0d8
void FUN_006bf098_0x6bf098(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006bf098_0x6bf098");
#endif

    switch (ctx->pc) {
        case 0x6bf0bcu: goto label_6bf0bc;
        default: break;
    }

    ctx->pc = 0x6bf098u;

    // 0x6bf098: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6bf098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6bf09c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6bf09cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6bf0a0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6bf0a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6bf0a4: 0x9391ba6e  lbu         $s1, -0x4592($gp)
    ctx->pc = 0x6bf0a4u;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294949486)));
    // 0x6bf0a8: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x6bf0a8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x6bf0ac: 0x12300003  beq         $s1, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6BF0ACu;
    {
        const bool branch_taken_0x6bf0ac = (GPR_U64(ctx, 17) == GPR_U64(ctx, 16));
        ctx->pc = 0x6BF0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BF0ACu;
        // 0x6bf0b0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bf0ac) {
            ctx->pc = 0x6BF0BCu;
            goto label_6bf0bc;
        }
    }
    ctx->pc = 0x6BF0B4u;
    // 0x6bf0b4: 0xc19f9b6  jal         func_67E6D8
    ctx->pc = 0x6BF0B4u;
    SET_GPR_U32(ctx, 31, 0x6BF0BCu);
    ctx->pc = 0x6BF0B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BF0B4u;
    // 0x6bf0b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67E6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E6D8u, 0x6BF0B4u, 0x6BF0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BF0BCu;
label_6bf0bc:
    // 0x6bf0bc: 0xa390ba6e  sb          $s0, -0x4592($gp)
    ctx->pc = 0x6bf0bcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294949486), (uint8_t)GPR_U32(ctx, 16));
    // 0x6bf0c0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x6bf0c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bf0c4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6bf0c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6bf0c8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6bf0c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6bf0cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6bf0ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6bf0d0: 0x3e00008  jr          $ra
    ctx->pc = 0x6BF0D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BF0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BF0D0u;
        // 0x6bf0d4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BF0D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BF0D8u;
}
