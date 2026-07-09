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

// Function: sub_00457770
// Address: 0x457770 - 0x457860
void sub_00457770_0x457770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00457770_0x457770");
#endif

    switch (ctx->pc) {
        case 0x457770u: goto label_457770;
        case 0x457774u: goto label_457774;
        case 0x457778u: goto label_457778;
        case 0x45777cu: goto label_45777c;
        case 0x457780u: goto label_457780;
        case 0x457784u: goto label_457784;
        case 0x457788u: goto label_457788;
        case 0x45778cu: goto label_45778c;
        case 0x457790u: goto label_457790;
        case 0x457794u: goto label_457794;
        case 0x457798u: goto label_457798;
        case 0x45779cu: goto label_45779c;
        case 0x4577a0u: goto label_4577a0;
        case 0x4577a4u: goto label_4577a4;
        case 0x4577a8u: goto label_4577a8;
        case 0x4577acu: goto label_4577ac;
        case 0x4577b0u: goto label_4577b0;
        case 0x4577b4u: goto label_4577b4;
        case 0x4577b8u: goto label_4577b8;
        case 0x4577bcu: goto label_4577bc;
        case 0x4577c0u: goto label_4577c0;
        case 0x4577c4u: goto label_4577c4;
        case 0x4577c8u: goto label_4577c8;
        case 0x4577ccu: goto label_4577cc;
        case 0x4577d0u: goto label_4577d0;
        case 0x4577d4u: goto label_4577d4;
        case 0x4577d8u: goto label_4577d8;
        case 0x4577dcu: goto label_4577dc;
        case 0x4577e0u: goto label_4577e0;
        case 0x4577e4u: goto label_4577e4;
        case 0x4577e8u: goto label_4577e8;
        case 0x4577ecu: goto label_4577ec;
        case 0x4577f0u: goto label_4577f0;
        case 0x4577f4u: goto label_4577f4;
        case 0x4577f8u: goto label_4577f8;
        case 0x4577fcu: goto label_4577fc;
        case 0x457800u: goto label_457800;
        case 0x457804u: goto label_457804;
        case 0x457808u: goto label_457808;
        case 0x45780cu: goto label_45780c;
        case 0x457810u: goto label_457810;
        case 0x457814u: goto label_457814;
        case 0x457818u: goto label_457818;
        case 0x45781cu: goto label_45781c;
        case 0x457820u: goto label_457820;
        case 0x457824u: goto label_457824;
        case 0x457828u: goto label_457828;
        case 0x45782cu: goto label_45782c;
        case 0x457830u: goto label_457830;
        case 0x457834u: goto label_457834;
        case 0x457838u: goto label_457838;
        case 0x45783cu: goto label_45783c;
        case 0x457840u: goto label_457840;
        case 0x457844u: goto label_457844;
        case 0x457848u: goto label_457848;
        case 0x45784cu: goto label_45784c;
        case 0x457850u: goto label_457850;
        case 0x457854u: goto label_457854;
        case 0x457858u: goto label_457858;
        case 0x45785cu: goto label_45785c;
        default: break;
    }

    ctx->pc = 0x457770u;

label_457770:
    // 0x457770: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x457770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_457774:
    // 0x457774: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x457774u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_457778:
    // 0x457778: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x457778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_45777c:
    // 0x45777c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x45777cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_457780:
    // 0x457780: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x457780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_457784:
    // 0x457784: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x457784u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_457788:
    // 0x457788: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x457788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_45778c:
    // 0x45778c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45778cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_457790:
    // 0x457790: 0x8e620060  lw          $v0, 0x60($s3)
    ctx->pc = 0x457790u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 96)));
label_457794:
    // 0x457794: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
label_457798:
    if (ctx->pc == 0x457798u) {
        ctx->pc = 0x457798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457794u;
        // 0x457798: 0x26720008  addiu       $s2, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45779Cu;
        goto label_45779c;
    }
    ctx->pc = 0x457794u;
    {
        const bool branch_taken_0x457794 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x457798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457794u;
        // 0x457798: 0x26720008  addiu       $s2, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x457794) {
            ctx->pc = 0x45783Cu;
            goto label_45783c;
        }
    }
    ctx->pc = 0x45779Cu;
label_45779c:
    // 0x45779c: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x45779cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_4577a0:
    // 0x4577a0: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
label_4577a4:
    if (ctx->pc == 0x4577A4u) {
        ctx->pc = 0x4577A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4577A0u;
        // 0x4577a4: 0x240a02d  daddu       $s4, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4577A8u;
        goto label_4577a8;
    }
    ctx->pc = 0x4577A0u;
    {
        const bool branch_taken_0x4577a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4577A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4577A0u;
        // 0x4577a4: 0x240a02d  daddu       $s4, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4577a0) {
            ctx->pc = 0x45783Cu;
            goto label_45783c;
        }
    }
    ctx->pc = 0x4577A8u;
label_4577a8:
    // 0x4577a8: 0xae600060  sw          $zero, 0x60($s3)
    ctx->pc = 0x4577a8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 96), GPR_U32(ctx, 0));
label_4577ac:
    // 0x4577ac: 0x8e91000c  lw          $s1, 0xC($s4)
    ctx->pc = 0x4577acu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_4577b0:
    // 0x4577b0: 0x12200011  beqz        $s1, . + 4 + (0x11 << 2)
label_4577b4:
    if (ctx->pc == 0x4577B4u) {
        ctx->pc = 0x4577B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4577B0u;
        // 0x4577b4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4577B8u;
        goto label_4577b8;
    }
    ctx->pc = 0x4577B0u;
    {
        const bool branch_taken_0x4577b0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4577B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4577B0u;
        // 0x4577b4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4577b0) {
            ctx->pc = 0x4577F8u;
            goto label_4577f8;
        }
    }
    ctx->pc = 0x4577B8u;
