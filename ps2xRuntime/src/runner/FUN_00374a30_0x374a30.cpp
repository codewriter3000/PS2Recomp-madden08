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

// Function: FUN_00374a30
// Address: 0x374a30 - 0x374a90
void FUN_00374a30_0x374a30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00374a30_0x374a30");
#endif

    switch (ctx->pc) {
        case 0x374a50u: goto label_374a50;
        case 0x374a64u: goto label_374a64;
        case 0x374a74u: goto label_374a74;
        default: break;
    }

    ctx->pc = 0x374a30u;

    // 0x374a30: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x374a30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x374a34: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x374a34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x374a38: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x374a38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x374a3c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x374a3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x374a40: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x374a40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x374a44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x374a44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x374a48: 0xc0dddc4  jal         func_377710
    ctx->pc = 0x374A48u;
    SET_GPR_U32(ctx, 31, 0x374A50u);
    ctx->pc = 0x374A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x374A48u;
    // 0x374a4c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x377710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x377710u, 0x374A48u, 0x374A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x374A50u;
label_374a50:
    // 0x374a50: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x374a50u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x374a54: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x374a54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x374a58: 0x2463c728  addiu       $v1, $v1, -0x38D8
    ctx->pc = 0x374a58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952744));
    // 0x374a5c: 0xc117194  jal         func_45C650
    ctx->pc = 0x374A5Cu;
    SET_GPR_U32(ctx, 31, 0x374A64u);
    ctx->pc = 0x374A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x374A5Cu;
    // 0x374a60: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C650u, 0x374A5Cu, 0x374A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x374A64u;
label_374a64:
    // 0x374a64: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x374a64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x374a68: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x374a68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x374a6c: 0xc117ac4  jal         func_45EB10
    ctx->pc = 0x374A6Cu;
    SET_GPR_U32(ctx, 31, 0x374A74u);
    ctx->pc = 0x374A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x374A6Cu;
    // 0x374a70: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EB10u, 0x374A6Cu, 0x374A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x374A74u;
label_374a74:
    // 0x374a74: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x374a74u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x374a78: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x374a78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x374a7c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x374a7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x374a80: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x374a80u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x374a84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x374a84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x374a88: 0x3e00008  jr          $ra
    ctx->pc = 0x374A88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x374A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374A88u;
        // 0x374a8c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x374A88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x374A90u;
}
