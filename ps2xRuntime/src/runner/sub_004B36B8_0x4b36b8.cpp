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

// Function: sub_004B36B8
// Address: 0x4b36b8 - 0x4b3b70
void sub_004B36B8_0x4b36b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004B36B8_0x4b36b8");
#endif

    switch (ctx->pc) {
        case 0x4b36dcu: goto label_4b36dc;
        case 0x4b36ecu: goto label_4b36ec;
        case 0x4b3720u: goto label_4b3720;
        case 0x4b3730u: goto label_4b3730;
        case 0x4b3740u: goto label_4b3740;
        case 0x4b3760u: goto label_4b3760;
        case 0x4b3770u: goto label_4b3770;
        case 0x4b3798u: goto label_4b3798;
        case 0x4b37ccu: goto label_4b37cc;
        case 0x4b37e0u: goto label_4b37e0;
        case 0x4b3854u: goto label_4b3854;
        case 0x4b387cu: goto label_4b387c;
        case 0x4b3890u: goto label_4b3890;
        case 0x4b3898u: goto label_4b3898;
        case 0x4b38b0u: goto label_4b38b0;
        case 0x4b38d4u: goto label_4b38d4;
        case 0x4b38e0u: goto label_4b38e0;
        case 0x4b3908u: goto label_4b3908;
        case 0x4b3914u: goto label_4b3914;
        case 0x4b3930u: goto label_4b3930;
        case 0x4b393cu: goto label_4b393c;
        case 0x4b3958u: goto label_4b3958;
        case 0x4b3978u: goto label_4b3978;
        case 0x4b39a4u: goto label_4b39a4;
        case 0x4b3a20u: goto label_4b3a20;
        case 0x4b3a4cu: goto label_4b3a4c;
        case 0x4b3a80u: goto label_4b3a80;
        case 0x4b3a8cu: goto label_4b3a8c;
        case 0x4b3af0u: goto label_4b3af0;
        case 0x4b3b30u: goto label_4b3b30;
        default: break;
    }

    ctx->pc = 0x4b36b8u;

    // 0x4b36b8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4b36b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4b36bc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4b36bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4b36c0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4b36c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4b36c4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4b36c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b36c8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4b36c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4b36cc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4b36ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b36d0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4b36d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4b36d4: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x4B36D4u;
    SET_GPR_U32(ctx, 31, 0x4B36DCu);
    ctx->pc = 0x4B36D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B36D4u;
    // 0x4b36d8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x4B36D4u, 0x4B36DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B36DCu;
label_4b36dc:
    // 0x4b36dc: 0x14400042  bnez        $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x4B36DCu;
    {
        const bool branch_taken_0x4b36dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4B36E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B36DCu;
        // 0x4b36e0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b36dc) {
            ctx->pc = 0x4B37E8u;
            goto label_4b37e8;
        }
    }
    ctx->pc = 0x4B36E4u;
    // 0x4b36e4: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x4B36E4u;
    SET_GPR_U32(ctx, 31, 0x4B36ECu);
    ctx->pc = 0x4B36E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B36E4u;
    // 0x4b36e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x4B36E4u, 0x4B36ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B36ECu;
label_4b36ec:
    // 0x4b36ec: 0x1040003e  beqz        $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x4B36ECu;
    {
        const bool branch_taken_0x4b36ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B36F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B36ECu;
        // 0x4b36f0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b36ec) {
            ctx->pc = 0x4B37E8u;
            goto label_4b37e8;
        }
    }
    ctx->pc = 0x4B36F4u;
    // 0x4b36f4: 0x92040b30  lbu         $a0, 0xB30($s0)
    ctx->pc = 0x4b36f4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x4b36f8: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x4b36f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x4b36fc: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x4B36FCu;
    {
        const bool branch_taken_0x4b36fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B3700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B36FCu;
        // 0x4b3700: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b36fc) {
            ctx->pc = 0x4B3758u;
            goto label_4b3758;
        }
    }
    ctx->pc = 0x4B3704u;
    // 0x4b3704: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x4B3704u;
    {
        const bool branch_taken_0x4b3704 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B3708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B3704u;
        // 0x4b3708: 0x2482ffff  addiu       $v0, $a0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b3704) {
            ctx->pc = 0x4B3758u;
            goto label_4b3758;
        }
    }
    ctx->pc = 0x4B370Cu;
    // 0x4b370c: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x4b370cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x4b3710: 0x10400035  beqz        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x4B3710u;
    {
        const bool branch_taken_0x4b3710 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B3714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B3710u;
        // 0x4b3714: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b3710) {
            ctx->pc = 0x4B37E8u;
            goto label_4b37e8;
        }
    }
    ctx->pc = 0x4B3718u;
    // 0x4b3718: 0xc16d9fc  jal         func_5B67F0
    ctx->pc = 0x4B3718u;
    SET_GPR_U32(ctx, 31, 0x4B3720u);
    ctx->pc = 0x5B67F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B67F0u, 0x4B3718u, 0x4B3720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B3720u;
