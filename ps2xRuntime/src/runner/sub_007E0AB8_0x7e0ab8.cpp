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

// Function: sub_007E0AB8
// Address: 0x7e0ab8 - 0x7e0af0
void sub_007E0AB8_0x7e0ab8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E0AB8_0x7e0ab8");
#endif

    switch (ctx->pc) {
        case 0x7e0ad0u: goto label_7e0ad0;
        default: break;
    }

    ctx->pc = 0x7e0ab8u;

    // 0x7e0ab8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7e0ab8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7e0abc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7e0abcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7e0ac0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7e0ac0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7e0ac4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7e0ac4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e0ac8: 0xc207dec  jal         func_81F7B0
    ctx->pc = 0x7E0AC8u;
    SET_GPR_U32(ctx, 31, 0x7E0AD0u);
    ctx->pc = 0x7E0ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E0AC8u;
    // 0x7e0acc: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7B0u, 0x7E0AC8u, 0x7E0AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E0AD0u;
label_7e0ad0:
    // 0x7e0ad0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x7e0ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x7e0ad4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7e0ad4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7e0ad8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x7e0ad8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x7e0adc: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x7e0adcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x7e0ae0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7e0ae0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7e0ae4: 0x3e00008  jr          $ra
    ctx->pc = 0x7E0AE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E0AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E0AE4u;
        // 0x7e0ae8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E0AE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E0AECu;
    // 0x7e0aec: 0x0  nop
    ctx->pc = 0x7e0aecu;
    // NOP
}
