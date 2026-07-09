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

// Function: sub_003CF7D0
// Address: 0x3cf7d0 - 0x3cf820
void sub_003CF7D0_0x3cf7d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003CF7D0_0x3cf7d0");
#endif

    switch (ctx->pc) {
        case 0x3cf7ecu: goto label_3cf7ec;
        case 0x3cf804u: goto label_3cf804;
        default: break;
    }

    ctx->pc = 0x3cf7d0u;

    // 0x3cf7d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3cf7d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3cf7d4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3cf7d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3cf7d8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3cf7d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cf7dc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3cf7dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3cf7e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cf7e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3cf7e4: 0xc115cd0  jal         func_457340
    ctx->pc = 0x3CF7E4u;
    SET_GPR_U32(ctx, 31, 0x3CF7ECu);
    ctx->pc = 0x3CF7E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CF7E4u;
    // 0x3cf7e8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3CF7E4u, 0x3CF7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CF7ECu;
label_3cf7ec:
    // 0x3cf7ec: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3cf7ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3cf7f0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3cf7f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cf7f4: 0x24634240  addiu       $v1, $v1, 0x4240
    ctx->pc = 0x3cf7f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16960));
    // 0x3cf7f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3cf7f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cf7fc: 0xc0f3e08  jal         func_3CF820
    ctx->pc = 0x3CF7FCu;
    SET_GPR_U32(ctx, 31, 0x3CF804u);
    ctx->pc = 0x3CF800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CF7FCu;
    // 0x3cf800: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CF820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CF820u, 0x3CF7FCu, 0x3CF804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CF804u;
label_3cf804:
    // 0x3cf804: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3cf804u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cf808: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3cf808u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3cf80c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3cf80cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3cf810: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cf810u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3cf814: 0x3e00008  jr          $ra
    ctx->pc = 0x3CF814u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CF818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF814u;
        // 0x3cf818: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CF814u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CF81Cu;
    // 0x3cf81c: 0x0  nop
    ctx->pc = 0x3cf81cu;
    // NOP
}
