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

// Function: sub_007B26B8
// Address: 0x7b26b8 - 0x7b2700
void sub_007B26B8_0x7b26b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B26B8_0x7b26b8");
#endif

    switch (ctx->pc) {
        case 0x7b26e0u: goto label_7b26e0;
        default: break;
    }

    ctx->pc = 0x7b26b8u;

    // 0x7b26b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7b26b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7b26bc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7b26bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7b26c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7b26c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7b26c4: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x7b26c4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
    // 0x7b26c8: 0x2610c7d8  addiu       $s0, $s0, -0x3828
    ctx->pc = 0x7b26c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294952920));
    // 0x7b26cc: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x7b26ccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7b26d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b26d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b26d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7b26d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b26d8: 0xc1eca4e  jal         func_7B2938
    ctx->pc = 0x7B26D8u;
    SET_GPR_U32(ctx, 31, 0x7B26E0u);
    ctx->pc = 0x7B26DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B26D8u;
    // 0x7b26dc: 0xa3911a91  sb          $s1, 0x1A91($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 6801), (uint8_t)GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2938u, 0x7B26D8u, 0x7B26E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B26E0u;
label_7b26e0:
    // 0x7b26e0: 0xa2110023  sb          $s1, 0x23($s0)
    ctx->pc = 0x7b26e0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 35), (uint8_t)GPR_U32(ctx, 17));
    // 0x7b26e4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7b26e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7b26e8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7b26e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b26ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b26ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b26f0: 0x3e00008  jr          $ra
    ctx->pc = 0x7B26F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B26F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B26F0u;
        // 0x7b26f4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B26F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B26F8u;
    // 0x7b26f8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x7b26f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7b26fc: 0x0  nop
    ctx->pc = 0x7b26fcu;
    // NOP
}
