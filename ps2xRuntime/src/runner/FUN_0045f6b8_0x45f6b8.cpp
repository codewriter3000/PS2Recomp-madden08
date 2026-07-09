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

// Function: FUN_0045f6b8
// Address: 0x45f6b8 - 0x45f790
void FUN_0045f6b8_0x45f6b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0045f6b8_0x45f6b8");
#endif

    switch (ctx->pc) {
        case 0x45f6b8u: goto label_45f6b8;
        case 0x45f6bcu: goto label_45f6bc;
        case 0x45f6c0u: goto label_45f6c0;
        case 0x45f6c4u: goto label_45f6c4;
        case 0x45f6c8u: goto label_45f6c8;
        case 0x45f6ccu: goto label_45f6cc;
        case 0x45f6d0u: goto label_45f6d0;
        case 0x45f6d4u: goto label_45f6d4;
        case 0x45f6d8u: goto label_45f6d8;
        case 0x45f6dcu: goto label_45f6dc;
        case 0x45f6e0u: goto label_45f6e0;
        case 0x45f6e4u: goto label_45f6e4;
        case 0x45f6e8u: goto label_45f6e8;
        case 0x45f6ecu: goto label_45f6ec;
        case 0x45f6f0u: goto label_45f6f0;
        case 0x45f6f4u: goto label_45f6f4;
        case 0x45f6f8u: goto label_45f6f8;
        case 0x45f6fcu: goto label_45f6fc;
        case 0x45f700u: goto label_45f700;
        case 0x45f704u: goto label_45f704;
        case 0x45f708u: goto label_45f708;
        case 0x45f70cu: goto label_45f70c;
        case 0x45f710u: goto label_45f710;
        case 0x45f714u: goto label_45f714;
        case 0x45f718u: goto label_45f718;
        case 0x45f71cu: goto label_45f71c;
        case 0x45f720u: goto label_45f720;
        case 0x45f724u: goto label_45f724;
        case 0x45f728u: goto label_45f728;
        case 0x45f72cu: goto label_45f72c;
        case 0x45f730u: goto label_45f730;
        case 0x45f734u: goto label_45f734;
        case 0x45f738u: goto label_45f738;
        case 0x45f73cu: goto label_45f73c;
        case 0x45f740u: goto label_45f740;
        case 0x45f744u: goto label_45f744;
        case 0x45f748u: goto label_45f748;
        case 0x45f74cu: goto label_45f74c;
        case 0x45f750u: goto label_45f750;
        case 0x45f754u: goto label_45f754;
        case 0x45f758u: goto label_45f758;
        case 0x45f75cu: goto label_45f75c;
        case 0x45f760u: goto label_45f760;
        case 0x45f764u: goto label_45f764;
        case 0x45f768u: goto label_45f768;
        case 0x45f76cu: goto label_45f76c;
        case 0x45f770u: goto label_45f770;
        case 0x45f774u: goto label_45f774;
        case 0x45f778u: goto label_45f778;
        case 0x45f77cu: goto label_45f77c;
        case 0x45f780u: goto label_45f780;
        case 0x45f784u: goto label_45f784;
        case 0x45f788u: goto label_45f788;
        case 0x45f78cu: goto label_45f78c;
        default: break;
    }

    ctx->pc = 0x45f6b8u;

label_45f6b8:
    // 0x45f6b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x45f6b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_45f6bc:
    // 0x45f6bc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x45f6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_45f6c0:
    // 0x45f6c0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x45f6c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_45f6c4:
    // 0x45f6c4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x45f6c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_45f6c8:
    // 0x45f6c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x45f6c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_45f6cc:
    // 0x45f6cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x45f6ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_45f6d0:
    // 0x45f6d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45f6d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45f6d4:
    // 0x45f6d4: 0x244260f0  addiu       $v0, $v0, 0x60F0
    ctx->pc = 0x45f6d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24816));
label_45f6d8:
    // 0x45f6d8: 0x24636120  addiu       $v1, $v1, 0x6120
    ctx->pc = 0x45f6d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24864));
label_45f6dc:
    // 0x45f6dc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x45f6dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_45f6e0:
    // 0x45f6e0: 0x8e060448  lw          $a2, 0x448($s0)
    ctx->pc = 0x45f6e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1096)));
label_45f6e4:
    // 0x45f6e4: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x45f6e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_45f6e8:
    // 0x45f6e8: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_45f6ec:
    if (ctx->pc == 0x45F6ECu) {
        ctx->pc = 0x45F6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F6E8u;
        // 0x45f6ec: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F6F0u;
        goto label_45f6f0;
    }
    ctx->pc = 0x45F6E8u;
    {
        const bool branch_taken_0x45f6e8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x45F6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F6E8u;
        // 0x45f6ec: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45f6e8) {
            ctx->pc = 0x45F708u;
            goto label_45f708;
        }
    }
    ctx->pc = 0x45F6F0u;
label_45f6f0:
    // 0x45f6f0: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x45f6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_45f6f4:
    // 0x45f6f4: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x45f6f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_45f6f8:
    // 0x45f6f8: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x45f6f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_45f6fc:
    // 0x45f6fc: 0x60f809  jalr        $v1
label_45f700:
    if (ctx->pc == 0x45F700u) {
        ctx->pc = 0x45F700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F6FCu;
        // 0x45f700: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F704u;
        goto label_45f704;
    }
    ctx->pc = 0x45F6FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x45F704u);
        ctx->pc = 0x45F700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F6FCu;
        // 0x45f700: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45F6FCu, 0x45F704u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45F704u;