label_4b3720:
    // 0x4b3720: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4B3720u;
    {
        const bool branch_taken_0x4b3720 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4b3720) {
            ctx->pc = 0x4B3738u;
            goto label_4b3738;
        }
    }
    ctx->pc = 0x4B3728u;
    // 0x4b3728: 0xc16da10  jal         func_5B6840
    ctx->pc = 0x4B3728u;
    SET_GPR_U32(ctx, 31, 0x4B3730u);
    ctx->pc = 0x5B6840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6840u, 0x4B3728u, 0x4B3730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B3730u;
label_4b3730:
    // 0x4b3730: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x4B3730u;
    {
        const bool branch_taken_0x4b3730 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B3734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B3730u;
        // 0x4b3734: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b3730) {
            ctx->pc = 0x4B37E8u;
            goto label_4b37e8;
        }
    }
    ctx->pc = 0x4B3738u;
label_4b3738:
    // 0x4b3738: 0xc1548a6  jal         func_552298
    ctx->pc = 0x4B3738u;
    SET_GPR_U32(ctx, 31, 0x4B3740u);
    ctx->pc = 0x552298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552298u, 0x4B3738u, 0x4B3740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B3740u;
label_4b3740:
    // 0x4b3740: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4B3740u;
    {
        const bool branch_taken_0x4b3740 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4b3740) {
            ctx->pc = 0x4B3758u;
            goto label_4b3758;
        }
    }
    ctx->pc = 0x4B3748u;
    // 0x4b3748: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4b3748u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4b374c: 0x30420400  andi        $v0, $v0, 0x400
    ctx->pc = 0x4b374cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
    // 0x4b3750: 0x14400025  bnez        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x4B3750u;
    {
        const bool branch_taken_0x4b3750 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4B3754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B3750u;
        // 0x4b3754: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b3750) {
            ctx->pc = 0x4B37E8u;
            goto label_4b37e8;
        }
    }
    ctx->pc = 0x4B3758u;
label_4b3758:
    // 0x4b3758: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x4B3758u;
    SET_GPR_U32(ctx, 31, 0x4B3760u);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x4B3758u, 0x4B3760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B3760u;
label_4b3760:
    // 0x4b3760: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x4B3760u;
    {
        const bool branch_taken_0x4b3760 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B3764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B3760u;
        // 0x4b3764: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b3760) {
            ctx->pc = 0x4B37E8u;
            goto label_4b37e8;
        }
    }
    ctx->pc = 0x4B3768u;
    // 0x4b3768: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4B3768u;
    SET_GPR_U32(ctx, 31, 0x4B3770u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4B3768u, 0x4B3770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B3770u;
label_4b3770:
    // 0x4b3770: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4b3770u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4b3774: 0x1443001c  bne         $v0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x4B3774u;
    {
        const bool branch_taken_0x4b3774 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4B3778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B3774u;
        // 0x4b3778: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b3774) {
            ctx->pc = 0x4B37E8u;
            goto label_4b37e8;
        }
    }
    ctx->pc = 0x4B377Cu;
    // 0x4b377c: 0x8e03031c  lw          $v1, 0x31C($s0)
    ctx->pc = 0x4b377cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4b3780: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x4b3780u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b3784: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x4b3784u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4b3788: 0x54520006  bnel        $v0, $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x4B3788u;
    {
        const bool branch_taken_0x4b3788 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x4b3788) {
            ctx->pc = 0x4B378Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B3788u;
            // 0x4b378c: 0x8e02031c  lw          $v0, 0x31C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B37A4u;
            goto label_4b37a4;
        }
    }
    ctx->pc = 0x4B3790u;
    // 0x4b3790: 0xc1445a4  jal         func_511690
    ctx->pc = 0x4B3790u;
    SET_GPR_U32(ctx, 31, 0x4B3798u);
    ctx->pc = 0x4B3794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B3790u;
    // 0x4b3794: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x511690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x511690u, 0x4B3790u, 0x4B3798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B3798u;
label_4b3798:
    // 0x4b3798: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x4B3798u;
    {
        const bool branch_taken_0x4b3798 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B379Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B3798u;
        // 0x4b379c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b3798) {
            ctx->pc = 0x4B37E8u;
            goto label_4b37e8;
        }
    }
    ctx->pc = 0x4B37A0u;
    // 0x4b37a0: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x4b37a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
