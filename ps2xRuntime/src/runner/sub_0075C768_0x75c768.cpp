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

// Function: sub_0075C768
// Address: 0x75c768 - 0x75ca28
void sub_0075C768_0x75c768(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0075C768_0x75c768");
#endif

    switch (ctx->pc) {
        case 0x75c78cu: goto label_75c78c;
        case 0x75c7a8u: goto label_75c7a8;
        case 0x75c7c8u: goto label_75c7c8;
        case 0x75c7d0u: goto label_75c7d0;
        default: break;
    }

    ctx->pc = 0x75c768u;

    // 0x75c768: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x75c768u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x75c76c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x75c76cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x75c770: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x75c770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x75c774: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x75c774u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75c778: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x75c778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x75c77c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x75c77cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75c780: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x75c780u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x75c784: 0xc1e0644  jal         func_781910
    ctx->pc = 0x75C784u;
    SET_GPR_U32(ctx, 31, 0x75C78Cu);
    ctx->pc = 0x75C788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75C784u;
    // 0x75c788: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x781910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x781910u, 0x75C784u, 0x75C78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75C78Cu;
label_75c78c:
    // 0x75c78c: 0xde430030  ld          $v1, 0x30($s2)
    ctx->pc = 0x75c78cu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 18), 48)));
    // 0x75c790: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x75c790u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x75c794: 0x24450010  addiu       $a1, $v0, 0x10
    ctx->pc = 0x75c794u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x75c798: 0xfc460008  sd          $a2, 0x8($v0)
    ctx->pc = 0x75c798u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 6));
    // 0x75c79c: 0xfc430000  sd          $v1, 0x0($v0)
    ctx->pc = 0x75c79cu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 3));
    // 0x75c7a0: 0xc1e065c  jal         func_781970
    ctx->pc = 0x75C7A0u;
    SET_GPR_U32(ctx, 31, 0x75C7A8u);
    ctx->pc = 0x75C7A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75C7A0u;
    // 0x75c7a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x781970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x781970u, 0x75C7A0u, 0x75C7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75C7A8u;
label_75c7a8:
    // 0x75c7a8: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x75c7a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x75c7ac: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x75c7acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x75c7b0: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x75c7b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x75c7b4: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x75c7b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x75c7b8: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x75C7B8u;
    {
        const bool branch_taken_0x75c7b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x75c7b8) {
            ctx->pc = 0x75C7BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x75C7B8u;
            // 0x75c7bc: 0x8e23000c  lw          $v1, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x75C7D4u;
            goto label_75c7d4;
        }
    }
    ctx->pc = 0x75C7C0u;
    // 0x75c7c0: 0xc1e046c  jal         func_7811B0
    ctx->pc = 0x75C7C0u;
    SET_GPR_U32(ctx, 31, 0x75C7C8u);
    ctx->pc = 0x75C7C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75C7C0u;
    // 0x75c7c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7811B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7811B0u, 0x75C7C0u, 0x75C7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75C7C8u;
label_75c7c8:
    // 0x75c7c8: 0xc1e045e  jal         func_781178
    ctx->pc = 0x75C7C8u;
    SET_GPR_U32(ctx, 31, 0x75C7D0u);
    ctx->pc = 0x75C7CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75C7C8u;
    // 0x75c7cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x781178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x781178u, 0x75C7C8u, 0x75C7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75C7D0u;
