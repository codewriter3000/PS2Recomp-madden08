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

// Function: FUN_004e2690
// Address: 0x4e2690 - 0x4e2e48
void FUN_004e2690_0x4e2690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004e2690_0x4e2690");
#endif

    switch (ctx->pc) {
        case 0x4e26e8u: goto label_4e26e8;
        case 0x4e26f8u: goto label_4e26f8;
        case 0x4e270cu: goto label_4e270c;
        case 0x4e2714u: goto label_4e2714;
        case 0x4e2724u: goto label_4e2724;
        case 0x4e2738u: goto label_4e2738;
        case 0x4e2748u: goto label_4e2748;
        case 0x4e2758u: goto label_4e2758;
        case 0x4e2768u: goto label_4e2768;
        case 0x4e2778u: goto label_4e2778;
        case 0x4e2784u: goto label_4e2784;
        case 0x4e278cu: goto label_4e278c;
        case 0x4e2798u: goto label_4e2798;
        case 0x4e27b0u: goto label_4e27b0;
        case 0x4e27e0u: goto label_4e27e0;
        case 0x4e27fcu: goto label_4e27fc;
        case 0x4e280cu: goto label_4e280c;
        case 0x4e281cu: goto label_4e281c;
        case 0x4e282cu: goto label_4e282c;
        case 0x4e2838u: goto label_4e2838;
        case 0x4e2850u: goto label_4e2850;
        case 0x4e2898u: goto label_4e2898;
        case 0x4e28a8u: goto label_4e28a8;
        case 0x4e2904u: goto label_4e2904;
        case 0x4e2938u: goto label_4e2938;
        case 0x4e2948u: goto label_4e2948;
        case 0x4e2968u: goto label_4e2968;
        case 0x4e2990u: goto label_4e2990;
        case 0x4e29a4u: goto label_4e29a4;
        case 0x4e29ecu: goto label_4e29ec;
        case 0x4e29fcu: goto label_4e29fc;
        case 0x4e2a0cu: goto label_4e2a0c;
        case 0x4e2a20u: goto label_4e2a20;
        case 0x4e2a6cu: goto label_4e2a6c;
        case 0x4e2a84u: goto label_4e2a84;
        case 0x4e2ab0u: goto label_4e2ab0;
        case 0x4e2adcu: goto label_4e2adc;
        case 0x4e2af0u: goto label_4e2af0;
        case 0x4e2b18u: goto label_4e2b18;
        case 0x4e2b20u: goto label_4e2b20;
        case 0x4e2b28u: goto label_4e2b28;
        case 0x4e2b38u: goto label_4e2b38;
        case 0x4e2b6cu: goto label_4e2b6c;
        case 0x4e2b84u: goto label_4e2b84;
        case 0x4e2ba0u: goto label_4e2ba0;
        case 0x4e2bccu: goto label_4e2bcc;
        case 0x4e2be8u: goto label_4e2be8;
        case 0x4e2bf8u: goto label_4e2bf8;
        case 0x4e2c08u: goto label_4e2c08;
        case 0x4e2c20u: goto label_4e2c20;
        case 0x4e2c34u: goto label_4e2c34;
        case 0x4e2c58u: goto label_4e2c58;
        case 0x4e2ca8u: goto label_4e2ca8;
        case 0x4e2cc0u: goto label_4e2cc0;
        case 0x4e2d0cu: goto label_4e2d0c;
        case 0x4e2d34u: goto label_4e2d34;
        case 0x4e2d4cu: goto label_4e2d4c;
        case 0x4e2d68u: goto label_4e2d68;
        case 0x4e2dd0u: goto label_4e2dd0;
        case 0x4e2e20u: goto label_4e2e20;
        default: break;
    }

    ctx->pc = 0x4e2690u;

    // 0x4e2690: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x4e2690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x4e2694: 0x24030026  addiu       $v1, $zero, 0x26
    ctx->pc = 0x4e2694u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x4e2698: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x4e2698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x4e269c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x4e269cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x4e26a0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4e26a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e26a4: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x4e26a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x4e26a8: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x4e26a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x4e26ac: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x4e26acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x4e26b0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x4e26b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x4e26b4: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x4e26b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4e26b8: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x4e26b8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4e26bc: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4E26BCu;
    {
        const bool branch_taken_0x4e26bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4E26C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E26BCu;
        // 0x4e26c0: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e26bc) {
            ctx->pc = 0x4E26CCu;
            goto label_4e26cc;
        }
    }
    ctx->pc = 0x4E26C4u;
    // 0x4e26c4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4E26C4u;
    {
        const bool branch_taken_0x4e26c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E26C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E26C4u;
        // 0x4e26c8: 0x26530150  addiu       $s3, $s2, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e26c4) {
            ctx->pc = 0x4E26DCu;
            goto label_4e26dc;
        }
    }
    ctx->pc = 0x4E26CCu;
label_4e26cc:
    // 0x4e26cc: 0x38430064  xori        $v1, $v0, 0x64
    ctx->pc = 0x4e26ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)100);
    // 0x4e26d0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x4e26d0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e26d4: 0x26420150  addiu       $v0, $s2, 0x150
    ctx->pc = 0x4e26d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 336));
    // 0x4e26d8: 0x43980a  movz        $s3, $v0, $v1
    ctx->pc = 0x4e26d8u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 2));
label_4e26dc:
    // 0x4e26dc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4e26dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e26e0: 0xc12fe9a  jal         func_4BFA68
    ctx->pc = 0x4E26E0u;
    SET_GPR_U32(ctx, 31, 0x4E26E8u);
    ctx->pc = 0x4E26E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E26E0u;
    // 0x4e26e4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BFA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BFA68u, 0x4E26E0u, 0x4E26E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E26E8u;
label_4e26e8:
    // 0x4e26e8: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4e26e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4e26ec: 0x8c846fa0  lw          $a0, 0x6FA0($a0)
    ctx->pc = 0x4e26ecu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906FA0u));
    // 0x4e26f0: 0xc16d128  jal         func_5B44A0
    ctx->pc = 0x4E26F0u;
    SET_GPR_U32(ctx, 31, 0x4E26F8u);
    ctx->pc = 0x4E26F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E26F0u;
    // 0x4e26f4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B44A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B44A0u, 0x4E26F0u, 0x4E26F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E26F8u;
label_4e26f8:
    // 0x4e26f8: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4e26f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4e26fc: 0x8c846fa0  lw          $a0, 0x6FA0($a0)
    ctx->pc = 0x4e26fcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906FA0u));
    // 0x4e2700: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4e2700u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e2704: 0xc16d37c  jal         func_5B4DF0
    ctx->pc = 0x4E2704u;
    SET_GPR_U32(ctx, 31, 0x4E270Cu);
    ctx->pc = 0x4E2708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E2704u;
    // 0x4e2708: 0x2406000f  addiu       $a2, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B4DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B4DF0u, 0x4E2704u, 0x4E270Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E270Cu;
label_4e270c:
    // 0x4e270c: 0xc185eaa  jal         func_617AA8
    ctx->pc = 0x4E270Cu;
    SET_GPR_U32(ctx, 31, 0x4E2714u);
    ctx->pc = 0x4E2710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E270Cu;
    // 0x4e2710: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x617AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x617AA8u, 0x4E270Cu, 0x4E2714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E2714u;
label_4e2714:
    // 0x4e2714: 0x54400051  bnel        $v0, $zero, . + 4 + (0x51 << 2)
    ctx->pc = 0x4E2714u;
    {
        const bool branch_taken_0x4e2714 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4e2714) {
            ctx->pc = 0x4E2718u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E2714u;
            // 0x4e2718: 0x9262001a  lbu         $v0, 0x1A($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 26)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E285Cu;
            goto label_4e285c;
        }
    }
    ctx->pc = 0x4E271Cu;
    // 0x4e271c: 0xc187750  jal         func_61DD40
    ctx->pc = 0x4E271Cu;
    SET_GPR_U32(ctx, 31, 0x4E2724u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x4E271Cu, 0x4E2724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E2724u;
label_4e2724:
    // 0x4e2724: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4e2724u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4e2728: 0x5443004c  bnel        $v0, $v1, . + 4 + (0x4C << 2)
    ctx->pc = 0x4E2728u;
    {
        const bool branch_taken_0x4e2728 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4e2728) {
            ctx->pc = 0x4E272Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E2728u;
            // 0x4e272c: 0x9262001a  lbu         $v0, 0x1A($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 26)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E285Cu;
            goto label_4e285c;
        }
    }
    ctx->pc = 0x4E2730u;
    // 0x4e2730: 0xc18777c  jal         func_61DDF0
    ctx->pc = 0x4E2730u;
    SET_GPR_U32(ctx, 31, 0x4E2738u);
    ctx->pc = 0x61DDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DDF0u, 0x4E2730u, 0x4E2738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E2738u;