label_4b37a4:
    // 0x4b37a4: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x4b37a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x4b37a8: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x4b37a8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4b37ac: 0x1083000d  beq         $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x4B37ACu;
    {
        const bool branch_taken_0x4b37ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x4B37B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B37ACu;
        // 0x4b37b0: 0x2402002b  addiu       $v0, $zero, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b37ac) {
            ctx->pc = 0x4B37E4u;
            goto label_4b37e4;
        }
    }
    ctx->pc = 0x4B37B4u;
    // 0x4b37b4: 0x1082000b  beq         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4B37B4u;
    {
        const bool branch_taken_0x4b37b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B37B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B37B4u;
        // 0x4b37b8: 0x24020055  addiu       $v0, $zero, 0x55 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b37b4) {
            ctx->pc = 0x4B37E4u;
            goto label_4b37e4;
        }
    }
    ctx->pc = 0x4B37BCu;
    // 0x4b37bc: 0x10820009  beq         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4B37BCu;
    {
        const bool branch_taken_0x4b37bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B37C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B37BCu;
        // 0x4b37c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b37bc) {
            ctx->pc = 0x4B37E4u;
            goto label_4b37e4;
        }
    }
    ctx->pc = 0x4B37C4u;
    // 0x4b37c4: 0xc12cc30  jal         func_4B30C0
    ctx->pc = 0x4B37C4u;
    SET_GPR_U32(ctx, 31, 0x4B37CCu);
    ctx->pc = 0x4B37C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B37C4u;
    // 0x4b37c8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B30C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B30C0u, 0x4B37C4u, 0x4B37CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B37CCu;
label_4b37cc:
    // 0x4b37cc: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x4B37CCu;
    {
        const bool branch_taken_0x4b37cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4b37cc) {
            ctx->pc = 0x4B37D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B37CCu;
            // 0x4b37d0: 0x93b10000  lbu         $s1, 0x0($sp) (Delay Slot)
            SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B37E4u;
            goto label_4b37e4;
        }
    }
    ctx->pc = 0x4B37D4u;
    // 0x4b37d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4b37d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b37d8: 0xc12cd30  jal         func_4B34C0
    ctx->pc = 0x4B37D8u;
    SET_GPR_U32(ctx, 31, 0x4B37E0u);
    ctx->pc = 0x4B37DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B37D8u;
    // 0x4b37dc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B34C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B34C0u, 0x4B37D8u, 0x4B37E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B37E0u;
label_4b37e0:
    // 0x4b37e0: 0x242880a  movz        $s1, $s2, $v0
    ctx->pc = 0x4b37e0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 18));
label_4b37e4:
    // 0x4b37e4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x4b37e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4b37e8:
    // 0x4b37e8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4b37e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4b37ec: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4b37ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4b37f0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4b37f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4b37f4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4b37f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4b37f8: 0x3e00008  jr          $ra
    ctx->pc = 0x4B37F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B37FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B37F8u;
        // 0x4b37fc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B37F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B3800u;
    // 0x4b3800: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x4b3800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x4b3804: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x4b3804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x4b3808: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x4b3808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x4b380c: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x4b380cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b3810: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x4b3810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x4b3814: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x4b3814u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b3818: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x4b3818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x4b381c: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x4b381cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b3820: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x4b3820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x4b3824: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x4b3824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x4b3828: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x4b3828u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b382c: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x4b382cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x4b3830: 0x30b6ffff  andi        $s6, $a1, 0xFFFF
    ctx->pc = 0x4b3830u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x4b3834: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x4b3834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x4b3838: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x4b3838u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b383c: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x4b383cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x4b3840: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4b3840u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4b3844: 0x8e440324  lw          $a0, 0x324($s2)
    ctx->pc = 0x4b3844u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    // 0x4b3848: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x4b3848u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
    // 0x4b384c: 0xc1ea97e  jal         func_7AA5F8
    ctx->pc = 0x4B384Cu;
    SET_GPR_U32(ctx, 31, 0x4B3854u);
    ctx->pc = 0x4B3850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B384Cu;
    // 0x4b3850: 0xafa70004  sw          $a3, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA5F8u, 0x4B384Cu, 0x4B3854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B3854u;
label_4b3854:
    // 0x4b3854: 0x121100b6  beq         $s0, $s1, . + 4 + (0xB6 << 2)
    ctx->pc = 0x4B3854u;
    {
        const bool branch_taken_0x4b3854 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 17));
        ctx->pc = 0x4B3858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B3854u;
        // 0x4b3858: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b3854) {
            ctx->pc = 0x4B3B30u;
            goto label_4b3b30;
        }
    }
    ctx->pc = 0x4B385Cu;
    // 0x4b385c: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4B385Cu;
    {
        const bool branch_taken_0x4b385c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B3860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B385Cu;
        // 0x4b3860: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b385c) {
            ctx->pc = 0x4B3874u;
            goto label_4b3874;
        }
    }
    ctx->pc = 0x4B3864u;
    // 0x4b3864: 0x1202008b  beq         $s0, $v0, . + 4 + (0x8B << 2)
    ctx->pc = 0x4B3864u;
    {
        const bool branch_taken_0x4b3864 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B3868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B3864u;
        // 0x4b3868: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b3864) {
            ctx->pc = 0x4B3A94u;
            goto label_4b3a94;
        }
    }
    ctx->pc = 0x4B386Cu;
    // 0x4b386c: 0x100000b2  b           . + 4 + (0xB2 << 2)
    ctx->pc = 0x4B386Cu;
    {
        const bool branch_taken_0x4b386c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B3870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B386Cu;
        // 0x4b3870: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b386c) {
            ctx->pc = 0x4B3B38u;
            goto label_4b3b38;
        }
    }
    ctx->pc = 0x4B3874u;
