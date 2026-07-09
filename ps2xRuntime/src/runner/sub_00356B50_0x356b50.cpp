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

// Function: sub_00356B50
// Address: 0x356b50 - 0x356bc0
void sub_00356B50_0x356b50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00356B50_0x356b50");
#endif

    switch (ctx->pc) {
        case 0x356b78u: goto label_356b78;
        case 0x356ba8u: goto label_356ba8;
        default: break;
    }

    ctx->pc = 0x356b50u;

    // 0x356b50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x356b50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x356b54: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x356b54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x356b58: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x356b58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x356b5c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x356b5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x356b60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x356b60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x356b64: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x356b64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x356b68: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x356b68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x356b6c: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x356b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x356b70: 0xc0fc854  jal         func_3F2150
    ctx->pc = 0x356B70u;
    SET_GPR_U32(ctx, 31, 0x356B78u);
    ctx->pc = 0x356B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356B70u;
    // 0x356b74: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F2150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F2150u, 0x356B70u, 0x356B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356B78u;
label_356b78:
    // 0x356b78: 0x8f8320f0  lw          $v1, 0x20F0($gp)
    ctx->pc = 0x356b78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x356b7c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x356b7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x356b80: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x356b80u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x356b84: 0x3c057365  lui         $a1, 0x7365
    ctx->pc = 0x356b84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29541 << 16));
    // 0x356b88: 0x8c640018  lw          $a0, 0x18($v1)
    ctx->pc = 0x356b88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x356b8c: 0x24c6fde8  addiu       $a2, $a2, -0x218
    ctx->pc = 0x356b8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294966760));
    // 0x356b90: 0x34a56c65  ori         $a1, $a1, 0x6C65
    ctx->pc = 0x356b90u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27749);
    // 0x356b94: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x356b94u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x356b98: 0x8c820028  lw          $v0, 0x28($a0)
    ctx->pc = 0x356b98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x356b9c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x356b9cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x356ba0: 0xc0f5786  jal         func_3D5E18
    ctx->pc = 0x356BA0u;
    SET_GPR_U32(ctx, 31, 0x356BA8u);
    ctx->pc = 0x356BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356BA0u;
    // 0x356ba4: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5E18u, 0x356BA0u, 0x356BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356BA8u;
label_356ba8:
    // 0x356ba8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x356ba8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x356bac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x356bacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x356bb0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x356bb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x356bb4: 0x3e00008  jr          $ra
    ctx->pc = 0x356BB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x356BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356BB4u;
        // 0x356bb8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x356BB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x356BBCu;
    // 0x356bbc: 0x0  nop
    ctx->pc = 0x356bbcu;
    // NOP
}