label_4e2738:
    // 0x4e2738: 0x54400048  bnel        $v0, $zero, . + 4 + (0x48 << 2)
    ctx->pc = 0x4E2738u;
    {
        const bool branch_taken_0x4e2738 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4e2738) {
            ctx->pc = 0x4E273Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E2738u;
            // 0x4e273c: 0x9262001a  lbu         $v0, 0x1A($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 26)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E285Cu;
            goto label_4e285c;
        }
    }
    ctx->pc = 0x4E2740u;
    // 0x4e2740: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4E2740u;
    SET_GPR_U32(ctx, 31, 0x4E2748u);
    ctx->pc = 0x4E2744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E2740u;
    // 0x4e2744: 0x92500001  lbu         $s0, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4E2740u, 0x4E2748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E2748u;
label_4e2748:
    // 0x4e2748: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4E2748u;
    {
        const bool branch_taken_0x4e2748 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x4e2748) {
            ctx->pc = 0x4E2760u;
            goto label_4e2760;
        }
    }
    ctx->pc = 0x4E2750u;
    // 0x4e2750: 0xc16daf6  jal         func_5B6BD8
    ctx->pc = 0x4E2750u;
    SET_GPR_U32(ctx, 31, 0x4E2758u);
    ctx->pc = 0x5B6BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6BD8u, 0x4E2750u, 0x4E2758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E2758u;
label_4e2758:
    // 0x4e2758: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x4E2758u;
    {
        const bool branch_taken_0x4e2758 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E275Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E2758u;
        // 0x4e275c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e2758) {
            ctx->pc = 0x4E2814u;
            goto label_4e2814;
        }
    }
    ctx->pc = 0x4E2760u;
label_4e2760:
    // 0x4e2760: 0xc16daf6  jal         func_5B6BD8
    ctx->pc = 0x4E2760u;
    SET_GPR_U32(ctx, 31, 0x4E2768u);
    ctx->pc = 0x4E2764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E2760u;
    // 0x4e2764: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6BD8u, 0x4E2760u, 0x4E2768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E2768u;
label_4e2768:
    // 0x4e2768: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x4E2768u;
    {
        const bool branch_taken_0x4e2768 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e2768) {
            ctx->pc = 0x4E27CCu;
            goto label_4e27cc;
        }
    }
    ctx->pc = 0x4E2770u;
    // 0x4e2770: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4E2770u;
    SET_GPR_U32(ctx, 31, 0x4E2778u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4E2770u, 0x4E2778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E2778u;
label_4e2778:
    // 0x4e2778: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x4e2778u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4e277c: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4E277Cu;
    SET_GPR_U32(ctx, 31, 0x4E2784u);
    ctx->pc = 0x4E2780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E277Cu;
    // 0x4e2780: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4E277Cu, 0x4E2784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E2784u;
label_4e2784:
    // 0x4e2784: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4E2784u;
    SET_GPR_U32(ctx, 31, 0x4E278Cu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4E2784u, 0x4E278Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E278Cu;
label_4e278c:
    // 0x4e278c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4e278cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e2790: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x4E2790u;
    SET_GPR_U32(ctx, 31, 0x4E2798u);
    ctx->pc = 0x4E2794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E2790u;
    // 0x4e2794: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x4E2790u, 0x4E2798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E2798u;
label_4e2798:
    // 0x4e2798: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x4e2798u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4e279c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x4e279cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4e27a0: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4E27A0u;
    {
        const bool branch_taken_0x4e27a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x4e27a0) {
            ctx->pc = 0x4E27CCu;
            goto label_4e27cc;
        }
    }
    ctx->pc = 0x4E27A8u;
    // 0x4e27a8: 0xc17835c  jal         func_5E0D70
    ctx->pc = 0x4E27A8u;
    SET_GPR_U32(ctx, 31, 0x4E27B0u);
    ctx->pc = 0x5E0D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D70u, 0x4E27A8u, 0x4E27B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E27B0u;
label_4e27b0:
    // 0x4e27b0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4E27B0u;
    {
        const bool branch_taken_0x4e27b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E27B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E27B0u;
        // 0x4e27b4: 0xc7a10024  lwc1        $f1, 0x24($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e27b0) {
            ctx->pc = 0x4E27CCu;
            goto label_4e27cc;
        }
    }
    ctx->pc = 0x4E27B8u;
    // 0x4e27b8: 0xc64001b4  lwc1        $f0, 0x1B4($s2)
    ctx->pc = 0x4e27b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e27bc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4e27bcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e27c0: 0x0  nop
    ctx->pc = 0x4e27c0u;
    // NOP
    // 0x4e27c4: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4E27C4u;
    {
        const bool branch_taken_0x4e27c4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e27c4) {
            ctx->pc = 0x4E27C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E27C4u;
            // 0x4e27c8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E27CCu;
            goto label_4e27cc;
        }
    }
    ctx->pc = 0x4E27CCu;
label_4e27cc:
    // 0x4e27cc: 0x12000022  beqz        $s0, . + 4 + (0x22 << 2)
    ctx->pc = 0x4E27CCu;
    {
        const bool branch_taken_0x4e27cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E27D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E27CCu;
        // 0x4e27d0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e27cc) {
            ctx->pc = 0x4E2858u;
            goto label_4e2858;
        }
    }
    ctx->pc = 0x4E27D4u;
    // 0x4e27d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4e27d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e27d8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4E27D8u;
    SET_GPR_U32(ctx, 31, 0x4E27E0u);
    ctx->pc = 0x4E27DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E27D8u;
    // 0x4e27dc: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4E27D8u, 0x4E27E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E27E0u;
label_4e27e0:
    // 0x4e27e0: 0x24020021  addiu       $v0, $zero, 0x21
    ctx->pc = 0x4e27e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x4e27e4: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x4e27e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4e27e8: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x4e27e8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x4e27ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4e27ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e27f0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4e27f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e27f4: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x4E27F4u;
    SET_GPR_U32(ctx, 31, 0x4E27FCu);
    ctx->pc = 0x4E27F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E27F4u;
    // 0x4e27f8: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x4E27F4u, 0x4E27FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E27FCu;
label_4e27fc:
    // 0x4e27fc: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4e27fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4e2800: 0x8c846fa0  lw          $a0, 0x6FA0($a0)
    ctx->pc = 0x4e2800u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906FA0u));
    // 0x4e2804: 0xc16d128  jal         func_5B44A0
    ctx->pc = 0x4E2804u;
    SET_GPR_U32(ctx, 31, 0x4E280Cu);
    ctx->pc = 0x4E2808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E2804u;
    // 0x4e2808: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B44A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B44A0u, 0x4E2804u, 0x4E280Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E280Cu;
label_4e280c:
    // 0x4e280c: 0x10000186  b           . + 4 + (0x186 << 2)
    ctx->pc = 0x4E280Cu;
    {
        const bool branch_taken_0x4e280c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E2810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E280Cu;
        // 0x4e2810: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e280c) {
            ctx->pc = 0x4E2E28u;
            goto label_4e2e28;
        }
    }
    ctx->pc = 0x4E2814u;
label_4e2814:
    // 0x4e2814: 0xc1839e2  jal         func_60E788
    ctx->pc = 0x4E2814u;
    SET_GPR_U32(ctx, 31, 0x4E281Cu);
    ctx->pc = 0x4E2818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E2814u;
    // 0x4e2818: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60E788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60E788u, 0x4E2814u, 0x4E281Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E281Cu;
label_4e281c:
    // 0x4e281c: 0x5040000f  beql        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x4E281Cu;
    {
        const bool branch_taken_0x4e281c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e281c) {
            ctx->pc = 0x4E2820u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E281Cu;
            // 0x4e2820: 0x9262001a  lbu         $v0, 0x1A($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 26)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E285Cu;
            goto label_4e285c;
        }
    }
    ctx->pc = 0x4E2824u;
    // 0x4e2824: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x4E2824u;
    SET_GPR_U32(ctx, 31, 0x4E282Cu);
    ctx->pc = 0x4E2828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E2824u;
    // 0x4e2828: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x4E2824u, 0x4E282Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E282Cu;
