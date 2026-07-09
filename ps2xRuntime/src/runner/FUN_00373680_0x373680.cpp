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

// Function: FUN_00373680
// Address: 0x373680 - 0x373774
void FUN_00373680_0x373680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00373680_0x373680");
#endif

    switch (ctx->pc) {
        case 0x373680u: goto label_373680;
        case 0x373684u: goto label_373684;
        case 0x373688u: goto label_373688;
        case 0x37368cu: goto label_37368c;
        case 0x373690u: goto label_373690;
        case 0x373694u: goto label_373694;
        case 0x373698u: goto label_373698;
        case 0x37369cu: goto label_37369c;
        case 0x3736a0u: goto label_3736a0;
        case 0x3736a4u: goto label_3736a4;
        case 0x3736a8u: goto label_3736a8;
        case 0x3736acu: goto label_3736ac;
        case 0x3736b0u: goto label_3736b0;
        case 0x3736b4u: goto label_3736b4;
        case 0x3736b8u: goto label_3736b8;
        case 0x3736bcu: goto label_3736bc;
        case 0x3736c0u: goto label_3736c0;
        case 0x3736c4u: goto label_3736c4;
        case 0x3736c8u: goto label_3736c8;
        case 0x3736ccu: goto label_3736cc;
        case 0x3736d0u: goto label_3736d0;
        case 0x3736d4u: goto label_3736d4;
        case 0x3736d8u: goto label_3736d8;
        case 0x3736dcu: goto label_3736dc;
        case 0x3736e0u: goto label_3736e0;
        case 0x3736e4u: goto label_3736e4;
        case 0x3736e8u: goto label_3736e8;
        case 0x3736ecu: goto label_3736ec;
        case 0x3736f0u: goto label_3736f0;
        case 0x3736f4u: goto label_3736f4;
        case 0x3736f8u: goto label_3736f8;
        case 0x3736fcu: goto label_3736fc;
        case 0x373700u: goto label_373700;
        case 0x373704u: goto label_373704;
        case 0x373708u: goto label_373708;
        case 0x37370cu: goto label_37370c;
        case 0x373710u: goto label_373710;
        case 0x373714u: goto label_373714;
        case 0x373718u: goto label_373718;
        case 0x37371cu: goto label_37371c;
        case 0x373720u: goto label_373720;
        case 0x373724u: goto label_373724;
        case 0x373728u: goto label_373728;
        case 0x37372cu: goto label_37372c;
        case 0x373730u: goto label_373730;
        case 0x373734u: goto label_373734;
        case 0x373738u: goto label_373738;
        case 0x37373cu: goto label_37373c;
        case 0x373740u: goto label_373740;
        case 0x373744u: goto label_373744;
        case 0x373748u: goto label_373748;
        case 0x37374cu: goto label_37374c;
        case 0x373750u: goto label_373750;
        case 0x373754u: goto label_373754;
        case 0x373758u: goto label_373758;
        case 0x37375cu: goto label_37375c;
        case 0x373760u: goto label_373760;
        case 0x373764u: goto label_373764;
        case 0x373768u: goto label_373768;
        case 0x37376cu: goto label_37376c;
        case 0x373770u: goto label_373770;
        default: break;
    }

    ctx->pc = 0x373680u;

label_373680:
    // 0x373680: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x373680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_373684:
    // 0x373684: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x373684u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_373688:
    // 0x373688: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x373688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_37368c:
    // 0x37368c: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x37368cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_373690:
    // 0x373690: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x373690u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
label_373694:
    // 0x373694: 0x8f9120f0  lw          $s1, 0x20F0($gp)
    ctx->pc = 0x373694u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_373698:
    // 0x373698: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x373698u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_37369c:
    // 0x37369c: 0x8c430038  lw          $v1, 0x38($v0)
    ctx->pc = 0x37369cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
label_3736a0:
    // 0x3736a0: 0x8c660008  lw          $a2, 0x8($v1)
    ctx->pc = 0x3736a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_3736a4:
    // 0x3736a4: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x3736a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3736a8:
    // 0x3736a8: 0x84a40058  lh          $a0, 0x58($a1)
    ctx->pc = 0x3736a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 88)));
label_3736ac:
    // 0x3736ac: 0x8ca2005c  lw          $v0, 0x5C($a1)
    ctx->pc = 0x3736acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 92)));
label_3736b0:
    // 0x3736b0: 0x40f809  jalr        $v0
label_3736b4:
    if (ctx->pc == 0x3736B4u) {
        ctx->pc = 0x3736B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3736B0u;
        // 0x3736b4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3736B8u;
        goto label_3736b8;
    }
    ctx->pc = 0x3736B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3736B8u);
        ctx->pc = 0x3736B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3736B0u;
        // 0x3736b4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3736B0u, 0x3736B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3736B8u;
label_3736b8:
    // 0x3736b8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3736b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3736bc:
    // 0x3736bc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3736bcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3736c0:
    // 0x3736c0: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x3736c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_3736c4:
    // 0x3736c4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3736c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3736c8:
    // 0x3736c8: 0x24c606a0  addiu       $a2, $a2, 0x6A0
    ctx->pc = 0x3736c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1696));
label_3736cc:
    // 0x3736cc: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x3736ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_3736d0:
    // 0x3736d0: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x3736d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_3736d4:
    // 0x3736d4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3736d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3736d8:
    // 0x3736d8: 0xc1170f4  jal         func_45C3D0
