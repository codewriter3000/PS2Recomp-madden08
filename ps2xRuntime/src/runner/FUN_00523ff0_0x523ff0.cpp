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

// Function: FUN_00523ff0
// Address: 0x523ff0 - 0x524218
void FUN_00523ff0_0x523ff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00523ff0_0x523ff0");
#endif

    switch (ctx->pc) {
        case 0x524018u: goto label_524018;
        case 0x524028u: goto label_524028;
        case 0x524030u: goto label_524030;
        case 0x524048u: goto label_524048;
        case 0x52406cu: goto label_52406c;
        case 0x524080u: goto label_524080;
        case 0x524094u: goto label_524094;
        case 0x52409cu: goto label_52409c;
        case 0x5240a4u: goto label_5240a4;
        case 0x5240acu: goto label_5240ac;
        case 0x5240c4u: goto label_5240c4;
        case 0x5240d8u: goto label_5240d8;
        case 0x5240e4u: goto label_5240e4;
        case 0x524110u: goto label_524110;
        case 0x524124u: goto label_524124;
        case 0x524138u: goto label_524138;
        case 0x524140u: goto label_524140;
        case 0x524148u: goto label_524148;
        case 0x524150u: goto label_524150;
        case 0x524168u: goto label_524168;
        case 0x524170u: goto label_524170;
        case 0x524178u: goto label_524178;
        case 0x524180u: goto label_524180;
        case 0x524194u: goto label_524194;
        case 0x5241a8u: goto label_5241a8;
        case 0x5241b0u: goto label_5241b0;
        case 0x5241c0u: goto label_5241c0;
        case 0x5241ccu: goto label_5241cc;
        case 0x5241f0u: goto label_5241f0;
        default: break;
    }

    ctx->pc = 0x523ff0u;

    // 0x523ff0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x523ff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x523ff4: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x523ff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x523ff8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x523ff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x523ffc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x523ffcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x524000: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x524000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x524004: 0x241100ff  addiu       $s1, $zero, 0xFF
    ctx->pc = 0x524004u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x524008: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x524008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x52400c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x52400cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x524010: 0xc18777c  jal         func_61DDF0
    ctx->pc = 0x524010u;
    SET_GPR_U32(ctx, 31, 0x524018u);
    ctx->pc = 0x524014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x524010u;
    // 0x524014: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DDF0u, 0x524010u, 0x524018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x524018u;
label_524018:
    // 0x524018: 0x10520078  beq         $v0, $s2, . + 4 + (0x78 << 2)
    ctx->pc = 0x524018u;
    {
        const bool branch_taken_0x524018 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x52401Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x524018u;
        // 0x52401c: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x524018) {
            ctx->pc = 0x5241FCu;
            goto label_5241fc;
        }
    }
    ctx->pc = 0x524020u;
    // 0x524020: 0xc14af36  jal         func_52BCD8
    ctx->pc = 0x524020u;
    SET_GPR_U32(ctx, 31, 0x524028u);
    ctx->pc = 0x52BCD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCD8u, 0x524020u, 0x524028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x524028u;
label_524028:
    // 0x524028: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x524028u;
    SET_GPR_U32(ctx, 31, 0x524030u);
    ctx->pc = 0x52402Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x524028u;
    // 0x52402c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x524028u, 0x524030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x524030u;
label_524030:
    // 0x524030: 0x8c43009c  lw          $v1, 0x9C($v0)
    ctx->pc = 0x524030u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 156)));
    // 0x524034: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x524034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x524038: 0x10620070  beq         $v1, $v0, . + 4 + (0x70 << 2)
    ctx->pc = 0x524038u;
    {
        const bool branch_taken_0x524038 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x52403Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x524038u;
        // 0x52403c: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x524038) {
            ctx->pc = 0x5241FCu;
            goto label_5241fc;
        }
    }
    ctx->pc = 0x524040u;
    // 0x524040: 0xc187750  jal         func_61DD40
    ctx->pc = 0x524040u;
    SET_GPR_U32(ctx, 31, 0x524048u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x524040u, 0x524048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x524048u;
label_524048:
    // 0x524048: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x524048u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52404c: 0x10720005  beq         $v1, $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x52404Cu;
    {
        const bool branch_taken_0x52404c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        ctx->pc = 0x524050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52404Cu;
        // 0x524050: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52404c) {
            ctx->pc = 0x524064u;
            goto label_524064;
        }
    }
    ctx->pc = 0x524054u;
    // 0x524054: 0x1062002c  beq         $v1, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x524054u;
    {
        const bool branch_taken_0x524054 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x524058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x524054u;
        // 0x524058: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x524054) {
            ctx->pc = 0x524108u;
            goto label_524108;
        }
    }
    ctx->pc = 0x52405Cu;
    // 0x52405c: 0x10000068  b           . + 4 + (0x68 << 2)
    ctx->pc = 0x52405Cu;
    {
        const bool branch_taken_0x52405c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x524060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52405Cu;
        // 0x524060: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52405c) {
            ctx->pc = 0x524200u;
            goto label_524200;
        }
    }
    ctx->pc = 0x524064u;
