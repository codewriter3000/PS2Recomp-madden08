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

// Function: sub_00675678
// Address: 0x675678 - 0x675738
void sub_00675678_0x675678(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00675678_0x675678");
#endif

    switch (ctx->pc) {
        case 0x67568cu: goto label_67568c;
        case 0x6756b0u: goto label_6756b0;
        case 0x6756c4u: goto label_6756c4;
        case 0x6756f8u: goto label_6756f8;
        case 0x675708u: goto label_675708;
        case 0x67571cu: goto label_67571c;
        default: break;
    }

    ctx->pc = 0x675678u;

label_675678:
    // 0x675678: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x675678u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x67567c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x67567cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x675680: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x675680u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x675684: 0xc079a76  jal         func_1E69D8
    ctx->pc = 0x675684u;
    SET_GPR_U32(ctx, 31, 0x67568Cu);
    ctx->pc = 0x1E69D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E69D8u, 0x675684u, 0x67568Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67568Cu;
label_67568c:
    // 0x67568c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x67568cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x675690: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x675690u;
    {
        const bool branch_taken_0x675690 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x675694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675690u;
        // 0x675694: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x675690) {
            ctx->pc = 0x6756C8u;
            goto label_6756c8;
        }
    }
    ctx->pc = 0x675698u;
    // 0x675698: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x675698u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x67569c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67569cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6756a0: 0x24a569a0  addiu       $a1, $a1, 0x69A0
    ctx->pc = 0x6756a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27040));
    // 0x6756a4: 0x24060011  addiu       $a2, $zero, 0x11
    ctx->pc = 0x6756a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x6756a8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6756A8u;
    SET_GPR_U32(ctx, 31, 0x6756B0u);
    ctx->pc = 0x6756ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6756A8u;
    // 0x6756ac: 0x2407001f  addiu       $a3, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6756A8u, 0x6756B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6756B0u;
label_6756b0:
    // 0x6756b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6756b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6756b4: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6756B4u;
    {
        const bool branch_taken_0x6756b4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6756B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6756B4u;
        // 0x6756b8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6756b4) {
            ctx->pc = 0x6756C8u;
            goto label_6756c8;
        }
    }
    ctx->pc = 0x6756BCu;
    // 0x6756bc: 0xc19b66e  jal         func_66D9B8
    ctx->pc = 0x6756BCu;
    SET_GPR_U32(ctx, 31, 0x6756C4u);
    ctx->pc = 0x66D9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D9B8u, 0x6756BCu, 0x6756C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6756C4u;
label_6756c4:
    // 0x6756c4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6756c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6756c8:
    // 0x6756c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6756c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6756cc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6756ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6756d0: 0x3e00008  jr          $ra
    ctx->pc = 0x6756D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6756D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6756D0u;
        // 0x6756d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6756D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6756D8u;
    // 0x6756d8: 0x3e00008  jr          $ra
    ctx->pc = 0x6756D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6756DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6756D8u;
        // 0x6756dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6756D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6756E0u;
    // 0x6756e0: 0x3e00008  jr          $ra
    ctx->pc = 0x6756E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6756E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6756E0u;
        // 0x6756e4: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6756E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6756E8u;
    // 0x6756e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6756e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6756ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6756ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6756f0: 0xc19d59e  jal         func_675678
    ctx->pc = 0x6756F0u;
    SET_GPR_U32(ctx, 31, 0x6756F8u);
    ctx->pc = 0x675678u;
    goto label_675678;
    ctx->pc = 0x6756F8u;
label_6756f8:
    // 0x6756f8: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6756F8u;
    {
        const bool branch_taken_0x6756f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6756FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6756F8u;
        // 0x6756fc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6756f8) {
            ctx->pc = 0x675720u;
            goto label_675720;
        }
    }
    ctx->pc = 0x675700u;
    // 0x675700: 0xc19d742  jal         func_675D08
    ctx->pc = 0x675700u;
    SET_GPR_U32(ctx, 31, 0x675708u);
    ctx->pc = 0x675D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x675D08u, 0x675700u, 0x675708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675708u;
label_675708:
    // 0x675708: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x675708u;
    {
        const bool branch_taken_0x675708 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67570Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675708u;
        // 0x67570c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x675708) {
            ctx->pc = 0x675720u;
            goto label_675720;
        }
    }
    ctx->pc = 0x675710u;
    // 0x675710: 0x240400af  addiu       $a0, $zero, 0xAF
    ctx->pc = 0x675710u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
    // 0x675714: 0xc1979c4  jal         func_65E710
    ctx->pc = 0x675714u;
    SET_GPR_U32(ctx, 31, 0x67571Cu);
    ctx->pc = 0x675718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x675714u;
    // 0x675718: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E710u, 0x675714u, 0x67571Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67571Cu;
label_67571c:
    // 0x67571c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x67571cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_675720:
    // 0x675720: 0x3e00008  jr          $ra
    ctx->pc = 0x675720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x675724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675720u;
        // 0x675724: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x675720u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x675728u;
    // 0x675728: 0x3e00008  jr          $ra
    ctx->pc = 0x675728u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67572Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675728u;
        // 0x67572c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x675728u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x675730u;
    // 0x675730: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x675730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x675734: 0x0  nop
    ctx->pc = 0x675734u;
    // NOP
}
