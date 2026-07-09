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

// Function: sub_002B8940
// Address: 0x2b8940 - 0x2b89a8
void sub_002B8940_0x2b8940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B8940_0x2b8940");
#endif

    switch (ctx->pc) {
        case 0x2b896cu: goto label_2b896c;
        case 0x2b8980u: goto label_2b8980;
        case 0x2b8990u: goto label_2b8990;
        default: break;
    }

    ctx->pc = 0x2b8940u;

    // 0x2b8940: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2b8940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2b8944: 0x8f870364  lw          $a3, 0x364($gp)
    ctx->pc = 0x2b8944u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 868)));
    // 0x2b8948: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2b8948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x2b894c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b894cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b8950: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2b8950u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8954: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2b8954u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x2b8958: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2b8958u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2b895c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2b895cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8960: 0x24a53dd8  addiu       $a1, $a1, 0x3DD8
    ctx->pc = 0x2b8960u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15832));
    // 0x2b8964: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B8964u;
    SET_GPR_U32(ctx, 31, 0x2B896Cu);
    ctx->pc = 0x2B8968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8964u;
    // 0x2b8968: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B8964u, 0x2B896Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B896Cu;
label_2b896c:
    // 0x2b896c: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x2b896cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2b8970: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2b8970u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8974: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2b8974u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8978: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2B8978u;
    SET_GPR_U32(ctx, 31, 0x2B8980u);
    ctx->pc = 0x2B897Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8978u;
    // 0x2b897c: 0x24060013  addiu       $a2, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2B8978u, 0x2B8980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8980u;
label_2b8980:
    // 0x2b8980: 0x8f840368  lw          $a0, 0x368($gp)
    ctx->pc = 0x2b8980u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 872)));
    // 0x2b8984: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2b8984u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8988: 0xc07f020  jal         func_1FC080
    ctx->pc = 0x2B8988u;
    SET_GPR_U32(ctx, 31, 0x2B8990u);
    ctx->pc = 0x2B898Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8988u;
    // 0x2b898c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC080u, 0x2B8988u, 0x2B8990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8990u;
label_2b8990:
    // 0x2b8990: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x2b8990u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2b8994: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x2b8994u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2b8998: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2b8998u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2b899c: 0x3e00008  jr          $ra
    ctx->pc = 0x2B899Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B89A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B899Cu;
        // 0x2b89a0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B899Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B89A4u;
    // 0x2b89a4: 0x0  nop
    ctx->pc = 0x2b89a4u;
    // NOP
}
