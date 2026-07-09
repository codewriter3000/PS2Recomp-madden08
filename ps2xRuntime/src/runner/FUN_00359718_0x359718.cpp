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

// Function: FUN_00359718
// Address: 0x359718 - 0x3597e8
void FUN_00359718_0x359718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00359718_0x359718");
#endif

    switch (ctx->pc) {
        case 0x359718u: goto label_359718;
        case 0x35971cu: goto label_35971c;
        case 0x359720u: goto label_359720;
        case 0x359724u: goto label_359724;
        case 0x359728u: goto label_359728;
        case 0x35972cu: goto label_35972c;
        case 0x359730u: goto label_359730;
        case 0x359734u: goto label_359734;
        case 0x359738u: goto label_359738;
        case 0x35973cu: goto label_35973c;
        case 0x359740u: goto label_359740;
        case 0x359744u: goto label_359744;
        case 0x359748u: goto label_359748;
        case 0x35974cu: goto label_35974c;
        case 0x359750u: goto label_359750;
        case 0x359754u: goto label_359754;
        case 0x359758u: goto label_359758;
        case 0x35975cu: goto label_35975c;
        case 0x359760u: goto label_359760;
        case 0x359764u: goto label_359764;
        case 0x359768u: goto label_359768;
        case 0x35976cu: goto label_35976c;
        case 0x359770u: goto label_359770;
        case 0x359774u: goto label_359774;
        case 0x359778u: goto label_359778;
        case 0x35977cu: goto label_35977c;
        case 0x359780u: goto label_359780;
        case 0x359784u: goto label_359784;
        case 0x359788u: goto label_359788;
        case 0x35978cu: goto label_35978c;
        case 0x359790u: goto label_359790;
        case 0x359794u: goto label_359794;
        case 0x359798u: goto label_359798;
        case 0x35979cu: goto label_35979c;
        case 0x3597a0u: goto label_3597a0;
        case 0x3597a4u: goto label_3597a4;
        case 0x3597a8u: goto label_3597a8;
        case 0x3597acu: goto label_3597ac;
        case 0x3597b0u: goto label_3597b0;
        case 0x3597b4u: goto label_3597b4;
        case 0x3597b8u: goto label_3597b8;
        case 0x3597bcu: goto label_3597bc;
        case 0x3597c0u: goto label_3597c0;
        case 0x3597c4u: goto label_3597c4;
        case 0x3597c8u: goto label_3597c8;
        case 0x3597ccu: goto label_3597cc;
        case 0x3597d0u: goto label_3597d0;
        case 0x3597d4u: goto label_3597d4;
        case 0x3597d8u: goto label_3597d8;
        case 0x3597dcu: goto label_3597dc;
        case 0x3597e0u: goto label_3597e0;
        case 0x3597e4u: goto label_3597e4;
        default: break;
    }

    ctx->pc = 0x359718u;

label_359718:
    // 0x359718: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x359718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_35971c:
    // 0x35971c: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x35971cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_359720:
    // 0x359720: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x359720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_359724:
    // 0x359724: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x359724u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_359728:
    // 0x359728: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x359728u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_35972c:
    // 0x35972c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x35972cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_359730:
    // 0x359730: 0x3c057365  lui         $a1, 0x7365
    ctx->pc = 0x359730u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29541 << 16));
label_359734:
    // 0x359734: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x359734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_359738:
    // 0x359738: 0x34a56c66  ori         $a1, $a1, 0x6C66
    ctx->pc = 0x359738u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27750);
label_35973c:
    // 0x35973c: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x35973cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_359740:
    // 0x359740: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x359740u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
label_359744:
    // 0x359744: 0x8c520008  lw          $s2, 0x8($v0)
    ctx->pc = 0x359744u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_359748:
    // 0x359748: 0xc0f5920  jal         func_3D6480
label_35974c:
    if (ctx->pc == 0x35974Cu) {
        ctx->pc = 0x35974Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359748u;
        // 0x35974c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359750u;
        goto label_359750;
    }
    ctx->pc = 0x359748u;
    SET_GPR_U32(ctx, 31, 0x359750u);
    ctx->pc = 0x35974Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x359748u;
    // 0x35974c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D6480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D6480u, 0x359748u, 0x359750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x359750u;
label_359750:
    // 0x359750: 0x8c510004  lw          $s1, 0x4($v0)
    ctx->pc = 0x359750u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_359754:
    // 0x359754: 0x2301024  and         $v0, $s1, $s0
    ctx->pc = 0x359754u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & GPR_U64(ctx, 16));
label_359758:
    // 0x359758: 0x1450001e  bne         $v0, $s0, . + 4 + (0x1E << 2)
label_35975c:
    if (ctx->pc == 0x35975Cu) {
        ctx->pc = 0x35975Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359758u;
        // 0x35975c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359760u;
        goto label_359760;
    }
    ctx->pc = 0x359758u;
    {
        const bool branch_taken_0x359758 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x35975Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359758u;
        // 0x35975c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x359758) {
            ctx->pc = 0x3597D4u;
            goto label_3597d4;
        }
    }
    ctx->pc = 0x359760u;
