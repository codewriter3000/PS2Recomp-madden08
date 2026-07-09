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

// Function: sub_00465E90
// Address: 0x465e90 - 0x465ed8
void sub_00465E90_0x465e90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00465E90_0x465e90");
#endif

    switch (ctx->pc) {
        case 0x465ec0u: goto label_465ec0;
        default: break;
    }

    ctx->pc = 0x465e90u;

    // 0x465e90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x465e90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x465e94: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x465e94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x465e98: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x465e98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x465e9c: 0x24424598  addiu       $v0, $v0, 0x4598
    ctx->pc = 0x465e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17816));
    // 0x465ea0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x465ea0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x465ea4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x465ea4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x465ea8: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x465ea8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x465eac: 0x8f8320f0  lw          $v1, 0x20F0($gp)
    ctx->pc = 0x465eacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x465eb0: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x465eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x465eb4: 0x8c450024  lw          $a1, 0x24($v0)
    ctx->pc = 0x465eb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x465eb8: 0xc115e34  jal         func_4578D0
    ctx->pc = 0x465EB8u;
    SET_GPR_U32(ctx, 31, 0x465EC0u);
    ctx->pc = 0x465EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x465EB8u;
    // 0x465ebc: 0x8ca40008  lw          $a0, 0x8($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4578D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4578D0u, 0x465EB8u, 0x465EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465EC0u;
label_465ec0:
    // 0x465ec0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x465ec0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x465ec4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x465ec4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x465ec8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x465ec8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x465ecc: 0x3e00008  jr          $ra
    ctx->pc = 0x465ECCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x465ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465ECCu;
        // 0x465ed0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x465ECCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x465ED4u;
    // 0x465ed4: 0x0  nop
    ctx->pc = 0x465ed4u;
    // NOP
}
