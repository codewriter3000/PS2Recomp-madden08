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

// Function: FUN_0033a718
// Address: 0x33a718 - 0x33a770
void FUN_0033a718_0x33a718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0033a718_0x33a718");
#endif

    switch (ctx->pc) {
        case 0x33a718u: goto label_33a718;
        case 0x33a71cu: goto label_33a71c;
        case 0x33a720u: goto label_33a720;
        case 0x33a724u: goto label_33a724;
        case 0x33a728u: goto label_33a728;
        case 0x33a72cu: goto label_33a72c;
        case 0x33a730u: goto label_33a730;
        case 0x33a734u: goto label_33a734;
        case 0x33a738u: goto label_33a738;
        case 0x33a73cu: goto label_33a73c;
        case 0x33a740u: goto label_33a740;
        case 0x33a744u: goto label_33a744;
        case 0x33a748u: goto label_33a748;
        case 0x33a74cu: goto label_33a74c;
        case 0x33a750u: goto label_33a750;
        case 0x33a754u: goto label_33a754;
        case 0x33a758u: goto label_33a758;
        case 0x33a75cu: goto label_33a75c;
        case 0x33a760u: goto label_33a760;
        case 0x33a764u: goto label_33a764;
        case 0x33a768u: goto label_33a768;
        case 0x33a76cu: goto label_33a76c;
        default: break;
    }

    ctx->pc = 0x33a718u;

label_33a718:
    // 0x33a718: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x33a718u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_33a71c:
    // 0x33a71c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x33a71cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_33a720:
    // 0x33a720: 0x8c4634dc  lw          $a2, 0x34DC($v0)
    ctx->pc = 0x33a720u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 13532)));
label_33a724:
    // 0x33a724: 0x10c0000e  beqz        $a2, . + 4 + (0xE << 2)
label_33a728:
    if (ctx->pc == 0x33A728u) {
        ctx->pc = 0x33A728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A724u;
        // 0x33a728: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33A72Cu;
        goto label_33a72c;
    }
    ctx->pc = 0x33A724u;
    {
        const bool branch_taken_0x33a724 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x33A728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A724u;
        // 0x33a728: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a724) {
            ctx->pc = 0x33A760u;
            goto label_33a760;
        }
    }
    ctx->pc = 0x33A72Cu;
label_33a72c:
    // 0x33a72c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x33a72cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_33a730:
    // 0x33a730: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x33a730u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_33a734:
    // 0x33a734: 0x244234e0  addiu       $v0, $v0, 0x34E0
    ctx->pc = 0x33a734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13536));
label_33a738:
    // 0x33a738: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x33a738u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_33a73c:
    // 0x33a73c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x33a73cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_33a740:
    // 0x33a740: 0x50800008  beql        $a0, $zero, . + 4 + (0x8 << 2)
label_33a744:
    if (ctx->pc == 0x33A744u) {
        ctx->pc = 0x33A744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A740u;
        // 0x33a744: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33A748u;
        goto label_33a748;
    }
    ctx->pc = 0x33A740u;
    {
        const bool branch_taken_0x33a740 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x33a740) {
            ctx->pc = 0x33A744u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33A740u;
            // 0x33a744: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33A764u;
            goto label_33a764;
        }
    }
    ctx->pc = 0x33A748u;
label_33a748:
    // 0x33a748: 0xc0f809  jalr        $a2
label_33a74c:
    if (ctx->pc == 0x33A74Cu) {
        ctx->pc = 0x33A74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A748u;
        // 0x33a74c: 0x24a40002  addiu       $a0, $a1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33A750u;
        goto label_33a750;
    }
    ctx->pc = 0x33A748u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x33A750u);
        ctx->pc = 0x33A74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A748u;
        // 0x33a74c: 0x24a40002  addiu       $a0, $a1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33A748u, 0x33A750u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33A750u;
label_33a750:
    // 0x33a750: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x33a750u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_33a754:
    // 0x33a754: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x33a754u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33a758:
    // 0x33a758: 0x10830002  beq         $a0, $v1, . + 4 + (0x2 << 2)
label_33a75c:
    if (ctx->pc == 0x33A75Cu) {
        ctx->pc = 0x33A75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A758u;
        // 0x33a75c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33A760u;
        goto label_33a760;
    }
    ctx->pc = 0x33A758u;
    {
        const bool branch_taken_0x33a758 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x33A75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A758u;
        // 0x33a75c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a758) {
            ctx->pc = 0x33A764u;
            goto label_33a764;
        }
    }
    ctx->pc = 0x33A760u;
label_33a760:
    // 0x33a760: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x33a760u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33a764:
    // 0x33a764: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x33a764u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_33a768:
    // 0x33a768: 0x3e00008  jr          $ra
label_33a76c:
    if (ctx->pc == 0x33A76Cu) {
        ctx->pc = 0x33A76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A768u;
        // 0x33a76c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33A770u;
        goto label_fallthrough_0x33a768;
    }
    ctx->pc = 0x33A768u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33A76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A768u;
        // 0x33a76c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33A768u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x33a768:
    ctx->pc = 0x33A770u;
}
