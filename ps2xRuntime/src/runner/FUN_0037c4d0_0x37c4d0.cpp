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

// Function: FUN_0037c4d0
// Address: 0x37c4d0 - 0x37c524
void FUN_0037c4d0_0x37c4d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037c4d0_0x37c4d0");
#endif

    switch (ctx->pc) {
        case 0x37c4fcu: goto label_37c4fc;
        case 0x37c510u: goto label_37c510;
        default: break;
    }

    ctx->pc = 0x37c4d0u;

    // 0x37c4d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x37c4d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x37c4d4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x37c4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x37c4d8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x37c4d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x37c4dc: 0x2442b030  addiu       $v0, $v0, -0x4FD0
    ctx->pc = 0x37c4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946864));
    // 0x37c4e0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x37c4e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x37c4e4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x37c4e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37c4e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37c4e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x37c4ec: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x37c4ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37c4f0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x37c4f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x37c4f4: 0xc0dda1c  jal         func_376870
    ctx->pc = 0x37C4F4u;
    SET_GPR_U32(ctx, 31, 0x37C4FCu);
    ctx->pc = 0x37C4F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37C4F4u;
    // 0x37c4f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x376870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x376870u, 0x37C4F4u, 0x37C4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37C4FCu;
label_37c4fc:
    // 0x37c4fc: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x37c4fcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x37c500: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x37C500u;
    {
        const bool branch_taken_0x37c500 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x37C504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37C500u;
        // 0x37c504: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37c500) {
            ctx->pc = 0x37C514u;
            goto label_37c514;
        }
    }
    ctx->pc = 0x37C508u;
    // 0x37c508: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x37C508u;
    SET_GPR_U32(ctx, 31, 0x37C510u);
    ctx->pc = 0x37C50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37C508u;
    // 0x37c50c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x37C508u, 0x37C510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37C510u;
label_37c510:
    // 0x37c510: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x37c510u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37c514:
    // 0x37c514: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x37c514u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x37c518: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37c518u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x37c51c: 0x3e00008  jr          $ra
    ctx->pc = 0x37C51Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37C520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37C51Cu;
        // 0x37c520: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37C51Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37C524u;
}
