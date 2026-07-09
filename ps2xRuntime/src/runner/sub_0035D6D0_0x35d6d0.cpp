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

// Function: sub_0035D6D0
// Address: 0x35d6d0 - 0x35d818
void sub_0035D6D0_0x35d6d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0035D6D0_0x35d6d0");
#endif

    switch (ctx->pc) {
        case 0x35d6d0u: goto label_35d6d0;
        case 0x35d6d4u: goto label_35d6d4;
        case 0x35d6d8u: goto label_35d6d8;
        case 0x35d6dcu: goto label_35d6dc;
        case 0x35d6e0u: goto label_35d6e0;
        case 0x35d6e4u: goto label_35d6e4;
        case 0x35d6e8u: goto label_35d6e8;
        case 0x35d6ecu: goto label_35d6ec;
        case 0x35d6f0u: goto label_35d6f0;
        case 0x35d6f4u: goto label_35d6f4;
        case 0x35d6f8u: goto label_35d6f8;
        case 0x35d6fcu: goto label_35d6fc;
        case 0x35d700u: goto label_35d700;
        case 0x35d704u: goto label_35d704;
        case 0x35d708u: goto label_35d708;
        case 0x35d70cu: goto label_35d70c;
        case 0x35d710u: goto label_35d710;
        case 0x35d714u: goto label_35d714;
        case 0x35d718u: goto label_35d718;
        case 0x35d71cu: goto label_35d71c;
        case 0x35d720u: goto label_35d720;
        case 0x35d724u: goto label_35d724;
        case 0x35d728u: goto label_35d728;
        case 0x35d72cu: goto label_35d72c;
        case 0x35d730u: goto label_35d730;
        case 0x35d734u: goto label_35d734;
        case 0x35d738u: goto label_35d738;
        case 0x35d73cu: goto label_35d73c;
        case 0x35d740u: goto label_35d740;
        case 0x35d744u: goto label_35d744;
        case 0x35d748u: goto label_35d748;
        case 0x35d74cu: goto label_35d74c;
        case 0x35d750u: goto label_35d750;
        case 0x35d754u: goto label_35d754;
        case 0x35d758u: goto label_35d758;
        case 0x35d75cu: goto label_35d75c;
        case 0x35d760u: goto label_35d760;
        case 0x35d764u: goto label_35d764;
        case 0x35d768u: goto label_35d768;
        case 0x35d76cu: goto label_35d76c;
        case 0x35d770u: goto label_35d770;
        case 0x35d774u: goto label_35d774;
        case 0x35d778u: goto label_35d778;
        case 0x35d77cu: goto label_35d77c;
        case 0x35d780u: goto label_35d780;
        case 0x35d784u: goto label_35d784;
        case 0x35d788u: goto label_35d788;
        case 0x35d78cu: goto label_35d78c;
        case 0x35d790u: goto label_35d790;
        case 0x35d794u: goto label_35d794;
        case 0x35d798u: goto label_35d798;
        case 0x35d79cu: goto label_35d79c;
        case 0x35d7a0u: goto label_35d7a0;
        case 0x35d7a4u: goto label_35d7a4;
        case 0x35d7a8u: goto label_35d7a8;
        case 0x35d7acu: goto label_35d7ac;
        case 0x35d7b0u: goto label_35d7b0;
        case 0x35d7b4u: goto label_35d7b4;
        case 0x35d7b8u: goto label_35d7b8;
        case 0x35d7bcu: goto label_35d7bc;
        case 0x35d7c0u: goto label_35d7c0;
        case 0x35d7c4u: goto label_35d7c4;
        case 0x35d7c8u: goto label_35d7c8;
        case 0x35d7ccu: goto label_35d7cc;
        case 0x35d7d0u: goto label_35d7d0;
        case 0x35d7d4u: goto label_35d7d4;
        case 0x35d7d8u: goto label_35d7d8;
        case 0x35d7dcu: goto label_35d7dc;
        case 0x35d7e0u: goto label_35d7e0;
        case 0x35d7e4u: goto label_35d7e4;
        case 0x35d7e8u: goto label_35d7e8;
        case 0x35d7ecu: goto label_35d7ec;
        case 0x35d7f0u: goto label_35d7f0;
        case 0x35d7f4u: goto label_35d7f4;
        case 0x35d7f8u: goto label_35d7f8;
        case 0x35d7fcu: goto label_35d7fc;
        case 0x35d800u: goto label_35d800;
        case 0x35d804u: goto label_35d804;
        case 0x35d808u: goto label_35d808;
        case 0x35d80cu: goto label_35d80c;
        case 0x35d810u: goto label_35d810;
        case 0x35d814u: goto label_35d814;
        default: break;
    }

    ctx->pc = 0x35d6d0u;

label_35d6d0:
    // 0x35d6d0: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x35d6d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
label_35d6d4:
    // 0x35d6d4: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x35d6d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_35d6d8:
    // 0x35d6d8: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x35d6d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
label_35d6dc:
    // 0x35d6dc: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x35d6dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
label_35d6e0:
    // 0x35d6e0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x35d6e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35d6e4:
    // 0x35d6e4: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x35d6e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
