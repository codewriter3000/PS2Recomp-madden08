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

// Function: FUN_003c96f0
// Address: 0x3c96f0 - 0x3c9788
void FUN_003c96f0_0x3c96f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c96f0_0x3c96f0");
#endif

    switch (ctx->pc) {
        case 0x3c9714u: goto label_3c9714;
        case 0x3c9758u: goto label_3c9758;
        case 0x3c9774u: goto label_3c9774;
        default: break;
    }

    ctx->pc = 0x3c96f0u;

    // 0x3c96f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c96f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3c96f4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c96f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c96f8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c96f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3c96fc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c96fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3c9700: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c9700u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c9704: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c9704u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3c9708: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x3c9708u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c970c: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3C970Cu;
    SET_GPR_U32(ctx, 31, 0x3C9714u);
    ctx->pc = 0x3C9710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C970Cu;
    // 0x3c9710: 0x8e04002c  lw          $a0, 0x2C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C970Cu, 0x3C9714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C9714u;
label_3c9714:
    // 0x3c9714: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x3c9714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3c9718: 0x12220009  beq         $s1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3C9718u;
    {
        const bool branch_taken_0x3c9718 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C971Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9718u;
        // 0x3c971c: 0xae00002c  sw          $zero, 0x2C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c9718) {
            ctx->pc = 0x3C9740u;
            goto label_3c9740;
        }
    }
    ctx->pc = 0x3C9720u;
    // 0x3c9720: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x3c9720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3c9724: 0x5622000e  bnel        $s1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x3C9724u;
    {
        const bool branch_taken_0x3c9724 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x3c9724) {
            ctx->pc = 0x3C9728u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C9724u;
            // 0x3c9728: 0x3c050019  lui         $a1, 0x19 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C9760u;
            goto label_3c9760;
        }
    }
    ctx->pc = 0x3C972Cu;
    // 0x3c972c: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c972cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c9730: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c9730u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c9734: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c9734u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c9738: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3C9738u;
    {
        const bool branch_taken_0x3c9738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C973Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9738u;
        // 0x3c973c: 0x24a5aed8  addiu       $a1, $a1, -0x5128 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946520));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c9738) {
            ctx->pc = 0x3C9750u;
            goto label_3c9750;
        }
    }
    ctx->pc = 0x3C9740u;
label_3c9740:
    // 0x3c9740: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c9740u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c9744: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c9744u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c9748: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c9748u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c974c: 0x24a5aef0  addiu       $a1, $a1, -0x5110
    ctx->pc = 0x3c974cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946544));
label_3c9750:
    // 0x3c9750: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3C9750u;
    SET_GPR_U32(ctx, 31, 0x3C9758u);
    ctx->pc = 0x3C9754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C9750u;
    // 0x3c9754: 0x24c624a8  addiu       $a2, $a2, 0x24A8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C9750u, 0x3C9758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C9758u;
label_3c9758:
    // 0x3c9758: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x3C9758u;
    {
        const bool branch_taken_0x3c9758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C975Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9758u;
        // 0x3c975c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c9758) {
            ctx->pc = 0x3C9778u;
            goto label_3c9778;
        }
    }
    ctx->pc = 0x3C9760u;
label_3c9760:
    // 0x3c9760: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c9760u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c9764: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c9764u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c9768: 0x24a5af00  addiu       $a1, $a1, -0x5100
    ctx->pc = 0x3c9768u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946560));
    // 0x3c976c: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3C976Cu;
    SET_GPR_U32(ctx, 31, 0x3C9774u);
    ctx->pc = 0x3C9770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C976Cu;
    // 0x3c9770: 0x24c624a8  addiu       $a2, $a2, 0x24A8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C976Cu, 0x3C9774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C9774u;
label_3c9774:
    // 0x3c9774: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c9774u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c9778:
    // 0x3c9778: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c9778u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c977c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c977cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c9780: 0x3e00008  jr          $ra
    ctx->pc = 0x3C9780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C9784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9780u;
        // 0x3c9784: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C9780u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C9788u;
}
