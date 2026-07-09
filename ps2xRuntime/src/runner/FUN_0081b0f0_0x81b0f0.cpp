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

// Function: FUN_0081b0f0
// Address: 0x81b0f0 - 0x81b140
void FUN_0081b0f0_0x81b0f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0081b0f0_0x81b0f0");
#endif

    switch (ctx->pc) {
        case 0x81b108u: goto label_81b108;
        case 0x81b118u: goto label_81b118;
        case 0x81b128u: goto label_81b128;
        default: break;
    }

    ctx->pc = 0x81b0f0u;

    // 0x81b0f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x81b0f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x81b0f4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x81b0f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x81b0f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x81b0f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x81b0fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x81b0fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x81b100: 0xc20c568  jal         func_8315A0
    ctx->pc = 0x81B100u;
    SET_GPR_U32(ctx, 31, 0x81B108u);
    ctx->pc = 0x81B104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81B100u;
    // 0x81b104: 0x3c100096  lui         $s0, 0x96 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)150 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8315A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8315A0u, 0x81B100u, 0x81B108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81B108u;
label_81b108:
    // 0x81b108: 0x2602e4b8  addiu       $v0, $s0, -0x1B48
    ctx->pc = 0x81b108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960312));
    // 0x81b10c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x81b10cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x81b110: 0xc206b22  jal         func_81AC88
    ctx->pc = 0x81B110u;
    SET_GPR_U32(ctx, 31, 0x81B118u);
    ctx->pc = 0x81B114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81B110u;
    // 0x81b114: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81AC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81AC88u, 0x81B110u, 0x81B118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81B118u;
label_81b118:
    // 0x81b118: 0x8e04e4b8  lw          $a0, -0x1B48($s0)
    ctx->pc = 0x81b118u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294960312)));
    // 0x81b11c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x81b11cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81b120: 0xc206b22  jal         func_81AC88
    ctx->pc = 0x81B120u;
    SET_GPR_U32(ctx, 31, 0x81B128u);
    ctx->pc = 0x81B124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81B120u;
    // 0x81b124: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81AC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81AC88u, 0x81B120u, 0x81B128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81B128u;
label_81b128:
    // 0x81b128: 0x2221025  or          $v0, $s1, $v0
    ctx->pc = 0x81b128u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    // 0x81b12c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x81b12cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x81b130: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x81b130u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x81b134: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x81b134u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x81b138: 0x3e00008  jr          $ra
    ctx->pc = 0x81B138u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81B13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B138u;
        // 0x81b13c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81B138u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81B140u;
}
