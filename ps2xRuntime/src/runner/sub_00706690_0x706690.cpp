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

// Function: sub_00706690
// Address: 0x706690 - 0x706788
void sub_00706690_0x706690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00706690_0x706690");
#endif

    switch (ctx->pc) {
        case 0x7066b4u: goto label_7066b4;
        case 0x7066c8u: goto label_7066c8;
        case 0x7066dcu: goto label_7066dc;
        case 0x7066f4u: goto label_7066f4;
        case 0x706704u: goto label_706704;
        case 0x706738u: goto label_706738;
        case 0x70674cu: goto label_70674c;
        case 0x706764u: goto label_706764;
        default: break;
    }

    ctx->pc = 0x706690u;

    // 0x706690: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x706690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x706694: 0x3c050085  lui         $a1, 0x85
    ctx->pc = 0x706694u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)133 << 16));
    // 0x706698: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x706698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x70669c: 0x24047000  addiu       $a0, $zero, 0x7000
    ctx->pc = 0x70669cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28672));
    // 0x7066a0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7066a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7066a4: 0x24a52008  addiu       $a1, $a1, 0x2008
    ctx->pc = 0x7066a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8200));
    // 0x7066a8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x7066a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x7066ac: 0xc19b732  jal         func_66DCC8
    ctx->pc = 0x7066ACu;
    SET_GPR_U32(ctx, 31, 0x7066B4u);
    ctx->pc = 0x7066B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7066ACu;
    // 0x7066b0: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DCC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DCC8u, 0x7066ACu, 0x7066B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7066B4u;
label_7066b4:
    // 0x7066b4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7066b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7066b8: 0x16200010  bnez        $s1, . + 4 + (0x10 << 2)
    ctx->pc = 0x7066B8u;
    {
        const bool branch_taken_0x7066b8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x7066b8) {
            ctx->pc = 0x7066FCu;
            goto label_7066fc;
        }
    }
    ctx->pc = 0x7066C0u;
    // 0x7066c0: 0xc19b75c  jal         func_66DD70
    ctx->pc = 0x7066C0u;
    SET_GPR_U32(ctx, 31, 0x7066C8u);
    ctx->pc = 0x66DD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DD70u, 0x7066C0u, 0x7066C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7066C8u;
label_7066c8:
    // 0x7066c8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7066c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7066cc: 0x1620000b  bnez        $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x7066CCu;
    {
        const bool branch_taken_0x7066cc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x7066cc) {
            ctx->pc = 0x7066FCu;
            goto label_7066fc;
        }
    }
    ctx->pc = 0x7066D4u;
    // 0x7066d4: 0xc1ba5a0  jal         func_6E9680
    ctx->pc = 0x7066D4u;
    SET_GPR_U32(ctx, 31, 0x7066DCu);
    ctx->pc = 0x6E9680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9680u, 0x7066D4u, 0x7066DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7066DCu;
label_7066dc:
    // 0x7066dc: 0x3c060071  lui         $a2, 0x71
    ctx->pc = 0x7066dcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)113 << 16));
    // 0x7066e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7066e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7066e4: 0x24c697c8  addiu       $a2, $a2, -0x6838
    ctx->pc = 0x7066e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294940616));
    // 0x7066e8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x7066e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7066ec: 0xc1fd1fc  jal         func_7F47F0
    ctx->pc = 0x7066ECu;
    SET_GPR_U32(ctx, 31, 0x7066F4u);
    ctx->pc = 0x7066F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7066ECu;
    // 0x7066f0: 0x2407001f  addiu       $a3, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F47F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F47F0u, 0x7066ECu, 0x7066F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7066F4u;
label_7066f4:
    // 0x7066f4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7066f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7066f8: 0xa383c8f8  sb          $v1, -0x3708($gp)
    ctx->pc = 0x7066f8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294953208), (uint8_t)GPR_U32(ctx, 3));
label_7066fc:
    // 0x7066fc: 0xc1c18e8  jal         func_7063A0
    ctx->pc = 0x7066FCu;
    SET_GPR_U32(ctx, 31, 0x706704u);
    ctx->pc = 0x706700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7066FCu;
    // 0x706700: 0x3c100094  lui         $s0, 0x94 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7063A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7063A0u, 0x7066FCu, 0x706704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x706704u;
label_706704:
    // 0x706704: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x706704u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x706708: 0x8ca52b40  lw          $a1, 0x2B40($a1)
    ctx->pc = 0x706708u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912B40u));
    // 0x70670c: 0x24034000  addiu       $v1, $zero, 0x4000
    ctx->pc = 0x70670cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x706710: 0x2782c8f4  addiu       $v0, $gp, -0x370C
    ctx->pc = 0x706710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294953204));
    // 0x706714: 0x261084d0  addiu       $s0, $s0, -0x7B30
    ctx->pc = 0x706714u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294935760));
    // 0x706718: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x706718u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x70671c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x70671cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x706720: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x706720u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x706724: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x706724u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
    // 0x706728: 0xa204000c  sb          $a0, 0xC($s0)
    ctx->pc = 0x706728u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 4));
    // 0x70672c: 0xa3a00010  sb          $zero, 0x10($sp)
    ctx->pc = 0x70672cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x706730: 0xc1f2bf0  jal         func_7CAFC0
    ctx->pc = 0x706730u;
    SET_GPR_U32(ctx, 31, 0x706738u);
    ctx->pc = 0x706734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x706730u;
    // 0x706734: 0xafb0000c  sw          $s0, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAFC0u, 0x706730u, 0x706738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x706738u;
label_706738:
    // 0x706738: 0x8f83c8ec  lw          $v1, -0x3714($gp)
    ctx->pc = 0x706738u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953196)));
    // 0x70673c: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x70673cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x706740: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x706740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x706744: 0xc1c1fcc  jal         func_707F30
    ctx->pc = 0x706744u;
    SET_GPR_U32(ctx, 31, 0x70674Cu);
    ctx->pc = 0x706748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x706744u;
    // 0x706748: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x707F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x707F30u, 0x706744u, 0x70674Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70674Cu;
label_70674c:
    // 0x70674c: 0x16200006  bnez        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x70674Cu;
    {
        const bool branch_taken_0x70674c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x706750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70674Cu;
        // 0x706750: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70674c) {
            ctx->pc = 0x706768u;
            goto label_706768;
        }
    }
    ctx->pc = 0x706754u;
    // 0x706754: 0x3c050087  lui         $a1, 0x87
    ctx->pc = 0x706754u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)135 << 16));
    // 0x706758: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x706758u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70675c: 0xc19b76e  jal         func_66DDB8
    ctx->pc = 0x70675Cu;
    SET_GPR_U32(ctx, 31, 0x706764u);
    ctx->pc = 0x706760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70675Cu;
    // 0x706760: 0x24a50ff8  addiu       $a1, $a1, 0xFF8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DDB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DDB8u, 0x70675Cu, 0x706764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x706764u;
label_706764:
    // 0x706764: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x706764u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_706768:
    // 0x706768: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x706768u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70676c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x70676cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x706770: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x706770u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x706774: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x706774u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x706778: 0xa380c8f9  sb          $zero, -0x3707($gp)
    ctx->pc = 0x706778u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294953209), (uint8_t)GPR_U32(ctx, 0));
    // 0x70677c: 0x3e00008  jr          $ra
    ctx->pc = 0x70677Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x706780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70677Cu;
        // 0x706780: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70677Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x706784u;
    // 0x706784: 0x0  nop
    ctx->pc = 0x706784u;
    // NOP
}
