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

// Function: sub_007E1488
// Address: 0x7e1488 - 0x7e14e8
void sub_007E1488_0x7e1488(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E1488_0x7e1488");
#endif

    switch (ctx->pc) {
        case 0x7e14b4u: goto label_7e14b4;
        case 0x7e14ccu: goto label_7e14cc;
        default: break;
    }

    ctx->pc = 0x7e1488u;

    // 0x7e1488: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7e1488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7e148c: 0x93821f20  lbu         $v0, 0x1F20($gp)
    ctx->pc = 0x7e148cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7968)));
    // 0x7e1490: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7e1490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7e1494: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7e1494u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7e1498: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7E1498u;
    {
        const bool branch_taken_0x7e1498 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E149Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1498u;
        // 0x7e149c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e1498) {
            ctx->pc = 0x7E14BCu;
            goto label_7e14bc;
        }
    }
    ctx->pc = 0x7E14A0u;
    // 0x7e14a0: 0x8f8459fc  lw          $a0, 0x59FC($gp)
    ctx->pc = 0x7e14a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23036)));
    // 0x7e14a4: 0x50800007  beql        $a0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x7E14A4u;
    {
        const bool branch_taken_0x7e14a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e14a4) {
            ctx->pc = 0x7E14A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E14A4u;
            // 0x7e14a8: 0xa3801f20  sb          $zero, 0x1F20($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 7968), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E14C4u;
            goto label_7e14c4;
        }
    }
    ctx->pc = 0x7E14ACu;
    // 0x7e14ac: 0xc1ece44  jal         func_7B3910
    ctx->pc = 0x7E14ACu;
    SET_GPR_U32(ctx, 31, 0x7E14B4u);
    ctx->pc = 0x7B3910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3910u, 0x7E14ACu, 0x7E14B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E14B4u;
label_7e14b4:
    // 0x7e14b4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7E14B4u;
    {
        const bool branch_taken_0x7e14b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E14B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E14B4u;
        // 0x7e14b8: 0xa3801f20  sb          $zero, 0x1F20($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 7968), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e14b4) {
            ctx->pc = 0x7E14C4u;
            goto label_7e14c4;
        }
    }
    ctx->pc = 0x7E14BCu;
label_7e14bc:
    // 0x7e14bc: 0x3c100008  lui         $s0, 0x8
    ctx->pc = 0x7e14bcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)8 << 16));
    // 0x7e14c0: 0x36100002  ori         $s0, $s0, 0x2
    ctx->pc = 0x7e14c0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2);
label_7e14c4:
    // 0x7e14c4: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7E14C4u;
    SET_GPR_U32(ctx, 31, 0x7E14CCu);
    ctx->pc = 0x7E14C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E14C4u;
    // 0x7e14c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7E14C4u, 0x7E14CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E14CCu;
label_7e14cc:
    // 0x7e14cc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7e14ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e14d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7e14d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7e14d4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7e14d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7e14d8: 0x3e00008  jr          $ra
    ctx->pc = 0x7E14D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E14DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E14D8u;
        // 0x7e14dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E14D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E14E0u;
    // 0x7e14e0: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x7e14e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7e14e4: 0x0  nop
    ctx->pc = 0x7e14e4u;
    // NOP
}
