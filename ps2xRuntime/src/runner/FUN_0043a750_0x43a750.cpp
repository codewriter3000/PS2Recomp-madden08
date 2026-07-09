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

// Function: FUN_0043a750
// Address: 0x43a750 - 0x43a7e8
void FUN_0043a750_0x43a750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0043a750_0x43a750");
#endif

    switch (ctx->pc) {
        case 0x43a7a4u: goto label_43a7a4;
        case 0x43a7c0u: goto label_43a7c0;
        case 0x43a7dcu: goto label_43a7dc;
        default: break;
    }

    ctx->pc = 0x43a750u;

    // 0x43a750: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x43a750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x43a754: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x43a754u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x43a758: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x43a758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x43a75c: 0x10820013  beq         $a0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x43A75Cu;
    {
        const bool branch_taken_0x43a75c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x43A760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A75Cu;
        // 0x43a760: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43a75c) {
            ctx->pc = 0x43A7ACu;
            goto label_43a7ac;
        }
    }
    ctx->pc = 0x43A764u;
    // 0x43a764: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x43a764u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x43a768: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x43A768u;
    {
        const bool branch_taken_0x43a768 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x43A76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A768u;
        // 0x43a76c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43a768) {
            ctx->pc = 0x43A780u;
            goto label_43a780;
        }
    }
    ctx->pc = 0x43A770u;
    // 0x43a770: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x43A770u;
    {
        const bool branch_taken_0x43a770 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x43A774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A770u;
        // 0x43a774: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43a770) {
            ctx->pc = 0x43A790u;
            goto label_43a790;
        }
    }
    ctx->pc = 0x43A778u;
    // 0x43a778: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x43A778u;
    {
        const bool branch_taken_0x43a778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43A77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A778u;
        // 0x43a77c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43a778) {
            ctx->pc = 0x43A7E0u;
            goto label_43a7e0;
        }
    }
    ctx->pc = 0x43A780u;
label_43a780:
    // 0x43a780: 0x10820011  beq         $a0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x43A780u;
    {
        const bool branch_taken_0x43a780 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x43A784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A780u;
        // 0x43a784: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43a780) {
            ctx->pc = 0x43A7C8u;
            goto label_43a7c8;
        }
    }
    ctx->pc = 0x43A788u;
    // 0x43a788: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x43A788u;
    {
        const bool branch_taken_0x43a788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43A78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A788u;
        // 0x43a78c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43a788) {
            ctx->pc = 0x43A7E0u;
            goto label_43a7e0;
        }
    }
    ctx->pc = 0x43A790u;
label_43a790:
    // 0x43a790: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x43a790u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43a794: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x43a794u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43a798: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x43a798u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43a79c: 0xc10eca6  jal         func_43B298
    ctx->pc = 0x43A79Cu;
    SET_GPR_U32(ctx, 31, 0x43A7A4u);
    ctx->pc = 0x43A7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43A79Cu;
    // 0x43a7a0: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43B298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43B298u, 0x43A79Cu, 0x43A7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43A7A4u;
label_43a7a4:
    // 0x43a7a4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x43A7A4u;
    {
        const bool branch_taken_0x43a7a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43A7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A7A4u;
        // 0x43a7a8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43a7a4) {
            ctx->pc = 0x43A7E0u;
            goto label_43a7e0;
        }
    }
    ctx->pc = 0x43A7ACu;
label_43a7ac:
    // 0x43a7ac: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x43a7acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43a7b0: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x43a7b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43a7b4: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x43a7b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43a7b8: 0xc10e8dc  jal         func_43A370
    ctx->pc = 0x43A7B8u;
    SET_GPR_U32(ctx, 31, 0x43A7C0u);
    ctx->pc = 0x43A7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43A7B8u;
    // 0x43a7bc: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43A370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43A370u, 0x43A7B8u, 0x43A7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43A7C0u;
label_43a7c0:
    // 0x43a7c0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x43A7C0u;
    {
        const bool branch_taken_0x43a7c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43A7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A7C0u;
        // 0x43a7c4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43a7c0) {
            ctx->pc = 0x43A7E0u;
            goto label_43a7e0;
        }
    }
    ctx->pc = 0x43A7C8u;
label_43a7c8:
    // 0x43a7c8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x43a7c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43a7cc: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x43a7ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43a7d0: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x43a7d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43a7d4: 0xc10e99c  jal         func_43A670
    ctx->pc = 0x43A7D4u;
    SET_GPR_U32(ctx, 31, 0x43A7DCu);
    ctx->pc = 0x43A7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43A7D4u;
    // 0x43a7d8: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43A670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43A670u, 0x43A7D4u, 0x43A7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43A7DCu;
label_43a7dc:
    // 0x43a7dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43a7dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_43a7e0:
    // 0x43a7e0: 0x3e00008  jr          $ra
    ctx->pc = 0x43A7E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43A7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A7E0u;
        // 0x43a7e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43A7E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43A7E8u;
}
