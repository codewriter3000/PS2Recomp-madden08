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

// Function: sub_00673700
// Address: 0x673700 - 0x673798
void sub_00673700_0x673700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00673700_0x673700");
#endif

    switch (ctx->pc) {
        case 0x673724u: goto label_673724;
        case 0x673738u: goto label_673738;
        case 0x673770u: goto label_673770;
        case 0x673780u: goto label_673780;
        default: break;
    }

    ctx->pc = 0x673700u;

label_673700:
    // 0x673700: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x673700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x673704: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x673704u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x673708: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x673708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x67370c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67370cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673710: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x673710u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x673714: 0x24a569a0  addiu       $a1, $a1, 0x69A0
    ctx->pc = 0x673714u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27040));
    // 0x673718: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x673718u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x67371c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x67371Cu;
    SET_GPR_U32(ctx, 31, 0x673724u);
    ctx->pc = 0x673720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67371Cu;
    // 0x673720: 0x2407001f  addiu       $a3, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x67371Cu, 0x673724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673724u;
label_673724:
    // 0x673724: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x673724u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673728: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x673728u;
    {
        const bool branch_taken_0x673728 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x67372Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673728u;
        // 0x67372c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673728) {
            ctx->pc = 0x67373Cu;
            goto label_67373c;
        }
    }
    ctx->pc = 0x673730u;
    // 0x673730: 0xc19b66e  jal         func_66D9B8
    ctx->pc = 0x673730u;
    SET_GPR_U32(ctx, 31, 0x673738u);
    ctx->pc = 0x66D9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D9B8u, 0x673730u, 0x673738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673738u;
label_673738:
    // 0x673738: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x673738u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_67373c:
    // 0x67373c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x67373cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x673740: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x673740u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x673744: 0x3e00008  jr          $ra
    ctx->pc = 0x673744u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x673748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673744u;
        // 0x673748: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x673744u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67374Cu;
    // 0x67374c: 0x0  nop
    ctx->pc = 0x67374cu;
    // NOP
    // 0x673750: 0x3e00008  jr          $ra
    ctx->pc = 0x673750u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x673754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673750u;
        // 0x673754: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x673750u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x673758u;
    // 0x673758: 0x3e00008  jr          $ra
    ctx->pc = 0x673758u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67375Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673758u;
        // 0x67375c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x673758u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x673760u;
    // 0x673760: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x673760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x673764: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x673764u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x673768: 0xc19cdc0  jal         func_673700
    ctx->pc = 0x673768u;
    SET_GPR_U32(ctx, 31, 0x673770u);
    ctx->pc = 0x673700u;
    goto label_673700;
    ctx->pc = 0x673770u;
label_673770:
    // 0x673770: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x673770u;
    {
        const bool branch_taken_0x673770 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x673774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673770u;
        // 0x673774: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673770) {
            ctx->pc = 0x673784u;
            goto label_673784;
        }
    }
    ctx->pc = 0x673778u;
    // 0x673778: 0xc19cde6  jal         func_673798
    ctx->pc = 0x673778u;
    SET_GPR_U32(ctx, 31, 0x673780u);
    ctx->pc = 0x673798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x673798u, 0x673778u, 0x673780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673780u;
label_673780:
    // 0x673780: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x673780u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_673784:
    // 0x673784: 0x3e00008  jr          $ra
    ctx->pc = 0x673784u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x673788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673784u;
        // 0x673788: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x673784u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67378Cu;
    // 0x67378c: 0x0  nop
    ctx->pc = 0x67378cu;
    // NOP
    // 0x673790: 0x3e00008  jr          $ra
    ctx->pc = 0x673790u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x673794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673790u;
        // 0x673794: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x673790u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x673798u;
}
