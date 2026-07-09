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

// Function: FUN_00524380
// Address: 0x524380 - 0x524498
void FUN_00524380_0x524380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00524380_0x524380");
#endif

    switch (ctx->pc) {
        case 0x5243b0u: goto label_5243b0;
        case 0x5243c0u: goto label_5243c0;
        case 0x5243d0u: goto label_5243d0;
        case 0x5243e0u: goto label_5243e0;
        case 0x5243f4u: goto label_5243f4;
        case 0x524410u: goto label_524410;
        case 0x524430u: goto label_524430;
        case 0x52444cu: goto label_52444c;
        case 0x524460u: goto label_524460;
        case 0x524474u: goto label_524474;
        default: break;
    }

    ctx->pc = 0x524380u;

    // 0x524380: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x524380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x524384: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x524384u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x524388: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x524388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x52438c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x52438cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x524390: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x524390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x524394: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x524394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x524398: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x524398u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x52439c: 0x92220015  lbu         $v0, 0x15($s1)
    ctx->pc = 0x52439cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 21)));
    // 0x5243a0: 0x10400036  beqz        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x5243A0u;
    {
        const bool branch_taken_0x5243a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5243A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5243A0u;
        // 0x5243a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5243a0) {
            ctx->pc = 0x52447Cu;
            goto label_52447c;
        }
    }
    ctx->pc = 0x5243A8u;
    // 0x5243a8: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5243A8u;
    SET_GPR_U32(ctx, 31, 0x5243B0u);
    ctx->pc = 0x5243ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5243A8u;
    // 0x5243ac: 0x241300ff  addiu       $s3, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5243A8u, 0x5243B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5243B0u;
label_5243b0:
    // 0x5243b0: 0x10530005  beq         $v0, $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x5243B0u;
    {
        const bool branch_taken_0x5243b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        if (branch_taken_0x5243b0) {
            ctx->pc = 0x5243C8u;
            goto label_5243c8;
        }
    }
    ctx->pc = 0x5243B8u;
    // 0x5243b8: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5243B8u;
    SET_GPR_U32(ctx, 31, 0x5243C0u);
    ctx->pc = 0x5243BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5243B8u;
    // 0x5243bc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5243B8u, 0x5243C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5243C0u;
label_5243c0:
    // 0x5243c0: 0x1453002f  bne         $v0, $s3, . + 4 + (0x2F << 2)
    ctx->pc = 0x5243C0u;
    {
        const bool branch_taken_0x5243c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x5243C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5243C0u;
        // 0x5243c4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5243c0) {
            ctx->pc = 0x524480u;
            goto label_524480;
        }
    }
    ctx->pc = 0x5243C8u;
label_5243c8:
    // 0x5243c8: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5243C8u;
    SET_GPR_U32(ctx, 31, 0x5243D0u);
    ctx->pc = 0x5243CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5243C8u;
    // 0x5243cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5243C8u, 0x5243D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5243D0u;
label_5243d0:
    // 0x5243d0: 0x14530005  bne         $v0, $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x5243D0u;
    {
        const bool branch_taken_0x5243d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x5243D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5243D0u;
        // 0x5243d4: 0x3c040093  lui         $a0, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5243d0) {
            ctx->pc = 0x5243E8u;
            goto label_5243e8;
        }
    }
    ctx->pc = 0x5243D8u;
    // 0x5243d8: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5243D8u;
    SET_GPR_U32(ctx, 31, 0x5243E0u);
    ctx->pc = 0x5243DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5243D8u;
    // 0x5243dc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5243D8u, 0x5243E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5243E0u;
label_5243e0:
    // 0x5243e0: 0x10530026  beq         $v0, $s3, . + 4 + (0x26 << 2)
    ctx->pc = 0x5243E0u;
    {
        const bool branch_taken_0x5243e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x5243E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5243E0u;
        // 0x5243e4: 0x3c040093  lui         $a0, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5243e0) {
            ctx->pc = 0x52447Cu;
            goto label_52447c;
        }
    }
    ctx->pc = 0x5243E8u;
label_5243e8:
    // 0x5243e8: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x5243e8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5243ec: 0xc186d7a  jal         func_61B5E8
    ctx->pc = 0x5243ECu;
    SET_GPR_U32(ctx, 31, 0x5243F4u);
    ctx->pc = 0x5243F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5243ECu;
    // 0x5243f0: 0x248402e0  addiu       $a0, $a0, 0x2E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61B5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61B5E8u, 0x5243ECu, 0x5243F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5243F4u;