label_4e282c:
    // 0x4e282c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4e282cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e2830: 0xc183ace  jal         func_60EB38
    ctx->pc = 0x4E2830u;
    SET_GPR_U32(ctx, 31, 0x4E2838u);
    ctx->pc = 0x4E2834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E2830u;
    // 0x4e2834: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60EB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60EB38u, 0x4E2830u, 0x4E2838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E2838u;
label_4e2838:
    // 0x4e2838: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x4e2838u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x4e283c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4e283cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4e2840: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4e2840u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e2844: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4e2844u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e2848: 0xc131fdc  jal         func_4C7F70
    ctx->pc = 0x4E2848u;
    SET_GPR_U32(ctx, 31, 0x4E2850u);
    ctx->pc = 0x4E284Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E2848u;
    // 0x4e284c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C7F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C7F70u, 0x4E2848u, 0x4E2850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E2850u;
label_4e2850:
    // 0x4e2850: 0x10000175  b           . + 4 + (0x175 << 2)
    ctx->pc = 0x4E2850u;
    {
        const bool branch_taken_0x4e2850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E2854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E2850u;
        // 0x4e2854: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e2850) {
            ctx->pc = 0x4E2E28u;
            goto label_4e2e28;
        }
    }
    ctx->pc = 0x4E2858u;
label_4e2858:
    // 0x4e2858: 0x9262001a  lbu         $v0, 0x1A($s3)
    ctx->pc = 0x4e2858u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 26)));
label_4e285c:
    // 0x4e285c: 0x96630018  lhu         $v1, 0x18($s3)
    ctx->pc = 0x4e285cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x4e2860: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x4e2860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4e2864: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x4e2864u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x4e2868: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x4e2868u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x4e286c: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x4e286cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x4e2870: 0xa6630018  sh          $v1, 0x18($s3)
    ctx->pc = 0x4e2870u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 24), (uint16_t)GPR_U32(ctx, 3));
    // 0x4e2874: 0x22400  sll         $a0, $v0, 16
    ctx->pc = 0x4e2874u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x4e2878: 0x4810011  bgez        $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4E2878u;
    {
        const bool branch_taken_0x4e2878 = (GPR_S32(ctx, 4) >= 0);
        ctx->pc = 0x4E287Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E2878u;
        // 0x4e287c: 0xa662001a  sh          $v0, 0x1A($s3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 19), 26), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e2878) {
            ctx->pc = 0x4E28C0u;
            goto label_4e28c0;
        }
    }
    ctx->pc = 0x4E2880u;
    // 0x4e2880: 0x86420ba0  lh          $v0, 0xBA0($s2)
    ctx->pc = 0x4e2880u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2976)));
    // 0x4e2884: 0x241000ff  addiu       $s0, $zero, 0xFF
    ctx->pc = 0x4e2884u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4e2888: 0x92440001  lbu         $a0, 0x1($s2)
    ctx->pc = 0x4e2888u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x4e288c: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x4e288cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e2890: 0xc1868ca  jal         func_61A328
    ctx->pc = 0x4E2890u;
    SET_GPR_U32(ctx, 31, 0x4E2898u);
    ctx->pc = 0x4E2894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E2890u;
    // 0x4e2894: 0x2028023  subu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61A328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61A328u, 0x4E2890u, 0x4E2898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E2898u;
label_4e2898:
    // 0x4e2898: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4e2898u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e289c: 0x102942  srl         $a1, $s0, 5
    ctx->pc = 0x4e289cu;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 16), 5));
    // 0x4e28a0: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4E28A0u;
    SET_GPR_U32(ctx, 31, 0x4E28A8u);
    ctx->pc = 0x4E28A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E28A0u;
    // 0x4e28a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4E28A0u, 0x4E28A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E28A8u;
label_4e28a8:
    // 0x4e28a8: 0x9263001a  lbu         $v1, 0x1A($s3)
    ctx->pc = 0x4e28a8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 26)));
    // 0x4e28ac: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x4e28acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x4e28b0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4e28b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4e28b4: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x4e28b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x4e28b8: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x4e28b8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x4e28bc: 0xa663001a  sh          $v1, 0x1A($s3)
    ctx->pc = 0x4e28bcu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 26), (uint16_t)GPR_U32(ctx, 3));
label_4e28c0:
    // 0x4e28c0: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x4e28c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4e28c4: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x4e28c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x4e28c8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4E28C8u;
    {
        const bool branch_taken_0x4e28c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E28CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E28C8u;
        // 0x4e28cc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e28c8) {
            ctx->pc = 0x4E28D8u;
            goto label_4e28d8;
        }
    }
    ctx->pc = 0x4E28D0u;
    // 0x4e28d0: 0x10000068  b           . + 4 + (0x68 << 2)
    ctx->pc = 0x4E28D0u;
    {
        const bool branch_taken_0x4e28d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E28D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E28D0u;
        // 0x4e28d4: 0xa2620020  sb          $v0, 0x20($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 32), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e28d0) {
            ctx->pc = 0x4E2A74u;
            goto label_4e2a74;
        }
    }
    ctx->pc = 0x4E28D8u;
label_4e28d8:
    // 0x4e28d8: 0x92630020  lbu         $v1, 0x20($s3)
    ctx->pc = 0x4e28d8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x4e28dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4e28dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e28e0: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4E28E0u;
    {
        const bool branch_taken_0x4e28e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4e28e0) {
            ctx->pc = 0x4E28F4u;
            goto label_4e28f4;
        }
    }
    ctx->pc = 0x4E28E8u;
    // 0x4e28e8: 0x92620021  lbu         $v0, 0x21($s3)
    ctx->pc = 0x4e28e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 33)));
    // 0x4e28ec: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x4e28ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x4e28f0: 0xa2620021  sb          $v0, 0x21($s3)
    ctx->pc = 0x4e28f0u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 33), (uint8_t)GPR_U32(ctx, 2));
label_4e28f4:
    // 0x4e28f4: 0x52800060  beql        $s4, $zero, . + 4 + (0x60 << 2)
    ctx->pc = 0x4E28F4u;
    {
        const bool branch_taken_0x4e28f4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e28f4) {
            ctx->pc = 0x4E28F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E28F4u;
            // 0x4e28f8: 0x8e650004  lw          $a1, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E2A78u;
            goto label_4e2a78;
        }
    }
    ctx->pc = 0x4E28FCu;
    // 0x4e28fc: 0xc183c42  jal         func_60F108
    ctx->pc = 0x4E28FCu;
    SET_GPR_U32(ctx, 31, 0x4E2904u);
    ctx->pc = 0x4E2900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E28FCu;
    // 0x4e2900: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60F108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60F108u, 0x4E28FCu, 0x4E2904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E2904u;
label_4e2904:
    // 0x4e2904: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4e2904u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e2908: 0x9262001e  lbu         $v0, 0x1E($s3)
    ctx->pc = 0x4e2908u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 30)));
    // 0x4e290c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4E290Cu;
    {
        const bool branch_taken_0x4e290c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e290c) {
            ctx->pc = 0x4E2940u;
            goto label_4e2940;
        }
    }
    ctx->pc = 0x4E2914u;
    // 0x4e2914: 0x96620018  lhu         $v0, 0x18($s3)
    ctx->pc = 0x4e2914u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x4e2918: 0x8663001c  lh          $v1, 0x1C($s3)
    ctx->pc = 0x4e2918u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x4e291c: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x4e291cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4e2920: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4E2920u;
    {
        const bool branch_taken_0x4e2920 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E2924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E2920u;
        // 0x4e2924: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e2920) {
            ctx->pc = 0x4E2940u;
            goto label_4e2940;
        }
    }
    ctx->pc = 0x4E2928u;
    // 0x4e2928: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4e2928u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e292c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4e292cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e2930: 0xc1672a0  jal         func_59CA80
    ctx->pc = 0x4E2930u;
    SET_GPR_U32(ctx, 31, 0x4E2938u);
    ctx->pc = 0x4E2934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E2930u;
    // 0x4e2934: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CA80u, 0x4E2930u, 0x4E2938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E2938u;
label_4e2938:
    // 0x4e2938: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x4E2938u;
    {
        const bool branch_taken_0x4e2938 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e2938) {
            ctx->pc = 0x4E29D8u;
            goto label_4e29d8;
        }
    }
    ctx->pc = 0x4E2940u;
