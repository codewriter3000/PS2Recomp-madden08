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

// Function: sub_007F34E0
// Address: 0x7f34e0 - 0x7f3530
void sub_007F34E0_0x7f34e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F34E0_0x7f34e0");
#endif

    switch (ctx->pc) {
        case 0x7f3510u: goto label_7f3510;
        default: break;
    }

    ctx->pc = 0x7f34e0u;

    // 0x7f34e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7f34e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7f34e4: 0x93821ffc  lbu         $v0, 0x1FFC($gp)
    ctx->pc = 0x7f34e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 8188)));
    // 0x7f34e8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7f34e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7f34ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f34ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f34f0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7F34F0u;
    {
        const bool branch_taken_0x7f34f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F34F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F34F0u;
        // 0x7f34f4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f34f0) {
            ctx->pc = 0x7F3500u;
            goto label_7f3500;
        }
    }
    ctx->pc = 0x7F34F8u;
    // 0x7f34f8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7F34F8u;
    {
        const bool branch_taken_0x7f34f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F34FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F34F8u;
        // 0x7f34fc: 0xa3801ffc  sb          $zero, 0x1FFC($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 8188), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f34f8) {
            ctx->pc = 0x7F3508u;
            goto label_7f3508;
        }
    }
    ctx->pc = 0x7F3500u;
label_7f3500:
    // 0x7f3500: 0x3c100006  lui         $s0, 0x6
    ctx->pc = 0x7f3500u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)6 << 16));
    // 0x7f3504: 0x36100002  ori         $s0, $s0, 0x2
    ctx->pc = 0x7f3504u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2);
label_7f3508:
    // 0x7f3508: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7F3508u;
    SET_GPR_U32(ctx, 31, 0x7F3510u);
    ctx->pc = 0x7F350Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F3508u;
    // 0x7f350c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7F3508u, 0x7F3510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F3510u;
label_7f3510:
    // 0x7f3510: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7f3510u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f3514: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f3514u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f3518: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7f3518u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f351c: 0x3e00008  jr          $ra
    ctx->pc = 0x7F351Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F3520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F351Cu;
        // 0x7f3520: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F351Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F3524u;
    // 0x7f3524: 0x0  nop
    ctx->pc = 0x7f3524u;
    // NOP
    // 0x7f3528: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x7f3528u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7f352c: 0x0  nop
    ctx->pc = 0x7f352cu;
    // NOP
}
