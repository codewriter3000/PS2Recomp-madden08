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

// Function: sub_0026A970
// Address: 0x26a970 - 0x26a9c8
void sub_0026A970_0x26a970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026A970_0x26a970");
#endif

    switch (ctx->pc) {
        case 0x26a988u: goto label_26a988;
        case 0x26a994u: goto label_26a994;
        case 0x26a9acu: goto label_26a9ac;
        default: break;
    }

    ctx->pc = 0x26a970u;

    // 0x26a970: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x26a970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x26a974: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x26a974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x26a978: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x26a978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x26a97c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x26a97cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x26a980: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x26A980u;
    SET_GPR_U32(ctx, 31, 0x26A988u);
    ctx->pc = 0x26A984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A980u;
    // 0x26a984: 0x3c100016  lui         $s0, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)22 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x26A980u, 0x26A988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A988u;
label_26a988:
    // 0x26a988: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x26a988u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a98c: 0xc1b133c  jal         func_6C4CF0
    ctx->pc = 0x26A98Cu;
    SET_GPR_U32(ctx, 31, 0x26A994u);
    ctx->pc = 0x26A990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A98Cu;
    // 0x26a990: 0x2610c540  addiu       $s0, $s0, -0x3AC0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294952256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4CF0u, 0x26A98Cu, 0x26A994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A994u;
label_26a994:
    // 0x26a994: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x26a994u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a998: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x26a998u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a99c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x26a99cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a9a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26a9a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a9a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x26A9A4u;
    SET_GPR_U32(ctx, 31, 0x26A9ACu);
    ctx->pc = 0x26A9A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A9A4u;
    // 0x26a9a8: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x26A9A4u, 0x26A9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A9ACu;
label_26a9ac:
    // 0x26a9ac: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x26a9acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26a9b0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x26a9b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x26a9b4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x26a9b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26a9b8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x26a9b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26a9bc: 0x3e00008  jr          $ra
    ctx->pc = 0x26A9BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26A9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A9BCu;
        // 0x26a9c0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26A9BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26A9C4u;
    // 0x26a9c4: 0x0  nop
    ctx->pc = 0x26a9c4u;
    // NOP
}