label_4e2940:
    // 0x4e2940: 0xc138824  jal         func_4E2090
    ctx->pc = 0x4E2940u;
    SET_GPR_U32(ctx, 31, 0x4E2948u);
    ctx->pc = 0x4E2944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E2940u;
    // 0x4e2944: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E2090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E2090u, 0x4E2940u, 0x4E2948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E2948u;
label_4e2948:
    // 0x4e2948: 0x92620020  lbu         $v0, 0x20($s3)
    ctx->pc = 0x4e2948u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x4e294c: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x4E294Cu;
    {
        const bool branch_taken_0x4e294c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4e294c) {
            ctx->pc = 0x4E2950u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E294Cu;
            // 0x4e2950: 0x92700020  lbu         $s0, 0x20($s3) (Delay Slot)
            SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E297Cu;
            goto label_4e297c;
        }
    }
    ctx->pc = 0x4E2954u;
    // 0x4e2954: 0x9262001f  lbu         $v0, 0x1F($s3)
    ctx->pc = 0x4e2954u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 31)));
    // 0x4e2958: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x4E2958u;
    {
        const bool branch_taken_0x4e2958 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4e2958) {
            ctx->pc = 0x4E295Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E2958u;
            // 0x4e295c: 0x92700020  lbu         $s0, 0x20($s3) (Delay Slot)
            SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E297Cu;
            goto label_4e297c;
        }
    }
    ctx->pc = 0x4E2960u;
    // 0x4e2960: 0xc1841d6  jal         func_610758
    ctx->pc = 0x4E2960u;
    SET_GPR_U32(ctx, 31, 0x4E2968u);
    ctx->pc = 0x4E2964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E2960u;
    // 0x4e2964: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x610758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610758u, 0x4E2960u, 0x4E2968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E2968u;
label_4e2968:
    // 0x4e2968: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4E2968u;
    {
        const bool branch_taken_0x4e2968 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E296Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E2968u;
        // 0x4e296c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e2968) {
            ctx->pc = 0x4E2978u;
            goto label_4e2978;
        }
    }
    ctx->pc = 0x4E2970u;
    // 0x4e2970: 0xa2600021  sb          $zero, 0x21($s3)
    ctx->pc = 0x4e2970u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 33), (uint8_t)GPR_U32(ctx, 0));
    // 0x4e2974: 0xa2620020  sb          $v0, 0x20($s3)
    ctx->pc = 0x4e2974u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 32), (uint8_t)GPR_U32(ctx, 2));
label_4e2978:
    // 0x4e2978: 0x92700020  lbu         $s0, 0x20($s3)
    ctx->pc = 0x4e2978u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 32)));
label_4e297c:
    // 0x4e297c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4e297cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e2980: 0x16020006  bne         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4E2980u;
    {
        const bool branch_taken_0x4e2980 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x4e2980) {
            ctx->pc = 0x4E299Cu;
            goto label_4e299c;
        }
    }
    ctx->pc = 0x4E2988u;
    // 0x4e2988: 0xc13878c  jal         func_4E1E30
    ctx->pc = 0x4E2988u;
    SET_GPR_U32(ctx, 31, 0x4E2990u);
    ctx->pc = 0x4E298Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E2988u;
    // 0x4e298c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E1E30u, 0x4E2988u, 0x4E2990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E2990u;
label_4e2990:
    // 0x4e2990: 0x92620020  lbu         $v0, 0x20($s3)
    ctx->pc = 0x4e2990u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x4e2994: 0x50500004  beql        $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4E2994u;
    {
        const bool branch_taken_0x4e2994 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x4e2994) {
            ctx->pc = 0x4E2998u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E2994u;
            // 0x4e2998: 0xc6610008  lwc1        $f1, 0x8($s3) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E29A8u;
            goto label_4e29a8;
        }
    }
    ctx->pc = 0x4E299Cu;
label_4e299c:
    // 0x4e299c: 0xc138660  jal         func_4E1980
    ctx->pc = 0x4E299Cu;
    SET_GPR_U32(ctx, 31, 0x4E29A4u);
    ctx->pc = 0x4E29A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E299Cu;
    // 0x4e29a0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E1980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E1980u, 0x4E299Cu, 0x4E29A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E29A4u;
label_4e29a4:
    // 0x4e29a4: 0xc6610008  lwc1        $f1, 0x8($s3)
    ctx->pc = 0x4e29a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4e29a8:
    // 0x4e29a8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4e29a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4e29ac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e29acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e29b0: 0x0  nop
    ctx->pc = 0x4e29b0u;
    // NOP
    // 0x4e29b4: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x4e29b4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e29b8: 0x0  nop
    ctx->pc = 0x4e29b8u;
    // NOP
    // 0x4e29bc: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x4E29BCu;
    {
        const bool branch_taken_0x4e29bc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E29C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E29BCu;
        // 0x4e29c0: 0x3c0200c0  lui         $v0, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e29bc) {
            ctx->pc = 0x4E29D0u;
            goto label_4e29d0;
        }
    }
    ctx->pc = 0x4E29C4u;
    // 0x4e29c4: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x4e29c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x4e29c8: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x4E29C8u;
    {
        const bool branch_taken_0x4e29c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E29CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E29C8u;
        // 0x4e29cc: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e29c8) {
            ctx->pc = 0x4E2A5Cu;
            goto label_4e2a5c;
        }
    }
    ctx->pc = 0x4E29D0u;
label_4e29d0:
    // 0x4e29d0: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x4E29D0u;
    {
        const bool branch_taken_0x4e29d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E29D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E29D0u;
        // 0x4e29d4: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e29d0) {
            ctx->pc = 0x4E2A5Cu;
            goto label_4e2a5c;
        }
    }
    ctx->pc = 0x4E29D8u;
label_4e29d8:
    // 0x4e29d8: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x4e29d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x4e29dc: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4e29dcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4e29e0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e29e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e29e4: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4E29E4u;
    SET_GPR_U32(ctx, 31, 0x4E29ECu);
    ctx->pc = 0x4E29E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E29E4u;
    // 0x4e29e8: 0xe6600008  swc1        $f0, 0x8($s3) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4E29E4u, 0x4E29ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E29ECu;
label_4e29ec:
    // 0x4e29ec: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x4e29ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4e29f0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4e29f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e29f4: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4E29F4u;
    SET_GPR_U32(ctx, 31, 0x4E29FCu);
    ctx->pc = 0x4E29F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E29F4u;
    // 0x4e29f8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4E29F4u, 0x4E29FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E29FCu;
label_4e29fc:
    // 0x4e29fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4e29fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e2a00: 0x264601b0  addiu       $a2, $s2, 0x1B0
    ctx->pc = 0x4e2a00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x4e2a04: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4E2A04u;
    SET_GPR_U32(ctx, 31, 0x4E2A0Cu);
    ctx->pc = 0x4E2A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E2A04u;
    // 0x4e2a08: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4E2A04u, 0x4E2A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E2A0Cu;
label_4e2a0c:
    // 0x4e2a0c: 0x8e4201c8  lw          $v0, 0x1C8($s2)
    ctx->pc = 0x4e2a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x4e2a10: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x4e2a10u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x4e2a14: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x4e2a14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4e2a18: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4E2A18u;
    SET_GPR_U32(ctx, 31, 0x4E2A20u);
    ctx->pc = 0x4E2A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E2A18u;
    // 0x4e2a1c: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4E2A18u, 0x4E2A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E2A20u;
label_4e2a20:
    // 0x4e2a20: 0x8e4501c8  lw          $a1, 0x1C8($s2)
    ctx->pc = 0x4e2a20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x4e2a24: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x4e2a24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x4e2a28: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4e2a28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4e2a2c: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x4e2a2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x4e2a30: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x4e2a30u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x4e2a34: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4e2a34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4e2a38: 0x82202a  slt         $a0, $a0, $v0
    ctx->pc = 0x4e2a38u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4e2a3c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4E2A3Cu;
    {
        const bool branch_taken_0x4e2a3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E2A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E2A3Cu;
        // 0x4e2a40: 0x3c03ffc0  lui         $v1, 0xFFC0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65472 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e2a3c) {
            ctx->pc = 0x4E2A4Cu;
            goto label_4e2a4c;
        }
    }
    ctx->pc = 0x4E2A44u;
    // 0x4e2a44: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4E2A44u;
    {
        const bool branch_taken_0x4e2a44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E2A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E2A44u;
        // 0x4e2a48: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e2a44) {
            ctx->pc = 0x4E2A54u;
            goto label_4e2a54;
        }
    }
    ctx->pc = 0x4E2A4Cu;