label_75c7d0:
    // 0x75c7d0: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x75c7d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_75c7d4:
    // 0x75c7d4: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x75c7d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x75c7d8: 0x34428fff  ori         $v0, $v0, 0x8FFF
    ctx->pc = 0x75c7d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36863);
    // 0x75c7dc: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x75c7dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x75c7e0: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x75c7e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x75c7e4: 0xae220014  sw          $v0, 0x14($s1)
    ctx->pc = 0x75c7e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    // 0x75c7e8: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x75c7e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x75c7ec: 0x24867bf0  addiu       $a2, $a0, 0x7BF0
    ctx->pc = 0x75c7ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 31728));
    // 0x75c7f0: 0x8e25006c  lw          $a1, 0x6C($s1)
    ctx->pc = 0x75c7f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
    // 0x75c7f4: 0x2647000c  addiu       $a3, $s2, 0xC
    ctx->pc = 0x75c7f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
    // 0x75c7f8: 0x94827bf0  lhu         $v0, 0x7BF0($a0)
    ctx->pc = 0x75c7f8u;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x877BF0u));
    // 0x75c7fc: 0x26480018  addiu       $t0, $s2, 0x18
    ctx->pc = 0x75c7fcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
    // 0x75c800: 0x26490024  addiu       $t1, $s2, 0x24
    ctx->pc = 0x75c800u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 18), 36));
    // 0x75c804: 0xa4a20000  sh          $v0, 0x0($a1)
    ctx->pc = 0x75c804u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x75c808: 0x94c30002  lhu         $v1, 0x2($a2)
    ctx->pc = 0x75c808u;
    SET_GPR_U32(ctx, 3, (uint16_t)FAST_READ16(0x877BF2u));
    // 0x75c80c: 0x8e22006c  lw          $v0, 0x6C($s1)
    ctx->pc = 0x75c80cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
    // 0x75c810: 0xa4430002  sh          $v1, 0x2($v0)
    ctx->pc = 0x75c810u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x75c814: 0x8e24006c  lw          $a0, 0x6C($s1)
    ctx->pc = 0x75c814u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
    // 0x75c818: 0x96230014  lhu         $v1, 0x14($s1)
    ctx->pc = 0x75c818u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x75c81c: 0xa4830004  sh          $v1, 0x4($a0)
    ctx->pc = 0x75c81cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x75c820: 0x8e22006c  lw          $v0, 0x6C($s1)
    ctx->pc = 0x75c820u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
    // 0x75c824: 0x8e240048  lw          $a0, 0x48($s1)
    ctx->pc = 0x75c824u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x75c828: 0x24420006  addiu       $v0, $v0, 0x6
    ctx->pc = 0x75c828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6));
    // 0x75c82c: 0xae22006c  sw          $v0, 0x6C($s1)
    ctx->pc = 0x75c82cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 108), GPR_U32(ctx, 2));
    // 0x75c830: 0x8e430038  lw          $v1, 0x38($s2)
    ctx->pc = 0x75c830u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 56)));
    // 0x75c834: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x75c834u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x75c838: 0x8e220048  lw          $v0, 0x48($s1)
    ctx->pc = 0x75c838u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x75c83c: 0x8e230024  lw          $v1, 0x24($s1)
    ctx->pc = 0x75c83cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x75c840: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x75c840u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x75c844: 0xae220048  sw          $v0, 0x48($s1)
    ctx->pc = 0x75c844u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 2));
    // 0x75c848: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x75c848u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x75c84c: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x75c84cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x75c850: 0xc6410004  lwc1        $f1, 0x4($s2)
    ctx->pc = 0x75c850u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x75c854: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x75c854u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x75c858: 0xe4410004  swc1        $f1, 0x4($v0)
    ctx->pc = 0x75c858u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x75c85c: 0xc6400008  lwc1        $f0, 0x8($s2)
    ctx->pc = 0x75c85cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x75c860: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x75c860u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x75c864: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x75c864u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x75c868: 0x8e230024  lw          $v1, 0x24($s1)
    ctx->pc = 0x75c868u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x75c86c: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x75c86cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x75c870: 0x2463000c  addiu       $v1, $v1, 0xC
    ctx->pc = 0x75c870u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
    // 0x75c874: 0x8e25006c  lw          $a1, 0x6C($s1)
    ctx->pc = 0x75c874u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
    // 0x75c878: 0x42042  srl         $a0, $a0, 1
    ctx->pc = 0x75c878u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x75c87c: 0xae230024  sw          $v1, 0x24($s1)
    ctx->pc = 0x75c87cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 3));
    // 0x75c880: 0xae240014  sw          $a0, 0x14($s1)
    ctx->pc = 0x75c880u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 4));
    // 0x75c884: 0x94c20004  lhu         $v0, 0x4($a2)
    ctx->pc = 0x75c884u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x75c888: 0xa4a20000  sh          $v0, 0x0($a1)
    ctx->pc = 0x75c888u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x75c88c: 0x94c30006  lhu         $v1, 0x6($a2)
    ctx->pc = 0x75c88cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 6)));
    // 0x75c890: 0x8e22006c  lw          $v0, 0x6C($s1)
    ctx->pc = 0x75c890u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
    // 0x75c894: 0xa4430002  sh          $v1, 0x2($v0)
    ctx->pc = 0x75c894u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x75c898: 0x8e24006c  lw          $a0, 0x6C($s1)
    ctx->pc = 0x75c898u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
    // 0x75c89c: 0x96230014  lhu         $v1, 0x14($s1)
    ctx->pc = 0x75c89cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x75c8a0: 0xa4830004  sh          $v1, 0x4($a0)
    ctx->pc = 0x75c8a0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x75c8a4: 0x8e22006c  lw          $v0, 0x6C($s1)
    ctx->pc = 0x75c8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
    // 0x75c8a8: 0x8e240048  lw          $a0, 0x48($s1)
    ctx->pc = 0x75c8a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x75c8ac: 0x24420006  addiu       $v0, $v0, 0x6
    ctx->pc = 0x75c8acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6));
    // 0x75c8b0: 0xae22006c  sw          $v0, 0x6C($s1)
    ctx->pc = 0x75c8b0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 108), GPR_U32(ctx, 2));
    // 0x75c8b4: 0x8e430038  lw          $v1, 0x38($s2)
    ctx->pc = 0x75c8b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 56)));
    // 0x75c8b8: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x75c8b8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x75c8bc: 0x8e220048  lw          $v0, 0x48($s1)
    ctx->pc = 0x75c8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x75c8c0: 0x8e230024  lw          $v1, 0x24($s1)
    ctx->pc = 0x75c8c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x75c8c4: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x75c8c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x75c8c8: 0xae220048  sw          $v0, 0x48($s1)
    ctx->pc = 0x75c8c8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 2));
    // 0x75c8cc: 0xc640000c  lwc1        $f0, 0xC($s2)
    ctx->pc = 0x75c8ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x75c8d0: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x75c8d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x75c8d4: 0xc4e10004  lwc1        $f1, 0x4($a3)
    ctx->pc = 0x75c8d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x75c8d8: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x75c8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x75c8dc: 0xe4410004  swc1        $f1, 0x4($v0)
    ctx->pc = 0x75c8dcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x75c8e0: 0xc4e00008  lwc1        $f0, 0x8($a3)
    ctx->pc = 0x75c8e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x75c8e4: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x75c8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x75c8e8: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x75c8e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x75c8ec: 0x8e230024  lw          $v1, 0x24($s1)
    ctx->pc = 0x75c8ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x75c8f0: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x75c8f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x75c8f4: 0x2463000c  addiu       $v1, $v1, 0xC
    ctx->pc = 0x75c8f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
    // 0x75c8f8: 0x8e25006c  lw          $a1, 0x6C($s1)
    ctx->pc = 0x75c8f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
    // 0x75c8fc: 0x42042  srl         $a0, $a0, 1
    ctx->pc = 0x75c8fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x75c900: 0xae230024  sw          $v1, 0x24($s1)
    ctx->pc = 0x75c900u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 3));
    // 0x75c904: 0xae240014  sw          $a0, 0x14($s1)
    ctx->pc = 0x75c904u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 4));
    // 0x75c908: 0x94c20008  lhu         $v0, 0x8($a2)
    ctx->pc = 0x75c908u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x75c90c: 0xa4a20000  sh          $v0, 0x0($a1)
    ctx->pc = 0x75c90cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x75c910: 0x8e23006c  lw          $v1, 0x6C($s1)
    ctx->pc = 0x75c910u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
    // 0x75c914: 0x94c2000a  lhu         $v0, 0xA($a2)
    ctx->pc = 0x75c914u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 10)));
    // 0x75c918: 0xa4620002  sh          $v0, 0x2($v1)
    ctx->pc = 0x75c918u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x75c91c: 0x8e24006c  lw          $a0, 0x6C($s1)
    ctx->pc = 0x75c91cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
    // 0x75c920: 0x96230014  lhu         $v1, 0x14($s1)
    ctx->pc = 0x75c920u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x75c924: 0xa4830004  sh          $v1, 0x4($a0)
    ctx->pc = 0x75c924u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x75c928: 0x8e22006c  lw          $v0, 0x6C($s1)
    ctx->pc = 0x75c928u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
    // 0x75c92c: 0x8e240048  lw          $a0, 0x48($s1)
    ctx->pc = 0x75c92cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x75c930: 0x24420006  addiu       $v0, $v0, 0x6
    ctx->pc = 0x75c930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6));
    // 0x75c934: 0xae22006c  sw          $v0, 0x6C($s1)
    ctx->pc = 0x75c934u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 108), GPR_U32(ctx, 2));
    // 0x75c938: 0x8e430038  lw          $v1, 0x38($s2)
    ctx->pc = 0x75c938u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 56)));
    // 0x75c93c: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x75c93cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x75c940: 0x8e220048  lw          $v0, 0x48($s1)
    ctx->pc = 0x75c940u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x75c944: 0x8e230024  lw          $v1, 0x24($s1)
    ctx->pc = 0x75c944u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x75c948: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x75c948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x75c94c: 0xae220048  sw          $v0, 0x48($s1)
    ctx->pc = 0x75c94cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 2));
    // 0x75c950: 0xc6400018  lwc1        $f0, 0x18($s2)
    ctx->pc = 0x75c950u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x75c954: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x75c954u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x75c958: 0xc5010004  lwc1        $f1, 0x4($t0)
    ctx->pc = 0x75c958u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x75c95c: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x75c95cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x75c960: 0xe4410004  swc1        $f1, 0x4($v0)
    ctx->pc = 0x75c960u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x75c964: 0xc5000008  lwc1        $f0, 0x8($t0)
    ctx->pc = 0x75c964u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x75c968: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x75c968u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x75c96c: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x75c96cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x75c970: 0x8e230024  lw          $v1, 0x24($s1)
    ctx->pc = 0x75c970u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x75c974: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x75c974u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x75c978: 0x2463000c  addiu       $v1, $v1, 0xC
    ctx->pc = 0x75c978u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
    // 0x75c97c: 0x8e25006c  lw          $a1, 0x6C($s1)
    ctx->pc = 0x75c97cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
    // 0x75c980: 0x42042  srl         $a0, $a0, 1
    ctx->pc = 0x75c980u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x75c984: 0xae230024  sw          $v1, 0x24($s1)
    ctx->pc = 0x75c984u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 3));
    // 0x75c988: 0xae240014  sw          $a0, 0x14($s1)
    ctx->pc = 0x75c988u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 4));
    // 0x75c98c: 0x94c2000c  lhu         $v0, 0xC($a2)
    ctx->pc = 0x75c98cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x75c990: 0xa4a20000  sh          $v0, 0x0($a1)
    ctx->pc = 0x75c990u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x75c994: 0x94c3000e  lhu         $v1, 0xE($a2)
    ctx->pc = 0x75c994u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 14)));
    // 0x75c998: 0x8e22006c  lw          $v0, 0x6C($s1)
    ctx->pc = 0x75c998u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
    // 0x75c99c: 0xa4430002  sh          $v1, 0x2($v0)
    ctx->pc = 0x75c99cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x75c9a0: 0x8e24006c  lw          $a0, 0x6C($s1)
    ctx->pc = 0x75c9a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
    // 0x75c9a4: 0x96230014  lhu         $v1, 0x14($s1)
    ctx->pc = 0x75c9a4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x75c9a8: 0xa4830004  sh          $v1, 0x4($a0)
    ctx->pc = 0x75c9a8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x75c9ac: 0x8e22006c  lw          $v0, 0x6C($s1)
    ctx->pc = 0x75c9acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
    // 0x75c9b0: 0x8e240048  lw          $a0, 0x48($s1)
    ctx->pc = 0x75c9b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x75c9b4: 0x24420006  addiu       $v0, $v0, 0x6
    ctx->pc = 0x75c9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6));
    // 0x75c9b8: 0xae22006c  sw          $v0, 0x6C($s1)
    ctx->pc = 0x75c9b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 108), GPR_U32(ctx, 2));
    // 0x75c9bc: 0x8e430038  lw          $v1, 0x38($s2)
    ctx->pc = 0x75c9bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 56)));
    // 0x75c9c0: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x75c9c0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x75c9c4: 0x8e220048  lw          $v0, 0x48($s1)
    ctx->pc = 0x75c9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x75c9c8: 0x8e230024  lw          $v1, 0x24($s1)
    ctx->pc = 0x75c9c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x75c9cc: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x75c9ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x75c9d0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x75c9d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x75c9d4: 0xae220048  sw          $v0, 0x48($s1)
    ctx->pc = 0x75c9d4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 2));
    // 0x75c9d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x75c9d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x75c9dc: 0xc6400024  lwc1        $f0, 0x24($s2)
    ctx->pc = 0x75c9dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x75c9e0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x75c9e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x75c9e4: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x75c9e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x75c9e8: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x75c9e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x75c9ec: 0xc5210004  lwc1        $f1, 0x4($t1)
    ctx->pc = 0x75c9ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x75c9f0: 0xe4410004  swc1        $f1, 0x4($v0)
    ctx->pc = 0x75c9f0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x75c9f4: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x75c9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x75c9f8: 0xc5200008  lwc1        $f0, 0x8($t1)
    ctx->pc = 0x75c9f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x75c9fc: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x75c9fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x75ca00: 0x8e230024  lw          $v1, 0x24($s1)
    ctx->pc = 0x75ca00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x75ca04: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x75ca04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x75ca08: 0x2463000c  addiu       $v1, $v1, 0xC
    ctx->pc = 0x75ca08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
    // 0x75ca0c: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x75ca0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x75ca10: 0xae230024  sw          $v1, 0x24($s1)
    ctx->pc = 0x75ca10u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 3));
    // 0x75ca14: 0xae220014  sw          $v0, 0x14($s1)
    ctx->pc = 0x75ca14u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    // 0x75ca18: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x75ca18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x75ca1c: 0x3e00008  jr          $ra
    ctx->pc = 0x75CA1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x75CA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75CA1Cu;
        // 0x75ca20: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75CA1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75CA24u;
    // 0x75ca24: 0x0  nop
    ctx->pc = 0x75ca24u;
    // NOP
}