label_524064:
    // 0x524064: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x524064u;
    SET_GPR_U32(ctx, 31, 0x52406Cu);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x524064u, 0x52406Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52406Cu;
label_52406c:
    // 0x52406c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x52406cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x524070: 0x14430012  bne         $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x524070u;
    {
        const bool branch_taken_0x524070 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x524070) {
            ctx->pc = 0x5240BCu;
            goto label_5240bc;
        }
    }
    ctx->pc = 0x524078u;
    // 0x524078: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x524078u;
    SET_GPR_U32(ctx, 31, 0x524080u);
    ctx->pc = 0x52407Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x524078u;
    // 0x52407c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x524078u, 0x524080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x524080u;
label_524080:
    // 0x524080: 0x2c420079  sltiu       $v0, $v0, 0x79
    ctx->pc = 0x524080u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)121) ? 1 : 0);
    // 0x524084: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x524084u;
    {
        const bool branch_taken_0x524084 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x524084) {
            ctx->pc = 0x5240BCu;
            goto label_5240bc;
        }
    }
    ctx->pc = 0x52408Cu;
    // 0x52408c: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x52408Cu;
    SET_GPR_U32(ctx, 31, 0x524094u);
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x52408Cu, 0x524094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x524094u;
label_524094:
    // 0x524094: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x524094u;
    SET_GPR_U32(ctx, 31, 0x52409Cu);
    ctx->pc = 0x524098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x524094u;
    // 0x524098: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x524094u, 0x52409Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52409Cu;
label_52409c:
    // 0x52409c: 0xc1782c6  jal         func_5E0B18
    ctx->pc = 0x52409Cu;
    SET_GPR_U32(ctx, 31, 0x5240A4u);
    ctx->pc = 0x5240A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52409Cu;
    // 0x5240a0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B18u, 0x52409Cu, 0x5240A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5240A4u;
label_5240a4:
    // 0x5240a4: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x5240A4u;
    SET_GPR_U32(ctx, 31, 0x5240ACu);
    ctx->pc = 0x5240A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5240A4u;
    // 0x5240a8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x5240A4u, 0x5240ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5240ACu;
label_5240ac:
    // 0x5240ac: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x5240acu;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x5240b0: 0x2a100009  slti        $s0, $s0, 0x9
    ctx->pc = 0x5240b0u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x5240b4: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5240B4u;
    {
        const bool branch_taken_0x5240b4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x5240b4) {
            ctx->pc = 0x5240D0u;
            goto label_5240d0;
        }
    }
    ctx->pc = 0x5240BCu;
label_5240bc:
    // 0x5240bc: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x5240BCu;
    SET_GPR_U32(ctx, 31, 0x5240C4u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x5240BCu, 0x5240C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5240C4u;
label_5240c4:
    // 0x5240c4: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x5240c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5240c8: 0x5443004b  bnel        $v0, $v1, . + 4 + (0x4B << 2)
    ctx->pc = 0x5240C8u;
    {
        const bool branch_taken_0x5240c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5240c8) {
            ctx->pc = 0x5240CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5240C8u;
            // 0x5240cc: 0xa2600017  sb          $zero, 0x17($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 23), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5241F8u;
            goto label_5241f8;
        }
    }
    ctx->pc = 0x5240D0u;
label_5240d0:
    // 0x5240d0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5240D0u;
    SET_GPR_U32(ctx, 31, 0x5240D8u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5240D0u, 0x5240D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5240D8u;
label_5240d8:
    // 0x5240d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5240d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5240dc: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5240DCu;
    SET_GPR_U32(ctx, 31, 0x5240E4u);
    ctx->pc = 0x5240E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5240DCu;
    // 0x5240e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5240DCu, 0x5240E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5240E4u;
label_5240e4:
    // 0x5240e4: 0x90430b2f  lbu         $v1, 0xB2F($v0)
    ctx->pc = 0x5240e4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2863)));
    // 0x5240e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5240e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5240ec: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5240ECu;
    {
        const bool branch_taken_0x5240ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5240F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5240ECu;
        // 0x5240f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5240ec) {
            ctx->pc = 0x5240FCu;
            goto label_5240fc;
        }
    }
    ctx->pc = 0x5240F4u;
    // 0x5240f4: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x5240F4u;
    {
        const bool branch_taken_0x5240f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5240F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5240F4u;
        // 0x5240f8: 0x24110003  addiu       $s1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5240f4) {
            ctx->pc = 0x5241F4u;
            goto label_5241f4;
        }
    }
    ctx->pc = 0x5240FCu;