label_4e2a4c:
    // 0x4e2a4c: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x4e2a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x4e2a50: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x4e2a50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
label_4e2a54:
    // 0x4e2a54: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4e2a54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4e2a58: 0xae620004  sw          $v0, 0x4($s3)
    ctx->pc = 0x4e2a58u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
label_4e2a5c:
    // 0x4e2a5c: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4E2A5Cu;
    {
        const bool branch_taken_0x4e2a5c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E2A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E2A5Cu;
        // 0x4e2a60: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e2a5c) {
            ctx->pc = 0x4E2A74u;
            goto label_4e2a74;
        }
    }
    ctx->pc = 0x4E2A64u;
    // 0x4e2a64: 0xc132052  jal         func_4C8148
    ctx->pc = 0x4E2A64u;
    SET_GPR_U32(ctx, 31, 0x4E2A6Cu);
    ctx->pc = 0x4E2A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E2A64u;
    // 0x4e2a68: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C8148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C8148u, 0x4E2A64u, 0x4E2A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E2A6Cu;
label_4e2a6c:
    // 0x4e2a6c: 0x144000ee  bnez        $v0, . + 4 + (0xEE << 2)
    ctx->pc = 0x4E2A6Cu;
    {
        const bool branch_taken_0x4e2a6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E2A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E2A6Cu;
        // 0x4e2a70: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e2a6c) {
            ctx->pc = 0x4E2E28u;
            goto label_4e2e28;
        }
    }
    ctx->pc = 0x4E2A74u;
label_4e2a74:
    // 0x4e2a74: 0x8e650004  lw          $a1, 0x4($s3)
    ctx->pc = 0x4e2a74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_4e2a78:
    // 0x4e2a78: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4e2a78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e2a7c: 0xc185dfc  jal         func_6177F0
    ctx->pc = 0x4E2A7Cu;
    SET_GPR_U32(ctx, 31, 0x4E2A84u);
    ctx->pc = 0x4E2A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E2A7Cu;
    // 0x4e2a80: 0x8e660000  lw          $a2, 0x0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6177F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6177F0u, 0x4E2A7Cu, 0x4E2A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E2A84u;
label_4e2a84:
    // 0x4e2a84: 0x144000e8  bnez        $v0, . + 4 + (0xE8 << 2)
    ctx->pc = 0x4E2A84u;
    {
        const bool branch_taken_0x4e2a84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E2A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E2A84u;
        // 0x4e2a88: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e2a84) {
            ctx->pc = 0x4E2E28u;
            goto label_4e2e28;
        }
    }
    ctx->pc = 0x4E2A8Cu;
    // 0x4e2a8c: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x4e2a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4e2a90: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x4e2a90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x4e2a94: 0x144000e4  bnez        $v0, . + 4 + (0xE4 << 2)
    ctx->pc = 0x4E2A94u;
    {
        const bool branch_taken_0x4e2a94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E2A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E2A94u;
        // 0x4e2a98: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e2a94) {
            ctx->pc = 0x4E2E28u;
            goto label_4e2e28;
        }
    }
    ctx->pc = 0x4E2A9Cu;
    // 0x4e2a9c: 0x12800070  beqz        $s4, . + 4 + (0x70 << 2)
    ctx->pc = 0x4E2A9Cu;
    {
        const bool branch_taken_0x4e2a9c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E2AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E2A9Cu;
        // 0x4e2aa0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e2a9c) {
            ctx->pc = 0x4E2C60u;
            goto label_4e2c60;
        }
    }
    ctx->pc = 0x4E2AA4u;
    // 0x4e2aa4: 0x92650022  lbu         $a1, 0x22($s3)
    ctx->pc = 0x4e2aa4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 34)));
    // 0x4e2aa8: 0xc18357a  jal         func_60D5E8
    ctx->pc = 0x4E2AA8u;
    SET_GPR_U32(ctx, 31, 0x4E2AB0u);
    ctx->pc = 0x4E2AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E2AA8u;
    // 0x4e2aac: 0x24110006  addiu       $s1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60D5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60D5E8u, 0x4E2AA8u, 0x4E2AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E2AB0u;
label_4e2ab0:
    // 0x4e2ab0: 0x9263001f  lbu         $v1, 0x1F($s3)
    ctx->pc = 0x4e2ab0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 31)));
    // 0x4e2ab4: 0x43880a  movz        $s1, $v0, $v1
    ctx->pc = 0x4e2ab4u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
    // 0x4e2ab8: 0x2a220003  slti        $v0, $s1, 0x3
    ctx->pc = 0x4e2ab8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x4e2abc: 0x54400069  bnel        $v0, $zero, . + 4 + (0x69 << 2)
    ctx->pc = 0x4E2ABCu;
    {
        const bool branch_taken_0x4e2abc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4e2abc) {
            ctx->pc = 0x4E2AC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E2ABCu;
            // 0x4e2ac0: 0xc6610008  lwc1        $f1, 0x8($s3) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E2C64u;
            goto label_4e2c64;
        }
    }
    ctx->pc = 0x4E2AC4u;
    // 0x4e2ac4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x4e2ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4e2ac8: 0x1222004d  beq         $s1, $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x4E2AC8u;
    {
        const bool branch_taken_0x4e2ac8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x4e2ac8) {
            ctx->pc = 0x4E2C00u;
            goto label_4e2c00;
        }
    }
    ctx->pc = 0x4E2AD0u;
    // 0x4e2ad0: 0x92440001  lbu         $a0, 0x1($s2)
    ctx->pc = 0x4e2ad0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x4e2ad4: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x4E2AD4u;
    SET_GPR_U32(ctx, 31, 0x4E2ADCu);
    ctx->pc = 0x4E2AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E2AD4u;
    // 0x4e2ad8: 0x96500ba0  lhu         $s0, 0xBA0($s2) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2976)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x4E2AD4u, 0x4E2ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E2ADCu;
label_4e2adc:
    // 0x4e2adc: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x4e2adcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4e2ae0: 0x1443000b  bne         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x4E2AE0u;
    {
        const bool branch_taken_0x4e2ae0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4e2ae0) {
            ctx->pc = 0x4E2B10u;
            goto label_4e2b10;
        }
    }
    ctx->pc = 0x4E2AE8u;
    // 0x4e2ae8: 0xc16cdfe  jal         func_5B37F8
    ctx->pc = 0x4E2AE8u;
    SET_GPR_U32(ctx, 31, 0x4E2AF0u);
    ctx->pc = 0x4E2AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E2AE8u;
    // 0x4e2aec: 0x8f849830  lw          $a0, -0x67D0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940720)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B37F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B37F8u, 0x4E2AE8u, 0x4E2AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E2AF0u;
label_4e2af0:
    // 0x4e2af0: 0x44900800  mtc1        $s0, $f1
    ctx->pc = 0x4e2af0u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4e2af4: 0x0  nop
    ctx->pc = 0x4e2af4u;
    // NOP
    // 0x4e2af8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4e2af8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x4e2afc: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x4e2afcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x4e2b00: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4e2b00u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x4e2b04: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x4e2b04u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x4e2b08: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x4e2b08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x4e2b0c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x4e2b0cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_4e2b10:
    // 0x4e2b10: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4E2B10u;
    SET_GPR_U32(ctx, 31, 0x4E2B18u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4E2B10u, 0x4E2B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E2B18u;
label_4e2b18:
    // 0x4e2b18: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4E2B18u;
    SET_GPR_U32(ctx, 31, 0x4E2B20u);
    ctx->pc = 0x4E2B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E2B18u;
    // 0x4e2b1c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4E2B18u, 0x4E2B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E2B20u;
label_4e2b20:
    // 0x4e2b20: 0xc16db44  jal         func_5B6D10
    ctx->pc = 0x4E2B20u;
    SET_GPR_U32(ctx, 31, 0x4E2B28u);
    ctx->pc = 0x4E2B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E2B20u;
    // 0x4e2b24: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6D10u, 0x4E2B20u, 0x4E2B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E2B28u;
label_4e2b28:
    // 0x4e2b28: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4E2B28u;
    {
        const bool branch_taken_0x4e2b28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E2B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E2B28u;
        // 0x4e2b2c: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e2b28) {
            ctx->pc = 0x4E2B5Cu;
            goto label_4e2b5c;
        }
    }
    ctx->pc = 0x4E2B30u;
    // 0x4e2b30: 0xc186736  jal         func_619CD8
    ctx->pc = 0x4E2B30u;
    SET_GPR_U32(ctx, 31, 0x4E2B38u);
    ctx->pc = 0x4E2B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E2B30u;
    // 0x4e2b34: 0x92440001  lbu         $a0, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619CD8u, 0x4E2B30u, 0x4E2B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E2B38u;
