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

// Function: sub_00675738
// Address: 0x675738 - 0x6757d0
void sub_00675738_0x675738(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00675738_0x675738");
#endif

    switch (ctx->pc) {
        case 0x67575cu: goto label_67575c;
        case 0x675770u: goto label_675770;
        case 0x6757a8u: goto label_6757a8;
        case 0x6757b8u: goto label_6757b8;
        default: break;
    }

    ctx->pc = 0x675738u;

label_675738:
    // 0x675738: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x675738u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x67573c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x67573cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x675740: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x675740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x675744: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x675744u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x675748: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x675748u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x67574c: 0x24a569a0  addiu       $a1, $a1, 0x69A0
    ctx->pc = 0x67574cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27040));
    // 0x675750: 0x24060013  addiu       $a2, $zero, 0x13
    ctx->pc = 0x675750u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x675754: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x675754u;
    SET_GPR_U32(ctx, 31, 0x67575Cu);
    ctx->pc = 0x675758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x675754u;
    // 0x675758: 0x2407001f  addiu       $a3, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x675754u, 0x67575Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67575Cu;
label_67575c:
    // 0x67575c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x67575cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x675760: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x675760u;
    {
        const bool branch_taken_0x675760 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x675764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675760u;
        // 0x675764: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x675760) {
            ctx->pc = 0x675774u;
            goto label_675774;
        }
    }
    ctx->pc = 0x675768u;
    // 0x675768: 0xc19b66e  jal         func_66D9B8
    ctx->pc = 0x675768u;
    SET_GPR_U32(ctx, 31, 0x675770u);
    ctx->pc = 0x66D9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D9B8u, 0x675768u, 0x675770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675770u;
label_675770:
    // 0x675770: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x675770u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_675774:
    // 0x675774: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x675774u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x675778: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x675778u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x67577c: 0x3e00008  jr          $ra
    ctx->pc = 0x67577Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x675780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67577Cu;
        // 0x675780: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67577Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x675784u;
    // 0x675784: 0x0  nop
    ctx->pc = 0x675784u;
    // NOP
    // 0x675788: 0x3e00008  jr          $ra
    ctx->pc = 0x675788u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67578Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675788u;
        // 0x67578c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x675788u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x675790u;
    // 0x675790: 0x3e00008  jr          $ra
    ctx->pc = 0x675790u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x675794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675790u;
        // 0x675794: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x675790u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x675798u;
    // 0x675798: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x675798u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x67579c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x67579cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6757a0: 0xc19d5ce  jal         func_675738
    ctx->pc = 0x6757A0u;
    SET_GPR_U32(ctx, 31, 0x6757A8u);
    ctx->pc = 0x675738u;
    goto label_675738;
    ctx->pc = 0x6757A8u;
label_6757a8:
    // 0x6757a8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6757A8u;
    {
        const bool branch_taken_0x6757a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6757ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6757A8u;
        // 0x6757ac: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6757a8) {
            ctx->pc = 0x6757BCu;
            goto label_6757bc;
        }
    }
    ctx->pc = 0x6757B0u;
    // 0x6757b0: 0xc19d5f4  jal         func_6757D0
    ctx->pc = 0x6757B0u;
    SET_GPR_U32(ctx, 31, 0x6757B8u);
    ctx->pc = 0x6757D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6757D0u, 0x6757B0u, 0x6757B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6757B8u;
label_6757b8:
    // 0x6757b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6757b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6757bc:
    // 0x6757bc: 0x3e00008  jr          $ra
    ctx->pc = 0x6757BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6757C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6757BCu;
        // 0x6757c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6757BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6757C4u;
    // 0x6757c4: 0x0  nop
    ctx->pc = 0x6757c4u;
    // NOP
    // 0x6757c8: 0x3e00008  jr          $ra
    ctx->pc = 0x6757C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6757CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6757C8u;
        // 0x6757cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6757C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6757D0u;
}