label_4b3874:
    // 0x4b3874: 0xc141660  jal         func_505980
    ctx->pc = 0x4B3874u;
    SET_GPR_U32(ctx, 31, 0x4B387Cu);
    ctx->pc = 0x4B3878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B3874u;
    // 0x4b3878: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x505980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x505980u, 0x4B3874u, 0x4B387Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B387Cu;
label_4b387c:
    // 0x4b387c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4b387cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4b3880: 0x54430019  bnel        $v0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x4B3880u;
    {
        const bool branch_taken_0x4b3880 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4b3880) {
            ctx->pc = 0x4B3884u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B3880u;
            // 0x4b3884: 0x92420b2f  lbu         $v0, 0xB2F($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2863)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B38E8u;
            goto label_4b38e8;
        }
    }
    ctx->pc = 0x4B3888u;
    // 0x4b3888: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4B3888u;
    SET_GPR_U32(ctx, 31, 0x4B3890u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4B3888u, 0x4B3890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B3890u;
label_4b3890:
    // 0x4b3890: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4B3890u;
    SET_GPR_U32(ctx, 31, 0x4B3898u);
    ctx->pc = 0x4B3894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B3890u;
    // 0x4b3894: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4B3890u, 0x4B3898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B3898u;
label_4b3898:
    // 0x4b3898: 0x9050156b  lbu         $s0, 0x156B($v0)
    ctx->pc = 0x4b3898u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x4b389c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4b389cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b38a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4b38a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b38a4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4b38a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b38a8: 0xc1672a0  jal         func_59CA80
    ctx->pc = 0x4B38A8u;
    SET_GPR_U32(ctx, 31, 0x4B38B0u);
    ctx->pc = 0x4B38ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B38A8u;
    // 0x4b38ac: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CA80u, 0x4B38A8u, 0x4B38B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B38B0u;
label_4b38b0:
    // 0x4b38b0: 0x2e030001  sltiu       $v1, $s0, 0x1
    ctx->pc = 0x4b38b0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x4b38b4: 0x62800b  movn        $s0, $v1, $v0
    ctx->pc = 0x4b38b4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x4b38b8: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x4B38B8u;
    {
        const bool branch_taken_0x4b38b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B38BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B38B8u;
        // 0x4b38bc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b38b8) {
            ctx->pc = 0x4B38F0u;
            goto label_4b38f0;
        }
    }
    ctx->pc = 0x4B38C0u;
    // 0x4b38c0: 0xa2800009  sb          $zero, 0x9($s4)
    ctx->pc = 0x4b38c0u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 9), (uint8_t)GPR_U32(ctx, 0));
    // 0x4b38c4: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x4b38c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4b38c8: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x4b38c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x4b38cc: 0xc12c7fa  jal         func_4B1FE8
    ctx->pc = 0x4B38CCu;
    SET_GPR_U32(ctx, 31, 0x4B38D4u);
    ctx->pc = 0x4B38D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B38CCu;
    // 0x4b38d0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B1FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B1FE8u, 0x4B38CCu, 0x4B38D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B38D4u;
label_4b38d4:
    // 0x4b38d4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4b38d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b38d8: 0xc12b2be  jal         func_4ACAF8
    ctx->pc = 0x4B38D8u;
    SET_GPR_U32(ctx, 31, 0x4B38E0u);
    ctx->pc = 0x4B38DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B38D8u;
    // 0x4b38dc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4ACAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4ACAF8u, 0x4B38D8u, 0x4B38E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B38E0u;
label_4b38e0:
    // 0x4b38e0: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x4B38E0u;
    {
        const bool branch_taken_0x4b38e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B38E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B38E0u;
        // 0x4b38e4: 0x96a20000  lhu         $v0, 0x0($s5) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b38e0) {
            ctx->pc = 0x4B3940u;
            goto label_4b3940;
        }
    }
    ctx->pc = 0x4B38E8u;
label_4b38e8:
    // 0x4b38e8: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x4B38E8u;
    {
        const bool branch_taken_0x4b38e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4b38e8) {
            ctx->pc = 0x4B38ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B38E8u;
            // 0x4b38ec: 0xa2800009  sb          $zero, 0x9($s4) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 20), 9), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B391Cu;
            goto label_4b391c;
        }
    }
    ctx->pc = 0x4B38F0u;