label_5243f4:
    // 0x5243f4: 0x10520022  beq         $v0, $s2, . + 4 + (0x22 << 2)
    ctx->pc = 0x5243F4u;
    {
        const bool branch_taken_0x5243f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x5243F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5243F4u;
        // 0x5243f8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5243f4) {
            ctx->pc = 0x524480u;
            goto label_524480;
        }
    }
    ctx->pc = 0x5243FCu;
    // 0x5243fc: 0x92220014  lbu         $v0, 0x14($s1)
    ctx->pc = 0x5243fcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x524400: 0x54520005  bnel        $v0, $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x524400u;
    {
        const bool branch_taken_0x524400 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x524400) {
            ctx->pc = 0x524404u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x524400u;
            // 0x524404: 0x8e230010  lw          $v1, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x524418u;
            goto label_524418;
        }
    }
    ctx->pc = 0x524408u;
    // 0x524408: 0xc148f38  jal         func_523CE0
    ctx->pc = 0x524408u;
    SET_GPR_U32(ctx, 31, 0x524410u);
    ctx->pc = 0x52440Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x524408u;
    // 0x52440c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x523CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x523CE0u, 0x524408u, 0x524410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x524410u;
label_524410:
    // 0x524410: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x524410u;
    {
        const bool branch_taken_0x524410 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x524414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x524410u;
        // 0x524414: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x524410) {
            ctx->pc = 0x524480u;
            goto label_524480;
        }
    }
    ctx->pc = 0x524418u;
label_524418:
    // 0x524418: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x524418u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x52441c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x52441cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x524420: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x524420u;
    {
        const bool branch_taken_0x524420 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x524424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x524420u;
        // 0x524424: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x524420) {
            ctx->pc = 0x524480u;
            goto label_524480;
        }
    }
    ctx->pc = 0x524428u;
    // 0x524428: 0xc148fce  jal         func_523F38
    ctx->pc = 0x524428u;
    SET_GPR_U32(ctx, 31, 0x524430u);
    ctx->pc = 0x52442Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x524428u;
    // 0x52442c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x523F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x523F38u, 0x524428u, 0x524430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x524430u;
label_524430:
    // 0x524430: 0x92230017  lbu         $v1, 0x17($s1)
    ctx->pc = 0x524430u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 23)));
    // 0x524434: 0x14720006  bne         $v1, $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x524434u;
    {
        const bool branch_taken_0x524434 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        ctx->pc = 0x524438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x524434u;
        // 0x524438: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x524434) {
            ctx->pc = 0x524450u;
            goto label_524450;
        }
    }
    ctx->pc = 0x52443Cu;
    // 0x52443c: 0x16130006  bne         $s0, $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x52443Cu;
    {
        const bool branch_taken_0x52443c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 19));
        ctx->pc = 0x524440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52443Cu;
        // 0x524440: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52443c) {
            ctx->pc = 0x524458u;
            goto label_524458;
        }
    }
    ctx->pc = 0x524444u;
    // 0x524444: 0xc148ffc  jal         func_523FF0
    ctx->pc = 0x524444u;
    SET_GPR_U32(ctx, 31, 0x52444Cu);
    ctx->pc = 0x524448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x524444u;
    // 0x524448: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x523FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x523FF0u, 0x524444u, 0x52444Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52444Cu;
label_52444c:
    // 0x52444c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x52444cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_524450:
    // 0x524450: 0x1213000a  beq         $s0, $s3, . + 4 + (0xA << 2)
    ctx->pc = 0x524450u;
    {
        const bool branch_taken_0x524450 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 19));
        ctx->pc = 0x524454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x524450u;
        // 0x524454: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x524450) {
            ctx->pc = 0x52447Cu;
            goto label_52447c;
        }
    }
    ctx->pc = 0x524458u;
label_524458:
    // 0x524458: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x524458u;
    SET_GPR_U32(ctx, 31, 0x524460u);
    ctx->pc = 0x52445Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x524458u;
    // 0x52445c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x524458u, 0x524460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x524460u;
label_524460:
    // 0x524460: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x524460u;
    {
        const bool branch_taken_0x524460 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x524460) {
            ctx->pc = 0x524464u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x524460u;
            // 0x524464: 0xa2200015  sb          $zero, 0x15($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 21), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x52447Cu;
            goto label_52447c;
        }
    }
    ctx->pc = 0x524468u;
    // 0x524468: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x524468u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52446c: 0xc148f18  jal         func_523C60
    ctx->pc = 0x52446Cu;
    SET_GPR_U32(ctx, 31, 0x524474u);
    ctx->pc = 0x524470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52446Cu;
    // 0x524470: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x523C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x523C60u, 0x52446Cu, 0x524474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x524474u;
label_524474:
    // 0x524474: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x524474u;
    {
        const bool branch_taken_0x524474 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x524478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x524474u;
        // 0x524478: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x524474) {
            ctx->pc = 0x524480u;
            goto label_524480;
        }
    }
    ctx->pc = 0x52447Cu;
label_52447c:
    // 0x52447c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x52447cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_524480:
    // 0x524480: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x524480u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x524484: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x524484u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x524488: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x524488u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x52448c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x52448cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x524490: 0x3e00008  jr          $ra
    ctx->pc = 0x524490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x524494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x524490u;
        // 0x524494: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x524490u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x524498u;
}
