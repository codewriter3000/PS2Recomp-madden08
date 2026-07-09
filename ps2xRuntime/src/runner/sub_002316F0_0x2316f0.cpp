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

// Function: sub_002316F0
// Address: 0x2316f0 - 0x231760
void sub_002316F0_0x2316f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002316F0_0x2316f0");
#endif

    switch (ctx->pc) {
        case 0x231720u: goto label_231720;
        case 0x231734u: goto label_231734;
        case 0x23174cu: goto label_23174c;
        default: break;
    }

    ctx->pc = 0x2316f0u;

    // 0x2316f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2316f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2316f4: 0x9782dcb6  lhu         $v0, -0x234A($gp)
    ctx->pc = 0x2316f4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294958262)));
    // 0x2316f8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2316f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2316fc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2316fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x231700: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x231700u;
    {
        const bool branch_taken_0x231700 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x231704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231700u;
        // 0x231704: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231700) {
            ctx->pc = 0x23173Cu;
            goto label_23173c;
        }
    }
    ctx->pc = 0x231708u;
    // 0x231708: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x231708u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23170c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x23170cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x231710: 0x24a574e8  addiu       $a1, $a1, 0x74E8
    ctx->pc = 0x231710u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29928));
    // 0x231714: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x231714u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x231718: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x231718u;
    SET_GPR_U32(ctx, 31, 0x231720u);
    ctx->pc = 0x23171Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231718u;
    // 0x23171c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x231718u, 0x231720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231720u;
label_231720:
    // 0x231720: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x231720u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x231724: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x231724u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x231728: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x231728u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23172c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x23172Cu;
    SET_GPR_U32(ctx, 31, 0x231734u);
    ctx->pc = 0x231730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23172Cu;
    // 0x231730: 0x24a5b2b0  addiu       $a1, $a1, -0x4D50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x23172Cu, 0x231734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231734u;
label_231734:
    // 0x231734: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x231734u;
    {
        const bool branch_taken_0x231734 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x231738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231734u;
        // 0x231738: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231734) {
            ctx->pc = 0x231750u;
            goto label_231750;
        }
    }
    ctx->pc = 0x23173Cu;
label_23173c:
    // 0x23173c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x23173cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x231740: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x231740u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x231744: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x231744u;
    SET_GPR_U32(ctx, 31, 0x23174Cu);
    ctx->pc = 0x231748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231744u;
    // 0x231748: 0x24a5b2b8  addiu       $a1, $a1, -0x4D48 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x231744u, 0x23174Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23174Cu;
label_23174c:
    // 0x23174c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x23174cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_231750:
    // 0x231750: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x231750u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x231754: 0x3e00008  jr          $ra
    ctx->pc = 0x231754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x231758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231754u;
        // 0x231758: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231754u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23175Cu;
    // 0x23175c: 0x0  nop
    ctx->pc = 0x23175cu;
    // NOP
}
