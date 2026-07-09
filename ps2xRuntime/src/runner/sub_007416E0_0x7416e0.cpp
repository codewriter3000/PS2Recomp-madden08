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

// Function: sub_007416E0
// Address: 0x7416e0 - 0x7417d0
void sub_007416E0_0x7416e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007416E0_0x7416e0");
#endif

    switch (ctx->pc) {
        case 0x7416f0u: goto label_7416f0;
        case 0x741728u: goto label_741728;
        case 0x74175cu: goto label_74175c;
        case 0x74179cu: goto label_74179c;
        default: break;
    }

    ctx->pc = 0x7416e0u;

    // 0x7416e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7416e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7416e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7416e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7416e8: 0xc154c76  jal         func_5531D8
    ctx->pc = 0x7416E8u;
    SET_GPR_U32(ctx, 31, 0x7416F0u);
    ctx->pc = 0x5531D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5531D8u, 0x7416E8u, 0x7416F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7416F0u;
label_7416f0:
    // 0x7416f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7416f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7416f4: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x7416f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7416f8: 0x3e00008  jr          $ra
    ctx->pc = 0x7416F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7416FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7416F8u;
        // 0x7416fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7416F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x741700u;
    // 0x741700: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x741700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x741704: 0xac860000  sw          $a2, 0x0($a0)
    ctx->pc = 0x741704u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
    // 0x741708: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x741708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x74170c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x74170cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x741710: 0x14c00003  bnez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x741710u;
    {
        const bool branch_taken_0x741710 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x741714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741710u;
        // 0x741714: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x741710) {
            ctx->pc = 0x741720u;
            goto label_741720;
        }
    }
    ctx->pc = 0x741718u;
    // 0x741718: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x741718u;
    {
        const bool branch_taken_0x741718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74171Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741718u;
        // 0x74171c: 0x24100024  addiu       $s0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x741718) {
            ctx->pc = 0x741728u;
            goto label_741728;
        }
    }
    ctx->pc = 0x741720u;
label_741720:
    // 0x741720: 0xc11b024  jal         func_46C090
    ctx->pc = 0x741720u;
    SET_GPR_U32(ctx, 31, 0x741728u);
    ctx->pc = 0x46C090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46C090u, 0x741720u, 0x741728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x741728u;
label_741728:
    // 0x741728: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x741728u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74172c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x74172cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x741730: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x741730u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x741734: 0x3e00008  jr          $ra
    ctx->pc = 0x741734u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x741738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741734u;
        // 0x741738: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x741734u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74173Cu;
    // 0x74173c: 0x0  nop
    ctx->pc = 0x74173cu;
    // NOP
    // 0x741740: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x741740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x741744: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x741744u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x741748: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x741748u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x74174c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x74174Cu;
    {
        const bool branch_taken_0x74174c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x741750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74174Cu;
        // 0x741750: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74174c) {
            ctx->pc = 0x741760u;
            goto label_741760;
        }
    }
    ctx->pc = 0x741754u;
    // 0x741754: 0xc11b050  jal         func_46C140
    ctx->pc = 0x741754u;
    SET_GPR_U32(ctx, 31, 0x74175Cu);
    ctx->pc = 0x46C140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46C140u, 0x741754u, 0x74175Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74175Cu;
label_74175c:
    // 0x74175c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x74175cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_741760:
    // 0x741760: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x741760u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x741764: 0x3e00008  jr          $ra
    ctx->pc = 0x741764u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x741768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741764u;
        // 0x741768: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x741764u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74176Cu;
    // 0x74176c: 0x0  nop
    ctx->pc = 0x74176cu;
    // NOP
    // 0x741770: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x741770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x741774: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x741774u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x741778: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x741778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x74177c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x74177cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x741780: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x741780u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x741784: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x741784u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x741788: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x741788u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x74178c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x74178Cu;
    {
        const bool branch_taken_0x74178c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x741790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74178Cu;
        // 0x741790: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74178c) {
            ctx->pc = 0x7417A8u;
            goto label_7417a8;
        }
    }
    ctx->pc = 0x741794u;
    // 0x741794: 0xc11b034  jal         func_46C0D0
    ctx->pc = 0x741794u;
    SET_GPR_U32(ctx, 31, 0x74179Cu);
    ctx->pc = 0x741798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x741794u;
    // 0x741798: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46C0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46C0D0u, 0x741794u, 0x74179Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74179Cu;
label_74179c:
    // 0x74179c: 0xae300000  sw          $s0, 0x0($s1)
    ctx->pc = 0x74179cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
    // 0x7417a0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7417A0u;
    {
        const bool branch_taken_0x7417a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7417A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7417A0u;
        // 0x7417a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7417a0) {
            ctx->pc = 0x7417ACu;
            goto label_7417ac;
        }
    }
    ctx->pc = 0x7417A8u;
label_7417a8:
    // 0x7417a8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x7417a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_7417ac:
    // 0x7417ac: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7417acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7417b0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7417b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7417b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7417b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7417b8: 0x3e00008  jr          $ra
    ctx->pc = 0x7417B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7417BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7417B8u;
        // 0x7417bc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7417B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7417C0u;
    // 0x7417c0: 0x3e00008  jr          $ra
    ctx->pc = 0x7417C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7417C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7417C0u;
        // 0x7417c4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7417C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7417C8u;
    // 0x7417c8: 0x3e00008  jr          $ra
    ctx->pc = 0x7417C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7417CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7417C8u;
        // 0x7417cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7417C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7417D0u;
}
