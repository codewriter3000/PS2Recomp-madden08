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

// Function: sub_0079C6D0
// Address: 0x79c6d0 - 0x79c868
void sub_0079C6D0_0x79c6d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0079C6D0_0x79c6d0");
#endif

    switch (ctx->pc) {
        case 0x79c6d0u: goto label_79c6d0;
        case 0x79c6d4u: goto label_79c6d4;
        case 0x79c6d8u: goto label_79c6d8;
        case 0x79c6dcu: goto label_79c6dc;
        case 0x79c6e0u: goto label_79c6e0;
        case 0x79c6e4u: goto label_79c6e4;
        case 0x79c6e8u: goto label_79c6e8;
        case 0x79c6ecu: goto label_79c6ec;
        case 0x79c6f0u: goto label_79c6f0;
        case 0x79c6f4u: goto label_79c6f4;
        case 0x79c6f8u: goto label_79c6f8;
        case 0x79c6fcu: goto label_79c6fc;
        case 0x79c700u: goto label_79c700;
        case 0x79c704u: goto label_79c704;
        case 0x79c708u: goto label_79c708;
        case 0x79c70cu: goto label_79c70c;
        case 0x79c710u: goto label_79c710;
        case 0x79c714u: goto label_79c714;
        case 0x79c718u: goto label_79c718;
        case 0x79c71cu: goto label_79c71c;
        case 0x79c720u: goto label_79c720;
        case 0x79c724u: goto label_79c724;
        case 0x79c728u: goto label_79c728;
        case 0x79c72cu: goto label_79c72c;
        case 0x79c730u: goto label_79c730;
        case 0x79c734u: goto label_79c734;
        case 0x79c738u: goto label_79c738;
        case 0x79c73cu: goto label_79c73c;
        case 0x79c740u: goto label_79c740;
        case 0x79c744u: goto label_79c744;
        case 0x79c748u: goto label_79c748;
        case 0x79c74cu: goto label_79c74c;
        case 0x79c750u: goto label_79c750;
        case 0x79c754u: goto label_79c754;
        case 0x79c758u: goto label_79c758;
        case 0x79c75cu: goto label_79c75c;
        case 0x79c760u: goto label_79c760;
        case 0x79c764u: goto label_79c764;
        case 0x79c768u: goto label_79c768;
        case 0x79c76cu: goto label_79c76c;
        case 0x79c770u: goto label_79c770;
        case 0x79c774u: goto label_79c774;
        case 0x79c778u: goto label_79c778;
        case 0x79c77cu: goto label_79c77c;
        case 0x79c780u: goto label_79c780;
        case 0x79c784u: goto label_79c784;
        case 0x79c788u: goto label_79c788;
        case 0x79c78cu: goto label_79c78c;
        case 0x79c790u: goto label_79c790;
        case 0x79c794u: goto label_79c794;
        case 0x79c798u: goto label_79c798;
        case 0x79c79cu: goto label_79c79c;
        case 0x79c7a0u: goto label_79c7a0;
        case 0x79c7a4u: goto label_79c7a4;
        case 0x79c7a8u: goto label_79c7a8;
        case 0x79c7acu: goto label_79c7ac;
        case 0x79c7b0u: goto label_79c7b0;
        case 0x79c7b4u: goto label_79c7b4;
        case 0x79c7b8u: goto label_79c7b8;
        case 0x79c7bcu: goto label_79c7bc;
        case 0x79c7c0u: goto label_79c7c0;
        case 0x79c7c4u: goto label_79c7c4;
        case 0x79c7c8u: goto label_79c7c8;
        case 0x79c7ccu: goto label_79c7cc;
        case 0x79c7d0u: goto label_79c7d0;
        case 0x79c7d4u: goto label_79c7d4;
        case 0x79c7d8u: goto label_79c7d8;
        case 0x79c7dcu: goto label_79c7dc;
        case 0x79c7e0u: goto label_79c7e0;
        case 0x79c7e4u: goto label_79c7e4;
        case 0x79c7e8u: goto label_79c7e8;
        case 0x79c7ecu: goto label_79c7ec;
        case 0x79c7f0u: goto label_79c7f0;
        case 0x79c7f4u: goto label_79c7f4;
        case 0x79c7f8u: goto label_79c7f8;
        case 0x79c7fcu: goto label_79c7fc;
        case 0x79c800u: goto label_79c800;
        case 0x79c804u: goto label_79c804;
        case 0x79c808u: goto label_79c808;
        case 0x79c80cu: goto label_79c80c;
        case 0x79c810u: goto label_79c810;
        case 0x79c814u: goto label_79c814;
        case 0x79c818u: goto label_79c818;
        case 0x79c81cu: goto label_79c81c;
        case 0x79c820u: goto label_79c820;
        case 0x79c824u: goto label_79c824;
        case 0x79c828u: goto label_79c828;
        case 0x79c82cu: goto label_79c82c;
        case 0x79c830u: goto label_79c830;
        case 0x79c834u: goto label_79c834;
        case 0x79c838u: goto label_79c838;
        case 0x79c83cu: goto label_79c83c;
        case 0x79c840u: goto label_79c840;
        case 0x79c844u: goto label_79c844;
        case 0x79c848u: goto label_79c848;
        case 0x79c84cu: goto label_79c84c;
        case 0x79c850u: goto label_79c850;
        case 0x79c854u: goto label_79c854;
        case 0x79c858u: goto label_79c858;
        case 0x79c85cu: goto label_79c85c;
        case 0x79c860u: goto label_79c860;
        case 0x79c864u: goto label_79c864;
        default: break;
    }

    ctx->pc = 0x79c6d0u;

