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

// Function: FUN_00233778
// Address: 0x233778 - 0x233908
void FUN_00233778_0x233778(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00233778_0x233778");
#endif

    switch (ctx->pc) {
        case 0x2337d8u: goto label_2337d8;
        case 0x233800u: goto label_233800;
        case 0x233808u: goto label_233808;
        case 0x233820u: goto label_233820;
        case 0x23382cu: goto label_23382c;
        case 0x233870u: goto label_233870;
        case 0x233890u: goto label_233890;
        case 0x233898u: goto label_233898;
        default: break;
    }

    ctx->pc = 0x233778u;

    // 0x233778: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x233778u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x23377c: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x23377cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x233780: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x233780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x233784: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x233784u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x233788: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x233788u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23378c: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x23378cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x233790: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x233790u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233794: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x233794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x233798: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x233798u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23379c: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x23379cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x2337a0: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x2337a0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2337a4: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x2337a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x2337a8: 0x120902d  daddu       $s2, $t1, $zero
    ctx->pc = 0x2337a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2337ac: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x2337acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x2337b0: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x2337b0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2337b4: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x2337b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x2337b8: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x2337b8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2337bc: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x2337bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x2337c0: 0x140a02d  daddu       $s4, $t2, $zero
    ctx->pc = 0x2337c0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2337c4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2337c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2337c8: 0x160f02d  daddu       $fp, $t3, $zero
    ctx->pc = 0x2337c8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2337cc: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2337ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x2337d0: 0xc19df72  jal         func_677DC8
    ctx->pc = 0x2337D0u;
    SET_GPR_U32(ctx, 31, 0x2337D8u);
    ctx->pc = 0x2337D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2337D0u;
    // 0x2337d4: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677DC8u, 0x2337D0u, 0x2337D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2337D8u;
label_2337d8:
    // 0x2337d8: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2337d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x2337dc: 0x2e0502d  daddu       $t2, $s7, $zero
    ctx->pc = 0x2337dcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2337e0: 0x37ab0004  ori         $t3, $sp, 0x4
    ctx->pc = 0x2337e0u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x2337e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2337e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2337e8: 0x24a58ab8  addiu       $a1, $a1, -0x7548
    ctx->pc = 0x2337e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937272));
    // 0x2337ec: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x2337ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2337f0: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x2337f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2337f4: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x2337f4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2337f8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2337F8u;
    SET_GPR_U32(ctx, 31, 0x233800u);
    ctx->pc = 0x2337FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2337F8u;
    // 0x2337fc: 0x200482d  daddu       $t1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2337F8u, 0x233800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233800u;
label_233800:
    // 0x233800: 0xc0874ba  jal         func_21D2E8
    ctx->pc = 0x233800u;
    SET_GPR_U32(ctx, 31, 0x233808u);
    ctx->pc = 0x233804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233800u;
    // 0x233804: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D2E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D2E8u, 0x233800u, 0x233808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233808u;
label_233808:
    // 0x233808: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x233808u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23380c: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x23380cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x233810: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x233810u;
    {
        const bool branch_taken_0x233810 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x233810) {
            ctx->pc = 0x233814u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x233810u;
            // 0x233814: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23385Cu;
            goto label_23385c;
        }
    }
    ctx->pc = 0x233818u;
    // 0x233818: 0xc087484  jal         func_21D210
    ctx->pc = 0x233818u;
    SET_GPR_U32(ctx, 31, 0x233820u);
    ctx->pc = 0x23381Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233818u;
    // 0x23381c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D210u, 0x233818u, 0x233820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233820u;
label_233820:
    // 0x233820: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x233820u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x233824: 0xc087484  jal         func_21D210
    ctx->pc = 0x233824u;
    SET_GPR_U32(ctx, 31, 0x23382Cu);
    ctx->pc = 0x233828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233824u;
    // 0x233828: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D210u, 0x233824u, 0x23382Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23382Cu;
label_23382c:
    // 0x23382c: 0x12400002  beqz        $s2, . + 4 + (0x2 << 2)
    ctx->pc = 0x23382Cu;
    {
        const bool branch_taken_0x23382c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x233830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23382Cu;
        // 0x233830: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23382c) {
            ctx->pc = 0x233838u;
            goto label_233838;
        }
    }
    ctx->pc = 0x233834u;
    // 0x233834: 0xae510000  sw          $s1, 0x0($s2)
    ctx->pc = 0x233834u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 17));
