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

// Function: sub_007B34B8
// Address: 0x7b34b8 - 0x7b3508
void sub_007B34B8_0x7b34b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B34B8_0x7b34b8");
#endif

    switch (ctx->pc) {
        case 0x7b34e8u: goto label_7b34e8;
        default: break;
    }

    ctx->pc = 0x7b34b8u;

    // 0x7b34b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7b34b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7b34bc: 0x93821ac8  lbu         $v0, 0x1AC8($gp)
    ctx->pc = 0x7b34bcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 6856)));
    // 0x7b34c0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7b34c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7b34c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b34c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b34c8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7B34C8u;
    {
        const bool branch_taken_0x7b34c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B34CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B34C8u;
        // 0x7b34cc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b34c8) {
            ctx->pc = 0x7B34D8u;
            goto label_7b34d8;
        }
    }
    ctx->pc = 0x7B34D0u;
    // 0x7b34d0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7B34D0u;
    {
        const bool branch_taken_0x7b34d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B34D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B34D0u;
        // 0x7b34d4: 0xa3801ac8  sb          $zero, 0x1AC8($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 6856), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b34d0) {
            ctx->pc = 0x7B34E0u;
            goto label_7b34e0;
        }
    }
    ctx->pc = 0x7B34D8u;
label_7b34d8:
    // 0x7b34d8: 0x3c100003  lui         $s0, 0x3
    ctx->pc = 0x7b34d8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)3 << 16));
    // 0x7b34dc: 0x36100002  ori         $s0, $s0, 0x2
    ctx->pc = 0x7b34dcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2);
label_7b34e0:
    // 0x7b34e0: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7B34E0u;
    SET_GPR_U32(ctx, 31, 0x7B34E8u);
    ctx->pc = 0x7B34E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B34E0u;
    // 0x7b34e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7B34E0u, 0x7B34E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B34E8u;
label_7b34e8:
    // 0x7b34e8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7b34e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b34ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b34ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b34f0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7b34f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b34f4: 0x3e00008  jr          $ra
    ctx->pc = 0x7B34F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B34F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B34F4u;
        // 0x7b34f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B34F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B34FCu;
    // 0x7b34fc: 0x0  nop
    ctx->pc = 0x7b34fcu;
    // NOP
    // 0x7b3500: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x7b3500u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7b3504: 0x0  nop
    ctx->pc = 0x7b3504u;
    // NOP
}
