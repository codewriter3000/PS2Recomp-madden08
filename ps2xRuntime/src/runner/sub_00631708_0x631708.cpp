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

// Function: sub_00631708
// Address: 0x631708 - 0x631878
void sub_00631708_0x631708(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00631708_0x631708");
#endif

    switch (ctx->pc) {
        case 0x631754u: goto label_631754;
        case 0x631798u: goto label_631798;
        case 0x6317a0u: goto label_6317a0;
        case 0x6317b4u: goto label_6317b4;
        case 0x6317c8u: goto label_6317c8;
        case 0x6317d4u: goto label_6317d4;
        case 0x6317f4u: goto label_6317f4;
        case 0x631804u: goto label_631804;
        case 0x631844u: goto label_631844;
        default: break;
    }

    ctx->pc = 0x631708u;

    // 0x631708: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x631708u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x63170c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x63170cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x631710: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x631710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x631714: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x631714u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x631718: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x631718u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63171c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x63171cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x631720: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x631720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x631724: 0x30d200ff  andi        $s2, $a2, 0xFF
    ctx->pc = 0x631724u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x631728: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x631728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x63172c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x63172cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x631730: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x631730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x631734: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x631734u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x631738: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x631738u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63173c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x63173cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x631740: 0xa2300036  sb          $s0, 0x36($s1)
    ctx->pc = 0x631740u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 54), (uint8_t)GPR_U32(ctx, 16));
    // 0x631744: 0xa2200088  sb          $zero, 0x88($s1)
    ctx->pc = 0x631744u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 136), (uint8_t)GPR_U32(ctx, 0));
    // 0x631748: 0xa220008a  sb          $zero, 0x8A($s1)
    ctx->pc = 0x631748u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 138), (uint8_t)GPR_U32(ctx, 0));
    // 0x63174c: 0xc18c33e  jal         func_630CF8
    ctx->pc = 0x63174Cu;
    SET_GPR_U32(ctx, 31, 0x631754u);
    ctx->pc = 0x631750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63174Cu;
    // 0x631750: 0xa2200038  sb          $zero, 0x38($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 56), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x630CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x630CF8u, 0x63174Cu, 0x631754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x631754u;
label_631754:
    // 0x631754: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x631754u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x631758: 0xa2300089  sb          $s0, 0x89($s1)
    ctx->pc = 0x631758u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 137), (uint8_t)GPR_U32(ctx, 16));
    // 0x63175c: 0x10530002  beq         $v0, $s3, . + 4 + (0x2 << 2)
    ctx->pc = 0x63175Cu;
    {
        const bool branch_taken_0x63175c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x631760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63175Cu;
        // 0x631760: 0xae200040  sw          $zero, 0x40($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63175c) {
            ctx->pc = 0x631768u;
            goto label_631768;
        }
    }
    ctx->pc = 0x631764u;
    // 0x631764: 0xa2200078  sb          $zero, 0x78($s1)
    ctx->pc = 0x631764u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 120), (uint8_t)GPR_U32(ctx, 0));
