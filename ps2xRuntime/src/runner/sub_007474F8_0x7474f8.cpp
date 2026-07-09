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

// Function: sub_007474F8
// Address: 0x7474f8 - 0x747558
void sub_007474F8_0x7474f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007474F8_0x7474f8");
#endif

    switch (ctx->pc) {
        case 0x747524u: goto label_747524;
        default: break;
    }

    ctx->pc = 0x7474f8u;

    // 0x7474f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7474f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7474fc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7474fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x747500: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x747500u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x747504: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x747504u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x747508: 0x8e0202f4  lw          $v0, 0x2F4($s0)
    ctx->pc = 0x747508u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 756)));
    // 0x74750c: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x74750Cu;
    {
        const bool branch_taken_0x74750c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x74750c) {
            ctx->pc = 0x747510u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x74750Cu;
            // 0x747510: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x747548u;
            goto label_747548;
        }
    }
    ctx->pc = 0x747514u;
    // 0x747514: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x747514u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x747518: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x747518u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x74751c: 0xc20739e  jal         func_81CE78
    ctx->pc = 0x74751Cu;
    SET_GPR_U32(ctx, 31, 0x747524u);
    ctx->pc = 0x747520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74751Cu;
    // 0x747520: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81CE78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81CE78u, 0x74751Cu, 0x747524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x747524u;
label_747524:
    // 0x747524: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x747524u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x747528: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x747528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x74752c: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x74752Cu;
    {
        const bool branch_taken_0x74752c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x74752c) {
            ctx->pc = 0x747530u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x74752Cu;
            // 0x747530: 0x8e0202f4  lw          $v0, 0x2F4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 756)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x747544u;
            goto label_747544;
        }
    }
    ctx->pc = 0x747534u;
    // 0x747534: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x747534u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x747538: 0x50430001  beql        $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x747538u;
    {
        const bool branch_taken_0x747538 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x747538) {
            ctx->pc = 0x74753Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x747538u;
            // 0x74753c: 0xae0202f4  sw          $v0, 0x2F4($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 756), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x747540u;
            goto label_747540;
        }
    }
    ctx->pc = 0x747540u;
label_747540:
    // 0x747540: 0x8e0202f4  lw          $v0, 0x2F4($s0)
    ctx->pc = 0x747540u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 756)));
label_747544:
    // 0x747544: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x747544u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_747548:
    // 0x747548: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x747548u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x74754c: 0x3e00008  jr          $ra
    ctx->pc = 0x74754Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x747550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74754Cu;
        // 0x747550: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74754Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x747554u;
    // 0x747554: 0x0  nop
    ctx->pc = 0x747554u;
    // NOP
}
