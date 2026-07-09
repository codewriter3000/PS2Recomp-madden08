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

// Function: sub_008292A0
// Address: 0x8292a0 - 0x8292e8
void sub_008292A0_0x8292a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008292A0_0x8292a0");
#endif

    switch (ctx->pc) {
        case 0x8292c8u: goto label_8292c8;
        case 0x8292d8u: goto label_8292d8;
        default: break;
    }

    ctx->pc = 0x8292a0u;

    // 0x8292a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x8292a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x8292a4: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x8292a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8292a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x8292a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x8292ac: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x8292acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x8292b0: 0x8ce40040  lw          $a0, 0x40($a3)
    ctx->pc = 0x8292b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 64)));
    // 0x8292b4: 0x8c820184  lw          $v0, 0x184($a0)
    ctx->pc = 0x8292b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 388)));
    // 0x8292b8: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x8292B8u;
    {
        const bool branch_taken_0x8292b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x8292b8) {
            ctx->pc = 0x8292D0u;
            goto label_8292d0;
        }
    }
    ctx->pc = 0x8292C0u;
    // 0x8292c0: 0xc20a370  jal         func_828DC0
    ctx->pc = 0x8292C0u;
    SET_GPR_U32(ctx, 31, 0x8292C8u);
    ctx->pc = 0x8292C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8292C0u;
    // 0x8292c4: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x828DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x828DC0u, 0x8292C0u, 0x8292C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8292C8u;
label_8292c8:
    // 0x8292c8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x8292C8u;
    {
        const bool branch_taken_0x8292c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8292CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8292C8u;
        // 0x8292cc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8292c8) {
            ctx->pc = 0x8292DCu;
            goto label_8292dc;
        }
    }
    ctx->pc = 0x8292D0u;
label_8292d0:
    // 0x8292d0: 0xc20a314  jal         func_828C50
    ctx->pc = 0x8292D0u;
    SET_GPR_U32(ctx, 31, 0x8292D8u);
    ctx->pc = 0x8292D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8292D0u;
    // 0x8292d4: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x828C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x828C50u, 0x8292D0u, 0x8292D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8292D8u;
label_8292d8:
    // 0x8292d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8292d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_8292dc:
    // 0x8292dc: 0x3e00008  jr          $ra
    ctx->pc = 0x8292DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8292E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8292DCu;
        // 0x8292e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8292DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8292E4u;
    // 0x8292e4: 0x0  nop
    ctx->pc = 0x8292e4u;
    // NOP
}