label_45f704:
    // 0x45f704: 0xae000448  sw          $zero, 0x448($s0)
    ctx->pc = 0x45f704u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1096), GPR_U32(ctx, 0));
label_45f708:
    // 0x45f708: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x45f708u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_45f70c:
    // 0x45f70c: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
label_45f710:
    if (ctx->pc == 0x45F710u) {
        ctx->pc = 0x45F710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F70Cu;
        // 0x45f710: 0x8e020010  lw          $v0, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F714u;
        goto label_45f714;
    }
    ctx->pc = 0x45F70Cu;
    {
        const bool branch_taken_0x45f70c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x45f70c) {
            ctx->pc = 0x45F710u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45F70Cu;
            // 0x45f710: 0x8e020010  lw          $v0, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45F724u;
            goto label_45f724;
        }
    }
    ctx->pc = 0x45F714u;
label_45f714:
    // 0x45f714: 0xc100106  jal         func_400418
label_45f718:
    if (ctx->pc == 0x45F718u) {
        ctx->pc = 0x45F71Cu;
        goto label_45f71c;
    }
    ctx->pc = 0x45F714u;
    SET_GPR_U32(ctx, 31, 0x45F71Cu);
    ctx->pc = 0x400418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x400418u, 0x45F714u, 0x45F71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45F71Cu;
label_45f71c:
    // 0x45f71c: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x45f71cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_45f720:
    // 0x45f720: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x45f720u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_45f724:
    // 0x45f724: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_45f728:
    if (ctx->pc == 0x45F728u) {
        ctx->pc = 0x45F728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F724u;
        // 0x45f728: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F72Cu;
        goto label_45f72c;
    }
    ctx->pc = 0x45F724u;
    {
        const bool branch_taken_0x45f724 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x45F728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F724u;
        // 0x45f728: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45f724) {
            ctx->pc = 0x45F754u;
            goto label_45f754;
        }
    }
    ctx->pc = 0x45F72Cu;
label_45f72c:
    // 0x45f72c: 0xc117170  jal         func_45C5C0
label_45f730:
    if (ctx->pc == 0x45F730u) {
        ctx->pc = 0x45F734u;
        goto label_45f734;
    }
    ctx->pc = 0x45F72Cu;
    SET_GPR_U32(ctx, 31, 0x45F734u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x45F72Cu, 0x45F734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45F734u;
label_45f734:
    // 0x45f734: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x45f734u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_45f738:
    // 0x45f738: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x45f738u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_45f73c:
    // 0x45f73c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x45f73cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_45f740:
    // 0x45f740: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x45f740u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_45f744:
    // 0x45f744: 0xc0f809  jalr        $a2
label_45f748:
    if (ctx->pc == 0x45F748u) {
        ctx->pc = 0x45F748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F744u;
        // 0x45f748: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F74Cu;
        goto label_45f74c;
    }
    ctx->pc = 0x45F744u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x45F74Cu);
        ctx->pc = 0x45F748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F744u;
        // 0x45f748: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45F744u, 0x45F74Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45F74Cu;
label_45f74c:
    // 0x45f74c: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x45f74cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_45f750:
    // 0x45f750: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x45f750u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_45f754:
    // 0x45f754: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x45f754u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45f758:
    // 0x45f758: 0x24425978  addiu       $v0, $v0, 0x5978
    ctx->pc = 0x45f758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22904));
label_45f75c:
    // 0x45f75c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x45f75cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45f760:
    // 0x45f760: 0xc11833c  jal         func_460CF0
label_45f764:
    if (ctx->pc == 0x45F764u) {
        ctx->pc = 0x45F764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F760u;
        // 0x45f764: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F768u;
        goto label_45f768;
    }
    ctx->pc = 0x45F760u;
    SET_GPR_U32(ctx, 31, 0x45F768u);
    ctx->pc = 0x45F764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45F760u;
    // 0x45f764: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x460CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x460CF0u, 0x45F760u, 0x45F768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45F768u;
label_45f768:
    // 0x45f768: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x45f768u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_45f76c:
    // 0x45f76c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_45f770:
    if (ctx->pc == 0x45F770u) {
        ctx->pc = 0x45F770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F76Cu;
        // 0x45f770: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F774u;
        goto label_45f774;
    }
    ctx->pc = 0x45F76Cu;
    {
        const bool branch_taken_0x45f76c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x45f76c) {
            ctx->pc = 0x45F770u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45F76Cu;
            // 0x45f770: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45F780u;
            goto label_45f780;
        }
    }
    ctx->pc = 0x45F774u;
label_45f774:
    // 0x45f774: 0xc115cfa  jal         func_4573E8
label_45f778:
    if (ctx->pc == 0x45F778u) {
        ctx->pc = 0x45F778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F774u;
        // 0x45f778: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F77Cu;
        goto label_45f77c;
    }
    ctx->pc = 0x45F774u;
    SET_GPR_U32(ctx, 31, 0x45F77Cu);
    ctx->pc = 0x45F778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45F774u;
    // 0x45f778: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x45F774u, 0x45F77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45F77Cu;
label_45f77c:
    // 0x45f77c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x45f77cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_45f780:
    // 0x45f780: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x45f780u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_45f784:
    // 0x45f784: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45f784u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45f788:
    // 0x45f788: 0x3e00008  jr          $ra
label_45f78c:
    if (ctx->pc == 0x45F78Cu) {
        ctx->pc = 0x45F78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F788u;
        // 0x45f78c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F790u;
        goto label_fallthrough_0x45f788;
    }
    ctx->pc = 0x45F788u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45F78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F788u;
        // 0x45f78c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45F788u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x45f788:
    ctx->pc = 0x45F790u;
}