label_4e2b38:
    // 0x4e2b38: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4e2b38u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e2b3c: 0x2c620004  sltiu       $v0, $v1, 0x4
    ctx->pc = 0x4e2b3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x4e2b40: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4E2B40u;
    {
        const bool branch_taken_0x4e2b40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E2B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E2B40u;
        // 0x4e2b44: 0x2c620002  sltiu       $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e2b40) {
            ctx->pc = 0x4E2B58u;
            goto label_4e2b58;
        }
    }
    ctx->pc = 0x4E2B48u;
    // 0x4e2b48: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4E2B48u;
    {
        const bool branch_taken_0x4e2b48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E2B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E2B48u;
        // 0x4e2b4c: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e2b48) {
            ctx->pc = 0x4E2B5Cu;
            goto label_4e2b5c;
        }
    }
    ctx->pc = 0x4E2B50u;
    // 0x4e2b50: 0x101042  srl         $v0, $s0, 1
    ctx->pc = 0x4e2b50u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
    // 0x4e2b54: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x4e2b54u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_4e2b58:
    // 0x4e2b58: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x4e2b58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_4e2b5c:
    // 0x4e2b5c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4e2b5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e2b60: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4e2b60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e2b64: 0xc1672a0  jal         func_59CA80
    ctx->pc = 0x4E2B64u;
    SET_GPR_U32(ctx, 31, 0x4E2B6Cu);
    ctx->pc = 0x4E2B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E2B64u;
    // 0x4e2b68: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CA80u, 0x4E2B64u, 0x4E2B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E2B6Cu;
label_4e2b6c:
    // 0x4e2b6c: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x4e2b6cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x4e2b70: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x4e2b70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4e2b74: 0x12220006  beq         $s1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4E2B74u;
    {
        const bool branch_taken_0x4e2b74 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x4E2B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E2B74u;
        // 0x4e2b78: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e2b74) {
            ctx->pc = 0x4E2B90u;
            goto label_4e2b90;
        }
    }
    ctx->pc = 0x4E2B7Cu;
    // 0x4e2b7c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4E2B7Cu;
    SET_GPR_U32(ctx, 31, 0x4E2B84u);
    ctx->pc = 0x4E2B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E2B7Cu;
    // 0x4e2b80: 0x240500ff  addiu       $a1, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4E2B7Cu, 0x4E2B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E2B84u;
label_4e2b84:
    // 0x4e2b84: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x4e2b84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x4e2b88: 0x50400036  beql        $v0, $zero, . + 4 + (0x36 << 2)
    ctx->pc = 0x4E2B88u;
    {
        const bool branch_taken_0x4e2b88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e2b88) {
            ctx->pc = 0x4E2B8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E2B88u;
            // 0x4e2b8c: 0xc6610008  lwc1        $f1, 0x8($s3) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E2C64u;
            goto label_4e2c64;
        }
    }
    ctx->pc = 0x4E2B90u;
label_4e2b90:
    // 0x4e2b90: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4e2b90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e2b94: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4e2b94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e2b98: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4E2B98u;
    SET_GPR_U32(ctx, 31, 0x4E2BA0u);
    ctx->pc = 0x4E2B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E2B98u;
    // 0x4e2b9c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4E2B98u, 0x4E2BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E2BA0u;
label_4e2ba0:
    // 0x4e2ba0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4e2ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4e2ba4: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x4e2ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x4e2ba8: 0x1622000a  bne         $s1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4E2BA8u;
    {
        const bool branch_taken_0x4e2ba8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x4E2BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E2BA8u;
        // 0x4e2bac: 0xa3a30000  sb          $v1, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e2ba8) {
            ctx->pc = 0x4E2BD4u;
            goto label_4e2bd4;
        }
    }
    ctx->pc = 0x4E2BB0u;
    // 0x4e2bb0: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x4e2bb0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e2bb4: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x4e2bb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4e2bb8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x4e2bb8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e2bbc: 0xa3b00002  sb          $s0, 0x2($sp)
    ctx->pc = 0x4e2bbcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 16));
    // 0x4e2bc0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4e2bc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e2bc4: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x4E2BC4u;
    SET_GPR_U32(ctx, 31, 0x4E2BCCu);
    ctx->pc = 0x4E2BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E2BC4u;
    // 0x4e2bc8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x4E2BC4u, 0x4E2BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E2BCCu;
label_4e2bcc:
    // 0x4e2bcc: 0x10000095  b           . + 4 + (0x95 << 2)
    ctx->pc = 0x4E2BCCu;
    {
        const bool branch_taken_0x4e2bcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E2BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E2BCCu;
        // 0x4e2bd0: 0xa2700022  sb          $s0, 0x22($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 34), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e2bcc) {
            ctx->pc = 0x4E2E24u;
            goto label_4e2e24;
        }
    }
    ctx->pc = 0x4E2BD4u;
label_4e2bd4:
    // 0x4e2bd4: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x4e2bd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4e2bd8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4e2bd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e2bdc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4e2bdcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e2be0: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x4E2BE0u;
    SET_GPR_U32(ctx, 31, 0x4E2BE8u);
    ctx->pc = 0x4E2BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E2BE0u;
    // 0x4e2be4: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x4E2BE0u, 0x4E2BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E2BE8u;
label_4e2be8:
    // 0x4e2be8: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4e2be8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4e2bec: 0x8c846fa0  lw          $a0, 0x6FA0($a0)
    ctx->pc = 0x4e2becu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906FA0u));
    // 0x4e2bf0: 0xc16d128  jal         func_5B44A0
    ctx->pc = 0x4E2BF0u;
    SET_GPR_U32(ctx, 31, 0x4E2BF8u);
    ctx->pc = 0x4E2BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E2BF0u;
    // 0x4e2bf4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B44A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B44A0u, 0x4E2BF0u, 0x4E2BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E2BF8u;
label_4e2bf8:
    // 0x4e2bf8: 0x1000008b  b           . + 4 + (0x8B << 2)
    ctx->pc = 0x4E2BF8u;
    {
        const bool branch_taken_0x4e2bf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E2BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E2BF8u;
        // 0x4e2bfc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e2bf8) {
            ctx->pc = 0x4E2E28u;
            goto label_4e2e28;
        }
    }
    ctx->pc = 0x4E2C00u;
label_4e2c00:
    // 0x4e2c00: 0xc183d98  jal         func_60F660
    ctx->pc = 0x4E2C00u;
    SET_GPR_U32(ctx, 31, 0x4E2C08u);
    ctx->pc = 0x4E2C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E2C00u;
    // 0x4e2c04: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60F660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60F660u, 0x4E2C00u, 0x4E2C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E2C08u;
label_4e2c08:
    // 0x4e2c08: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4e2c08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e2c0c: 0x54430015  bnel        $v0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x4E2C0Cu;
    {
        const bool branch_taken_0x4e2c0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4e2c0c) {
            ctx->pc = 0x4E2C10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E2C0Cu;
            // 0x4e2c10: 0xc6610008  lwc1        $f1, 0x8($s3) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E2C64u;
            goto label_4e2c64;
        }
    }
    ctx->pc = 0x4E2C14u;
    // 0x4e2c14: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4e2c14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e2c18: 0xc183d24  jal         func_60F490
    ctx->pc = 0x4E2C18u;
    SET_GPR_U32(ctx, 31, 0x4E2C20u);
    ctx->pc = 0x4E2C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E2C18u;
    // 0x4e2c1c: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60F490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60F490u, 0x4E2C18u, 0x4E2C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E2C20u;
