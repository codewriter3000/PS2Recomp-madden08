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

// Function: FUN_0036c708
// Address: 0x36c708 - 0x36c7a8
void FUN_0036c708_0x36c708(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036c708_0x36c708");
#endif

    switch (ctx->pc) {
        case 0x36c708u: goto label_36c708;
        case 0x36c70cu: goto label_36c70c;
        case 0x36c710u: goto label_36c710;
        case 0x36c714u: goto label_36c714;
        case 0x36c718u: goto label_36c718;
        case 0x36c71cu: goto label_36c71c;
        case 0x36c720u: goto label_36c720;
        case 0x36c724u: goto label_36c724;
        case 0x36c728u: goto label_36c728;
        case 0x36c72cu: goto label_36c72c;
        case 0x36c730u: goto label_36c730;
        case 0x36c734u: goto label_36c734;
        case 0x36c738u: goto label_36c738;
        case 0x36c73cu: goto label_36c73c;
        case 0x36c740u: goto label_36c740;
        case 0x36c744u: goto label_36c744;
        case 0x36c748u: goto label_36c748;
        case 0x36c74cu: goto label_36c74c;
        case 0x36c750u: goto label_36c750;
        case 0x36c754u: goto label_36c754;
        case 0x36c758u: goto label_36c758;
        case 0x36c75cu: goto label_36c75c;
        case 0x36c760u: goto label_36c760;
        case 0x36c764u: goto label_36c764;
        case 0x36c768u: goto label_36c768;
        case 0x36c76cu: goto label_36c76c;
        case 0x36c770u: goto label_36c770;
        case 0x36c774u: goto label_36c774;
        case 0x36c778u: goto label_36c778;
        case 0x36c77cu: goto label_36c77c;
        case 0x36c780u: goto label_36c780;
        case 0x36c784u: goto label_36c784;
        case 0x36c788u: goto label_36c788;
        case 0x36c78cu: goto label_36c78c;
        case 0x36c790u: goto label_36c790;
        case 0x36c794u: goto label_36c794;
        case 0x36c798u: goto label_36c798;
        case 0x36c79cu: goto label_36c79c;
        case 0x36c7a0u: goto label_36c7a0;
        case 0x36c7a4u: goto label_36c7a4;
        default: break;
    }

    ctx->pc = 0x36c708u;

label_36c708:
    // 0x36c708: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x36c708u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_36c70c:
    // 0x36c70c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x36c70cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_36c710:
    // 0x36c710: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36c710u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36c714:
    // 0x36c714: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x36c714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_36c718:
    // 0x36c718: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x36c718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_36c71c:
    // 0x36c71c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36c71cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36c720:
    // 0x36c720: 0xc0dd364  jal         func_374D90
label_36c724:
    if (ctx->pc == 0x36C724u) {
        ctx->pc = 0x36C724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C720u;
        // 0x36c724: 0x26110004  addiu       $s1, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36C728u;
        goto label_36c728;
    }
    ctx->pc = 0x36C720u;
    SET_GPR_U32(ctx, 31, 0x36C728u);
    ctx->pc = 0x36C724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36C720u;
    // 0x36c724: 0x26110004  addiu       $s1, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x374D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x374D90u, 0x36C720u, 0x36C728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36C728u;
label_36c728:
    // 0x36c728: 0x26120044  addiu       $s2, $s0, 0x44
    ctx->pc = 0x36c728u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 68));
label_36c72c:
    // 0x36c72c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x36c72cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_36c730:
    // 0x36c730: 0x2442b258  addiu       $v0, $v0, -0x4DA8
    ctx->pc = 0x36c730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947416));
label_36c734:
    // 0x36c734: 0xc1171c4  jal         func_45C710
label_36c738:
    if (ctx->pc == 0x36C738u) {
        ctx->pc = 0x36C738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C734u;
        // 0x36c738: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36C73Cu;
        goto label_36c73c;
    }
    ctx->pc = 0x36C734u;
    SET_GPR_U32(ctx, 31, 0x36C73Cu);
    ctx->pc = 0x36C738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36C734u;
    // 0x36c738: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C710u, 0x36C734u, 0x36C73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36C73Cu;