label_4b38f0:
    // 0x4b38f0: 0xa2910009  sb          $s1, 0x9($s4)
    ctx->pc = 0x4b38f0u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 9), (uint8_t)GPR_U32(ctx, 17));
    // 0x4b38f4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4b38f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b38f8: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x4b38f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4b38fc: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x4b38fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x4b3900: 0xc12c7fa  jal         func_4B1FE8
    ctx->pc = 0x4B3900u;
    SET_GPR_U32(ctx, 31, 0x4B3908u);
    ctx->pc = 0x4B3904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B3900u;
    // 0x4b3904: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B1FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B1FE8u, 0x4B3900u, 0x4B3908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B3908u;
label_4b3908:
    // 0x4b3908: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4b3908u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b390c: 0xc12b2be  jal         func_4ACAF8
    ctx->pc = 0x4B390Cu;
    SET_GPR_U32(ctx, 31, 0x4B3914u);
    ctx->pc = 0x4B3910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B390Cu;
    // 0x4b3910: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4ACAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4ACAF8u, 0x4B390Cu, 0x4B3914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B3914u;
label_4b3914:
    // 0x4b3914: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4B3914u;
    {
        const bool branch_taken_0x4b3914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B3918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B3914u;
        // 0x4b3918: 0x96a20000  lhu         $v0, 0x0($s5) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b3914) {
            ctx->pc = 0x4B3940u;
            goto label_4b3940;
        }
    }
    ctx->pc = 0x4B391Cu;
label_4b391c:
    // 0x4b391c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4b391cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b3920: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x4b3920u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4b3924: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x4b3924u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x4b3928: 0xc12c7fa  jal         func_4B1FE8
    ctx->pc = 0x4B3928u;
    SET_GPR_U32(ctx, 31, 0x4B3930u);
    ctx->pc = 0x4B392Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B3928u;
    // 0x4b392c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B1FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B1FE8u, 0x4B3928u, 0x4B3930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B3930u;
label_4b3930:
    // 0x4b3930: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4b3930u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b3934: 0xc12b2be  jal         func_4ACAF8
    ctx->pc = 0x4B3934u;
    SET_GPR_U32(ctx, 31, 0x4B393Cu);
    ctx->pc = 0x4B3938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B3934u;
    // 0x4b3938: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4ACAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4ACAF8u, 0x4B3934u, 0x4B393Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B393Cu;
label_4b393c:
    // 0x4b393c: 0x96a20000  lhu         $v0, 0x0($s5)
    ctx->pc = 0x4b393cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
label_4b3940:
    // 0x4b3940: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x4B3940u;
    {
        const bool branch_taken_0x4b3940 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B3944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B3940u;
        // 0x4b3944: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b3940) {
            ctx->pc = 0x4B3A10u;
            goto label_4b3a10;
        }
    }
    ctx->pc = 0x4B3948u;
    // 0x4b3948: 0x241e0038  addiu       $fp, $zero, 0x38
    ctx->pc = 0x4b3948u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x4b394c: 0x26b10008  addiu       $s1, $s5, 0x8
    ctx->pc = 0x4b394cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
    // 0x4b3950: 0x24170039  addiu       $s7, $zero, 0x39
    ctx->pc = 0x4b3950u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x4b3954: 0x0  nop
    ctx->pc = 0x4b3954u;
    // NOP
label_4b3958:
    // 0x4b3958: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x4b3958u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4b395c: 0x92830009  lbu         $v1, 0x9($s4)
    ctx->pc = 0x4b395cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 9)));
    // 0x4b3960: 0x94820024  lhu         $v0, 0x24($a0)
    ctx->pc = 0x4b3960u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x4b3964: 0x54430026  bnel        $v0, $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x4B3964u;
    {
        const bool branch_taken_0x4b3964 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4b3964) {
            ctx->pc = 0x4B3968u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B3964u;
            // 0x4b3968: 0x96a20000  lhu         $v0, 0x0($s5) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B3A00u;
            goto label_4b3a00;
        }
    }
    ctx->pc = 0x4B396Cu;
    // 0x4b396c: 0x8c840028  lw          $a0, 0x28($a0)
    ctx->pc = 0x4b396cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x4b3970: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4B3970u;
    SET_GPR_U32(ctx, 31, 0x4B3978u);
    ctx->pc = 0x4B3974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B3970u;
    // 0x4b3974: 0x8e45020c  lw          $a1, 0x20C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 524)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4B3970u, 0x4B3978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B3978u;