label_79c6d0:
    // 0x79c6d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x79c6d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_79c6d4:
    // 0x79c6d4: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x79c6d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_79c6d8:
    // 0x79c6d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x79c6d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_79c6dc:
    // 0x79c6dc: 0x24c40020  addiu       $a0, $a2, 0x20
    ctx->pc = 0x79c6dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
label_79c6e0:
    // 0x79c6e0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x79c6e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_79c6e4:
    // 0x79c6e4: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x79c6e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_79c6e8:
    // 0x79c6e8: 0x21203  sra         $v0, $v0, 8
    ctx->pc = 0x79c6e8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 8));
label_79c6ec:
    // 0x79c6ec: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x79c6ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_79c6f0:
    // 0x79c6f0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x79c6f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_79c6f4:
    // 0x79c6f4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x79c6f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_79c6f8:
    // 0x79c6f8: 0x31a03  sra         $v1, $v1, 8
    ctx->pc = 0x79c6f8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 8));
label_79c6fc:
    // 0x79c6fc: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x79c6fcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_79c700:
    // 0x79c700: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x79c700u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_79c704:
    // 0x79c704: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x79c704u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_79c708:
    // 0x79c708: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x79c708u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
label_79c70c:
    // 0x79c70c: 0xc1e6f9e  jal         func_79BE78
label_79c710:
    if (ctx->pc == 0x79C710u) {
        ctx->pc = 0x79C710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C70Cu;
        // 0x79c710: 0xe4c00118  swc1        $f0, 0x118($a2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 280), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x79C714u;
        goto label_79c714;
    }
    ctx->pc = 0x79C70Cu;
    SET_GPR_U32(ctx, 31, 0x79C714u);
    ctx->pc = 0x79C710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79C70Cu;
    // 0x79c710: 0xe4c00118  swc1        $f0, 0x118($a2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 280), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x79BE78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79BE78u, 0x79C70Cu, 0x79C714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79C714u;
label_79c714:
    // 0x79c714: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79c714u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_79c718:
    // 0x79c718: 0x3e00008  jr          $ra
label_79c71c:
    if (ctx->pc == 0x79C71Cu) {
        ctx->pc = 0x79C71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C718u;
        // 0x79c71c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79C720u;
        goto label_79c720;
    }
    ctx->pc = 0x79C718u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79C71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C718u;
        // 0x79c71c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79C718u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79C720u;
label_79c720:
    // 0x79c720: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x79c720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_79c724:
    // 0x79c724: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x79c724u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_79c728:
    // 0x79c728: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x79c728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_79c72c:
    // 0x79c72c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x79c72cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_79c730:
    // 0x79c730: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x79c730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_79c734:
    // 0x79c734: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x79c734u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_79c738:
    // 0x79c738: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x79c738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_79c73c:
    // 0x79c73c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x79c73cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_79c740:
    // 0x79c740: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x79c740u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_79c744:
    // 0x79c744: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x79c744u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_79c748:
    // 0x79c748: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x79c748u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_79c74c:
    // 0x79c74c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_79c750:
    if (ctx->pc == 0x79C750u) {
        ctx->pc = 0x79C750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C74Cu;
        // 0x79c750: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79C754u;
        goto label_79c754;
    }
    ctx->pc = 0x79C74Cu;
    {
        const bool branch_taken_0x79c74c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79C750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C74Cu;
        // 0x79c750: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79c74c) {
            ctx->pc = 0x79C778u;
            goto label_79c778;
        }
    }
    ctx->pc = 0x79C754u;
