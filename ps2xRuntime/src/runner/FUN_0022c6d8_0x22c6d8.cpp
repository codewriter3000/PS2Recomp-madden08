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

// Function: FUN_0022c6d8
// Address: 0x22c6d8 - 0x22c760
void FUN_0022c6d8_0x22c6d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0022c6d8_0x22c6d8");
#endif

    switch (ctx->pc) {
        case 0x22c708u: goto label_22c708;
        case 0x22c738u: goto label_22c738;
        case 0x22c750u: goto label_22c750;
        default: break;
    }

    ctx->pc = 0x22c6d8u;

    // 0x22c6d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x22c6d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x22c6dc: 0x9782db2e  lhu         $v0, -0x24D2($gp)
    ctx->pc = 0x22c6dcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294957870)));
    // 0x22c6e0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x22c6e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x22c6e4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x22c6e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x22c6e8: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x22C6E8u;
    {
        const bool branch_taken_0x22c6e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C6E8u;
        // 0x22c6ec: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c6e8) {
            ctx->pc = 0x22C740u;
            goto label_22c740;
        }
    }
    ctx->pc = 0x22C6F0u;
    // 0x22c6f0: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x22c6f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c6f4: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22c6f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22c6f8: 0x24a575a8  addiu       $a1, $a1, 0x75A8
    ctx->pc = 0x22c6f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30120));
    // 0x22c6fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22c6fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c700: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22C700u;
    SET_GPR_U32(ctx, 31, 0x22C708u);
    ctx->pc = 0x22C704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C700u;
    // 0x22c704: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22C700u, 0x22C708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C708u;
label_22c708:
    // 0x22c708: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x22c708u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22c70c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x22c70cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x22c710: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x22C710u;
    {
        const bool branch_taken_0x22c710 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22c710) {
            ctx->pc = 0x22C714u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22C710u;
            // 0x22c714: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x22C718u;
            goto label_22c718;
        }
    }
    ctx->pc = 0x22C718u;
label_22c718:
    // 0x22c718: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x22c718u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x22c71c: 0xc2001b  divu        $zero, $a2, $v0
    ctx->pc = 0x22c71cu;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,6); } }
    // 0x22c720: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x22c720u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x22c724: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22c724u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c728: 0x3012  mflo        $a2
    ctx->pc = 0x22c728u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x22c72c: 0x3810  mfhi        $a3
    ctx->pc = 0x22c72cu;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x22c730: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x22C730u;
    SET_GPR_U32(ctx, 31, 0x22C738u);
    ctx->pc = 0x22C734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C730u;
    // 0x22c734: 0x24a5b2c0  addiu       $a1, $a1, -0x4D40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x22C730u, 0x22C738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C738u;
label_22c738:
    // 0x22c738: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x22C738u;
    {
        const bool branch_taken_0x22c738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C738u;
        // 0x22c73c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c738) {
            ctx->pc = 0x22C754u;
            goto label_22c754;
        }
    }
    ctx->pc = 0x22C740u;
label_22c740:
    // 0x22c740: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x22c740u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x22c744: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22c744u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c748: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x22C748u;
    SET_GPR_U32(ctx, 31, 0x22C750u);
    ctx->pc = 0x22C74Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C748u;
    // 0x22c74c: 0x24a5b2b8  addiu       $a1, $a1, -0x4D48 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x22C748u, 0x22C750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C750u;
label_22c750:
    // 0x22c750: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x22c750u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_22c754:
    // 0x22c754: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x22c754u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22c758: 0x3e00008  jr          $ra
    ctx->pc = 0x22C758u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22C75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C758u;
        // 0x22c75c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C758u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22C760u;
}