label_631768:
    // 0x631768: 0x1240002d  beqz        $s2, . + 4 + (0x2D << 2)
    ctx->pc = 0x631768u;
    {
        const bool branch_taken_0x631768 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x63176Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x631768u;
        // 0x63176c: 0xa230006c  sb          $s0, 0x6C($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 108), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x631768) {
            ctx->pc = 0x631820u;
            goto label_631820;
        }
    }
    ctx->pc = 0x631770u;
    // 0x631770: 0x92220046  lbu         $v0, 0x46($s1)
    ctx->pc = 0x631770u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 70)));
    // 0x631774: 0x5040002e  beql        $v0, $zero, . + 4 + (0x2E << 2)
    ctx->pc = 0x631774u;
    {
        const bool branch_taken_0x631774 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x631774) {
            ctx->pc = 0x631778u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x631774u;
            // 0x631778: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x631830u;
            goto label_631830;
        }
    }
    ctx->pc = 0x63177Cu;
    // 0x63177c: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x63177cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x631780: 0x54400028  bnel        $v0, $zero, . + 4 + (0x28 << 2)
    ctx->pc = 0x631780u;
    {
        const bool branch_taken_0x631780 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x631780) {
            ctx->pc = 0x631784u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x631780u;
            // 0x631784: 0x92220046  lbu         $v0, 0x46($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 70)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x631824u;
            goto label_631824;
        }
    }
    ctx->pc = 0x631788u;
    // 0x631788: 0x241400ff  addiu       $s4, $zero, 0xFF
    ctx->pc = 0x631788u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x63178c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x63178cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x631790: 0x26350047  addiu       $s5, $s1, 0x47
    ctx->pc = 0x631790u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 71));
    // 0x631794: 0x241600ff  addiu       $s6, $zero, 0xFF
    ctx->pc = 0x631794u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_631798:
    // 0x631798: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x631798u;
    SET_GPR_U32(ctx, 31, 0x6317A0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x631798u, 0x6317A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6317A0u;
label_6317a0:
    // 0x6317a0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6317a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6317a4: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x6317a4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x6317a8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6317a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6317ac: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x6317ACu;
    SET_GPR_U32(ctx, 31, 0x6317B4u);
    ctx->pc = 0x6317B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6317ACu;
    // 0x6317b0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x6317ACu, 0x6317B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6317B4u;
label_6317b4:
    // 0x6317b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6317b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6317b8: 0x52160009  beql        $s0, $s6, . + 4 + (0x9 << 2)
    ctx->pc = 0x6317B8u;
    {
        const bool branch_taken_0x6317b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 22));
        if (branch_taken_0x6317b8) {
            ctx->pc = 0x6317BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6317B8u;
            // 0x6317bc: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6317E0u;
            goto label_6317e0;
        }
    }
    ctx->pc = 0x6317C0u;
    // 0x6317c0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x6317C0u;
    SET_GPR_U32(ctx, 31, 0x6317C8u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x6317C0u, 0x6317C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6317C8u;
label_6317c8:
    // 0x6317c8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6317c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6317cc: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x6317CCu;
    SET_GPR_U32(ctx, 31, 0x6317D4u);
    ctx->pc = 0x6317D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6317CCu;
    // 0x6317d0: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x6317CCu, 0x6317D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6317D4u;
label_6317d4:
    // 0x6317d4: 0x531026  xor         $v0, $v0, $s3
    ctx->pc = 0x6317d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 19));
    // 0x6317d8: 0x242a00a  movz        $s4, $s2, $v0
    ctx->pc = 0x6317d8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 18));
    // 0x6317dc: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x6317dcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_6317e0:
    // 0x6317e0: 0x2e420005  sltiu       $v0, $s2, 0x5
    ctx->pc = 0x6317e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x6317e4: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x6317E4u;
    {
        const bool branch_taken_0x6317e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6317e4) {
            ctx->pc = 0x631798u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_631798;
        }
    }
    ctx->pc = 0x6317ECu;
    // 0x6317ec: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x6317ECu;
    SET_GPR_U32(ctx, 31, 0x6317F4u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x6317ECu, 0x6317F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6317F4u;
label_6317f4:
    // 0x6317f4: 0x2b41821  addu        $v1, $s5, $s4
    ctx->pc = 0x6317f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 20)));
    // 0x6317f8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6317f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6317fc: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x6317FCu;
    SET_GPR_U32(ctx, 31, 0x631804u);
    ctx->pc = 0x631800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6317FCu;
    // 0x631800: 0x90650000  lbu         $a1, 0x0($v1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x6317FCu, 0x631804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x631804u;
label_631804:
    // 0x631804: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x631804u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x631808: 0xae330008  sw          $s3, 0x8($s1)
    ctx->pc = 0x631808u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 19));
    // 0x63180c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x63180cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x631810: 0x54430001  bnel        $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x631810u;
    {
        const bool branch_taken_0x631810 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x631810) {
            ctx->pc = 0x631814u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x631810u;
            // 0x631814: 0xa220003a  sb          $zero, 0x3A($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 58), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x631818u;
            goto label_631818;
        }
    }
    ctx->pc = 0x631818u;
label_631818:
    // 0x631818: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x631818u;
    {
        const bool branch_taken_0x631818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63181Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x631818u;
        // 0x63181c: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x631818) {
            ctx->pc = 0x63184Cu;
            goto label_63184c;
        }
    }
    ctx->pc = 0x631820u;
label_631820:
    // 0x631820: 0x92220046  lbu         $v0, 0x46($s1)
    ctx->pc = 0x631820u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 70)));
label_631824:
    // 0x631824: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x631824u;
    {
        const bool branch_taken_0x631824 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x631824) {
            ctx->pc = 0x631828u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x631824u;
            // 0x631828: 0xae33000c  sw          $s3, 0xC($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63182Cu;
            goto label_63182c;
        }
    }
    ctx->pc = 0x63182Cu;
label_63182c:
    // 0x63182c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x63182cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_631830:
    // 0x631830: 0x10530004  beq         $v0, $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x631830u;
    {
        const bool branch_taken_0x631830 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x631834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x631830u;
        // 0x631834: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x631830) {
            ctx->pc = 0x631844u;
            goto label_631844;
        }
    }
    ctx->pc = 0x631838u;
    // 0x631838: 0xa220003a  sb          $zero, 0x3A($s1)
    ctx->pc = 0x631838u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 58), (uint8_t)GPR_U32(ctx, 0));
    // 0x63183c: 0xc18c33e  jal         func_630CF8
    ctx->pc = 0x63183Cu;
    SET_GPR_U32(ctx, 31, 0x631844u);
    ctx->pc = 0x631840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63183Cu;
    // 0x631840: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x630CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x630CF8u, 0x63183Cu, 0x631844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x631844u;
label_631844:
    // 0x631844: 0xae330008  sw          $s3, 0x8($s1)
    ctx->pc = 0x631844u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 19));
    // 0x631848: 0xae330004  sw          $s3, 0x4($s1)
    ctx->pc = 0x631848u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 19));
label_63184c:
    // 0x63184c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x63184cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x631850: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x631850u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x631854: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x631854u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x631858: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x631858u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x63185c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x63185cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x631860: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x631860u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x631864: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x631864u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x631868: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x631868u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x63186c: 0x3e00008  jr          $ra
    ctx->pc = 0x63186Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x631870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63186Cu;
        // 0x631870: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63186Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x631874u;
    // 0x631874: 0x0  nop
    ctx->pc = 0x631874u;
    // NOP
}