label_79c754:
    // 0x79c754: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x79c754u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_79c758:
    // 0x79c758: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_79c75c:
    if (ctx->pc == 0x79C75Cu) {
        ctx->pc = 0x79C75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C758u;
        // 0x79c75c: 0xae110020  sw          $s1, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79C760u;
        goto label_79c760;
    }
    ctx->pc = 0x79C758u;
    {
        const bool branch_taken_0x79c758 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x79c758) {
            ctx->pc = 0x79C75Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79C758u;
            // 0x79c75c: 0xae110020  sw          $s1, 0x20($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79C76Cu;
            goto label_79c76c;
        }
    }
    ctx->pc = 0x79C760u;
label_79c760:
    // 0x79c760: 0xc1e4cba  jal         func_7932E8
label_79c764:
    if (ctx->pc == 0x79C764u) {
        ctx->pc = 0x79C768u;
        goto label_79c768;
    }
    ctx->pc = 0x79C760u;
    SET_GPR_U32(ctx, 31, 0x79C768u);
    ctx->pc = 0x7932E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7932E8u, 0x79C760u, 0x79C768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79C768u;
label_79c768:
    // 0x79c768: 0xae110020  sw          $s1, 0x20($s0)
    ctx->pc = 0x79c768u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 17));
label_79c76c:
    // 0x79c76c: 0xc1e4c2c  jal         func_7930B0
label_79c770:
    if (ctx->pc == 0x79C770u) {
        ctx->pc = 0x79C770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C76Cu;
        // 0x79c770: 0x112080  sll         $a0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79C774u;
        goto label_79c774;
    }
    ctx->pc = 0x79C76Cu;
    SET_GPR_U32(ctx, 31, 0x79C774u);
    ctx->pc = 0x79C770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79C76Cu;
    // 0x79c770: 0x112080  sll         $a0, $s1, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7930B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7930B0u, 0x79C76Cu, 0x79C774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79C774u;
label_79c774:
    // 0x79c774: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x79c774u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
label_79c778:
    // 0x79c778: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x79c778u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_79c77c:
    // 0x79c77c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x79c77cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_79c780:
    // 0x79c780: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x79c780u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_79c784:
    // 0x79c784: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x79c784u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_79c788:
    // 0x79c788: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x79c788u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_79c78c:
    // 0x79c78c: 0x40f809  jalr        $v0
label_79c790:
    if (ctx->pc == 0x79C790u) {
        ctx->pc = 0x79C790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C78Cu;
        // 0x79c790: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79C794u;
        goto label_79c794;
    }
    ctx->pc = 0x79C78Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x79C794u);
        ctx->pc = 0x79C790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C78Cu;
        // 0x79c790: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79C78Cu, 0x79C794u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x79C794u;
label_79c794:
    // 0x79c794: 0x18400023  blez        $v0, . + 4 + (0x23 << 2)
label_79c798:
    if (ctx->pc == 0x79C798u) {
        ctx->pc = 0x79C798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C794u;
        // 0x79c798: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79C79Cu;
        goto label_79c79c;
    }
    ctx->pc = 0x79C794u;
    {
        const bool branch_taken_0x79c794 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x79C798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C794u;
        // 0x79c798: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79c794) {
            ctx->pc = 0x79C824u;
            goto label_79c824;
        }
    }
    ctx->pc = 0x79C79Cu;
label_79c79c:
    // 0x79c79c: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x79c79cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_79c7a0:
    // 0x79c7a0: 0x8e07001c  lw          $a3, 0x1C($s0)
    ctx->pc = 0x79c7a0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_79c7a4:
    // 0x79c7a4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x79c7a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_79c7a8:
    // 0x79c7a8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x79c7a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_79c7ac:
    // 0x79c7ac: 0x40f809  jalr        $v0