label_4b3978:
    // 0x4b3978: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x4b3978u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x4b397c: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x4b397cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4b3980: 0x5440001f  bnel        $v0, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x4B3980u;
    {
        const bool branch_taken_0x4b3980 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4b3980) {
            ctx->pc = 0x4B3984u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B3980u;
            // 0x4b3984: 0x96a20000  lhu         $v0, 0x0($s5) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B3A00u;
            goto label_4b3a00;
        }
    }
    ctx->pc = 0x4B3988u;
    // 0x4b3988: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x4b3988u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4b398c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x4b398cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4b3990: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4b3990u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b3994: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4b3994u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b3998: 0x90500004  lbu         $s0, 0x4($v0)
    ctx->pc = 0x4b3998u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x4b399c: 0xc1672a0  jal         func_59CA80
    ctx->pc = 0x4B399Cu;
    SET_GPR_U32(ctx, 31, 0x4B39A4u);
    ctx->pc = 0x4B39A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B399Cu;
    // 0x4b39a0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CA80u, 0x4B399Cu, 0x4B39A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B39A4u;
label_4b39a4:
    // 0x4b39a4: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4B39A4u;
    {
        const bool branch_taken_0x4b39a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B39A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B39A4u;
        // 0x4b39a8: 0x2602ffca  addiu       $v0, $s0, -0x36 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967242));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b39a4) {
            ctx->pc = 0x4B39D8u;
            goto label_4b39d8;
        }
    }
    ctx->pc = 0x4B39ACu;
    // 0x4b39ac: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4b39acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4b39b0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4B39B0u;
    {
        const bool branch_taken_0x4b39b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4B39B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B39B0u;
        // 0x4b39b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b39b0) {
            ctx->pc = 0x4B39D0u;
            goto label_4b39d0;
        }
    }
    ctx->pc = 0x4B39B8u;
    // 0x4b39b8: 0x2402003a  addiu       $v0, $zero, 0x3A
    ctx->pc = 0x4b39b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x4b39bc: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4B39BCu;
    {
        const bool branch_taken_0x4b39bc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B39C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B39BCu;
        // 0x4b39c0: 0x2403003b  addiu       $v1, $zero, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b39bc) {
            ctx->pc = 0x4B39CCu;
            goto label_4b39cc;
        }
    }
    ctx->pc = 0x4B39C4u;
    // 0x4b39c4: 0x5603000e  bnel        $s0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x4B39C4u;
    {
        const bool branch_taken_0x4b39c4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x4b39c4) {
            ctx->pc = 0x4B39C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B39C4u;
            // 0x4b39c8: 0x96a20000  lhu         $v0, 0x0($s5) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B3A00u;
            goto label_4b3a00;
        }
    }
    ctx->pc = 0x4B39CCu;
label_4b39cc:
    // 0x4b39cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4b39ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4b39d0:
    // 0x4b39d0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x4B39D0u;
    {
        const bool branch_taken_0x4b39d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B39D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B39D0u;
        // 0x4b39d4: 0xa2820008  sb          $v0, 0x8($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 8), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b39d0) {
            ctx->pc = 0x4B3A10u;
            goto label_4b3a10;
        }
    }
    ctx->pc = 0x4B39D8u;
label_4b39d8:
    // 0x4b39d8: 0x2602ffcc  addiu       $v0, $s0, -0x34
    ctx->pc = 0x4b39d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967244));
    // 0x4b39dc: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4b39dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4b39e0: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x4B39E0u;
    {
        const bool branch_taken_0x4b39e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4b39e0) {
            ctx->pc = 0x4B39E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B39E0u;
            // 0x4b39e4: 0xa2800008  sb          $zero, 0x8($s4) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 20), 8), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B3A10u;
            goto label_4b3a10;
        }
    }
    ctx->pc = 0x4B39E8u;
    // 0x4b39e8: 0x521e0009  beql        $s0, $fp, . + 4 + (0x9 << 2)
    ctx->pc = 0x4B39E8u;
    {
        const bool branch_taken_0x4b39e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 30));
        if (branch_taken_0x4b39e8) {
            ctx->pc = 0x4B39ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B39E8u;
            // 0x4b39ec: 0xa2800008  sb          $zero, 0x8($s4) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 20), 8), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B3A10u;
            goto label_4b3a10;
        }
    }
    ctx->pc = 0x4B39F0u;
    // 0x4b39f0: 0x56170003  bnel        $s0, $s7, . + 4 + (0x3 << 2)
    ctx->pc = 0x4B39F0u;
    {
        const bool branch_taken_0x4b39f0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 23));
        if (branch_taken_0x4b39f0) {
            ctx->pc = 0x4B39F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B39F0u;
            // 0x4b39f4: 0x96a20000  lhu         $v0, 0x0($s5) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B3A00u;
            goto label_4b3a00;
        }
    }
    ctx->pc = 0x4B39F8u;
    // 0x4b39f8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4B39F8u;
    {
        const bool branch_taken_0x4b39f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B39FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B39F8u;
        // 0x4b39fc: 0xa2800008  sb          $zero, 0x8($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 8), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b39f8) {
            ctx->pc = 0x4B3A10u;
            goto label_4b3a10;
        }
    }
    ctx->pc = 0x4B3A00u;
