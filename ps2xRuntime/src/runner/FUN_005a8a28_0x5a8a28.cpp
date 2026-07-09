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

// Function: FUN_005a8a28
// Address: 0x5a8a28 - 0x5a8a90
void FUN_005a8a28_0x5a8a28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005a8a28_0x5a8a28");
#endif

    switch (ctx->pc) {
        case 0x5a8a58u: goto label_5a8a58;
        case 0x5a8a78u: goto label_5a8a78;
        case 0x5a8a80u: goto label_5a8a80;
        default: break;
    }

    ctx->pc = 0x5a8a28u;

    // 0x5a8a28: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5a8a28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5a8a2c: 0x3c060002  lui         $a2, 0x2
    ctx->pc = 0x5a8a2cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)2 << 16));
    // 0x5a8a30: 0x3c08706c  lui         $t0, 0x706C
    ctx->pc = 0x5a8a30u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)28780 << 16));
    // 0x5a8a34: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5a8a34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5a8a38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5a8a38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5a8a3c: 0x3508626b  ori         $t0, $t0, 0x626B
    ctx->pc = 0x5a8a3cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)25195);
    // 0x5a8a40: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5a8a40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8a44: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x5a8a44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x5a8a48: 0x24a52828  addiu       $a1, $a1, 0x2828
    ctx->pc = 0x5a8a48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10280));
    // 0x5a8a4c: 0x34c6413c  ori         $a2, $a2, 0x413C
    ctx->pc = 0x5a8a4cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)16700);
    // 0x5a8a50: 0xc20683e  jal         func_81A0F8
    ctx->pc = 0x5A8A50u;
    SET_GPR_U32(ctx, 31, 0x5A8A58u);
    ctx->pc = 0x5A8A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A8A50u;
    // 0x5a8a54: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F8u, 0x5A8A50u, 0x5A8A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A8A58u;
label_5a8a58:
    // 0x5a8a58: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5a8a58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8a5c: 0x3c08005a  lui         $t0, 0x5A
    ctx->pc = 0x5a8a5cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)90 << 16));
    // 0x5a8a60: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5a8a60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8a64: 0x250867d0  addiu       $t0, $t0, 0x67D0
    ctx->pc = 0x5a8a64u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 26576));
    // 0x5a8a68: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5a8a68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8a6c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5a8a6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8a70: 0xc206874  jal         func_81A1D0
    ctx->pc = 0x5A8A70u;
    SET_GPR_U32(ctx, 31, 0x5A8A78u);
    ctx->pc = 0x5A8A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A8A70u;
    // 0x5a8a74: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1D0u, 0x5A8A70u, 0x5A8A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A8A78u;
label_5a8a78:
    // 0x5a8a78: 0xc206862  jal         func_81A188
    ctx->pc = 0x5A8A78u;
    SET_GPR_U32(ctx, 31, 0x5A8A80u);
    ctx->pc = 0x5A8A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A8A78u;
    // 0x5a8a7c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A188u, 0x5A8A78u, 0x5A8A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A8A80u;
label_5a8a80:
    // 0x5a8a80: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5a8a80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5a8a84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5a8a84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5a8a88: 0x3e00008  jr          $ra
    ctx->pc = 0x5A8A88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A8A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A8A88u;
        // 0x5a8a8c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A8A88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A8A90u;
}