label_79c7b0:
    if (ctx->pc == 0x79C7B0u) {
        ctx->pc = 0x79C7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C7ACu;
        // 0x79c7b0: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79C7B4u;
        goto label_79c7b4;
    }
    ctx->pc = 0x79C7ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x79C7B4u);
        ctx->pc = 0x79C7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C7ACu;
        // 0x79c7b0: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79C7ACu, 0x79C7B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x79C7B4u;
label_79c7b4:
    // 0x79c7b4: 0x5840001c  blezl       $v0, . + 4 + (0x1C << 2)
label_79c7b8:
    if (ctx->pc == 0x79C7B8u) {
        ctx->pc = 0x79C7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C7B4u;
        // 0x79c7b8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79C7BCu;
        goto label_79c7bc;
    }
    ctx->pc = 0x79C7B4u;
    {
        const bool branch_taken_0x79c7b4 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x79c7b4) {
            ctx->pc = 0x79C7B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79C7B4u;
            // 0x79c7b8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79C828u;
            goto label_79c828;
        }
    }
    ctx->pc = 0x79C7BCu;
label_79c7bc:
    // 0x79c7bc: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x79c7bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_79c7c0:
    // 0x79c7c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x79c7c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_79c7c4:
    // 0x79c7c4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x79c7c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_79c7c8:
    // 0x79c7c8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x79c7c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_79c7cc:
    // 0x79c7cc: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x79c7ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_79c7d0:
    // 0x79c7d0: 0x852020  add         $a0, $a0, $a1
    ctx->pc = 0x79c7d0u;
    {     int32_t rs_val = GPR_S32(ctx, 4);     int32_t rt_val = GPR_S32(ctx, 5);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 4, (int32_t)result);     } }
label_79c7d4:
    // 0x79c7d4: 0xd8a20000  lqc2        $vf2, 0x0($a1)
    ctx->pc = 0x79c7d4u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
label_79c7d8:
    // 0x79c7d8: 0xd8a30010  lqc2        $vf3, 0x10($a1)
    ctx->pc = 0x79c7d8u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 16)));
label_79c7dc:
    // 0x79c7dc: 0xd8a40020  lqc2        $vf4, 0x20($a1)
    ctx->pc = 0x79c7dcu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 32)));
label_79c7e0:
    // 0x79c7e0: 0xd8a50030  lqc2        $vf5, 0x30($a1)
    ctx->pc = 0x79c7e0u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 48)));
label_79c7e4:
    // 0x79c7e4: 0xd8c60000  lqc2        $vf6, 0x0($a2)
    ctx->pc = 0x79c7e4u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
label_79c7e8:
    // 0x79c7e8: 0xd8c70010  lqc2        $vf7, 0x10($a2)
    ctx->pc = 0x79c7e8u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 16)));
label_79c7ec:
    // 0x79c7ec: 0xd8c80020  lqc2        $vf8, 0x20($a2)
    ctx->pc = 0x79c7ecu;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 32)));
label_79c7f0:
    // 0x79c7f0: 0xd8c90030  lqc2        $vf9, 0x30($a2)
    ctx->pc = 0x79c7f0u;
    ctx->vu0_vf[9] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 48)));
label_79c7f4:
    // 0x79c7f4: 0x20a50040  addi        $a1, $a1, 0x40
    ctx->pc = 0x79c7f4u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 5), (int32_t)64, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 5, (int32_t)tmp); }
label_79c7f8:
    // 0x79c7f8: 0x4be231a8  vadd.xyzw   $vf6, $vf6, $vf2
    ctx->pc = 0x79c7f8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[6], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
label_79c7fc:
    // 0x79c7fc: 0x4be339e8  vadd.xyzw   $vf7, $vf7, $vf3
    ctx->pc = 0x79c7fcu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[7], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[7] = PS2_VBLEND(ctx->vu0_vf[7], res, _mm_castsi128_ps(mask)); }
label_79c800:
    // 0x79c800: 0x4be44228  vadd.xyzw   $vf8, $vf8, $vf4
    ctx->pc = 0x79c800u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[8], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = PS2_VBLEND(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
label_79c804:
    // 0x79c804: 0x4be54a68  vadd.xyzw   $vf9, $vf9, $vf5
    ctx->pc = 0x79c804u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[9], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[9] = PS2_VBLEND(ctx->vu0_vf[9], res, _mm_castsi128_ps(mask)); }