label_4577b8:
    // 0x4577b8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4577b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4577bc:
    // 0x4577bc: 0x0  nop
    ctx->pc = 0x4577bcu;
    // NOP
label_4577c0:
    // 0x4577c0: 0xc117016  jal         func_45C058
label_4577c4:
    if (ctx->pc == 0x4577C4u) {
        ctx->pc = 0x4577C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4577C0u;
        // 0x4577c4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4577C8u;
        goto label_4577c8;
    }
    ctx->pc = 0x4577C0u;
    SET_GPR_U32(ctx, 31, 0x4577C8u);
    ctx->pc = 0x4577C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4577C0u;
    // 0x4577c4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x4577C0u, 0x4577C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4577C8u;
label_4577c8:
    // 0x4577c8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x4577c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_4577cc:
    // 0x4577cc: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x4577ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_4577d0:
    // 0x4577d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4577d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4577d4:
    // 0x4577d4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x4577d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_4577d8:
    // 0x4577d8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x4577d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_4577dc:
    // 0x4577dc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x4577dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_4577e0:
    // 0x4577e0: 0x60f809  jalr        $v1
label_4577e4:
    if (ctx->pc == 0x4577E4u) {
        ctx->pc = 0x4577E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4577E0u;
        // 0x4577e4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4577E8u;
        goto label_4577e8;
    }
    ctx->pc = 0x4577E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4577E8u);
        ctx->pc = 0x4577E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4577E0u;
        // 0x4577e4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4577E0u, 0x4577E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4577E8u;
label_4577e8:
    // 0x4577e8: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x4577e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_4577ec:
    // 0x4577ec: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
label_4577f0:
    if (ctx->pc == 0x4577F0u) {
        ctx->pc = 0x4577F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4577ECu;
        // 0x4577f0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4577F4u;
        goto label_4577f4;
    }
    ctx->pc = 0x4577ECu;
    {
        const bool branch_taken_0x4577ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4577F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4577ECu;
        // 0x4577f0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4577ec) {
            ctx->pc = 0x4577C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4577c0;
        }
    }
    ctx->pc = 0x4577F4u;
label_4577f4:
    // 0x4577f4: 0x8e91000c  lw          $s1, 0xC($s4)
    ctx->pc = 0x4577f4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_4577f8:
    // 0x4577f8: 0x12200010  beqz        $s1, . + 4 + (0x10 << 2)
label_4577fc:
    if (ctx->pc == 0x4577FCu) {
        ctx->pc = 0x4577FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4577F8u;
        // 0x4577fc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457800u;
        goto label_457800;
    }
    ctx->pc = 0x4577F8u;
    {
        const bool branch_taken_0x4577f8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4577FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4577F8u;
        // 0x4577fc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4577f8) {
            ctx->pc = 0x45783Cu;
            goto label_45783c;
        }
    }
    ctx->pc = 0x457800u;
label_457800:
    // 0x457800: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x457800u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_457804:
    // 0x457804: 0x0  nop
    ctx->pc = 0x457804u;
    // NOP
label_457808:
    // 0x457808: 0xc117016  jal         func_45C058
label_45780c:
    if (ctx->pc == 0x45780Cu) {
        ctx->pc = 0x45780Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457808u;
        // 0x45780c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457810u;
        goto label_457810;
    }
    ctx->pc = 0x457808u;
    SET_GPR_U32(ctx, 31, 0x457810u);
    ctx->pc = 0x45780Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x457808u;
    // 0x45780c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x457808u, 0x457810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x457810u;
label_457810:
    // 0x457810: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x457810u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_457814:
    // 0x457814: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x457814u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_457818:
    // 0x457818: 0x8e650064  lw          $a1, 0x64($s3)
    ctx->pc = 0x457818u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 100)));
label_45781c:
    // 0x45781c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x45781cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_457820:
    // 0x457820: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x457820u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_457824:
    // 0x457824: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x457824u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_457828:
    // 0x457828: 0x60f809  jalr        $v1
label_45782c:
    if (ctx->pc == 0x45782Cu) {
        ctx->pc = 0x45782Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457828u;
        // 0x45782c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457830u;
        goto label_457830;
    }
    ctx->pc = 0x457828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x457830u);
        ctx->pc = 0x45782Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457828u;
        // 0x45782c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x457828u, 0x457830u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x457830u;
label_457830:
    // 0x457830: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x457830u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_457834:
    // 0x457834: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
label_457838:
    if (ctx->pc == 0x457838u) {
        ctx->pc = 0x457838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457834u;
        // 0x457838: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45783Cu;
        goto label_45783c;
    }
    ctx->pc = 0x457834u;
    {
        const bool branch_taken_0x457834 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x457838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457834u;
        // 0x457838: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x457834) {
            ctx->pc = 0x457808u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_457808;
        }
    }
    ctx->pc = 0x45783Cu;
label_45783c:
    // 0x45783c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x45783cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_457840:
    // 0x457840: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x457840u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_457844:
    // 0x457844: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x457844u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_457848:
    // 0x457848: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x457848u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_45784c:
    // 0x45784c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x45784cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_457850:
    // 0x457850: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x457850u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_457854:
    // 0x457854: 0x3e00008  jr          $ra
label_457858:
    if (ctx->pc == 0x457858u) {
        ctx->pc = 0x457858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457854u;
        // 0x457858: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45785Cu;
        goto label_45785c;
    }
    ctx->pc = 0x457854u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x457858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457854u;
        // 0x457858: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x457854u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45785Cu;
label_45785c:
    // 0x45785c: 0x0  nop
    ctx->pc = 0x45785cu;
    // NOP
}
