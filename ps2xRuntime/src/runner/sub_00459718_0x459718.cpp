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

// Function: sub_00459718
// Address: 0x459718 - 0x4597f8
void sub_00459718_0x459718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00459718_0x459718");
#endif

    switch (ctx->pc) {
        case 0x459718u: goto label_459718;
        case 0x45971cu: goto label_45971c;
        case 0x459720u: goto label_459720;
        case 0x459724u: goto label_459724;
        case 0x459728u: goto label_459728;
        case 0x45972cu: goto label_45972c;
        case 0x459730u: goto label_459730;
        case 0x459734u: goto label_459734;
        case 0x459738u: goto label_459738;
        case 0x45973cu: goto label_45973c;
        case 0x459740u: goto label_459740;
        case 0x459744u: goto label_459744;
        case 0x459748u: goto label_459748;
        case 0x45974cu: goto label_45974c;
        case 0x459750u: goto label_459750;
        case 0x459754u: goto label_459754;
        case 0x459758u: goto label_459758;
        case 0x45975cu: goto label_45975c;
        case 0x459760u: goto label_459760;
        case 0x459764u: goto label_459764;
        case 0x459768u: goto label_459768;
        case 0x45976cu: goto label_45976c;
        case 0x459770u: goto label_459770;
        case 0x459774u: goto label_459774;
        case 0x459778u: goto label_459778;
        case 0x45977cu: goto label_45977c;
        case 0x459780u: goto label_459780;
        case 0x459784u: goto label_459784;
        case 0x459788u: goto label_459788;
        case 0x45978cu: goto label_45978c;
        case 0x459790u: goto label_459790;
        case 0x459794u: goto label_459794;
        case 0x459798u: goto label_459798;
        case 0x45979cu: goto label_45979c;
        case 0x4597a0u: goto label_4597a0;
        case 0x4597a4u: goto label_4597a4;
        case 0x4597a8u: goto label_4597a8;
        case 0x4597acu: goto label_4597ac;
        case 0x4597b0u: goto label_4597b0;
        case 0x4597b4u: goto label_4597b4;
        case 0x4597b8u: goto label_4597b8;
        case 0x4597bcu: goto label_4597bc;
        case 0x4597c0u: goto label_4597c0;
        case 0x4597c4u: goto label_4597c4;
        case 0x4597c8u: goto label_4597c8;
        case 0x4597ccu: goto label_4597cc;
        case 0x4597d0u: goto label_4597d0;
        case 0x4597d4u: goto label_4597d4;
        case 0x4597d8u: goto label_4597d8;
        case 0x4597dcu: goto label_4597dc;
        case 0x4597e0u: goto label_4597e0;
        case 0x4597e4u: goto label_4597e4;
        case 0x4597e8u: goto label_4597e8;
        case 0x4597ecu: goto label_4597ec;
        case 0x4597f0u: goto label_4597f0;
        case 0x4597f4u: goto label_4597f4;
        default: break;
    }

    ctx->pc = 0x459718u;

label_459718:
    // 0x459718: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x459718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_45971c:
    // 0x45971c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x45971cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_459720:
    // 0x459720: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x459720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_459724:
    // 0x459724: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x459724u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_459728:
    // 0x459728: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x459728u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45972c:
    // 0x45972c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x45972cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_459730:
    // 0x459730: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x459730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_459734:
    // 0x459734: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x459734u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_459738:
    // 0x459738: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x459738u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45973c:
    // 0x45973c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x45973cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_459740:
    // 0x459740: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x459740u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_459744:
    // 0x459744: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x459744u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_459748:
    // 0x459748: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x459748u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_45974c:
    // 0x45974c: 0x40f809  jalr        $v0
label_459750:
    if (ctx->pc == 0x459750u) {
        ctx->pc = 0x459750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45974Cu;
        // 0x459750: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459754u;
        goto label_459754;
    }
    ctx->pc = 0x45974Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x459754u);
        ctx->pc = 0x459750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45974Cu;
        // 0x459750: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45974Cu, 0x459754u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x459754u;
label_459754:
    // 0x459754: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x459754u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_459758:
    // 0x459758: 0x24100090  addiu       $s0, $zero, 0x90
    ctx->pc = 0x459758u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
label_45975c:
    // 0x45975c: 0x8e720014  lw          $s2, 0x14($s3)
    ctx->pc = 0x45975cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_459760:
    // 0x459760: 0xc117170  jal         func_45C5C0
label_459764:
    if (ctx->pc == 0x459764u) {
        ctx->pc = 0x459764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459760u;
        // 0x459764: 0x2508018  mult        $s0, $s2, $s0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x459768u;
        goto label_459768;
    }
    ctx->pc = 0x459760u;
    SET_GPR_U32(ctx, 31, 0x459768u);
    ctx->pc = 0x459764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x459760u;
    // 0x459764: 0x2508018  mult        $s0, $s2, $s0 (Delay Slot)
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x459760u, 0x459768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x459768u;
label_459768:
    // 0x459768: 0x8c490000  lw          $t1, 0x0($v0)
    ctx->pc = 0x459768u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_45976c:
    // 0x45976c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x45976cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_459770:
    // 0x459770: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x459770u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_459774:
    // 0x459774: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x459774u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_459778:
    // 0x459778: 0x85240008  lh          $a0, 0x8($t1)
    ctx->pc = 0x459778u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 8)));
