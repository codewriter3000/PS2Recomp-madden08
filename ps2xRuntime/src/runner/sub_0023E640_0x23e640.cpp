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

// Function: sub_0023E640
// Address: 0x23e640 - 0x23e678
void sub_0023E640_0x23e640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023E640_0x23e640");
#endif

    switch (ctx->pc) {
        case 0x23e668u: goto label_23e668;
        default: break;
    }

    ctx->pc = 0x23e640u;

    // 0x23e640: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23e640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x23e644: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x23e644u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x23e648: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x23e648u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x23e64c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23e64cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23e650: 0x24424a08  addiu       $v0, $v0, 0x4A08
    ctx->pc = 0x23e650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18952));
    // 0x23e654: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23e654u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23e658: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x23e658u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x23e65c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x23e65cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e660: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x23E660u;
    SET_GPR_U32(ctx, 31, 0x23E668u);
    ctx->pc = 0x23E664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E660u;
    // 0x23e664: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x23E660u, 0x23E668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E668u;
label_23e668:
    // 0x23e668: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23e668u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23e66c: 0x3e00008  jr          $ra
    ctx->pc = 0x23E66Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23E670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E66Cu;
        // 0x23e670: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23E66Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23E674u;
    // 0x23e674: 0x0  nop
    ctx->pc = 0x23e674u;
    // NOP
}