label_4b3a00:
    // 0x4b3a00: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x4b3a00u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x4b3a04: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x4b3a04u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4b3a08: 0x1440ffd3  bnez        $v0, . + 4 + (-0x2D << 2)
    ctx->pc = 0x4B3A08u;
    {
        const bool branch_taken_0x4b3a08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4B3A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B3A08u;
        // 0x4b3a0c: 0x26310008  addiu       $s1, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b3a08) {
            ctx->pc = 0x4B3958u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4b3958;
        }
    }
    ctx->pc = 0x4B3A10u;
label_4b3a10:
    // 0x4b3a10: 0x8e440324  lw          $a0, 0x324($s2)
    ctx->pc = 0x4b3a10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    // 0x4b3a14: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x4b3a14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b3a18: 0xc1ea9e2  jal         func_7AA788
    ctx->pc = 0x4B3A18u;
    SET_GPR_U32(ctx, 31, 0x4B3A20u);
    ctx->pc = 0x4B3A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B3A18u;
    // 0x4b3a1c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA788u, 0x4B3A18u, 0x4B3A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B3A20u;
label_4b3a20:
    // 0x4b3a20: 0x1310c0  sll         $v0, $s3, 3
    ctx->pc = 0x4b3a20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x4b3a24: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x4b3a24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4b3a28: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x4b3a28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x4b3a2c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4b3a2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4b3a30: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4b3a30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4b3a34: 0x94470006  lhu         $a3, 0x6($v0)
    ctx->pc = 0x4b3a34u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x4b3a38: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x4b3a38u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b3a3c: 0x94460004  lhu         $a2, 0x4($v0)
    ctx->pc = 0x4b3a3cu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x4b3a40: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x4b3a40u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b3a44: 0xc1e9684  jal         func_7A5A10
    ctx->pc = 0x4B3A44u;
    SET_GPR_U32(ctx, 31, 0x4B3A4Cu);
    ctx->pc = 0x4B3A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B3A44u;
    // 0x4b3a48: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5A10u, 0x4B3A44u, 0x4B3A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B3A4Cu;
label_4b3a4c:
    // 0x4b3a4c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4b3a4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b3a50: 0x3c013f8b  lui         $at, 0x3F8B
    ctx->pc = 0x4b3a50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16267 << 16));
    // 0x4b3a54: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x4b3a54u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x4b3a58: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4b3a58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4b3a5c: 0xae900004  sw          $s0, 0x4($s4)
    ctx->pc = 0x4b3a5cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 16));
    // 0x4b3a60: 0x2402007c  addiu       $v0, $zero, 0x7C
    ctx->pc = 0x4b3a60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4b3a64: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x4b3a64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x4b3a68: 0x600013  mtlo        $v1
    ctx->pc = 0x4b3a68u;
    ctx->lo = GPR_U64(ctx, 3);
    // 0x4b3a6c: 0x72028000  madd        $s0, $s0, $v0
    ctx->pc = 0x4b3a6cu;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x4b3a70: 0x8e4201c8  lw          $v0, 0x1C8($s2)
    ctx->pc = 0x4b3a70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x4b3a74: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x4b3a74u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x4b3a78: 0xc1f0f34  jal         func_7C3CD0
    ctx->pc = 0x4B3A78u;
    SET_GPR_U32(ctx, 31, 0x4B3A80u);
    ctx->pc = 0x4B3A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B3A78u;
    // 0x4b3a7c: 0x2610004c  addiu       $s0, $s0, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CD0u, 0x4B3A78u, 0x4B3A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B3A80u;
label_4b3a80:
    // 0x4b3a80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4b3a80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b3a84: 0xc1ea5a8  jal         func_7A96A0
    ctx->pc = 0x4B3A84u;
    SET_GPR_U32(ctx, 31, 0x4B3A8Cu);
    ctx->pc = 0x4B3A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B3A84u;
    // 0x4b3a88: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A96A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A96A0u, 0x4B3A84u, 0x4B3A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B3A8Cu;
label_4b3a8c:
    // 0x4b3a8c: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x4B3A8Cu;
    {
        const bool branch_taken_0x4b3a8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B3A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B3A8Cu;
        // 0x4b3a90: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b3a8c) {
            ctx->pc = 0x4B3B34u;
            goto label_4b3b34;
        }
    }
    ctx->pc = 0x4B3A94u;