label_35d6e8:
    // 0x35d6e8: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x35d6e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
label_35d6ec:
    // 0x35d6ec: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x35d6ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
label_35d6f0:
    // 0x35d6f0: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x35d6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
label_35d6f4:
    // 0x35d6f4: 0x8c430030  lw          $v1, 0x30($v0)
    ctx->pc = 0x35d6f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
label_35d6f8:
    // 0x35d6f8: 0x8c7300ac  lw          $s3, 0xAC($v1)
    ctx->pc = 0x35d6f8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
label_35d6fc:
    // 0x35d6fc: 0xc0fa49a  jal         func_3E9268
label_35d700:
    if (ctx->pc == 0x35D700u) {
        ctx->pc = 0x35D700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D6FCu;
        // 0x35d700: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D704u;
        goto label_35d704;
    }
    ctx->pc = 0x35D6FCu;
    SET_GPR_U32(ctx, 31, 0x35D704u);
    ctx->pc = 0x35D700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35D6FCu;
    // 0x35d700: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9268u, 0x35D6FCu, 0x35D704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35D704u;
label_35d704:
    // 0x35d704: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x35d704u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_35d708:
    // 0x35d708: 0x1043003b  beq         $v0, $v1, . + 4 + (0x3B << 2)
label_35d70c:
    if (ctx->pc == 0x35D70Cu) {
        ctx->pc = 0x35D70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D708u;
        // 0x35d70c: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D710u;
        goto label_35d710;
    }
    ctx->pc = 0x35D708u;
    {
        const bool branch_taken_0x35d708 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x35D70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D708u;
        // 0x35d70c: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35d708) {
            ctx->pc = 0x35D7F8u;
            goto label_35d7f8;
        }
    }
    ctx->pc = 0x35D710u;
label_35d710:
    // 0x35d710: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x35d710u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_35d714:
    // 0x35d714: 0x3c057061  lui         $a1, 0x7061
    ctx->pc = 0x35d714u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28769 << 16));
label_35d718:
    // 0x35d718: 0x2610ff78  addiu       $s0, $s0, -0x88
    ctx->pc = 0x35d718u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967160));
label_35d71c:
    // 0x35d71c: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x35d71cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_35d720:
    // 0x35d720: 0x34a57274  ori         $a1, $a1, 0x7274
    ctx->pc = 0x35d720u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29300);
label_35d724:
    // 0x35d724: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x35d724u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
label_35d728:
    // 0x35d728: 0xc0f5920  jal         func_3D6480
label_35d72c:
    if (ctx->pc == 0x35D72Cu) {
        ctx->pc = 0x35D72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D728u;
        // 0x35d72c: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D730u;
        goto label_35d730;
    }
    ctx->pc = 0x35D728u;
    SET_GPR_U32(ctx, 31, 0x35D730u);
    ctx->pc = 0x35D72Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35D728u;
    // 0x35d72c: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D6480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D6480u, 0x35D728u, 0x35D730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35D730u;
label_35d730:
    // 0x35d730: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x35d730u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_35d734:
    // 0x35d734: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x35d734u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35d738:
    // 0x35d738: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x35d738u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_35d73c:
    // 0x35d73c: 0xc1170f4  jal         func_45C3D0
label_35d740:
    if (ctx->pc == 0x35D740u) {
        ctx->pc = 0x35D740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D73Cu;
        // 0x35d740: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D744u;
        goto label_35d744;
    }
    ctx->pc = 0x35D73Cu;
    SET_GPR_U32(ctx, 31, 0x35D744u);
    ctx->pc = 0x35D740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35D73Cu;
    // 0x35d740: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x35D73Cu, 0x35D744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35D744u;
label_35d744:
    // 0x35d744: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x35d744u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_35d748:
    // 0x35d748: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x35d748u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_35d74c:
    // 0x35d74c: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x35d74cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_35d750:
    // 0x35d750: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x35d750u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_35d754:
    // 0x35d754: 0x40f809  jalr        $v0
label_35d758:
    if (ctx->pc == 0x35D758u) {
        ctx->pc = 0x35D758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D754u;
        // 0x35d758: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D75Cu;
        goto label_35d75c;
    }
    ctx->pc = 0x35D754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35D75Cu);
        ctx->pc = 0x35D758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D754u;
        // 0x35d758: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35D754u, 0x35D75Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35D75Cu;
label_35d75c:
    // 0x35d75c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x35d75cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_35d760:
    // 0x35d760: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x35d760u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_35d764:
    // 0x35d764: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x35d764u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_35d768:
    // 0x35d768: 0xa0f809  jalr        $a1
label_35d76c:
    if (ctx->pc == 0x35D76Cu) {
        ctx->pc = 0x35D76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D768u;
        // 0x35d76c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D770u;
        goto label_35d770;
    }
    ctx->pc = 0x35D768u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x35D770u);
        ctx->pc = 0x35D76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D768u;
        // 0x35d76c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35D768u, 0x35D770u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35D770u;