label_5240fc:
    // 0x5240fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5240fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x524100: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x524100u;
    {
        const bool branch_taken_0x524100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x524104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x524100u;
        // 0x524104: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x524100) {
            ctx->pc = 0x5241E8u;
            goto label_5241e8;
        }
    }
    ctx->pc = 0x524108u;
label_524108:
    // 0x524108: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x524108u;
    SET_GPR_U32(ctx, 31, 0x524110u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x524108u, 0x524110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x524110u;
label_524110:
    // 0x524110: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x524110u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x524114: 0x54430038  bnel        $v0, $v1, . + 4 + (0x38 << 2)
    ctx->pc = 0x524114u;
    {
        const bool branch_taken_0x524114 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x524114) {
            ctx->pc = 0x524118u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x524114u;
            // 0x524118: 0xa2600017  sb          $zero, 0x17($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 23), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5241F8u;
            goto label_5241f8;
        }
    }
    ctx->pc = 0x52411Cu;
    // 0x52411c: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x52411Cu;
    SET_GPR_U32(ctx, 31, 0x524124u);
    ctx->pc = 0x524120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52411Cu;
    // 0x524120: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x52411Cu, 0x524124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x524124u;
label_524124:
    // 0x524124: 0x2c4200b5  sltiu       $v0, $v0, 0xB5
    ctx->pc = 0x524124u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)181) ? 1 : 0);
    // 0x524128: 0x50400033  beql        $v0, $zero, . + 4 + (0x33 << 2)
    ctx->pc = 0x524128u;
    {
        const bool branch_taken_0x524128 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x524128) {
            ctx->pc = 0x52412Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x524128u;
            // 0x52412c: 0xa2600017  sb          $zero, 0x17($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 23), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5241F8u;
            goto label_5241f8;
        }
    }
    ctx->pc = 0x524130u;
    // 0x524130: 0xc1782c6  jal         func_5E0B18
    ctx->pc = 0x524130u;
    SET_GPR_U32(ctx, 31, 0x524138u);
    ctx->pc = 0x5E0B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B18u, 0x524130u, 0x524138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x524138u;
label_524138:
    // 0x524138: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x524138u;
    SET_GPR_U32(ctx, 31, 0x524140u);
    ctx->pc = 0x52413Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x524138u;
    // 0x52413c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x524138u, 0x524140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x524140u;
label_524140:
    // 0x524140: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x524140u;
    SET_GPR_U32(ctx, 31, 0x524148u);
    ctx->pc = 0x524144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x524140u;
    // 0x524144: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x524140u, 0x524148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x524148u;
label_524148:
    // 0x524148: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x524148u;
    SET_GPR_U32(ctx, 31, 0x524150u);
    ctx->pc = 0x52414Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x524148u;
    // 0x52414c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x524148u, 0x524150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x524150u;
label_524150:
    // 0x524150: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x524150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x524154: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x524154u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x524158: 0x54400027  bnel        $v0, $zero, . + 4 + (0x27 << 2)
    ctx->pc = 0x524158u;
    {
        const bool branch_taken_0x524158 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x524158) {
            ctx->pc = 0x52415Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x524158u;
            // 0x52415c: 0xa2600017  sb          $zero, 0x17($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 23), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5241F8u;
            goto label_5241f8;
        }
    }
    ctx->pc = 0x524160u;
    // 0x524160: 0xc1782c6  jal         func_5E0B18
    ctx->pc = 0x524160u;
    SET_GPR_U32(ctx, 31, 0x524168u);
    ctx->pc = 0x5E0B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B18u, 0x524160u, 0x524168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x524168u;
label_524168:
    // 0x524168: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x524168u;
    SET_GPR_U32(ctx, 31, 0x524170u);
    ctx->pc = 0x52416Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x524168u;
    // 0x52416c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x524168u, 0x524170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x524170u;
label_524170:
    // 0x524170: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x524170u;
    SET_GPR_U32(ctx, 31, 0x524178u);
    ctx->pc = 0x524174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x524170u;
    // 0x524174: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x524170u, 0x524178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x524178u;
