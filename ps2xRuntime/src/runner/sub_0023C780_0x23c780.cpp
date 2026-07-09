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

// Function: sub_0023C780
// Address: 0x23c780 - 0x23c7c8
void sub_0023C780_0x23c780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023C780_0x23c780");
#endif

    switch (ctx->pc) {
        case 0x23c798u: goto label_23c798;
        case 0x23c7b4u: goto label_23c7b4;
        default: break;
    }

    ctx->pc = 0x23c780u;

    // 0x23c780: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23c780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x23c784: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x23c784u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x23c788: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x23c788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x23c78c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23c78cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23c790: 0xc08f126  jal         func_23C498
    ctx->pc = 0x23C790u;
    SET_GPR_U32(ctx, 31, 0x23C798u);
    ctx->pc = 0x23C794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C790u;
    // 0x23c794: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C498u, 0x23C790u, 0x23C798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C798u;
label_23c798:
    // 0x23c798: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x23c798u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x23c79c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x23c79cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23c7a0: 0x246349a0  addiu       $v1, $v1, 0x49A0
    ctx->pc = 0x23c7a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18848));
    // 0x23c7a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23c7a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c7a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23c7a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23c7ac: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x23C7ACu;
    SET_GPR_U32(ctx, 31, 0x23C7B4u);
    ctx->pc = 0x23C7B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C7ACu;
    // 0x23c7b0: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x23C7ACu, 0x23C7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C7B4u;
label_23c7b4:
    // 0x23c7b4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x23c7b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23c7b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23c7b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23c7bc: 0x3e00008  jr          $ra
    ctx->pc = 0x23C7BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23C7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C7BCu;
        // 0x23c7c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23C7BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23C7C4u;
    // 0x23c7c4: 0x0  nop
    ctx->pc = 0x23c7c4u;
    // NOP
}