label_36c73c:
    // 0x36c73c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x36c73cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_36c740:
    // 0x36c740: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x36c740u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_36c744:
    // 0x36c744: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x36c744u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_36c748:
    // 0x36c748: 0xa0f809  jalr        $a1
label_36c74c:
    if (ctx->pc == 0x36C74Cu) {
        ctx->pc = 0x36C74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C748u;
        // 0x36c74c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36C750u;
        goto label_36c750;
    }
    ctx->pc = 0x36C748u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x36C750u);
        ctx->pc = 0x36C74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C748u;
        // 0x36c74c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36C748u, 0x36C750u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36C750u;
label_36c750:
    // 0x36c750: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x36c750u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36c754:
    // 0x36c754: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x36c754u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_36c758:
    // 0x36c758: 0xc117104  jal         func_45C410
label_36c75c:
    if (ctx->pc == 0x36C75Cu) {
        ctx->pc = 0x36C75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C758u;
        // 0x36c75c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36C760u;
        goto label_36c760;
    }
    ctx->pc = 0x36C758u;
    SET_GPR_U32(ctx, 31, 0x36C760u);
    ctx->pc = 0x36C75Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36C758u;
    // 0x36c75c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x36C758u, 0x36C760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36C760u;
label_36c760:
    // 0x36c760: 0xc0db180  jal         func_36C600
label_36c764:
    if (ctx->pc == 0x36C764u) {
        ctx->pc = 0x36C764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C760u;
        // 0x36c764: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36C768u;
        goto label_36c768;
    }
    ctx->pc = 0x36C760u;
    SET_GPR_U32(ctx, 31, 0x36C768u);
    ctx->pc = 0x36C764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36C760u;
    // 0x36c764: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36C600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36C600u, 0x36C760u, 0x36C768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36C768u;
label_36c768:
    // 0x36c768: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x36c768u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_36c76c:
    // 0x36c76c: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x36c76cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_36c770:
    // 0x36c770: 0x8c650034  lw          $a1, 0x34($v1)
    ctx->pc = 0x36c770u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_36c774:
    // 0x36c774: 0xa0f809  jalr        $a1
label_36c778:
    if (ctx->pc == 0x36C778u) {
        ctx->pc = 0x36C778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C774u;
        // 0x36c778: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36C77Cu;
        goto label_36c77c;
    }
    ctx->pc = 0x36C774u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x36C77Cu);
        ctx->pc = 0x36C778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C774u;
        // 0x36c778: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36C774u, 0x36C77Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36C77Cu;
label_36c77c:
    // 0x36c77c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x36c77cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_36c780:
    // 0x36c780: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x36c780u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36c784:
    // 0x36c784: 0xc117104  jal         func_45C410
label_36c788:
    if (ctx->pc == 0x36C788u) {
        ctx->pc = 0x36C788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C784u;
        // 0x36c788: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36C78Cu;
        goto label_36c78c;
    }
    ctx->pc = 0x36C784u;
    SET_GPR_U32(ctx, 31, 0x36C78Cu);
    ctx->pc = 0x36C788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36C784u;
    // 0x36c788: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x36C784u, 0x36C78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36C78Cu;
label_36c78c:
    // 0x36c78c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x36c78cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36c790:
    // 0x36c790: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x36c790u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36c794:
    // 0x36c794: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x36c794u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_36c798:
    // 0x36c798: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x36c798u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36c79c:
    // 0x36c79c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36c79cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36c7a0:
    // 0x36c7a0: 0x3e00008  jr          $ra
label_36c7a4:
    if (ctx->pc == 0x36C7A4u) {
        ctx->pc = 0x36C7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C7A0u;
        // 0x36c7a4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36C7A8u;
        goto label_fallthrough_0x36c7a0;
    }
    ctx->pc = 0x36C7A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36C7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C7A0u;
        // 0x36c7a4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36C7A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36c7a0:
    ctx->pc = 0x36C7A8u;
}