label_3736dc:
    if (ctx->pc == 0x3736DCu) {
        ctx->pc = 0x3736DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3736D8u;
        // 0x3736dc: 0x8c700034  lw          $s0, 0x34($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3736E0u;
        goto label_3736e0;
    }
    ctx->pc = 0x3736D8u;
    SET_GPR_U32(ctx, 31, 0x3736E0u);
    ctx->pc = 0x3736DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3736D8u;
    // 0x3736dc: 0x8c700034  lw          $s0, 0x34($v1) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3736D8u, 0x3736E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3736E0u;
label_3736e0:
    // 0x3736e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3736e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3736e4:
    // 0x3736e4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3736e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3736e8:
    // 0x3736e8: 0xc0fca1c  jal         func_3F2870
label_3736ec:
    if (ctx->pc == 0x3736ECu) {
        ctx->pc = 0x3736ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3736E8u;
        // 0x3736ec: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3736F0u;
        goto label_3736f0;
    }
    ctx->pc = 0x3736E8u;
    SET_GPR_U32(ctx, 31, 0x3736F0u);
    ctx->pc = 0x3736ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3736E8u;
    // 0x3736ec: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F2870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F2870u, 0x3736E8u, 0x3736F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3736F0u;
label_3736f0:
    // 0x3736f0: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x3736f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_3736f4:
    // 0x3736f4: 0x1443001a  bne         $v0, $v1, . + 4 + (0x1A << 2)
label_3736f8:
    if (ctx->pc == 0x3736F8u) {
        ctx->pc = 0x3736F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3736F4u;
        // 0x3736f8: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3736FCu;
        goto label_3736fc;
    }
    ctx->pc = 0x3736F4u;
    {
        const bool branch_taken_0x3736f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x3736F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3736F4u;
        // 0x3736f8: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3736f4) {
            ctx->pc = 0x373760u;
            goto label_373760;
        }
    }
    ctx->pc = 0x3736FCu;
label_3736fc:
    // 0x3736fc: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x3736fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_373700:
    // 0x373700: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x373700u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_373704:
    // 0x373704: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x373704u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
label_373708:
    // 0x373708: 0x24c606a8  addiu       $a2, $a2, 0x6A8
    ctx->pc = 0x373708u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1704));
label_37370c:
    // 0x37370c: 0x24e706b0  addiu       $a3, $a3, 0x6B0
    ctx->pc = 0x37370cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1712));
label_373710:
    // 0x373710: 0xa3a00020  sb          $zero, 0x20($sp)
    ctx->pc = 0x373710u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 0));
label_373714:
    // 0x373714: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x373714u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_373718:
    // 0x373718: 0xc0f7584  jal         func_3DD610
label_37371c:
    if (ctx->pc == 0x37371Cu) {
        ctx->pc = 0x37371Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373718u;
        // 0x37371c: 0x24050024  addiu       $a1, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x373720u;
        goto label_373720;
    }
    ctx->pc = 0x373718u;
    SET_GPR_U32(ctx, 31, 0x373720u);
    ctx->pc = 0x37371Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x373718u;
    // 0x37371c: 0x24050024  addiu       $a1, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x373718u, 0x373720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x373720u;
label_373720:
    // 0x373720: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x373720u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_373724:
    // 0x373724: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x373724u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_373728:
    // 0x373728: 0x24c606b8  addiu       $a2, $a2, 0x6B8
    ctx->pc = 0x373728u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1720));
label_37372c:
    // 0x37372c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x37372cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_373730:
    // 0x373730: 0xc0f7584  jal         func_3DD610
label_373734:
    if (ctx->pc == 0x373734u) {
        ctx->pc = 0x373734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373730u;
        // 0x373734: 0x24050024  addiu       $a1, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x373738u;
        goto label_373738;
    }
    ctx->pc = 0x373730u;
    SET_GPR_U32(ctx, 31, 0x373738u);
    ctx->pc = 0x373734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x373730u;
    // 0x373734: 0x24050024  addiu       $a1, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x373730u, 0x373738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x373738u;
label_373738:
    // 0x373738: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x373738u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_37373c:
    // 0x37373c: 0x3c056172  lui         $a1, 0x6172
    ctx->pc = 0x37373cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24946 << 16));
label_373740:
    // 0x373740: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x373740u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_373744:
    // 0x373744: 0x34a56f6d  ori         $a1, $a1, 0x6F6D
    ctx->pc = 0x373744u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28525);
label_373748:
    // 0x373748: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x373748u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
label_37374c:
    // 0x37374c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x37374cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_373750:
    // 0x373750: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x373750u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_373754:
    // 0x373754: 0xc0f5786  jal         func_3D5E18
label_373758:
    if (ctx->pc == 0x373758u) {
        ctx->pc = 0x373758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373754u;
        // 0x373758: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37375Cu;
        goto label_37375c;
    }
    ctx->pc = 0x373754u;
    SET_GPR_U32(ctx, 31, 0x37375Cu);
    ctx->pc = 0x373758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x373754u;
    // 0x373758: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5E18u, 0x373754u, 0x37375Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37375Cu;
label_37375c:
    // 0x37375c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x37375cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_373760:
    // 0x373760: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x373760u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_373764:
    // 0x373764: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x373764u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_373768:
    // 0x373768: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x373768u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_37376c:
    // 0x37376c: 0x3e00008  jr          $ra
label_373770:
    if (ctx->pc == 0x373770u) {
        ctx->pc = 0x373770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37376Cu;
        // 0x373770: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x373774u;
        goto label_fallthrough_0x37376c;
    }
    ctx->pc = 0x37376Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x373770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37376Cu;
        // 0x373770: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37376Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x37376c:
    ctx->pc = 0x373774u;
}