label_4e2c20:
    // 0x4e2c20: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x4E2C20u;
    {
        const bool branch_taken_0x4e2c20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E2C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E2C20u;
        // 0x4e2c24: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e2c20) {
            ctx->pc = 0x4E2C60u;
            goto label_4e2c60;
        }
    }
    ctx->pc = 0x4E2C28u;
    // 0x4e2c28: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4e2c28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e2c2c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4E2C2Cu;
    SET_GPR_U32(ctx, 31, 0x4E2C34u);
    ctx->pc = 0x4E2C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E2C2Cu;
    // 0x4e2c30: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4E2C2Cu, 0x4E2C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E2C34u;
label_4e2c34:
    // 0x4e2c34: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4e2c34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4e2c38: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x4e2c38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4e2c3c: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x4e2c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x4e2c40: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x4e2c40u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x4e2c44: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x4e2c44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e2c48: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x4e2c48u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x4e2c4c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4e2c4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e2c50: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x4E2C50u;
    SET_GPR_U32(ctx, 31, 0x4E2C58u);
    ctx->pc = 0x4E2C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E2C50u;
    // 0x4e2c54: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x4E2C50u, 0x4E2C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E2C58u;
label_4e2c58:
    // 0x4e2c58: 0x10000073  b           . + 4 + (0x73 << 2)
    ctx->pc = 0x4E2C58u;
    {
        const bool branch_taken_0x4e2c58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E2C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E2C58u;
        // 0x4e2c5c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e2c58) {
            ctx->pc = 0x4E2E28u;
            goto label_4e2e28;
        }
    }
    ctx->pc = 0x4E2C60u;
label_4e2c60:
    // 0x4e2c60: 0xc6610008  lwc1        $f1, 0x8($s3)
    ctx->pc = 0x4e2c60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4e2c64:
    // 0x4e2c64: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4e2c64u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e2c68: 0x0  nop
    ctx->pc = 0x4e2c68u;
    // NOP
    // 0x4e2c6c: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x4e2c6cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e2c70: 0x0  nop
    ctx->pc = 0x4e2c70u;
    // NOP
    // 0x4e2c74: 0x4503003a  bc1tl       . + 4 + (0x3A << 2)
    ctx->pc = 0x4E2C74u;
    {
        const bool branch_taken_0x4e2c74 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e2c74) {
            ctx->pc = 0x4E2C78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E2C74u;
            // 0x4e2c78: 0x8e4401c8  lw          $a0, 0x1C8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E2D60u;
            goto label_4e2d60;
        }
    }
    ctx->pc = 0x4E2C7Cu;
    // 0x4e2c7c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4e2c7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4e2c80: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e2c80u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e2c84: 0x0  nop
    ctx->pc = 0x4e2c84u;
    // NOP
    // 0x4e2c88: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x4e2c88u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e2c8c: 0x0  nop
    ctx->pc = 0x4e2c8cu;
    // NOP
    // 0x4e2c90: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x4E2C90u;
    {
        const bool branch_taken_0x4e2c90 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E2C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E2C90u;
        // 0x4e2c94: 0x3c10000e  lui         $s0, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)14 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e2c90) {
            ctx->pc = 0x4E2CD4u;
            goto label_4e2cd4;
        }
    }
    ctx->pc = 0x4E2C98u;
    // 0x4e2c98: 0x8e4401c8  lw          $a0, 0x1C8($s2)
    ctx->pc = 0x4e2c98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x4e2c9c: 0x8e650004  lw          $a1, 0x4($s3)
    ctx->pc = 0x4e2c9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x4e2ca0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4E2CA0u;
    SET_GPR_U32(ctx, 31, 0x4E2CA8u);
    ctx->pc = 0x4E2CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E2CA0u;
    // 0x4e2ca4: 0x361038e2  ori         $s0, $s0, 0x38E2 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)14562);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4E2CA0u, 0x4E2CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E2CA8u;
label_4e2ca8:
    // 0x4e2ca8: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x4e2ca8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4e2cac: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4E2CACu;
    {
        const bool branch_taken_0x4e2cac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E2CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E2CACu;
        // 0x4e2cb0: 0xc780c884  lwc1        $f0, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e2cac) {
            ctx->pc = 0x4E2CDCu;
            goto label_4e2cdc;
        }
    }
    ctx->pc = 0x4E2CB4u;
    // 0x4e2cb4: 0x8e4401d0  lw          $a0, 0x1D0($s2)
    ctx->pc = 0x4e2cb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 464)));
    // 0x4e2cb8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4E2CB8u;
    SET_GPR_U32(ctx, 31, 0x4E2CC0u);
    ctx->pc = 0x4E2CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E2CB8u;
    // 0x4e2cbc: 0x8e650004  lw          $a1, 0x4($s3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4E2CB8u, 0x4E2CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E2CC0u;
label_4e2cc0:
    // 0x4e2cc0: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x4e2cc0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4e2cc4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4E2CC4u;
    {
        const bool branch_taken_0x4e2cc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E2CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E2CC4u;
        // 0x4e2cc8: 0xc780c884  lwc1        $f0, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e2cc4) {
            ctx->pc = 0x4E2CDCu;
            goto label_4e2cdc;
        }
    }
    ctx->pc = 0x4E2CCCu;
    // 0x4e2ccc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4e2cccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e2cd0: 0xa2420215  sb          $v0, 0x215($s2)
    ctx->pc = 0x4e2cd0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 533), (uint8_t)GPR_U32(ctx, 2));
label_4e2cd4:
    // 0x4e2cd4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4e2cd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4e2cd8: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x4e2cd8u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4e2cdc:
    // 0x4e2cdc: 0x3c013c11  lui         $at, 0x3C11
    ctx->pc = 0x4e2cdcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15377 << 16));
    // 0x4e2ce0: 0x34213109  ori         $at, $at, 0x3109
    ctx->pc = 0x4e2ce0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)12553);
    // 0x4e2ce4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4e2ce4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4e2ce8: 0xc64201cc  lwc1        $f2, 0x1CC($s2)
    ctx->pc = 0x4e2ce8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4e2cec: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4e2cecu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4e2cf0: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4e2cf0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e2cf4: 0x0  nop
    ctx->pc = 0x4e2cf4u;
    // NOP
    // 0x4e2cf8: 0x4502003c  bc1fl       . + 4 + (0x3C << 2)
    ctx->pc = 0x4E2CF8u;
    {
        const bool branch_taken_0x4e2cf8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e2cf8) {
            ctx->pc = 0x4E2CFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E2CF8u;
            // 0x4e2cfc: 0x8e630004  lw          $v1, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E2DECu;
            goto label_4e2dec;
        }
    }
    ctx->pc = 0x4E2D00u;
    // 0x4e2d00: 0x8e640004  lw          $a0, 0x4($s3)
    ctx->pc = 0x4e2d00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x4e2d04: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4E2D04u;
    SET_GPR_U32(ctx, 31, 0x4E2D0Cu);
    ctx->pc = 0x4E2D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E2D04u;
    // 0x4e2d08: 0x8e650000  lw          $a1, 0x0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4E2D04u, 0x4E2D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E2D0Cu;
label_4e2d0c:
    // 0x4e2d0c: 0x3c030007  lui         $v1, 0x7
    ctx->pc = 0x4e2d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)7 << 16));
    // 0x4e2d10: 0x34631c70  ori         $v1, $v1, 0x1C70
    ctx->pc = 0x4e2d10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)7280);
    // 0x4e2d14: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4e2d14u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4e2d18: 0x54600034  bnel        $v1, $zero, . + 4 + (0x34 << 2)
    ctx->pc = 0x4E2D18u;
    {
        const bool branch_taken_0x4e2d18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4e2d18) {
            ctx->pc = 0x4E2D1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E2D18u;
            // 0x4e2d1c: 0x8e630004  lw          $v1, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E2DECu;
            goto label_4e2dec;
        }
    }
    ctx->pc = 0x4E2D20u;
    // 0x4e2d20: 0x8e4401d0  lw          $a0, 0x1D0($s2)
    ctx->pc = 0x4e2d20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 464)));
    // 0x4e2d24: 0x3c100075  lui         $s0, 0x75
    ctx->pc = 0x4e2d24u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)117 << 16));
    // 0x4e2d28: 0x8e4501c8  lw          $a1, 0x1C8($s2)
    ctx->pc = 0x4e2d28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x4e2d2c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4E2D2Cu;
    SET_GPR_U32(ctx, 31, 0x4E2D34u);
    ctx->pc = 0x4E2D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E2D2Cu;
    // 0x4e2d30: 0x36105555  ori         $s0, $s0, 0x5555 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)21845);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4E2D2Cu, 0x4E2D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E2D34u;
