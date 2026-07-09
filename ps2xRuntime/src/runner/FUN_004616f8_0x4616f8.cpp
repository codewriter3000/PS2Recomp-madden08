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

// Function: FUN_004616f8
// Address: 0x4616f8 - 0x461788
void FUN_004616f8_0x4616f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004616f8_0x4616f8");
#endif

    switch (ctx->pc) {
        case 0x4616f8u: goto label_4616f8;
        case 0x4616fcu: goto label_4616fc;
        case 0x461700u: goto label_461700;
        case 0x461704u: goto label_461704;
        case 0x461708u: goto label_461708;
        case 0x46170cu: goto label_46170c;
        case 0x461710u: goto label_461710;
        case 0x461714u: goto label_461714;
        case 0x461718u: goto label_461718;
        case 0x46171cu: goto label_46171c;
        case 0x461720u: goto label_461720;
        case 0x461724u: goto label_461724;
        case 0x461728u: goto label_461728;
        case 0x46172cu: goto label_46172c;
        case 0x461730u: goto label_461730;
        case 0x461734u: goto label_461734;
        case 0x461738u: goto label_461738;
        case 0x46173cu: goto label_46173c;
        case 0x461740u: goto label_461740;
        case 0x461744u: goto label_461744;
        case 0x461748u: goto label_461748;
        case 0x46174cu: goto label_46174c;
        case 0x461750u: goto label_461750;
        case 0x461754u: goto label_461754;
        case 0x461758u: goto label_461758;
        case 0x46175cu: goto label_46175c;
        case 0x461760u: goto label_461760;
        case 0x461764u: goto label_461764;
        case 0x461768u: goto label_461768;
        case 0x46176cu: goto label_46176c;
        case 0x461770u: goto label_461770;
        case 0x461774u: goto label_461774;
        case 0x461778u: goto label_461778;
        case 0x46177cu: goto label_46177c;
        case 0x461780u: goto label_461780;
        case 0x461784u: goto label_461784;
        default: break;
    }

    ctx->pc = 0x4616f8u;

label_4616f8:
    // 0x4616f8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4616f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_4616fc:
    // 0x4616fc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4616fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_461700:
    // 0x461700: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x461700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_461704:
    // 0x461704: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x461704u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_461708:
    // 0x461708: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x461708u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_46170c:
    // 0x46170c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x46170cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_461710:
    // 0x461710: 0xc117170  jal         func_45C5C0
label_461714:
    if (ctx->pc == 0x461714u) {
        ctx->pc = 0x461714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461710u;
        // 0x461714: 0xae000048  sw          $zero, 0x48($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461718u;
        goto label_461718;
    }
    ctx->pc = 0x461710u;
    SET_GPR_U32(ctx, 31, 0x461718u);
    ctx->pc = 0x461714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461710u;
    // 0x461714: 0xae000048  sw          $zero, 0x48($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x461710u, 0x461718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461718u;
label_461718:
    // 0x461718: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x461718u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_46171c:
    // 0x46171c: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x46171cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_461720:
    // 0x461720: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x461720u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_461724:
    // 0x461724: 0xc11600c  jal         func_458030
label_461728:
    if (ctx->pc == 0x461728u) {
        ctx->pc = 0x461728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461724u;
        // 0x461728: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46172Cu;
        goto label_46172c;
    }
    ctx->pc = 0x461724u;
    SET_GPR_U32(ctx, 31, 0x46172Cu);
    ctx->pc = 0x461728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461724u;
    // 0x461728: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x461724u, 0x46172Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46172Cu;
label_46172c:
    // 0x46172c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x46172cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_461730:
    // 0x461730: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x461730u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_461734:
    // 0x461734: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x461734u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_461738:
    // 0x461738: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x461738u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_46173c:
    // 0x46173c: 0xc1161a0  jal         func_458680
label_461740:
    if (ctx->pc == 0x461740u) {
        ctx->pc = 0x461740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46173Cu;
        // 0x461740: 0x24a5fa00  addiu       $a1, $a1, -0x600 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965760));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461744u;
        goto label_461744;
    }
    ctx->pc = 0x46173Cu;
    SET_GPR_U32(ctx, 31, 0x461744u);
    ctx->pc = 0x461740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46173Cu;
    // 0x461740: 0x24a5fa00  addiu       $a1, $a1, -0x600 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x46173Cu, 0x461744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461744u;
label_461744:
    // 0x461744: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x461744u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_461748:
    // 0x461748: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x461748u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_46174c:
    // 0x46174c: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x46174cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_461750:
    // 0x461750: 0x40f809  jalr        $v0
label_461754:
    if (ctx->pc == 0x461754u) {
        ctx->pc = 0x461754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461750u;
        // 0x461754: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461758u;
        goto label_461758;
    }
    ctx->pc = 0x461750u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x461758u);
        ctx->pc = 0x461754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461750u;
        // 0x461754: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x461750u, 0x461758u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x461758u;
label_461758:
    // 0x461758: 0x8e05003c  lw          $a1, 0x3C($s0)
    ctx->pc = 0x461758u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_46175c:
    // 0x46175c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x46175cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_461760:
    // 0x461760: 0xc1029b8  jal         func_40A6E0
label_461764:
    if (ctx->pc == 0x461764u) {
        ctx->pc = 0x461764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461760u;
        // 0x461764: 0x8e040038  lw          $a0, 0x38($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461768u;
        goto label_461768;
    }
    ctx->pc = 0x461760u;
    SET_GPR_U32(ctx, 31, 0x461768u);
    ctx->pc = 0x461764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461760u;
    // 0x461764: 0x8e040038  lw          $a0, 0x38($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40A6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40A6E0u, 0x461760u, 0x461768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461768u;
label_461768:
    // 0x461768: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x461768u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_46176c:
    // 0x46176c: 0xc11608c  jal         func_458230
label_461770:
    if (ctx->pc == 0x461770u) {
        ctx->pc = 0x461770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46176Cu;
        // 0x461770: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461774u;
        goto label_461774;
    }
    ctx->pc = 0x46176Cu;
    SET_GPR_U32(ctx, 31, 0x461774u);
    ctx->pc = 0x461770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46176Cu;
    // 0x461770: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x46176Cu, 0x461774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461774u;
label_461774:
    // 0x461774: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x461774u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_461778:
    // 0x461778: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x461778u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_46177c:
    // 0x46177c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x46177cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_461780:
    // 0x461780: 0x3e00008  jr          $ra
label_461784:
    if (ctx->pc == 0x461784u) {
        ctx->pc = 0x461784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461780u;
        // 0x461784: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461788u;
        goto label_fallthrough_0x461780;
    }
    ctx->pc = 0x461780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x461784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461780u;
        // 0x461784: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x461780u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x461780:
    ctx->pc = 0x461788u;
}
