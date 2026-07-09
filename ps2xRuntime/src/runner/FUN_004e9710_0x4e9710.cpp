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

// Function: FUN_004e9710
// Address: 0x4e9710 - 0x4e9780
void FUN_004e9710_0x4e9710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004e9710_0x4e9710");
#endif

    switch (ctx->pc) {
        case 0x4e9724u: goto label_4e9724;
        case 0x4e9738u: goto label_4e9738;
        case 0x4e9744u: goto label_4e9744;
        case 0x4e9754u: goto label_4e9754;
        case 0x4e9770u: goto label_4e9770;
        default: break;
    }

    ctx->pc = 0x4e9710u;

    // 0x4e9710: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4e9710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4e9714: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4e9714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4e9718: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4e9718u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4e971c: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x4E971Cu;
    SET_GPR_U32(ctx, 31, 0x4E9724u);
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x4E971Cu, 0x4E9724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E9724u;
label_4e9724:
    // 0x4e9724: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4e9724u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e9728: 0x12000011  beqz        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4E9728u;
    {
        const bool branch_taken_0x4e9728 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E972Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9728u;
        // 0x4e972c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e9728) {
            ctx->pc = 0x4E9770u;
            goto label_4e9770;
        }
    }
    ctx->pc = 0x4E9730u;
    // 0x4e9730: 0xc14749e  jal         func_51D278
    ctx->pc = 0x4E9730u;
    SET_GPR_U32(ctx, 31, 0x4E9738u);
    ctx->pc = 0x4E9734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E9730u;
    // 0x4e9734: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D278u, 0x4E9730u, 0x4E9738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E9738u;
label_4e9738:
    // 0x4e9738: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4e9738u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e973c: 0xc147552  jal         func_51D548
    ctx->pc = 0x4E973Cu;
    SET_GPR_U32(ctx, 31, 0x4E9744u);
    ctx->pc = 0x4E9740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E973Cu;
    // 0x4e9740: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D548u, 0x4E973Cu, 0x4E9744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E9744u;
label_4e9744:
    // 0x4e9744: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4e9744u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e9748: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x4e9748u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4e974c: 0xc147406  jal         func_51D018
    ctx->pc = 0x4E974Cu;
    SET_GPR_U32(ctx, 31, 0x4E9754u);
    ctx->pc = 0x4E9750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E974Cu;
    // 0x4e9750: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D018u, 0x4E974Cu, 0x4E9754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E9754u;
label_4e9754:
    // 0x4e9754: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x4e9754u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4e9758: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4e9758u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e975c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4e975cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4e9760: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x4e9760u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x4e9764: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4e9764u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e9768: 0xc14815c  jal         func_520570
    ctx->pc = 0x4E9768u;
    SET_GPR_U32(ctx, 31, 0x4E9770u);
    ctx->pc = 0x4E976Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E9768u;
    // 0x4e976c: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x520570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x520570u, 0x4E9768u, 0x4E9770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E9770u;
label_4e9770:
    // 0x4e9770: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4e9770u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4e9774: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4e9774u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4e9778: 0x3e00008  jr          $ra
    ctx->pc = 0x4E9778u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E977Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9778u;
        // 0x4e977c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E9778u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E9780u;
}