label_233838:
    // 0x233838: 0x12800024  beqz        $s4, . + 4 + (0x24 << 2)
    ctx->pc = 0x233838u;
    {
        const bool branch_taken_0x233838 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x233838) {
            ctx->pc = 0x2338CCu;
            goto label_2338cc;
        }
    }
    ctx->pc = 0x233840u;
    // 0x233840: 0x8ec20000  lw          $v0, 0x0($s6)
    ctx->pc = 0x233840u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x233844: 0x902023  subu        $a0, $a0, $s0
    ctx->pc = 0x233844u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x233848: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x233848u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x23384c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x23384cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x233850: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x233850u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x233854: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x233854u;
    {
        const bool branch_taken_0x233854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x233858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233854u;
        // 0x233858: 0x441023  subu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233854) {
            ctx->pc = 0x2338C8u;
            goto label_2338c8;
        }
    }
    ctx->pc = 0x23385Cu;
label_23385c:
    // 0x23385c: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x23385cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x233860: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x233860u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x233864: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x233864u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x233868: 0xc087484  jal         func_21D210
    ctx->pc = 0x233868u;
    SET_GPR_U32(ctx, 31, 0x233870u);
    ctx->pc = 0x23386Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233868u;
    // 0x23386c: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D210u, 0x233868u, 0x233870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233870u;
label_233870:
    // 0x233870: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x233870u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x233874: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x233874u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x233878: 0x8ee50000  lw          $a1, 0x0($s7)
    ctx->pc = 0x233878u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x23387c: 0x37a7000c  ori         $a3, $sp, 0xC
    ctx->pc = 0x23387cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x233880: 0x27a80010  addiu       $t0, $sp, 0x10
    ctx->pc = 0x233880u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x233884: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x233884u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233888: 0xc087700  jal         func_21DC00
    ctx->pc = 0x233888u;
    SET_GPR_U32(ctx, 31, 0x233890u);
    ctx->pc = 0x23388Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233888u;
    // 0x23388c: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21DC00u, 0x233888u, 0x233890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233890u;
label_233890:
    // 0x233890: 0xc087484  jal         func_21D210
    ctx->pc = 0x233890u;
    SET_GPR_U32(ctx, 31, 0x233898u);
    ctx->pc = 0x233894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233890u;
    // 0x233894: 0x8fa40008  lw          $a0, 0x8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D210u, 0x233890u, 0x233898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233898u;
label_233898:
    // 0x233898: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x233898u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23389c: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x23389cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2338a0: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x2338A0u;
    {
        const bool branch_taken_0x2338a0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2338A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2338A0u;
        // 0x2338a4: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2338a0) {
            ctx->pc = 0x2338B4u;
            goto label_2338b4;
        }
    }
    ctx->pc = 0x2338A8u;
    // 0x2338a8: 0x751023  subu        $v0, $v1, $s5
    ctx->pc = 0x2338a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x2338ac: 0x2221023  subu        $v0, $s1, $v0
    ctx->pc = 0x2338acu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2338b0: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2338b0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_2338b4:
    // 0x2338b4: 0x12800005  beqz        $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x2338B4u;
    {
        const bool branch_taken_0x2338b4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x2338b4) {
            ctx->pc = 0x2338CCu;
            goto label_2338cc;
        }
    }
    ctx->pc = 0x2338BCu;
    // 0x2338bc: 0x8ec20000  lw          $v0, 0x0($s6)
    ctx->pc = 0x2338bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x2338c0: 0x551023  subu        $v0, $v0, $s5
    ctx->pc = 0x2338c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x2338c4: 0x2221023  subu        $v0, $s1, $v0
    ctx->pc = 0x2338c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_2338c8:
    // 0x2338c8: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x2338c8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
label_2338cc:
    // 0x2338cc: 0x57c00001  bnel        $fp, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2338CCu;
    {
        const bool branch_taken_0x2338cc = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        if (branch_taken_0x2338cc) {
            ctx->pc = 0x2338D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2338CCu;
            // 0x2338d0: 0xafd10000  sw          $s1, 0x0($fp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2338D4u;
            goto label_2338d4;
        }
    }
    ctx->pc = 0x2338D4u;
label_2338d4:
    // 0x2338d4: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x2338d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2338d8: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x2338d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2338dc: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x2338dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2338e0: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x2338e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2338e4: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x2338e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2338e8: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x2338e8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2338ec: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x2338ecu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2338f0: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x2338f0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2338f4: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x2338f4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2338f8: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x2338f8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2338fc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2338fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x233900: 0x3e00008  jr          $ra
    ctx->pc = 0x233900u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x233904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233900u;
        // 0x233904: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x233900u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x233908u;
}
