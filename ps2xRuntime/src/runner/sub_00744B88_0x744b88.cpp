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

// Function: sub_00744B88
// Address: 0x744b88 - 0x744bd8
void sub_00744B88_0x744b88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00744B88_0x744b88");
#endif

    switch (ctx->pc) {
        case 0x744bacu: goto label_744bac;
        case 0x744bbcu: goto label_744bbc;
        case 0x744bc4u: goto label_744bc4;
        default: break;
    }

    ctx->pc = 0x744b88u;

    // 0x744b88: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x744b88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x744b8c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x744b8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x744b90: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x744b90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x744b94: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x744b94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x744b98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x744b98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x744b9c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x744b9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x744ba0: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x744ba0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x744ba4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x744BA4u;
    SET_GPR_U32(ctx, 31, 0x744BACu);
    ctx->pc = 0x744BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x744BA4u;
    // 0x744ba8: 0x26040004  addiu       $a0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x744BA4u, 0x744BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x744BACu;
label_744bac:
    // 0x744bac: 0x26040404  addiu       $a0, $s0, 0x404
    ctx->pc = 0x744bacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1028));
    // 0x744bb0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x744bb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x744bb4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x744BB4u;
    SET_GPR_U32(ctx, 31, 0x744BBCu);
    ctx->pc = 0x744BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x744BB4u;
    // 0x744bb8: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x744BB4u, 0x744BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x744BBCu;
label_744bbc:
    // 0x744bbc: 0xc1d1316  jal         func_744C58
    ctx->pc = 0x744BBCu;
    SET_GPR_U32(ctx, 31, 0x744BC4u);
    ctx->pc = 0x744BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x744BBCu;
    // 0x744bc0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x744C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x744C58u, 0x744BBCu, 0x744BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x744BC4u;
label_744bc4:
    // 0x744bc4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x744bc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x744bc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x744bc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x744bcc: 0x3e00008  jr          $ra
    ctx->pc = 0x744BCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x744BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744BCCu;
        // 0x744bd0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x744BCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x744BD4u;
    // 0x744bd4: 0x0  nop
    ctx->pc = 0x744bd4u;
    // NOP
}
