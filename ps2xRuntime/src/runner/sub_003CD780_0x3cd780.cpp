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

// Function: sub_003CD780
// Address: 0x3cd780 - 0x3cd7c8
void sub_003CD780_0x3cd780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003CD780_0x3cd780");
#endif

    switch (ctx->pc) {
        case 0x3cd7b0u: goto label_3cd7b0;
        default: break;
    }

    ctx->pc = 0x3cd780u;

    // 0x3cd780: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3cd780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3cd784: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x3cd784u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x3cd788: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3cd788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3cd78c: 0x24e72500  addiu       $a3, $a3, 0x2500
    ctx->pc = 0x3cd78cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 9472));
    // 0x3cd790: 0x24900194  addiu       $s0, $a0, 0x194
    ctx->pc = 0x3cd790u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 404));
    // 0x3cd794: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cd794u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3cd798: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x3cd798u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cd79c: 0x24060015  addiu       $a2, $zero, 0x15
    ctx->pc = 0x3cd79cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x3cd7a0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3cd7a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cd7a4: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x3cd7a4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3cd7a8: 0xc0f7b0c  jal         func_3DEC30
    ctx->pc = 0x3CD7A8u;
    SET_GPR_U32(ctx, 31, 0x3CD7B0u);
    ctx->pc = 0x3CD7ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD7A8u;
    // 0x3cd7ac: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3CD7A8u, 0x3CD7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD7B0u;
label_3cd7b0:
    // 0x3cd7b0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3cd7b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cd7b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cd7b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3cd7b8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3cd7b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3cd7bc: 0x3e00008  jr          $ra
    ctx->pc = 0x3CD7BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CD7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD7BCu;
        // 0x3cd7c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CD7BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CD7C4u;
    // 0x3cd7c4: 0x0  nop
    ctx->pc = 0x3cd7c4u;
    // NOP
}
