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

// Function: sub_006653D0
// Address: 0x6653d0 - 0x665418
void sub_006653D0_0x6653d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006653D0_0x6653d0");
#endif

    switch (ctx->pc) {
        case 0x6653ecu: goto label_6653ec;
        default: break;
    }

    ctx->pc = 0x6653d0u;

    // 0x6653d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6653d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6653d4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6653d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6653d8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6653d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6653dc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6653dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6653e0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6653e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6653e4: 0xc19938c  jal         func_664E30
    ctx->pc = 0x6653E4u;
    SET_GPR_U32(ctx, 31, 0x6653ECu);
    ctx->pc = 0x6653E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6653E4u;
    // 0x6653e8: 0x37a60001  ori         $a2, $sp, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x664E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664E30u, 0x6653E4u, 0x6653ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6653ECu;
label_6653ec:
    // 0x6653ec: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6653ECu;
    {
        const bool branch_taken_0x6653ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6653F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6653ECu;
        // 0x6653f0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6653ec) {
            ctx->pc = 0x665404u;
            goto label_665404;
        }
    }
    ctx->pc = 0x6653F4u;
    // 0x6653f4: 0x93a20001  lbu         $v0, 0x1($sp)
    ctx->pc = 0x6653f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x6653f8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x6653f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x6653fc: 0x2c500009  sltiu       $s0, $v0, 0x9
    ctx->pc = 0x6653fcu;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x665400: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x665400u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_665404:
    // 0x665404: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x665404u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x665408: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x665408u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x66540c: 0x3e00008  jr          $ra
    ctx->pc = 0x66540Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x665410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66540Cu;
        // 0x665410: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66540Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x665414u;
    // 0x665414: 0x0  nop
    ctx->pc = 0x665414u;
    // NOP
}
