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

// Function: sub_003B96A8
// Address: 0x3b96a8 - 0x3b9710
void sub_003B96A8_0x3b96a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003B96A8_0x3b96a8");
#endif

    switch (ctx->pc) {
        case 0x3b96dcu: goto label_3b96dc;
        case 0x3b96f8u: goto label_3b96f8;
        default: break;
    }

    ctx->pc = 0x3b96a8u;

    // 0x3b96a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3b96a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3b96ac: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3b96acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3b96b0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3b96b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3b96b4: 0x244222c8  addiu       $v0, $v0, 0x22C8
    ctx->pc = 0x3b96b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8904));
    // 0x3b96b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3b96b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3b96bc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3b96bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b96c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b96c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b96c4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x3b96c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x3b96c8: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x3b96c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3b96cc: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3B96CCu;
    {
        const bool branch_taken_0x3b96cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B96D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B96CCu;
        // 0x3b96d0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b96cc) {
            ctx->pc = 0x3B96DCu;
            goto label_3b96dc;
        }
    }
    ctx->pc = 0x3B96D4u;
    // 0x3b96d4: 0xc0ee5da  jal         func_3B9768
    ctx->pc = 0x3B96D4u;
    SET_GPR_U32(ctx, 31, 0x3B96DCu);
    ctx->pc = 0x3B9768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B9768u, 0x3B96D4u, 0x3B96DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B96DCu;
label_3b96dc:
    // 0x3b96dc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3b96dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3b96e0: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x3b96e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x3b96e4: 0x2442f310  addiu       $v0, $v0, -0xCF0
    ctx->pc = 0x3b96e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963984));
    // 0x3b96e8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3B96E8u;
    {
        const bool branch_taken_0x3b96e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B96ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B96E8u;
        // 0x3b96ec: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b96e8) {
            ctx->pc = 0x3B96F8u;
            goto label_3b96f8;
        }
    }
    ctx->pc = 0x3B96F0u;
    // 0x3b96f0: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x3B96F0u;
    SET_GPR_U32(ctx, 31, 0x3B96F8u);
    ctx->pc = 0x3B96F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B96F0u;
    // 0x3b96f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3B96F0u, 0x3B96F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B96F8u;
label_3b96f8:
    // 0x3b96f8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3b96f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3b96fc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3b96fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3b9700: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b9700u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b9704: 0x3e00008  jr          $ra
    ctx->pc = 0x3B9704u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B9708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9704u;
        // 0x3b9708: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B9704u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B970Cu;
    // 0x3b970c: 0x0  nop
    ctx->pc = 0x3b970cu;
    // NOP
}
