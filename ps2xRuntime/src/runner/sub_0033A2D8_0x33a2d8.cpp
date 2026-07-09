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

// Function: sub_0033A2D8
// Address: 0x33a2d8 - 0x33a320
void sub_0033A2D8_0x33a2d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0033A2D8_0x33a2d8");
#endif

    switch (ctx->pc) {
        case 0x33a2f0u: goto label_33a2f0;
        case 0x33a30cu: goto label_33a30c;
        default: break;
    }

    ctx->pc = 0x33a2d8u;

    // 0x33a2d8: 0x27bdfde0  addiu       $sp, $sp, -0x220
    ctx->pc = 0x33a2d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966752));
    // 0x33a2dc: 0x7fb00210  sq          $s0, 0x210($sp)
    ctx->pc = 0x33a2dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 16));
    // 0x33a2e0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x33a2e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a2e4: 0xffbf0200  sd          $ra, 0x200($sp)
    ctx->pc = 0x33a2e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 512), GPR_U64(ctx, 31));
    // 0x33a2e8: 0xc209166  jal         func_824598
    ctx->pc = 0x33A2E8u;
    SET_GPR_U32(ctx, 31, 0x33A2F0u);
    ctx->pc = 0x33A2ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A2E8u;
    // 0x33a2ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x824598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824598u, 0x33A2E8u, 0x33A2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A2F0u;
label_33a2f0:
    // 0x33a2f0: 0x4430007  bgezl       $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x33A2F0u;
    {
        const bool branch_taken_0x33a2f0 = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x33a2f0) {
            ctx->pc = 0x33A2F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33A2F0u;
            // 0x33a2f4: 0x7bb00210  lq          $s0, 0x210($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 528)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33A310u;
            goto label_33a310;
        }
    }
    ctx->pc = 0x33A2F8u;
    // 0x33a2f8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x33a2f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x33a2fc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x33a2fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a300: 0x24a5d788  addiu       $a1, $a1, -0x2878
    ctx->pc = 0x33a300u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956936));
    // 0x33a304: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x33A304u;
    SET_GPR_U32(ctx, 31, 0x33A30Cu);
    ctx->pc = 0x33A308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A304u;
    // 0x33a308: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x33A304u, 0x33A30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A30Cu;
label_33a30c:
    // 0x33a30c: 0x7bb00210  lq          $s0, 0x210($sp)
    ctx->pc = 0x33a30cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 528)));
label_33a310:
    // 0x33a310: 0xdfbf0200  ld          $ra, 0x200($sp)
    ctx->pc = 0x33a310u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x33a314: 0x3e00008  jr          $ra
    ctx->pc = 0x33A314u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33A318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A314u;
        // 0x33a318: 0x27bd0220  addiu       $sp, $sp, 0x220 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 544));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33A314u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33A31Cu;
    // 0x33a31c: 0x0  nop
    ctx->pc = 0x33a31cu;
    // NOP
}