label_45977c:
    // 0x45977c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x45977cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_459780:
    // 0x459780: 0x8d23000c  lw          $v1, 0xC($t1)
    ctx->pc = 0x459780u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
label_459784:
    // 0x459784: 0x60f809  jalr        $v1
label_459788:
    if (ctx->pc == 0x459788u) {
        ctx->pc = 0x459788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459784u;
        // 0x459788: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45978Cu;
        goto label_45978c;
    }
    ctx->pc = 0x459784u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x45978Cu);
        ctx->pc = 0x459788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459784u;
        // 0x459788: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x459784u, 0x45978Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45978Cu;
label_45978c:
    // 0x45978c: 0x1240000f  beqz        $s2, . + 4 + (0xF << 2)
label_459790:
    if (ctx->pc == 0x459790u) {
        ctx->pc = 0x459790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45978Cu;
        // 0x459790: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459794u;
        goto label_459794;
    }
    ctx->pc = 0x45978Cu;
    {
        const bool branch_taken_0x45978c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x459790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45978Cu;
        // 0x459790: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45978c) {
            ctx->pc = 0x4597CCu;
            goto label_4597cc;
        }
    }
    ctx->pc = 0x459794u;
label_459794:
    // 0x459794: 0x280802d  daddu       $s0, $s4, $zero
    ctx->pc = 0x459794u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_459798:
    // 0x459798: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x459798u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_45979c:
    // 0x45979c: 0x0  nop
    ctx->pc = 0x45979cu;
    // NOP
label_4597a0:
    // 0x4597a0: 0xc116efa  jal         func_45BBE8
label_4597a4:
    if (ctx->pc == 0x4597A4u) {
        ctx->pc = 0x4597A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4597A0u;
        // 0x4597a4: 0x26640008  addiu       $a0, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4597A8u;
        goto label_4597a8;
    }
    ctx->pc = 0x4597A0u;
    SET_GPR_U32(ctx, 31, 0x4597A8u);
    ctx->pc = 0x4597A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4597A0u;
    // 0x4597a4: 0x26640008  addiu       $a0, $s3, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x4597A0u, 0x4597A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4597A8u;
label_4597a8:
    // 0x4597a8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x4597a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_4597ac:
    // 0x4597ac: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4597acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4597b0:
    // 0x4597b0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4597b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4597b4:
    // 0x4597b4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x4597b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_4597b8:
    // 0x4597b8: 0xc116632  jal         func_4598C8
label_4597bc:
    if (ctx->pc == 0x4597BCu) {
        ctx->pc = 0x4597BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4597B8u;
        // 0x4597bc: 0x26100090  addiu       $s0, $s0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4597C0u;
        goto label_4597c0;
    }
    ctx->pc = 0x4597B8u;
    SET_GPR_U32(ctx, 31, 0x4597C0u);
    ctx->pc = 0x4597BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4597B8u;
    // 0x4597bc: 0x26100090  addiu       $s0, $s0, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4598C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4598C8u, 0x4597B8u, 0x4597C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4597C0u;
label_4597c0:
    // 0x4597c0: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x4597c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_4597c4:
    // 0x4597c4: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
label_4597c8:
    if (ctx->pc == 0x4597C8u) {
        ctx->pc = 0x4597C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4597C4u;
        // 0x4597c8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4597CCu;
        goto label_4597cc;
    }
    ctx->pc = 0x4597C4u;
    {
        const bool branch_taken_0x4597c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4597C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4597C4u;
        // 0x4597c8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4597c4) {
            ctx->pc = 0x4597A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4597a0;
        }
    }
    ctx->pc = 0x4597CCu;
label_4597cc:
    // 0x4597cc: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x4597ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_4597d0:
    // 0x4597d0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x4597d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_4597d4:
    // 0x4597d4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x4597d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_4597d8:
    // 0x4597d8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x4597d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_4597dc:
    // 0x4597dc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x4597dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4597e0:
    // 0x4597e0: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x4597e0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_4597e4:
    // 0x4597e4: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x4597e4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4597e8:
    // 0x4597e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4597e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4597ec:
    // 0x4597ec: 0x3e00008  jr          $ra
label_4597f0:
    if (ctx->pc == 0x4597F0u) {
        ctx->pc = 0x4597F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4597ECu;
        // 0x4597f0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4597F4u;
        goto label_4597f4;
    }
    ctx->pc = 0x4597ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4597F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4597ECu;
        // 0x4597f0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4597ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4597F4u;
label_4597f4:
    // 0x4597f4: 0x0  nop
    ctx->pc = 0x4597f4u;
    // NOP
}
