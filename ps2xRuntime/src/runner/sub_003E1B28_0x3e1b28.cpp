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

// Function: sub_003E1B28
// Address: 0x3e1b28 - 0x3e1b88
void sub_003E1B28_0x3e1b28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E1B28_0x3e1b28");
#endif

    switch (ctx->pc) {
        case 0x3e1b4cu: goto label_3e1b4c;
        case 0x3e1b5cu: goto label_3e1b5c;
        case 0x3e1b68u: goto label_3e1b68;
        default: break;
    }

    ctx->pc = 0x3e1b28u;

    // 0x3e1b28: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3e1b28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3e1b2c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3e1b2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3e1b30: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3e1b30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3e1b34: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3e1b34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1b38: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3e1b38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x3e1b3c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3e1b3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1b40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3e1b40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3e1b44: 0xc0f868a  jal         func_3E1A28
    ctx->pc = 0x3E1B44u;
    SET_GPR_U32(ctx, 31, 0x3E1B4Cu);
    ctx->pc = 0x3E1B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E1B44u;
    // 0x3e1b48: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E1A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E1A28u, 0x3E1B44u, 0x3E1B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E1B4Cu;
label_3e1b4c:
    // 0x3e1b4c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3e1b4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1b50: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3e1b50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1b54: 0xc0f86b6  jal         func_3E1AD8
    ctx->pc = 0x3E1B54u;
    SET_GPR_U32(ctx, 31, 0x3E1B5Cu);
    ctx->pc = 0x3E1B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E1B54u;
    // 0x3e1b58: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E1AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E1AD8u, 0x3E1B54u, 0x3E1B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E1B5Cu;
label_3e1b5c:
    // 0x3e1b5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3e1b5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1b60: 0xc0f8592  jal         func_3E1648
    ctx->pc = 0x3E1B60u;
    SET_GPR_U32(ctx, 31, 0x3E1B68u);
    ctx->pc = 0x3E1B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E1B60u;
    // 0x3e1b64: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E1648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E1648u, 0x3E1B60u, 0x3E1B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E1B68u;
label_3e1b68:
    // 0x3e1b68: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3e1b68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3e1b6c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3e1b6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3e1b70: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3e1b70u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3e1b74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e1b74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3e1b78: 0x3e00008  jr          $ra
    ctx->pc = 0x3E1B78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E1B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E1B78u;
        // 0x3e1b7c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E1B78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E1B80u;
    // 0x3e1b80: 0x3e00008  jr          $ra
    ctx->pc = 0x3E1B80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E1B80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E1B88u;
}
