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

// Function: FUN_00327710
// Address: 0x327710 - 0x3277a0
void FUN_00327710_0x327710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00327710_0x327710");
#endif

    switch (ctx->pc) {
        case 0x327710u: goto label_327710;
        case 0x327714u: goto label_327714;
        case 0x327718u: goto label_327718;
        case 0x32771cu: goto label_32771c;
        case 0x327720u: goto label_327720;
        case 0x327724u: goto label_327724;
        case 0x327728u: goto label_327728;
        case 0x32772cu: goto label_32772c;
        case 0x327730u: goto label_327730;
        case 0x327734u: goto label_327734;
        case 0x327738u: goto label_327738;
        case 0x32773cu: goto label_32773c;
        case 0x327740u: goto label_327740;
        case 0x327744u: goto label_327744;
        case 0x327748u: goto label_327748;
        case 0x32774cu: goto label_32774c;
        case 0x327750u: goto label_327750;
        case 0x327754u: goto label_327754;
        case 0x327758u: goto label_327758;
        case 0x32775cu: goto label_32775c;
        case 0x327760u: goto label_327760;
        case 0x327764u: goto label_327764;
        case 0x327768u: goto label_327768;
        case 0x32776cu: goto label_32776c;
        case 0x327770u: goto label_327770;
        case 0x327774u: goto label_327774;
        case 0x327778u: goto label_327778;
        case 0x32777cu: goto label_32777c;
        case 0x327780u: goto label_327780;
        case 0x327784u: goto label_327784;
        case 0x327788u: goto label_327788;
        case 0x32778cu: goto label_32778c;
        case 0x327790u: goto label_327790;
        case 0x327794u: goto label_327794;
        case 0x327798u: goto label_327798;
        case 0x32779cu: goto label_32779c;
        default: break;
    }

    ctx->pc = 0x327710u;

label_327710:
    // 0x327710: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x327710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_327714:
    // 0x327714: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x327714u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_327718:
    // 0x327718: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x327718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_32771c:
    // 0x32771c: 0x24426a68  addiu       $v0, $v0, 0x6A68
    ctx->pc = 0x32771cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27240));
label_327720:
    // 0x327720: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x327720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_327724:
    // 0x327724: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x327724u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_327728:
    // 0x327728: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x327728u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_32772c:
    // 0x32772c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x32772cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_327730:
    // 0x327730: 0x8e06001c  lw          $a2, 0x1C($s0)
    ctx->pc = 0x327730u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_327734:
    // 0x327734: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_327738:
    if (ctx->pc == 0x327738u) {
        ctx->pc = 0x327738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327734u;
        // 0x327738: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32773Cu;
        goto label_32773c;
    }
    ctx->pc = 0x327734u;
    {
        const bool branch_taken_0x327734 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x327738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327734u;
        // 0x327738: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x327734) {
            ctx->pc = 0x327750u;
            goto label_327750;
        }
    }
    ctx->pc = 0x32773Cu;
label_32773c:
    // 0x32773c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x32773cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_327740:
    // 0x327740: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x327740u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_327744:
    // 0x327744: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x327744u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_327748:
    // 0x327748: 0x60f809  jalr        $v1
label_32774c:
    if (ctx->pc == 0x32774Cu) {
        ctx->pc = 0x32774Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327748u;
        // 0x32774c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327750u;
        goto label_327750;
    }
    ctx->pc = 0x327748u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x327750u);
        ctx->pc = 0x32774Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327748u;
        // 0x32774c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x327748u, 0x327750u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x327750u;
label_327750:
    // 0x327750: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x327750u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_327754:
    // 0x327754: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x327754u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_327758:
    // 0x327758: 0x244276f8  addiu       $v0, $v0, 0x76F8
    ctx->pc = 0x327758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30456));
label_32775c:
    // 0x32775c: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x32775cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_327760:
    // 0x327760: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x327760u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_327764:
    // 0x327764: 0xc0c4480  jal         func_311200
label_327768:
    if (ctx->pc == 0x327768u) {
        ctx->pc = 0x327768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327764u;
        // 0x327768: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32776Cu;
        goto label_32776c;
    }
    ctx->pc = 0x327764u;
    SET_GPR_U32(ctx, 31, 0x32776Cu);
    ctx->pc = 0x327768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327764u;
    // 0x327768: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311200u, 0x327764u, 0x32776Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32776Cu;
label_32776c:
    // 0x32776c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x32776cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_327770:
    // 0x327770: 0xc0ca372  jal         func_328DC8
label_327774:
    if (ctx->pc == 0x327774u) {
        ctx->pc = 0x327774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327770u;
        // 0x327774: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327778u;
        goto label_327778;
    }
    ctx->pc = 0x327770u;
    SET_GPR_U32(ctx, 31, 0x327778u);
    ctx->pc = 0x327774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327770u;
    // 0x327774: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328DC8u, 0x327770u, 0x327778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327778u;
label_327778:
    // 0x327778: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x327778u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_32777c:
    // 0x32777c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_327780:
    if (ctx->pc == 0x327780u) {
        ctx->pc = 0x327780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32777Cu;
        // 0x327780: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327784u;
        goto label_327784;
    }
    ctx->pc = 0x32777Cu;
    {
        const bool branch_taken_0x32777c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x327780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32777Cu;
        // 0x327780: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32777c) {
            ctx->pc = 0x32778Cu;
            goto label_32778c;
        }
    }
    ctx->pc = 0x327784u;
label_327784:
    // 0x327784: 0xc0b615a  jal         func_2D8568
label_327788:
    if (ctx->pc == 0x327788u) {
        ctx->pc = 0x327788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327784u;
        // 0x327788: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32778Cu;
        goto label_32778c;
    }
    ctx->pc = 0x327784u;
    SET_GPR_U32(ctx, 31, 0x32778Cu);
    ctx->pc = 0x327788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327784u;
    // 0x327788: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x327784u, 0x32778Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32778Cu;
label_32778c:
    // 0x32778c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x32778cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_327790:
    // 0x327790: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x327790u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_327794:
    // 0x327794: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x327794u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_327798:
    // 0x327798: 0x3e00008  jr          $ra
label_32779c:
    if (ctx->pc == 0x32779Cu) {
        ctx->pc = 0x32779Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327798u;
        // 0x32779c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3277A0u;
        goto label_fallthrough_0x327798;
    }
    ctx->pc = 0x327798u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32779Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327798u;
        // 0x32779c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x327798u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x327798:
    ctx->pc = 0x3277A0u;
}