label_35d770:
    // 0x35d770: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x35d770u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35d774:
    // 0x35d774: 0x27b10040  addiu       $s1, $sp, 0x40
    ctx->pc = 0x35d774u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_35d778:
    // 0x35d778: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x35d778u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_35d77c:
    // 0x35d77c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x35d77cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_35d780:
    // 0x35d780: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x35d780u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_35d784:
    // 0x35d784: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x35d784u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_35d788:
    // 0x35d788: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x35d788u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_35d78c:
    // 0x35d78c: 0x24080080  addiu       $t0, $zero, 0x80
    ctx->pc = 0x35d78cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_35d790:
    // 0x35d790: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x35d790u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_35d794:
    // 0x35d794: 0x24a5e908  addiu       $a1, $a1, -0x16F8
    ctx->pc = 0x35d794u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961416));
label_35d798:
    // 0x35d798: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x35d798u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_35d79c:
    // 0x35d79c: 0x40f809  jalr        $v0
label_35d7a0:
    if (ctx->pc == 0x35D7A0u) {
        ctx->pc = 0x35D7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D79Cu;
        // 0x35d7a0: 0x24c6ff70  addiu       $a2, $a2, -0x90 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967152));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D7A4u;
        goto label_35d7a4;
    }
    ctx->pc = 0x35D79Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35D7A4u);
        ctx->pc = 0x35D7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D79Cu;
        // 0x35d7a0: 0x24c6ff70  addiu       $a2, $a2, -0x90 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967152));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35D79Cu, 0x35D7A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35D7A4u;
label_35d7a4:
    // 0x35d7a4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x35d7a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_35d7a8:
    // 0x35d7a8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x35d7a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_35d7ac:
    // 0x35d7ac: 0x24a5e918  addiu       $a1, $a1, -0x16E8
    ctx->pc = 0x35d7acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961432));
label_35d7b0:
    // 0x35d7b0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x35d7b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35d7b4:
    // 0x35d7b4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x35d7b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_35d7b8:
    // 0x35d7b8: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x35d7b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_35d7bc:
    // 0x35d7bc: 0x40f809  jalr        $v0
label_35d7c0:
    if (ctx->pc == 0x35D7C0u) {
        ctx->pc = 0x35D7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D7BCu;
        // 0x35d7c0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D7C4u;
        goto label_35d7c4;
    }
    ctx->pc = 0x35D7BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35D7C4u);
        ctx->pc = 0x35D7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D7BCu;
        // 0x35d7c0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35D7BCu, 0x35D7C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35D7C4u;
label_35d7c4:
    // 0x35d7c4: 0x8e430038  lw          $v1, 0x38($s2)
    ctx->pc = 0x35d7c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 56)));
label_35d7c8:
    // 0x35d7c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x35d7c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35d7cc:
    // 0x35d7cc: 0x26450034  addiu       $a1, $s2, 0x34
    ctx->pc = 0x35d7ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 52));
label_35d7d0:
    // 0x35d7d0: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x35d7d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_35d7d4:
    // 0x35d7d4: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x35d7d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_35d7d8:
    // 0x35d7d8: 0x40f809  jalr        $v0
label_35d7dc:
    if (ctx->pc == 0x35D7DCu) {
        ctx->pc = 0x35D7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D7D8u;
        // 0x35d7dc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D7E0u;
        goto label_35d7e0;
    }
    ctx->pc = 0x35D7D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35D7E0u);
        ctx->pc = 0x35D7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D7D8u;
        // 0x35d7dc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35D7D8u, 0x35D7E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35D7E0u;
label_35d7e0:
    // 0x35d7e0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x35d7e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_35d7e4:
    // 0x35d7e4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x35d7e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_35d7e8:
    // 0x35d7e8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x35d7e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35d7ec:
    // 0x35d7ec: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x35d7ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35d7f0:
    // 0x35d7f0: 0xc0fa45e  jal         func_3E9178
label_35d7f4:
    if (ctx->pc == 0x35D7F4u) {
        ctx->pc = 0x35D7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D7F0u;
        // 0x35d7f4: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D7F8u;
        goto label_35d7f8;
    }
    ctx->pc = 0x35D7F0u;
    SET_GPR_U32(ctx, 31, 0x35D7F8u);
    ctx->pc = 0x35D7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35D7F0u;
    // 0x35d7f4: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9178u, 0x35D7F0u, 0x35D7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35D7F8u;
label_35d7f8:
    // 0x35d7f8: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x35d7f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_35d7fc:
    // 0x35d7fc: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x35d7fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_35d800:
    // 0x35d800: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x35d800u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_35d804:
    // 0x35d804: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x35d804u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_35d808:
    // 0x35d808: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x35d808u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
label_35d80c:
    // 0x35d80c: 0x3e00008  jr          $ra
label_35d810:
    if (ctx->pc == 0x35D810u) {
        ctx->pc = 0x35D810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D80Cu;
        // 0x35d810: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D814u;
        goto label_35d814;
    }
    ctx->pc = 0x35D80Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35D810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D80Cu;
        // 0x35d810: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35D80Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35D814u;
label_35d814:
    // 0x35d814: 0x0  nop
    ctx->pc = 0x35d814u;
    // NOP
}