label_4b3a94:
    // 0x4b3a94: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x4b3a94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x4b3a98: 0x8e4601c8  lw          $a2, 0x1C8($s2)
    ctx->pc = 0x4b3a98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x4b3a9c: 0x1066000e  beq         $v1, $a2, . + 4 + (0xE << 2)
    ctx->pc = 0x4B3A9Cu;
    {
        const bool branch_taken_0x4b3a9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        ctx->pc = 0x4B3AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B3A9Cu;
        // 0x4b3aa0: 0x2402007c  addiu       $v0, $zero, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b3a9c) {
            ctx->pc = 0x4B3AD8u;
            goto label_4b3ad8;
        }
    }
    ctx->pc = 0x4B3AA4u;
    // 0x4b3aa4: 0x8e840004  lw          $a0, 0x4($s4)
    ctx->pc = 0x4b3aa4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x4b3aa8: 0x8e45032c  lw          $a1, 0x32C($s2)
    ctx->pc = 0x4b3aa8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 812)));
    // 0x4b3aac: 0xc33023  subu        $a2, $a2, $v1
    ctx->pc = 0x4b3aacu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x4b3ab0: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x4b3ab0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x4b3ab4: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x4b3ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x4b3ab8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4b3ab8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4b3abc: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x4b3abcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x4b3ac0: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x4b3ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x4b3ac4: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x4b3ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x4b3ac8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4b3ac8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4b3acc: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x4b3accu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
    // 0x4b3ad0: 0x8e4301c8  lw          $v1, 0x1C8($s2)
    ctx->pc = 0x4b3ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x4b3ad4: 0xae830000  sw          $v1, 0x0($s4)
    ctx->pc = 0x4b3ad4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 3));
label_4b3ad8:
    // 0x4b3ad8: 0x92900008  lbu         $s0, 0x8($s4)
    ctx->pc = 0x4b3ad8u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x4b3adc: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x4b3adcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4b3ae0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4b3ae0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b3ae4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4b3ae4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b3ae8: 0xc1672a0  jal         func_59CA80
    ctx->pc = 0x4B3AE8u;
    SET_GPR_U32(ctx, 31, 0x4B3AF0u);
    ctx->pc = 0x4B3AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B3AE8u;
    // 0x4b3aec: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CA80u, 0x4B3AE8u, 0x4B3AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B3AF0u;
label_4b3af0:
    // 0x4b3af0: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x4b3af0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x4b3af4: 0x1602000f  bne         $s0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x4B3AF4u;
    {
        const bool branch_taken_0x4b3af4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x4B3AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B3AF4u;
        // 0x4b3af8: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b3af4) {
            ctx->pc = 0x4B3B34u;
            goto label_4b3b34;
        }
    }
    ctx->pc = 0x4B3AFCu;
    // 0x4b3afc: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x4b3afcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4b3b00: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x4b3b00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x4b3b04: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4b3b04u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4b3b08: 0x1464000b  bne         $v1, $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x4B3B08u;
    {
        const bool branch_taken_0x4b3b08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x4B3B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B3B08u;
        // 0x4b3b0c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b3b08) {
            ctx->pc = 0x4B3B38u;
            goto label_4b3b38;
        }
    }
    ctx->pc = 0x4B3B10u;
    // 0x4b3b10: 0x8e440324  lw          $a0, 0x324($s2)
    ctx->pc = 0x4b3b10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    // 0x4b3b14: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x4b3b14u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b3b18: 0x8e450328  lw          $a1, 0x328($s2)
    ctx->pc = 0x4b3b18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 808)));
    // 0x4b3b1c: 0x24070054  addiu       $a3, $zero, 0x54
    ctx->pc = 0x4b3b1cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x4b3b20: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4b3b20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4b3b24: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4b3b24u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4b3b28: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4B3B28u;
    SET_GPR_U32(ctx, 31, 0x4B3B30u);
    ctx->pc = 0x4B3B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B3B28u;
    // 0x4b3b2c: 0x8e46032c  lw          $a2, 0x32C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4B3B28u, 0x4B3B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B3B30u;
label_4b3b30:
    // 0x4b3b30: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x4b3b30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_4b3b34:
    // 0x4b3b34: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4b3b34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4b3b38:
    // 0x4b3b38: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x4b3b38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4b3b3c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x4b3b3cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4b3b40: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x4b3b40u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4b3b44: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x4b3b44u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4b3b48: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x4b3b48u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4b3b4c: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x4b3b4cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4b3b50: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x4b3b50u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4b3b54: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x4b3b54u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4b3b58: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4b3b58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4b3b5c: 0x3e00008  jr          $ra
    ctx->pc = 0x4B3B5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B3B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B3B5Cu;
        // 0x4b3b60: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B3B5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B3B64u;
    // 0x4b3b64: 0x0  nop
    ctx->pc = 0x4b3b64u;
    // NOP
    // 0x4b3b68: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x4b3b68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x4b3b6c: 0x0  nop
    ctx->pc = 0x4b3b6cu;
    // NOP
}