label_4e2d34:
    // 0x4e2d34: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x4e2d34u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4e2d38: 0x5040002c  beql        $v0, $zero, . + 4 + (0x2C << 2)
    ctx->pc = 0x4E2D38u;
    {
        const bool branch_taken_0x4e2d38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e2d38) {
            ctx->pc = 0x4E2D3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E2D38u;
            // 0x4e2d3c: 0x8e630004  lw          $v1, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E2DECu;
            goto label_4e2dec;
        }
    }
    ctx->pc = 0x4E2D40u;
    // 0x4e2d40: 0x8e4401d0  lw          $a0, 0x1D0($s2)
    ctx->pc = 0x4e2d40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 464)));
    // 0x4e2d44: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4E2D44u;
    SET_GPR_U32(ctx, 31, 0x4E2D4Cu);
    ctx->pc = 0x4E2D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E2D44u;
    // 0x4e2d48: 0x8e650000  lw          $a1, 0x0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4E2D44u, 0x4E2D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E2D4Cu;
label_4e2d4c:
    // 0x4e2d4c: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x4e2d4cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4e2d50: 0x54400025  bnel        $v0, $zero, . + 4 + (0x25 << 2)
    ctx->pc = 0x4E2D50u;
    {
        const bool branch_taken_0x4e2d50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4e2d50) {
            ctx->pc = 0x4E2D54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E2D50u;
            // 0x4e2d54: 0xae600008  sw          $zero, 0x8($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E2DE8u;
            goto label_4e2de8;
        }
    }
    ctx->pc = 0x4E2D58u;
    // 0x4e2d58: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x4E2D58u;
    {
        const bool branch_taken_0x4e2d58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E2D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E2D58u;
        // 0x4e2d5c: 0x8e630004  lw          $v1, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e2d58) {
            ctx->pc = 0x4E2DECu;
            goto label_4e2dec;
        }
    }
    ctx->pc = 0x4E2D60u;
label_4e2d60:
    // 0x4e2d60: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4E2D60u;
    SET_GPR_U32(ctx, 31, 0x4E2D68u);
    ctx->pc = 0x4E2D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E2D60u;
    // 0x4e2d64: 0x8e650000  lw          $a1, 0x0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4E2D60u, 0x4E2D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E2D68u;
label_4e2d68:
    // 0x4e2d68: 0x3c030007  lui         $v1, 0x7
    ctx->pc = 0x4e2d68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)7 << 16));
    // 0x4e2d6c: 0x34631c71  ori         $v1, $v1, 0x1C71
    ctx->pc = 0x4e2d6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)7281);
    // 0x4e2d70: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4e2d70u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4e2d74: 0x10600014  beqz        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x4E2D74u;
    {
        const bool branch_taken_0x4e2d74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E2D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E2D74u;
        // 0x4e2d78: 0x3c060080  lui         $a2, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e2d74) {
            ctx->pc = 0x4E2DC8u;
            goto label_4e2dc8;
        }
    }
    ctx->pc = 0x4E2D7Cu;
    // 0x4e2d7c: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x4e2d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x4e2d80: 0x3c0500ff  lui         $a1, 0xFF
    ctx->pc = 0x4e2d80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)255 << 16));
    // 0x4e2d84: 0x661021  addu        $v0, $v1, $a2
    ctx->pc = 0x4e2d84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x4e2d88: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x4e2d88u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x4e2d8c: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x4e2d8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x4e2d90: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x4E2D90u;
    {
        const bool branch_taken_0x4e2d90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4E2D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E2D90u;
        // 0x4e2d94: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e2d90) {
            ctx->pc = 0x4E2D9Cu;
            goto label_4e2d9c;
        }
    }
    ctx->pc = 0x4E2D98u;
    // 0x4e2d98: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4e2d98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4e2d9c:
    // 0x4e2d9c: 0xa2440214  sb          $a0, 0x214($s2)
    ctx->pc = 0x4e2d9cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 532), (uint8_t)GPR_U32(ctx, 4));
    // 0x4e2da0: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4e2da0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4e2da4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4e2da4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4e2da8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4e2da8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e2dac: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x4e2dacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x4e2db0: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x4e2db0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x4e2db4: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x4e2db4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x4e2db8: 0xae42020c  sw          $v0, 0x20C($s2)
    ctx->pc = 0x4e2db8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 524), GPR_U32(ctx, 2));
    // 0x4e2dbc: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x4e2dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x4e2dc0: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x4E2DC0u;
    {
        const bool branch_taken_0x4e2dc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E2DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E2DC0u;
        // 0x4e2dc4: 0xae430210  sw          $v1, 0x210($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 528), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e2dc0) {
            ctx->pc = 0x4E2E18u;
            goto label_4e2e18;
        }
    }
    ctx->pc = 0x4E2DC8u;
label_4e2dc8:
    // 0x4e2dc8: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4E2DC8u;
    SET_GPR_U32(ctx, 31, 0x4E2DD0u);
    ctx->pc = 0x4E2DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E2DC8u;
    // 0x4e2dcc: 0x8e440324  lw          $a0, 0x324($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4E2DC8u, 0x4E2DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E2DD0u;
label_4e2dd0:
    // 0x4e2dd0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x4e2dd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4e2dd4: 0x24020056  addiu       $v0, $zero, 0x56
    ctx->pc = 0x4e2dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
    // 0x4e2dd8: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4E2DD8u;
    {
        const bool branch_taken_0x4e2dd8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4E2DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E2DD8u;
        // 0x4e2ddc: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e2dd8) {
            ctx->pc = 0x4E2DE8u;
            goto label_4e2de8;
        }
    }
    ctx->pc = 0x4E2DE0u;
    // 0x4e2de0: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4E2DE0u;
    {
        const bool branch_taken_0x4e2de0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4E2DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E2DE0u;
        // 0x4e2de4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e2de0) {
            ctx->pc = 0x4E2E28u;
            goto label_4e2e28;
        }
    }
    ctx->pc = 0x4E2DE8u;
label_4e2de8:
    // 0x4e2de8: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x4e2de8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_4e2dec:
    // 0x4e2dec: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x4e2decu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x4e2df0: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4E2DF0u;
    {
        const bool branch_taken_0x4e2df0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4E2DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E2DF0u;
        // 0x4e2df4: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e2df0) {
            ctx->pc = 0x4E2DFCu;
            goto label_4e2dfc;
        }
    }
    ctx->pc = 0x4E2DF8u;
    // 0x4e2df8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4e2df8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4e2dfc:
    // 0x4e2dfc: 0xa2440214  sb          $a0, 0x214($s2)
    ctx->pc = 0x4e2dfcu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 532), (uint8_t)GPR_U32(ctx, 4));
    // 0x4e2e00: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4e2e00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e2e04: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x4e2e04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x4e2e08: 0xae42020c  sw          $v0, 0x20C($s2)
    ctx->pc = 0x4e2e08u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 524), GPR_U32(ctx, 2));
    // 0x4e2e0c: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x4e2e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x4e2e10: 0xae430210  sw          $v1, 0x210($s2)
    ctx->pc = 0x4e2e10u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 528), GPR_U32(ctx, 3));
    // 0x4e2e14: 0xc66c0008  lwc1        $f12, 0x8($s3)
    ctx->pc = 0x4e2e14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_4e2e18:
    // 0x4e2e18: 0xc185eee  jal         func_617BB8
    ctx->pc = 0x4E2E18u;
    SET_GPR_U32(ctx, 31, 0x4E2E20u);
    ctx->pc = 0x617BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x617BB8u, 0x4E2E18u, 0x4E2E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E2E20u;
label_4e2e20:
    // 0x4e2e20: 0xe6400208  swc1        $f0, 0x208($s2)
    ctx->pc = 0x4e2e20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 520), bits); }
label_4e2e24:
    // 0x4e2e24: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4e2e24u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4e2e28:
    // 0x4e2e28: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x4e2e28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4e2e2c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x4e2e2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4e2e30: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x4e2e30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4e2e34: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x4e2e34u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4e2e38: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x4e2e38u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4e2e3c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x4e2e3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4e2e40: 0x3e00008  jr          $ra
    ctx->pc = 0x4E2E40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E2E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E2E40u;
        // 0x4e2e44: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E2E40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E2E48u;
}