label_359760:
    // 0x359760: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x359760u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_359764:
    // 0x359764: 0xc117170  jal         func_45C5C0
label_359768:
    if (ctx->pc == 0x359768u) {
        ctx->pc = 0x359768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359764u;
        // 0x359768: 0x2228824  and         $s1, $s1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35976Cu;
        goto label_35976c;
    }
    ctx->pc = 0x359764u;
    SET_GPR_U32(ctx, 31, 0x35976Cu);
    ctx->pc = 0x359768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x359764u;
    // 0x359768: 0x2228824  and         $s1, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x359764u, 0x35976Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35976Cu;
label_35976c:
    // 0x35976c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x35976cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_359770:
    // 0x359770: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x359770u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_359774:
    // 0x359774: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x359774u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_359778:
    // 0x359778: 0xc11600c  jal         func_458030
label_35977c:
    if (ctx->pc == 0x35977Cu) {
        ctx->pc = 0x35977Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359778u;
        // 0x35977c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359780u;
        goto label_359780;
    }
    ctx->pc = 0x359778u;
    SET_GPR_U32(ctx, 31, 0x359780u);
    ctx->pc = 0x35977Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x359778u;
    // 0x35977c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x359778u, 0x359780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x359780u;
label_359780:
    // 0x359780: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x359780u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_359784:
    // 0x359784: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x359784u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_359788:
    // 0x359788: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x359788u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_35978c:
    // 0x35978c: 0xc116426  jal         func_459098
label_359790:
    if (ctx->pc == 0x359790u) {
        ctx->pc = 0x359790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35978Cu;
        // 0x359790: 0x24a5fea8  addiu       $a1, $a1, -0x158 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966952));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359794u;
        goto label_359794;
    }
    ctx->pc = 0x35978Cu;
    SET_GPR_U32(ctx, 31, 0x359794u);
    ctx->pc = 0x359790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35978Cu;
    // 0x359790: 0x24a5fea8  addiu       $a1, $a1, -0x158 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966952));
    ctx->in_delay_slot = false;
    ctx->pc = 0x459098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x459098u, 0x35978Cu, 0x359794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x359794u;
label_359794:
    // 0x359794: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x359794u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_359798:
    // 0x359798: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x359798u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_35979c:
    // 0x35979c: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x35979cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_3597a0:
    // 0x3597a0: 0x40f809  jalr        $v0
label_3597a4:
    if (ctx->pc == 0x3597A4u) {
        ctx->pc = 0x3597A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3597A0u;
        // 0x3597a4: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3597A8u;
        goto label_3597a8;
    }
    ctx->pc = 0x3597A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3597A8u);
        ctx->pc = 0x3597A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3597A0u;
        // 0x3597a4: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3597A0u, 0x3597A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3597A8u;
label_3597a8:
    // 0x3597a8: 0x3c057561  lui         $a1, 0x7561
    ctx->pc = 0x3597a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30049 << 16));
label_3597ac:
    // 0x3597ac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3597acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3597b0:
    // 0x3597b0: 0x34a57472  ori         $a1, $a1, 0x7472
    ctx->pc = 0x3597b0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29810);
label_3597b4:
    // 0x3597b4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3597b4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3597b8:
    // 0x3597b8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3597b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3597bc:
    // 0x3597bc: 0xc0f5786  jal         func_3D5E18
label_3597c0:
    if (ctx->pc == 0x3597C0u) {
        ctx->pc = 0x3597C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3597BCu;
        // 0x3597c0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3597C4u;
        goto label_3597c4;
    }
    ctx->pc = 0x3597BCu;
    SET_GPR_U32(ctx, 31, 0x3597C4u);
    ctx->pc = 0x3597C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3597BCu;
    // 0x3597c0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5E18u, 0x3597BCu, 0x3597C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3597C4u;
label_3597c4:
    // 0x3597c4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3597c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3597c8:
    // 0x3597c8: 0xc11608c  jal         func_458230
label_3597cc:
    if (ctx->pc == 0x3597CCu) {
        ctx->pc = 0x3597CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3597C8u;
        // 0x3597cc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3597D0u;
        goto label_3597d0;
    }
    ctx->pc = 0x3597C8u;
    SET_GPR_U32(ctx, 31, 0x3597D0u);
    ctx->pc = 0x3597CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3597C8u;
    // 0x3597cc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x3597C8u, 0x3597D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3597D0u;
label_3597d0:
    // 0x3597d0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3597d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3597d4:
    // 0x3597d4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3597d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3597d8:
    // 0x3597d8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3597d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3597dc:
    // 0x3597dc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3597dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_3597e0:
    // 0x3597e0: 0x3e00008  jr          $ra
label_3597e4:
    if (ctx->pc == 0x3597E4u) {
        ctx->pc = 0x3597E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3597E0u;
        // 0x3597e4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3597E8u;
        goto label_fallthrough_0x3597e0;
    }
    ctx->pc = 0x3597E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3597E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3597E0u;
        // 0x3597e4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3597E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3597e0:
    ctx->pc = 0x3597E8u;
}