label_524178:
    // 0x524178: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x524178u;
    SET_GPR_U32(ctx, 31, 0x524180u);
    ctx->pc = 0x52417Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x524178u;
    // 0x52417c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x524178u, 0x524180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x524180u;
label_524180:
    // 0x524180: 0x202802b  sltu        $s0, $s0, $v0
    ctx->pc = 0x524180u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x524184: 0x5600001c  bnel        $s0, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x524184u;
    {
        const bool branch_taken_0x524184 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x524184) {
            ctx->pc = 0x524188u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x524184u;
            // 0x524188: 0xa2600017  sb          $zero, 0x17($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 23), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5241F8u;
            goto label_5241f8;
        }
    }
    ctx->pc = 0x52418Cu;
    // 0x52418c: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x52418Cu;
    SET_GPR_U32(ctx, 31, 0x524194u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x52418Cu, 0x524194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x524194u;
label_524194:
    // 0x524194: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x524194u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x524198: 0x50430017  beql        $v0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x524198u;
    {
        const bool branch_taken_0x524198 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x524198) {
            ctx->pc = 0x52419Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x524198u;
            // 0x52419c: 0xa2600017  sb          $zero, 0x17($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 23), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5241F8u;
            goto label_5241f8;
        }
    }
    ctx->pc = 0x5241A0u;
    // 0x5241a0: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x5241A0u;
    SET_GPR_U32(ctx, 31, 0x5241A8u);
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x5241A0u, 0x5241A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5241A8u;
label_5241a8:
    // 0x5241a8: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5241A8u;
    SET_GPR_U32(ctx, 31, 0x5241B0u);
    ctx->pc = 0x5241ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5241A8u;
    // 0x5241ac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5241A8u, 0x5241B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5241B0u;
label_5241b0:
    // 0x5241b0: 0x50510011  beql        $v0, $s1, . + 4 + (0x11 << 2)
    ctx->pc = 0x5241B0u;
    {
        const bool branch_taken_0x5241b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x5241b0) {
            ctx->pc = 0x5241B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5241B0u;
            // 0x5241b4: 0xa2600017  sb          $zero, 0x17($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 23), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5241F8u;
            goto label_5241f8;
        }
    }
    ctx->pc = 0x5241B8u;
    // 0x5241b8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5241B8u;
    SET_GPR_U32(ctx, 31, 0x5241C0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5241B8u, 0x5241C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5241C0u;
label_5241c0:
    // 0x5241c0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5241c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5241c4: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5241C4u;
    SET_GPR_U32(ctx, 31, 0x5241CCu);
    ctx->pc = 0x5241C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5241C4u;
    // 0x5241c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5241C4u, 0x5241CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5241CCu;
label_5241cc:
    // 0x5241cc: 0x90430b2f  lbu         $v1, 0xB2F($v0)
    ctx->pc = 0x5241ccu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2863)));
    // 0x5241d0: 0x14720003  bne         $v1, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x5241D0u;
    {
        const bool branch_taken_0x5241d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        ctx->pc = 0x5241D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5241D0u;
        // 0x5241d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5241d0) {
            ctx->pc = 0x5241E0u;
            goto label_5241e0;
        }
    }
    ctx->pc = 0x5241D8u;
    // 0x5241d8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5241D8u;
    {
        const bool branch_taken_0x5241d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5241DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5241D8u;
        // 0x5241dc: 0x24110007  addiu       $s1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5241d8) {
            ctx->pc = 0x5241F4u;
            goto label_5241f4;
        }
    }
    ctx->pc = 0x5241E0u;
label_5241e0:
    // 0x5241e0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x5241e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5241e4: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x5241e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_5241e8:
    // 0x5241e8: 0xc1d0816  jal         func_742058
    ctx->pc = 0x5241E8u;
    SET_GPR_U32(ctx, 31, 0x5241F0u);
    ctx->pc = 0x742058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742058u, 0x5241E8u, 0x5241F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5241F0u;
label_5241f0:
    // 0x5241f0: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x5241f0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5241f4:
    // 0x5241f4: 0xa2600017  sb          $zero, 0x17($s3)
    ctx->pc = 0x5241f4u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 23), (uint8_t)GPR_U32(ctx, 0));
label_5241f8:
    // 0x5241f8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x5241f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5241fc:
    // 0x5241fc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5241fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_524200:
    // 0x524200: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x524200u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x524204: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x524204u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x524208: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x524208u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x52420c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x52420cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x524210: 0x3e00008  jr          $ra
    ctx->pc = 0x524210u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x524214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x524210u;
        // 0x524214: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x524210u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x524218u;
}