label_79c808:
    // 0x79c808: 0xf8c60000  sqc2        $vf6, 0x0($a2)
    ctx->pc = 0x79c808u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), _mm_castps_si128(ctx->vu0_vf[6]));
label_79c80c:
    // 0x79c80c: 0xf8c70010  sqc2        $vf7, 0x10($a2)
    ctx->pc = 0x79c80cu;
    WRITE128(ADD32(GPR_U32(ctx, 6), 16), _mm_castps_si128(ctx->vu0_vf[7]));
label_79c810:
    // 0x79c810: 0xf8c80020  sqc2        $vf8, 0x20($a2)
    ctx->pc = 0x79c810u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 32), _mm_castps_si128(ctx->vu0_vf[8]));
label_79c814:
    // 0x79c814: 0xf8c90030  sqc2        $vf9, 0x30($a2)
    ctx->pc = 0x79c814u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 48), _mm_castps_si128(ctx->vu0_vf[9]));
label_79c818:
    // 0x79c818: 0x1485ffee  bne         $a0, $a1, . + 4 + (-0x12 << 2)
label_79c81c:
    if (ctx->pc == 0x79C81Cu) {
        ctx->pc = 0x79C81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C818u;
        // 0x79c81c: 0x20c60040  addi        $a2, $a2, 0x40 (Delay Slot)
        { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 6), (int32_t)64, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 6, (int32_t)tmp); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x79C820u;
        goto label_79c820;
    }
    ctx->pc = 0x79C818u;
    {
        const bool branch_taken_0x79c818 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x79C81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C818u;
        // 0x79c81c: 0x20c60040  addi        $a2, $a2, 0x40 (Delay Slot)
        { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 6), (int32_t)64, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 6, (int32_t)tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x79c818) {
            ctx->pc = 0x79C7D4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79c7d4;
        }
    }
    ctx->pc = 0x79C820u;
label_79c820:
    // 0x79c820: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x79c820u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_79c824:
    // 0x79c824: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x79c824u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_79c828:
    // 0x79c828: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x79c828u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_79c82c:
    // 0x79c82c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x79c82cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_79c830:
    // 0x79c830: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x79c830u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_79c834:
    // 0x79c834: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79c834u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_79c838:
    // 0x79c838: 0x3e00008  jr          $ra
label_79c83c:
    if (ctx->pc == 0x79C83Cu) {
        ctx->pc = 0x79C83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C838u;
        // 0x79c83c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79C840u;
        goto label_79c840;
    }
    ctx->pc = 0x79C838u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79C83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C838u;
        // 0x79c83c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79C838u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79C840u;
label_79c840:
    // 0x79c840: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x79c840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_79c844:
    // 0x79c844: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x79c844u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_79c848:
    // 0x79c848: 0x8c84001c  lw          $a0, 0x1C($a0)
    ctx->pc = 0x79c848u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_79c84c:
    // 0x79c84c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_79c850:
    if (ctx->pc == 0x79C850u) {
        ctx->pc = 0x79C850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C84Cu;
        // 0x79c850: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79C854u;
        goto label_79c854;
    }
    ctx->pc = 0x79C84Cu;
    {
        const bool branch_taken_0x79c84c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x79C850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C84Cu;
        // 0x79c850: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79c84c) {
            ctx->pc = 0x79C860u;
            goto label_79c860;
        }
    }
    ctx->pc = 0x79C854u;
label_79c854:
    // 0x79c854: 0xc1e4cba  jal         func_7932E8
label_79c858:
    if (ctx->pc == 0x79C858u) {
        ctx->pc = 0x79C85Cu;
        goto label_79c85c;
    }
    ctx->pc = 0x79C854u;
    SET_GPR_U32(ctx, 31, 0x79C85Cu);
    ctx->pc = 0x7932E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7932E8u, 0x79C854u, 0x79C85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79C85Cu;
label_79c85c:
    // 0x79c85c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79c85cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_79c860:
    // 0x79c860: 0x3e00008  jr          $ra
label_79c864:
    if (ctx->pc == 0x79C864u) {
        ctx->pc = 0x79C864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C860u;
        // 0x79c864: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79C868u;
        goto label_fallthrough_0x79c860;
    }
    ctx->pc = 0x79C860u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79C864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C860u;
        // 0x79c864: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79C860u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x79c860:
    ctx->pc = 0x79C868u;
}
