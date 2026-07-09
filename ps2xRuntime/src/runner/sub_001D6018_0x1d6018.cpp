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

// Function: sub_001D6018
// Address: 0x1d6018 - 0x1d7120
void sub_001D6018_0x1d6018(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D6018_0x1d6018");
#endif

    switch (ctx->pc) {
        case 0x1d6068u: goto label_1d6068;
        case 0x1d6094u: goto label_1d6094;
        case 0x1d60acu: goto label_1d60ac;
        case 0x1d60c4u: goto label_1d60c4;
        case 0x1d60d0u: goto label_1d60d0;
        case 0x1d60f0u: goto label_1d60f0;
        case 0x1d6108u: goto label_1d6108;
        case 0x1d6120u: goto label_1d6120;
        case 0x1d6150u: goto label_1d6150;
        case 0x1d61e0u: goto label_1d61e0;
        case 0x1d6204u: goto label_1d6204;
        case 0x1d6278u: goto label_1d6278;
        case 0x1d6380u: goto label_1d6380;
        case 0x1d64a0u: goto label_1d64a0;
        case 0x1d64d4u: goto label_1d64d4;
        case 0x1d6538u: goto label_1d6538;
        case 0x1d656cu: goto label_1d656c;
        case 0x1d65ccu: goto label_1d65cc;
        case 0x1d65ecu: goto label_1d65ec;
        case 0x1d662cu: goto label_1d662c;
        case 0x1d6660u: goto label_1d6660;
        case 0x1d66b0u: goto label_1d66b0;
        case 0x1d6710u: goto label_1d6710;
        case 0x1d6770u: goto label_1d6770;
        case 0x1d67d0u: goto label_1d67d0;
        case 0x1d6820u: goto label_1d6820;
        case 0x1d6850u: goto label_1d6850;
        case 0x1d6890u: goto label_1d6890;
        case 0x1d68c0u: goto label_1d68c0;
        case 0x1d6910u: goto label_1d6910;
        case 0x1d6968u: goto label_1d6968;
        case 0x1d6a48u: goto label_1d6a48;
        case 0x1d6a84u: goto label_1d6a84;
        case 0x1d6ac0u: goto label_1d6ac0;
        case 0x1d6afcu: goto label_1d6afc;
        case 0x1d6b30u: goto label_1d6b30;
        case 0x1d6b50u: goto label_1d6b50;
        case 0x1d6b94u: goto label_1d6b94;
        case 0x1d6c00u: goto label_1d6c00;
        case 0x1d6c60u: goto label_1d6c60;
        case 0x1d6c84u: goto label_1d6c84;
        case 0x1d6cb8u: goto label_1d6cb8;
        case 0x1d6cdcu: goto label_1d6cdc;
        case 0x1d6d04u: goto label_1d6d04;
        case 0x1d6d24u: goto label_1d6d24;
        case 0x1d6da0u: goto label_1d6da0;
        case 0x1d6da4u: goto label_1d6da4;
        case 0x1d6dd0u: goto label_1d6dd0;
        case 0x1d6e10u: goto label_1d6e10;
        case 0x1d6e14u: goto label_1d6e14;
        case 0x1d6e40u: goto label_1d6e40;
        case 0x1d6e9cu: goto label_1d6e9c;
        case 0x1d6ef0u: goto label_1d6ef0;
        case 0x1d6f54u: goto label_1d6f54;
        case 0x1d6facu: goto label_1d6fac;
        case 0x1d6fe8u: goto label_1d6fe8;
        case 0x1d7038u: goto label_1d7038;
        case 0x1d7070u: goto label_1d7070;
        case 0x1d709cu: goto label_1d709c;
        default: break;
    }

    ctx->pc = 0x1d6018u;

    // 0x1d6018: 0x27bdfd40  addiu       $sp, $sp, -0x2C0
    ctx->pc = 0x1d6018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966592));
    // 0x1d601c: 0xafa50208  sw          $a1, 0x208($sp)
    ctx->pc = 0x1d601cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 520), GPR_U32(ctx, 5));
    // 0x1d6020: 0x27a601b0  addiu       $a2, $sp, 0x1B0
    ctx->pc = 0x1d6020u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
    // 0x1d6024: 0x7fb40270  sq          $s4, 0x270($sp)
    ctx->pc = 0x1d6024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 624), GPR_VEC(ctx, 20));
    // 0x1d6028: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d6028u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1d602c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1d602cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6030: 0x7fb20290  sq          $s2, 0x290($sp)
    ctx->pc = 0x1d6030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 656), GPR_VEC(ctx, 18));
    // 0x1d6034: 0x7fb60250  sq          $s6, 0x250($sp)
    ctx->pc = 0x1d6034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 22));
    // 0x1d6038: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d6038u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d603c: 0x7fb70240  sq          $s7, 0x240($sp)
    ctx->pc = 0x1d603cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 23));
    // 0x1d6040: 0x24a52960  addiu       $a1, $a1, 0x2960
    ctx->pc = 0x1d6040u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10592));
    // 0x1d6044: 0x7fb002b0  sq          $s0, 0x2B0($sp)
    ctx->pc = 0x1d6044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 688), GPR_VEC(ctx, 16));
    // 0x1d6048: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x1d6048u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d604c: 0x7fb102a0  sq          $s1, 0x2A0($sp)
    ctx->pc = 0x1d604cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 672), GPR_VEC(ctx, 17));
    // 0x1d6050: 0x7fb30280  sq          $s3, 0x280($sp)
    ctx->pc = 0x1d6050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 640), GPR_VEC(ctx, 19));
    // 0x1d6054: 0x7fb50260  sq          $s5, 0x260($sp)
    ctx->pc = 0x1d6054u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 21));
    // 0x1d6058: 0x7fbe0230  sq          $fp, 0x230($sp)
    ctx->pc = 0x1d6058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 30));
    // 0x1d605c: 0xffbf0220  sd          $ra, 0x220($sp)
    ctx->pc = 0x1d605cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 544), GPR_U64(ctx, 31));
    // 0x1d6060: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D6060u;
    SET_GPR_U32(ctx, 31, 0x1D6068u);
    ctx->pc = 0x1D6064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6060u;
    // 0x1d6064: 0x2417007f  addiu       $s7, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D6060u, 0x1D6068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6068u;
label_1d6068:
    // 0x1d6068: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1d6068u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d606c: 0xafa00214  sw          $zero, 0x214($sp)
    ctx->pc = 0x1d606cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 532), GPR_U32(ctx, 0));
    // 0x1d6070: 0xafa001c4  sw          $zero, 0x1C4($sp)
    ctx->pc = 0x1d6070u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 452), GPR_U32(ctx, 0));
    // 0x1d6074: 0x16400008  bnez        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D6074u;
    {
        const bool branch_taken_0x1d6074 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D6078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6074u;
        // 0x1d6078: 0xafa001c8  sw          $zero, 0x1C8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 456), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6074) {
            ctx->pc = 0x1D6098u;
            goto label_1d6098;
        }
    }
    ctx->pc = 0x1D607Cu;
    // 0x1d607c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d607cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1d6080: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d6080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6084: 0x24a573a8  addiu       $a1, $a1, 0x73A8
    ctx->pc = 0x1d6084u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29608));
    // 0x1d6088: 0x27a601c4  addiu       $a2, $sp, 0x1C4
    ctx->pc = 0x1d6088u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 452));
    // 0x1d608c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D608Cu;
    SET_GPR_U32(ctx, 31, 0x1D6094u);
    ctx->pc = 0x1D6090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D608Cu;
    // 0x1d6090: 0x27a701c8  addiu       $a3, $sp, 0x1C8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 456));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D608Cu, 0x1D6094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6094u;
label_1d6094:
    // 0x1d6094: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1d6094u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d6098:
    // 0x1d6098: 0x16400005  bnez        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D6098u;
    {
        const bool branch_taken_0x1d6098 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D609Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6098u;
        // 0x1d609c: 0xa3a001b1  sb          $zero, 0x1B1($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 433), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6098) {
            ctx->pc = 0x1D60B0u;
            goto label_1d60b0;
        }
    }
    ctx->pc = 0x1D60A0u;
    // 0x1d60a0: 0x8e84000c  lw          $a0, 0xC($s4)
    ctx->pc = 0x1d60a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x1d60a4: 0xc18f438  jal         func_63D0E0
    ctx->pc = 0x1D60A4u;
    SET_GPR_U32(ctx, 31, 0x1D60ACu);
    ctx->pc = 0x1D60A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D60A4u;
    // 0x1d60a8: 0x27a501b1  addiu       $a1, $sp, 0x1B1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 433));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D0E0u, 0x1D60A4u, 0x1D60ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D60ACu;
label_1d60ac:
    // 0x1d60ac: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1d60acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d60b0:
    // 0x1d60b0: 0x16400005  bnez        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D60B0u;
    {
        const bool branch_taken_0x1d60b0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D60B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D60B0u;
        // 0x1d60b4: 0xa3a001b2  sb          $zero, 0x1B2($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 434), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d60b0) {
            ctx->pc = 0x1D60C8u;
            goto label_1d60c8;
        }
    }
    ctx->pc = 0x1D60B8u;
    // 0x1d60b8: 0x8e840028  lw          $a0, 0x28($s4)
    ctx->pc = 0x1d60b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 40)));
    // 0x1d60bc: 0xc18f438  jal         func_63D0E0
    ctx->pc = 0x1D60BCu;
    SET_GPR_U32(ctx, 31, 0x1D60C4u);
    ctx->pc = 0x1D60C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D60BCu;
    // 0x1d60c0: 0x27a501b2  addiu       $a1, $sp, 0x1B2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 434));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D0E0u, 0x1D60BCu, 0x1D60C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D60C4u;
label_1d60c4:
    // 0x1d60c4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1d60c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d60c8:
    // 0x1d60c8: 0xc075802  jal         func_1D6008
    ctx->pc = 0x1D60C8u;
    SET_GPR_U32(ctx, 31, 0x1D60D0u);
    ctx->pc = 0x1D60CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D60C8u;
    // 0x1d60cc: 0xafa00218  sw          $zero, 0x218($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 536), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D6008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D6008u, 0x1D60C8u, 0x1D60D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D60D0u;
label_1d60d0:
    // 0x1d60d0: 0x14560004  bne         $v0, $s6, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D60D0u;
    {
        const bool branch_taken_0x1d60d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        ctx->pc = 0x1D60D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D60D0u;
        // 0x1d60d4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d60d0) {
            ctx->pc = 0x1D60E4u;
            goto label_1d60e4;
        }
    }
    ctx->pc = 0x1D60D8u;
    // 0x1d60d8: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x1d60d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x1d60dc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1D60DCu;
    {
        const bool branch_taken_0x1d60dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D60E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D60DCu;
        // 0x1d60e0: 0xa4403c4c  sh          $zero, 0x3C4C($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 15436), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d60dc) {
            ctx->pc = 0x1D60F4u;
            goto label_1d60f4;
        }
    }
    ctx->pc = 0x1D60E4u;
label_1d60e4:
    // 0x1d60e4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1d60e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d60e8: 0xc0754e0  jal         func_1D5380
    ctx->pc = 0x1D60E8u;
    SET_GPR_U32(ctx, 31, 0x1D60F0u);
    ctx->pc = 0x1D60ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D60E8u;
    // 0x1d60ec: 0xafa20218  sw          $v0, 0x218($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 536), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5380u, 0x1D60E8u, 0x1D60F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D60F0u;
label_1d60f0:
    // 0x1d60f0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1d60f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d60f4:
    // 0x1d60f4: 0x27a40110  addiu       $a0, $sp, 0x110
    ctx->pc = 0x1d60f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x1d60f8: 0x24050044  addiu       $a1, $zero, 0x44
    ctx->pc = 0x1d60f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x1d60fc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1d60fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6100: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1D6100u;
    SET_GPR_U32(ctx, 31, 0x1D6108u);
    ctx->pc = 0x1D6104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6100u;
    // 0x1d6104: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1D6100u, 0x1D6108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6108u;
label_1d6108:
    // 0x1d6108: 0xafa0020c  sw          $zero, 0x20C($sp)
    ctx->pc = 0x1d6108u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 524), GPR_U32(ctx, 0));
    // 0x1d610c: 0x27a40160  addiu       $a0, $sp, 0x160
    ctx->pc = 0x1d610cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x1d6110: 0x24050044  addiu       $a1, $zero, 0x44
    ctx->pc = 0x1d6110u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x1d6114: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1d6114u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6118: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1D6118u;
    SET_GPR_U32(ctx, 31, 0x1D6120u);
    ctx->pc = 0x1D611Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6118u;
    // 0x1d611c: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1D6118u, 0x1D6120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6120u;
label_1d6120:
    // 0x1d6120: 0xafa00210  sw          $zero, 0x210($sp)
    ctx->pc = 0x1d6120u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 528), GPR_U32(ctx, 0));
    // 0x1d6124: 0x92820044  lbu         $v0, 0x44($s4)
    ctx->pc = 0x1d6124u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 68)));
    // 0x1d6128: 0x92830046  lbu         $v1, 0x46($s4)
    ctx->pc = 0x1d6128u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 70)));
    // 0x1d612c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1d612cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d6130: 0x184000d1  blez        $v0, . + 4 + (0xD1 << 2)
    ctx->pc = 0x1D6130u;
    {
        const bool branch_taken_0x1d6130 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x1d6130) {
            ctx->pc = 0x1D6478u;
            goto label_1d6478;
        }
    }
    ctx->pc = 0x1D6138u;
    // 0x1d6138: 0x164000c4  bnez        $s2, . + 4 + (0xC4 << 2)
    ctx->pc = 0x1D6138u;
    {
        const bool branch_taken_0x1d6138 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d6138) {
            ctx->pc = 0x1D644Cu;
            goto label_1d644c;
        }
    }
    ctx->pc = 0x1D6140u;
    // 0x1d6140: 0x27b30070  addiu       $s3, $sp, 0x70
    ctx->pc = 0x1d6140u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1d6144: 0x27b10090  addiu       $s1, $sp, 0x90
    ctx->pc = 0x1d6144u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1d6148: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x1d6148u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d614c: 0x3c1e0012  lui         $fp, 0x12
    ctx->pc = 0x1d614cu;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)18 << 16));
label_1d6150:
    // 0x1d6150: 0x27a30078  addiu       $v1, $sp, 0x78
    ctx->pc = 0x1d6150u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x1d6154: 0x27a6007c  addiu       $a2, $sp, 0x7C
    ctx->pc = 0x1d6154u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x1d6158: 0x27a70080  addiu       $a3, $sp, 0x80
    ctx->pc = 0x1d6158u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1d615c: 0x27a80084  addiu       $t0, $sp, 0x84
    ctx->pc = 0x1d615cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x1d6160: 0x27a90088  addiu       $t1, $sp, 0x88
    ctx->pc = 0x1d6160u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x1d6164: 0x27aa0094  addiu       $t2, $sp, 0x94
    ctx->pc = 0x1d6164u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x1d6168: 0x27ab0098  addiu       $t3, $sp, 0x98
    ctx->pc = 0x1d6168u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x1d616c: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x1d616cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x1d6170: 0x27a20074  addiu       $v0, $sp, 0x74
    ctx->pc = 0x1d6170u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x1d6174: 0x27ac009c  addiu       $t4, $sp, 0x9C
    ctx->pc = 0x1d6174u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    // 0x1d6178: 0x27ad00a0  addiu       $t5, $sp, 0xA0
    ctx->pc = 0x1d6178u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1d617c: 0x27ae00a4  addiu       $t6, $sp, 0xA4
    ctx->pc = 0x1d617cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x1d6180: 0x27af00a8  addiu       $t7, $sp, 0xA8
    ctx->pc = 0x1d6180u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x1d6184: 0xafa60018  sw          $a2, 0x18($sp)
    ctx->pc = 0x1d6184u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
    // 0x1d6188: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x1d6188u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x1d618c: 0xafa70020  sw          $a3, 0x20($sp)
    ctx->pc = 0x1d618cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 7));
    // 0x1d6190: 0xafa80028  sw          $t0, 0x28($sp)
    ctx->pc = 0x1d6190u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 8));
    // 0x1d6194: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d6194u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6198: 0xafa90030  sw          $t1, 0x30($sp)
    ctx->pc = 0x1d6198u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 9));
    // 0x1d619c: 0x27c573e0  addiu       $a1, $fp, 0x73E0
    ctx->pc = 0x1d619cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 29664));
    // 0x1d61a0: 0xafaa0040  sw          $t2, 0x40($sp)
    ctx->pc = 0x1d61a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 10));
    // 0x1d61a4: 0x24663c48  addiu       $a2, $v1, 0x3C48
    ctx->pc = 0x1d61a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 15432));
    // 0x1d61a8: 0xafab0048  sw          $t3, 0x48($sp)
    ctx->pc = 0x1d61a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 11));
    // 0x1d61ac: 0x27a701cc  addiu       $a3, $sp, 0x1CC
    ctx->pc = 0x1d61acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 460));
    // 0x1d61b0: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1d61b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1d61b4: 0x27a801d0  addiu       $t0, $sp, 0x1D0
    ctx->pc = 0x1d61b4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
    // 0x1d61b8: 0x27a901d4  addiu       $t1, $sp, 0x1D4
    ctx->pc = 0x1d61b8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 468));
    // 0x1d61bc: 0x27aa01d8  addiu       $t2, $sp, 0x1D8
    ctx->pc = 0x1d61bcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 472));
    // 0x1d61c0: 0x27ab01dc  addiu       $t3, $sp, 0x1DC
    ctx->pc = 0x1d61c0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 476));
    // 0x1d61c4: 0xafac0050  sw          $t4, 0x50($sp)
    ctx->pc = 0x1d61c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 12));
    // 0x1d61c8: 0xafad0058  sw          $t5, 0x58($sp)
    ctx->pc = 0x1d61c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 13));
    // 0x1d61cc: 0xafae0060  sw          $t6, 0x60($sp)
    ctx->pc = 0x1d61ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 14));
    // 0x1d61d0: 0xafaf0068  sw          $t7, 0x68($sp)
    ctx->pc = 0x1d61d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 15));
    // 0x1d61d4: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x1d61d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
    // 0x1d61d8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D61D8u;
    SET_GPR_U32(ctx, 31, 0x1D61E0u);
    ctx->pc = 0x1D61DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D61D8u;
    // 0x1d61dc: 0xafb10038  sw          $s1, 0x38($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D61D8u, 0x1D61E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D61E0u;
label_1d61e0:
    // 0x1d61e0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1d61e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d61e4: 0x16400099  bnez        $s2, . + 4 + (0x99 << 2)
    ctx->pc = 0x1D61E4u;
    {
        const bool branch_taken_0x1d61e4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D61E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D61E4u;
        // 0x1d61e8: 0x8fa301d8  lw          $v1, 0x1D8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 472)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d61e4) {
            ctx->pc = 0x1D644Cu;
            goto label_1d644c;
        }
    }
    ctx->pc = 0x1D61ECu;
    // 0x1d61ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d61ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d61f0: 0x8fa201dc  lw          $v0, 0x1DC($sp)
    ctx->pc = 0x1d61f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 476)));
    // 0x1d61f4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1d61f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d61f8: 0x8fa501d4  lw          $a1, 0x1D4($sp)
    ctx->pc = 0x1d61f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 468)));
    // 0x1d61fc: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x1D61FCu;
    SET_GPR_U32(ctx, 31, 0x1D6204u);
    ctx->pc = 0x1D6200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D61FCu;
    // 0x1d6200: 0x628023  subu        $s0, $v1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x1D61FCu, 0x1D6204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6204u;
label_1d6204:
    // 0x1d6204: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1d6204u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6208: 0x8fa60214  lw          $a2, 0x214($sp)
    ctx->pc = 0x1d6208u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 532)));
    // 0x1d620c: 0x8fa201d4  lw          $v0, 0x1D4($sp)
    ctx->pc = 0x1d620cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 468)));
    // 0x1d6210: 0x8e83000c  lw          $v1, 0xC($s4)
    ctx->pc = 0x1d6210u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x1d6214: 0x2442ffed  addiu       $v0, $v0, -0x13
    ctx->pc = 0x1d6214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967277));
    // 0x1d6218: 0x8fa401d0  lw          $a0, 0x1D0($sp)
    ctx->pc = 0x1d6218u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x1d621c: 0x2a2102b  sltu        $v0, $s5, $v0
    ctx->pc = 0x1d621cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1d6220: 0x2a2300a  movz        $a2, $s5, $v0
    ctx->pc = 0x1d6220u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 21));
    // 0x1d6224: 0x14830042  bne         $a0, $v1, . + 4 + (0x42 << 2)
    ctx->pc = 0x1D6224u;
    {
        const bool branch_taken_0x1d6224 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x1D6228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6224u;
        // 0x1d6228: 0xafa60214  sw          $a2, 0x214($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 532), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6224) {
            ctx->pc = 0x1D6330u;
            goto label_1d6330;
        }
    }
    ctx->pc = 0x1D622Cu;
    // 0x1d622c: 0x92820044  lbu         $v0, 0x44($s4)
    ctx->pc = 0x1d622cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 68)));
    // 0x1d6230: 0x200502d  daddu       $t2, $s0, $zero
    ctx->pc = 0x1d6230u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6234: 0x80582d  daddu       $t3, $a0, $zero
    ctx->pc = 0x1d6234u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6238: 0x56080  sll         $t4, $a1, 2
    ctx->pc = 0x1d6238u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1d623c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1d623cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6240: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1d6240u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6244: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x1d6244u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d6248: 0x27a300e0  addiu       $v1, $sp, 0xE0
    ctx->pc = 0x1d6248u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1d624c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1D624Cu;
    {
        const bool branch_taken_0x1d624c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D624Cu;
        // 0x1d6250: 0x27a600b0  addiu       $a2, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d624c) {
            ctx->pc = 0x1D6298u;
            goto label_1d6298;
        }
    }
    ctx->pc = 0x1D6254u;
    // 0x1d6254: 0x8e820010  lw          $v0, 0x10($s4)
    ctx->pc = 0x1d6254u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x1d6258: 0x8fa401cc  lw          $a0, 0x1CC($sp)
    ctx->pc = 0x1d6258u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 460)));
    // 0x1d625c: 0x5082000f  beql        $a0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1D625Cu;
    {
        const bool branch_taken_0x1d625c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1d625c) {
            ctx->pc = 0x1D6260u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D625Cu;
            // 0x1d6260: 0x102080  sll         $a0, $s0, 2 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D629Cu;
            goto label_1d629c;
        }
    }
    ctx->pc = 0x1D6264u;
    // 0x1d6264: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x1d6264u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6268: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x1d6268u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x1d626c: 0x26840010  addiu       $a0, $s4, 0x10
    ctx->pc = 0x1d626cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    // 0x1d6270: 0x3c090001  lui         $t1, 0x1
    ctx->pc = 0x1d6270u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)1 << 16));
    // 0x1d6274: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1d6274u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1d6278:
    // 0x1d6278: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x1d6278u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x1d627c: 0x28403  sra         $s0, $v0, 16
    ctx->pc = 0x1d627cu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 16));
    // 0x1d6280: 0x208102a  slt         $v0, $s0, $t0
    ctx->pc = 0x1d6280u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x1d6284: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D6284u;
    {
        const bool branch_taken_0x1d6284 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6284u;
        // 0x1d6288: 0xa92821  addu        $a1, $a1, $t1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6284) {
            ctx->pc = 0x1D6298u;
            goto label_1d6298;
        }
    }
    ctx->pc = 0x1D628Cu;
    // 0x1d628c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1d628cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d6290: 0x14e2fff9  bne         $a3, $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1D6290u;
    {
        const bool branch_taken_0x1d6290 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D6294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6290u;
        // 0x1d6294: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6290) {
            ctx->pc = 0x1D6278u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d6278;
        }
    }
    ctx->pc = 0x1D6298u;
label_1d6298:
    // 0x1d6298: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x1d6298u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_1d629c:
    // 0x1d629c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1d629cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1d62a0: 0xac6b0000  sw          $t3, 0x0($v1)
    ctx->pc = 0x1d62a0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 11));
    // 0x1d62a4: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x1d62a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x1d62a8: 0x8fa201dc  lw          $v0, 0x1DC($sp)
    ctx->pc = 0x1d62a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 476)));
    // 0x1d62ac: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1d62acu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x1d62b0: 0x8fa301c4  lw          $v1, 0x1C4($sp)
    ctx->pc = 0x1d62b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 452)));
    // 0x1d62b4: 0x1475000d  bne         $v1, $s5, . + 4 + (0xD << 2)
    ctx->pc = 0x1D62B4u;
    {
        const bool branch_taken_0x1d62b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 21));
        ctx->pc = 0x1D62B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D62B4u;
        // 0x1d62b8: 0xa1080  sll         $v0, $t2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d62b4) {
            ctx->pc = 0x1D62ECu;
            goto label_1d62ec;
        }
    }
    ctx->pc = 0x1D62BCu;
    // 0x1d62bc: 0x2222821  addu        $a1, $s1, $v0
    ctx->pc = 0x1d62bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1d62c0: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x1d62c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x1d62c4: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x1d62c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1d62c8: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1d62c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d62cc: 0x8fa20210  lw          $v0, 0x210($sp)
    ctx->pc = 0x1d62ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x1d62d0: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x1d62d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1d62d4: 0x8fa3020c  lw          $v1, 0x20C($sp)
    ctx->pc = 0x1d62d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 524)));
    // 0x1d62d8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1d62d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1d62dc: 0xafa20210  sw          $v0, 0x210($sp)
    ctx->pc = 0x1d62dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 528), GPR_U32(ctx, 2));
    // 0x1d62e0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1d62e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1d62e4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1D62E4u;
    {
        const bool branch_taken_0x1d62e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D62E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D62E4u;
        // 0x1d62e8: 0xafa3020c  sw          $v1, 0x20C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 524), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d62e4) {
            ctx->pc = 0x1D6318u;
            goto label_1d6318;
        }
    }
    ctx->pc = 0x1D62ECu;
label_1d62ec:
    // 0x1d62ec: 0x8fa6020c  lw          $a2, 0x20C($sp)
    ctx->pc = 0x1d62ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 524)));
    // 0x1d62f0: 0x2222821  addu        $a1, $s1, $v0
    ctx->pc = 0x1d62f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1d62f4: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1d62f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1d62f8: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x1d62f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x1d62fc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1d62fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d6300: 0x8fa50210  lw          $a1, 0x210($sp)
    ctx->pc = 0x1d6300u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x1d6304: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x1d6304u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1d6308: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1d6308u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1d630c: 0xafa50210  sw          $a1, 0x210($sp)
    ctx->pc = 0x1d630cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 528), GPR_U32(ctx, 5));
    // 0x1d6310: 0xc33023  subu        $a2, $a2, $v1
    ctx->pc = 0x1d6310u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x1d6314: 0xafa6020c  sw          $a2, 0x20C($sp)
    ctx->pc = 0x1d6314u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 524), GPR_U32(ctx, 6));
label_1d6318:
    // 0x1d6318: 0x3ac1021  addu        $v0, $sp, $t4
    ctx->pc = 0x1d6318u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 12)));
    // 0x1d631c: 0x24440110  addiu       $a0, $v0, 0x110
    ctx->pc = 0x1d631cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 272));
    // 0x1d6320: 0x19d6021  addu        $t4, $t4, $sp
    ctx->pc = 0x1d6320u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 29)));
    // 0x1d6324: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1d6324u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d6328: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x1D6328u;
    {
        const bool branch_taken_0x1d6328 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D632Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6328u;
        // 0x1d632c: 0x25850160  addiu       $a1, $t4, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 12), 352));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6328) {
            ctx->pc = 0x1D6434u;
            goto label_1d6434;
        }
    }
    ctx->pc = 0x1D6330u;
label_1d6330:
    // 0x1d6330: 0x92820046  lbu         $v0, 0x46($s4)
    ctx->pc = 0x1d6330u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 70)));
    // 0x1d6334: 0x200502d  daddu       $t2, $s0, $zero
    ctx->pc = 0x1d6334u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6338: 0x80582d  daddu       $t3, $a0, $zero
    ctx->pc = 0x1d6338u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d633c: 0x56080  sll         $t4, $a1, 2
    ctx->pc = 0x1d633cu;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1d6340: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1d6340u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6344: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1d6344u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6348: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x1d6348u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d634c: 0x27a300d0  addiu       $v1, $sp, 0xD0
    ctx->pc = 0x1d634cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1d6350: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1D6350u;
    {
        const bool branch_taken_0x1d6350 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6350u;
        // 0x1d6354: 0x27a600c0  addiu       $a2, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6350) {
            ctx->pc = 0x1D63A0u;
            goto label_1d63a0;
        }
    }
    ctx->pc = 0x1D6358u;
    // 0x1d6358: 0x8e82002c  lw          $v0, 0x2C($s4)
    ctx->pc = 0x1d6358u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 44)));
    // 0x1d635c: 0x8fa401cc  lw          $a0, 0x1CC($sp)
    ctx->pc = 0x1d635cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 460)));
    // 0x1d6360: 0x1082000f  beq         $a0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1D6360u;
    {
        const bool branch_taken_0x1d6360 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D6364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6360u;
        // 0x1d6364: 0x3c050001  lui         $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6360) {
            ctx->pc = 0x1D63A0u;
            goto label_1d63a0;
        }
    }
    ctx->pc = 0x1D6368u;
    // 0x1d6368: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x1d6368u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d636c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x1d636cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6370: 0x3c090001  lui         $t1, 0x1
    ctx->pc = 0x1d6370u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)1 << 16));
    // 0x1d6374: 0x2684002c  addiu       $a0, $s4, 0x2C
    ctx->pc = 0x1d6374u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 44));
    // 0x1d6378: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1d6378u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d637c: 0x0  nop
    ctx->pc = 0x1d637cu;
    // NOP
label_1d6380:
    // 0x1d6380: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x1d6380u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x1d6384: 0x28403  sra         $s0, $v0, 16
    ctx->pc = 0x1d6384u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 16));
    // 0x1d6388: 0x208102a  slt         $v0, $s0, $t0
    ctx->pc = 0x1d6388u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x1d638c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D638Cu;
    {
        const bool branch_taken_0x1d638c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D638Cu;
        // 0x1d6390: 0xa92821  addu        $a1, $a1, $t1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d638c) {
            ctx->pc = 0x1D63A0u;
            goto label_1d63a0;
        }
    }
    ctx->pc = 0x1D6394u;
    // 0x1d6394: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1d6394u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d6398: 0x14e2fff9  bne         $a3, $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1D6398u;
    {
        const bool branch_taken_0x1d6398 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D639Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6398u;
        // 0x1d639c: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6398) {
            ctx->pc = 0x1D6380u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d6380;
        }
    }
    ctx->pc = 0x1D63A0u;
label_1d63a0:
    // 0x1d63a0: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x1d63a0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1d63a4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1d63a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1d63a8: 0xac6b0000  sw          $t3, 0x0($v1)
    ctx->pc = 0x1d63a8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 11));
    // 0x1d63ac: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x1d63acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x1d63b0: 0x8fa201dc  lw          $v0, 0x1DC($sp)
    ctx->pc = 0x1d63b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 476)));
    // 0x1d63b4: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1d63b4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x1d63b8: 0x8fa301c4  lw          $v1, 0x1C4($sp)
    ctx->pc = 0x1d63b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 452)));
    // 0x1d63bc: 0x1475000d  bne         $v1, $s5, . + 4 + (0xD << 2)
    ctx->pc = 0x1D63BCu;
    {
        const bool branch_taken_0x1d63bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 21));
        ctx->pc = 0x1D63C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D63BCu;
        // 0x1d63c0: 0xa1080  sll         $v0, $t2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d63bc) {
            ctx->pc = 0x1D63F4u;
            goto label_1d63f4;
        }
    }
    ctx->pc = 0x1D63C4u;
    // 0x1d63c4: 0x2222821  addu        $a1, $s1, $v0
    ctx->pc = 0x1d63c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1d63c8: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x1d63c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x1d63cc: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x1d63ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1d63d0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1d63d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d63d4: 0x8fa50210  lw          $a1, 0x210($sp)
    ctx->pc = 0x1d63d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x1d63d8: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x1d63d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1d63dc: 0x8fa3020c  lw          $v1, 0x20C($sp)
    ctx->pc = 0x1d63dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 524)));
    // 0x1d63e0: 0xa42823  subu        $a1, $a1, $a0
    ctx->pc = 0x1d63e0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1d63e4: 0xafa50210  sw          $a1, 0x210($sp)
    ctx->pc = 0x1d63e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 528), GPR_U32(ctx, 5));
    // 0x1d63e8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1d63e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1d63ec: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1D63ECu;
    {
        const bool branch_taken_0x1d63ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D63F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D63ECu;
        // 0x1d63f0: 0xafa3020c  sw          $v1, 0x20C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 524), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d63ec) {
            ctx->pc = 0x1D6420u;
            goto label_1d6420;
        }
    }
    ctx->pc = 0x1D63F4u;
label_1d63f4:
    // 0x1d63f4: 0x8fa6020c  lw          $a2, 0x20C($sp)
    ctx->pc = 0x1d63f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 524)));
    // 0x1d63f8: 0x2222821  addu        $a1, $s1, $v0
    ctx->pc = 0x1d63f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1d63fc: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x1d63fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x1d6400: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1d6400u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1d6404: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1d6404u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d6408: 0x8fa20210  lw          $v0, 0x210($sp)
    ctx->pc = 0x1d6408u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x1d640c: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x1d640cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x1d6410: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1d6410u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1d6414: 0xafa6020c  sw          $a2, 0x20C($sp)
    ctx->pc = 0x1d6414u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 524), GPR_U32(ctx, 6));
    // 0x1d6418: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1d6418u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d641c: 0xafa20210  sw          $v0, 0x210($sp)
    ctx->pc = 0x1d641cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 528), GPR_U32(ctx, 2));
label_1d6420:
    // 0x1d6420: 0x3ac1821  addu        $v1, $sp, $t4
    ctx->pc = 0x1d6420u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 12)));
    // 0x1d6424: 0x24640160  addiu       $a0, $v1, 0x160
    ctx->pc = 0x1d6424u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 352));
    // 0x1d6428: 0x19d6021  addu        $t4, $t4, $sp
    ctx->pc = 0x1d6428u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 29)));
    // 0x1d642c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1d642cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d6430: 0x25850110  addiu       $a1, $t4, 0x110
    ctx->pc = 0x1d6430u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 12), 272));
label_1d6434:
    // 0x1d6434: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1d6434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1d6438: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1d6438u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x1d643c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x1d643cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1d6440: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1d6440u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1d6444: 0x1240ff42  beqz        $s2, . + 4 + (-0xBE << 2)
    ctx->pc = 0x1D6444u;
    {
        const bool branch_taken_0x1d6444 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6444u;
        // 0x1d6448: 0xaca30000  sw          $v1, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6444) {
            ctx->pc = 0x1D6150u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d6150;
        }
    }
    ctx->pc = 0x1D644Cu;
label_1d644c:
    // 0x1d644c: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D644Cu;
    {
        const bool branch_taken_0x1d644c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D644Cu;
        // 0x1d6450: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d644c) {
            ctx->pc = 0x1D6470u;
            goto label_1d6470;
        }
    }
    ctx->pc = 0x1D6454u;
    // 0x1d6454: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1d6454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1d6458: 0x12420005  beq         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D6458u;
    {
        const bool branch_taken_0x1d6458 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D645Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6458u;
        // 0x1d645c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6458) {
            ctx->pc = 0x1D6470u;
            goto label_1d6470;
        }
    }
    ctx->pc = 0x1D6460u;
    // 0x1d6460: 0x12420003  beq         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D6460u;
    {
        const bool branch_taken_0x1d6460 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D6464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6460u;
        // 0x1d6464: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6460) {
            ctx->pc = 0x1D6470u;
            goto label_1d6470;
        }
    }
    ctx->pc = 0x1D6468u;
    // 0x1d6468: 0x56420003  bnel        $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D6468u;
    {
        const bool branch_taken_0x1d6468 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d6468) {
            ctx->pc = 0x1D646Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D6468u;
            // 0x1d646c: 0x3900b  movn        $s2, $zero, $v1 (Delay Slot)
            if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D6478u;
            goto label_1d6478;
        }
    }
    ctx->pc = 0x1D6470u;
label_1d6470:
    // 0x1d6470: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d6470u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d6474: 0x3900b  movn        $s2, $zero, $v1
    ctx->pc = 0x1d6474u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
label_1d6478:
    // 0x1d6478: 0x5640004b  bnel        $s2, $zero, . + 4 + (0x4B << 2)
    ctx->pc = 0x1D6478u;
    {
        const bool branch_taken_0x1d6478 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d6478) {
            ctx->pc = 0x1D647Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D6478u;
            // 0x1d647c: 0xa7a001b4  sh          $zero, 0x1B4($sp) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 29), 436), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D65A8u;
            goto label_1d65a8;
        }
    }
    ctx->pc = 0x1D6480u;
    // 0x1d6480: 0x92820045  lbu         $v0, 0x45($s4)
    ctx->pc = 0x1d6480u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 69)));
    // 0x1d6484: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x1D6484u;
    {
        const bool branch_taken_0x1d6484 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6484u;
        // 0x1d6488: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6484) {
            ctx->pc = 0x1D650Cu;
            goto label_1d650c;
        }
    }
    ctx->pc = 0x1D648Cu;
    // 0x1d648c: 0x3c150001  lui         $s5, 0x1
    ctx->pc = 0x1d648cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)1 << 16));
    // 0x1d6490: 0x2693001c  addiu       $s3, $s4, 0x1C
    ctx->pc = 0x1d6490u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 28));
    // 0x1d6494: 0x27b10100  addiu       $s1, $sp, 0x100
    ctx->pc = 0x1d6494u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1d6498: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1D6498u;
    {
        const bool branch_taken_0x1d6498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D649Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6498u;
        // 0x1d649c: 0x3c1e0001  lui         $fp, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6498) {
            ctx->pc = 0x1D64B4u;
            goto label_1d64b4;
        }
    }
    ctx->pc = 0x1D64A0u;
label_1d64a0:
    // 0x1d64a0: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x1d64a0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x1d64a4: 0x28403  sra         $s0, $v0, 16
    ctx->pc = 0x1d64a4u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 16));
    // 0x1d64a8: 0x2bea821  addu        $s5, $s5, $fp
    ctx->pc = 0x1d64a8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 30)));
    // 0x1d64ac: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1d64acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1d64b0: 0x92820045  lbu         $v0, 0x45($s4)
    ctx->pc = 0x1d64b0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 69)));
label_1d64b4:
    // 0x1d64b4: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1d64b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d64b8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D64B8u;
    {
        const bool branch_taken_0x1d64b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D64BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D64B8u;
        // 0x1d64bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d64b8) {
            ctx->pc = 0x1D64E0u;
            goto label_1d64e0;
        }
    }
    ctx->pc = 0x1D64C0u;
    // 0x1d64c0: 0x3c060012  lui         $a2, 0x12
    ctx->pc = 0x1d64c0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)18 << 16));
    // 0x1d64c4: 0x8e670000  lw          $a3, 0x0($s3)
    ctx->pc = 0x1d64c4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1d64c8: 0x24c57540  addiu       $a1, $a2, 0x7540
    ctx->pc = 0x1d64c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 30016));
    // 0x1d64cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D64CCu;
    SET_GPR_U32(ctx, 31, 0x1D64D4u);
    ctx->pc = 0x1D64D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D64CCu;
    // 0x1d64d0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D64CCu, 0x1D64D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D64D4u;
label_1d64d4:
    // 0x1d64d4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1d64d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d64d8: 0x1240fff1  beqz        $s2, . + 4 + (-0xF << 2)
    ctx->pc = 0x1D64D8u;
    {
        const bool branch_taken_0x1d64d8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D64DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D64D8u;
        // 0x1d64dc: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d64d8) {
            ctx->pc = 0x1D64A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d64a0;
        }
    }
    ctx->pc = 0x1D64E0u;
label_1d64e0:
    // 0x1d64e0: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D64E0u;
    {
        const bool branch_taken_0x1d64e0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D64E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D64E0u;
        // 0x1d64e4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d64e0) {
            ctx->pc = 0x1D6504u;
            goto label_1d6504;
        }
    }
    ctx->pc = 0x1D64E8u;
    // 0x1d64e8: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1d64e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1d64ec: 0x12420005  beq         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D64ECu;
    {
        const bool branch_taken_0x1d64ec = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D64F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D64ECu;
        // 0x1d64f0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d64ec) {
            ctx->pc = 0x1D6504u;
            goto label_1d6504;
        }
    }
    ctx->pc = 0x1D64F4u;
    // 0x1d64f4: 0x12420003  beq         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D64F4u;
    {
        const bool branch_taken_0x1d64f4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D64F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D64F4u;
        // 0x1d64f8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d64f4) {
            ctx->pc = 0x1D6504u;
            goto label_1d6504;
        }
    }
    ctx->pc = 0x1D64FCu;
    // 0x1d64fc: 0x56420003  bnel        $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D64FCu;
    {
        const bool branch_taken_0x1d64fc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d64fc) {
            ctx->pc = 0x1D6500u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D64FCu;
            // 0x1d6500: 0x3900b  movn        $s2, $zero, $v1 (Delay Slot)
            if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D650Cu;
            goto label_1d650c;
        }
    }
    ctx->pc = 0x1D6504u;
label_1d6504:
    // 0x1d6504: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d6504u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d6508: 0x3900b  movn        $s2, $zero, $v1
    ctx->pc = 0x1d6508u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
label_1d650c:
    // 0x1d650c: 0x56400026  bnel        $s2, $zero, . + 4 + (0x26 << 2)
    ctx->pc = 0x1D650Cu;
    {
        const bool branch_taken_0x1d650c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d650c) {
            ctx->pc = 0x1D6510u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D650Cu;
            // 0x1d6510: 0xa7a001b4  sh          $zero, 0x1B4($sp) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 29), 436), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D65A8u;
            goto label_1d65a8;
        }
    }
    ctx->pc = 0x1D6514u;
    // 0x1d6514: 0x92820047  lbu         $v0, 0x47($s4)
    ctx->pc = 0x1d6514u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 71)));
    // 0x1d6518: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1D6518u;
    {
        const bool branch_taken_0x1d6518 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D651Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6518u;
        // 0x1d651c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6518) {
            ctx->pc = 0x1D65A4u;
            goto label_1d65a4;
        }
    }
    ctx->pc = 0x1D6520u;
    // 0x1d6520: 0x3c150001  lui         $s5, 0x1
    ctx->pc = 0x1d6520u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)1 << 16));
    // 0x1d6524: 0x26930038  addiu       $s3, $s4, 0x38
    ctx->pc = 0x1d6524u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 56));
    // 0x1d6528: 0x27b100f0  addiu       $s1, $sp, 0xF0
    ctx->pc = 0x1d6528u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1d652c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1D652Cu;
    {
        const bool branch_taken_0x1d652c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D652Cu;
        // 0x1d6530: 0x3c1e0001  lui         $fp, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d652c) {
            ctx->pc = 0x1D654Cu;
            goto label_1d654c;
        }
    }
    ctx->pc = 0x1D6534u;
    // 0x1d6534: 0x0  nop
    ctx->pc = 0x1d6534u;
    // NOP
label_1d6538:
    // 0x1d6538: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x1d6538u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x1d653c: 0x28403  sra         $s0, $v0, 16
    ctx->pc = 0x1d653cu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 16));
    // 0x1d6540: 0x2bea821  addu        $s5, $s5, $fp
    ctx->pc = 0x1d6540u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 30)));
    // 0x1d6544: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1d6544u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1d6548: 0x92820047  lbu         $v0, 0x47($s4)
    ctx->pc = 0x1d6548u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 71)));
label_1d654c:
    // 0x1d654c: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1d654cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d6550: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D6550u;
    {
        const bool branch_taken_0x1d6550 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6550u;
        // 0x1d6554: 0x3c020012  lui         $v0, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6550) {
            ctx->pc = 0x1D6578u;
            goto label_1d6578;
        }
    }
    ctx->pc = 0x1D6558u;
    // 0x1d6558: 0x8e670000  lw          $a3, 0x0($s3)
    ctx->pc = 0x1d6558u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1d655c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d655cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6560: 0x24457540  addiu       $a1, $v0, 0x7540
    ctx->pc = 0x1d6560u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 30016));
    // 0x1d6564: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D6564u;
    SET_GPR_U32(ctx, 31, 0x1D656Cu);
    ctx->pc = 0x1D6568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6564u;
    // 0x1d6568: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D6564u, 0x1D656Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D656Cu;
label_1d656c:
    // 0x1d656c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1d656cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6570: 0x1240fff1  beqz        $s2, . + 4 + (-0xF << 2)
    ctx->pc = 0x1D6570u;
    {
        const bool branch_taken_0x1d6570 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6570u;
        // 0x1d6574: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6570) {
            ctx->pc = 0x1D6538u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d6538;
        }
    }
    ctx->pc = 0x1D6578u;
label_1d6578:
    // 0x1d6578: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D6578u;
    {
        const bool branch_taken_0x1d6578 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D657Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6578u;
        // 0x1d657c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6578) {
            ctx->pc = 0x1D659Cu;
            goto label_1d659c;
        }
    }
    ctx->pc = 0x1D6580u;
    // 0x1d6580: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1d6580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1d6584: 0x12420005  beq         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D6584u;
    {
        const bool branch_taken_0x1d6584 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D6588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6584u;
        // 0x1d6588: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6584) {
            ctx->pc = 0x1D659Cu;
            goto label_1d659c;
        }
    }
    ctx->pc = 0x1D658Cu;
    // 0x1d658c: 0x12420003  beq         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D658Cu;
    {
        const bool branch_taken_0x1d658c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D6590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D658Cu;
        // 0x1d6590: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d658c) {
            ctx->pc = 0x1D659Cu;
            goto label_1d659c;
        }
    }
    ctx->pc = 0x1D6594u;
    // 0x1d6594: 0x56420003  bnel        $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D6594u;
    {
        const bool branch_taken_0x1d6594 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d6594) {
            ctx->pc = 0x1D6598u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D6594u;
            // 0x1d6598: 0x3900b  movn        $s2, $zero, $v1 (Delay Slot)
            if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D65A4u;
            goto label_1d65a4;
        }
    }
    ctx->pc = 0x1D659Cu;
label_1d659c:
    // 0x1d659c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d659cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d65a0: 0x3900b  movn        $s2, $zero, $v1
    ctx->pc = 0x1d65a0u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
label_1d65a4:
    // 0x1d65a4: 0xa7a001b4  sh          $zero, 0x1B4($sp)
    ctx->pc = 0x1d65a4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 436), (uint16_t)GPR_U32(ctx, 0));
label_1d65a8:
    // 0x1d65a8: 0x16400011  bnez        $s2, . + 4 + (0x11 << 2)
    ctx->pc = 0x1D65A8u;
    {
        const bool branch_taken_0x1d65a8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D65ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D65A8u;
        // 0x1d65ac: 0xa7a001b6  sh          $zero, 0x1B6($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 438), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d65a8) {
            ctx->pc = 0x1D65F0u;
            goto label_1d65f0;
        }
    }
    ctx->pc = 0x1D65B0u;
    // 0x1d65b0: 0x3c020012  lui         $v0, 0x12
    ctx->pc = 0x1d65b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
    // 0x1d65b4: 0x8e87000c  lw          $a3, 0xC($s4)
    ctx->pc = 0x1d65b4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x1d65b8: 0x24509ae0  addiu       $s0, $v0, -0x6520
    ctx->pc = 0x1d65b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941408));
    // 0x1d65bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d65bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d65c0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1d65c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d65c4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D65C4u;
    SET_GPR_U32(ctx, 31, 0x1D65CCu);
    ctx->pc = 0x1D65C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D65C4u;
    // 0x1d65c8: 0x27a601b4  addiu       $a2, $sp, 0x1B4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 436));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D65C4u, 0x1D65CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D65CCu;
label_1d65cc:
    // 0x1d65cc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1d65ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d65d0: 0x56400008  bnel        $s2, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D65D0u;
    {
        const bool branch_taken_0x1d65d0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d65d0) {
            ctx->pc = 0x1D65D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D65D0u;
            // 0x1d65d4: 0x12b00b  movn        $s6, $zero, $s2 (Delay Slot)
            if (GPR_U64(ctx, 18) != 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D65F4u;
            goto label_1d65f4;
        }
    }
    ctx->pc = 0x1D65D8u;
    // 0x1d65d8: 0x8e870028  lw          $a3, 0x28($s4)
    ctx->pc = 0x1d65d8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 40)));
    // 0x1d65dc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1d65dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d65e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d65e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d65e4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D65E4u;
    SET_GPR_U32(ctx, 31, 0x1D65ECu);
    ctx->pc = 0x1D65E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D65E4u;
    // 0x1d65e8: 0x27a601b6  addiu       $a2, $sp, 0x1B6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 438));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D65E4u, 0x1D65ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D65ECu;
label_1d65ec:
    // 0x1d65ec: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1d65ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d65f0:
    // 0x1d65f0: 0x12b00b  movn        $s6, $zero, $s2
    ctx->pc = 0x1d65f0u;
    if (GPR_U64(ctx, 18) != 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 0));
label_1d65f4:
    // 0x1d65f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d65f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d65f8: 0x16c20219  bne         $s6, $v0, . + 4 + (0x219 << 2)
    ctx->pc = 0x1D65F8u;
    {
        const bool branch_taken_0x1d65f8 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D65FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D65F8u;
        // 0x1d65fc: 0x8fa201c4  lw          $v0, 0x1C4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 452)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d65f8) {
            ctx->pc = 0x1D6E60u;
            goto label_1d6e60;
        }
    }
    ctx->pc = 0x1D6600u;
    // 0x1d6600: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1D6600u;
    {
        const bool branch_taken_0x1d6600 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D6604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6600u;
        // 0x1d6604: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6600) {
            ctx->pc = 0x1D6648u;
            goto label_1d6648;
        }
    }
    ctx->pc = 0x1D6608u;
    // 0x1d6608: 0x93a201b2  lbu         $v0, 0x1B2($sp)
    ctx->pc = 0x1d6608u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 434)));
    // 0x1d660c: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1D660Cu;
    {
        const bool branch_taken_0x1d660c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D6610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D660Cu;
        // 0x1d6610: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d660c) {
            ctx->pc = 0x1D6648u;
            goto label_1d6648;
        }
    }
    ctx->pc = 0x1D6614u;
    // 0x1d6614: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1d6614u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6618: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d6618u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d661c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1d661cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6620: 0x24070064  addiu       $a3, $zero, 0x64
    ctx->pc = 0x1d6620u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1d6624: 0xc075ff8  jal         func_1D7FE0
    ctx->pc = 0x1D6624u;
    SET_GPR_U32(ctx, 31, 0x1D662Cu);
    ctx->pc = 0x1D6628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6624u;
    // 0x1d6628: 0x27a801e0  addiu       $t0, $sp, 0x1E0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D7FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D7FE0u, 0x1D6624u, 0x1D662Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D662Cu;
label_1d662c:
    // 0x1d662c: 0x8fa301e0  lw          $v1, 0x1E0($sp)
    ctx->pc = 0x1d662cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x1d6630: 0x28630064  slti        $v1, $v1, 0x64
    ctx->pc = 0x1d6630u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x1d6634: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D6634u;
    {
        const bool branch_taken_0x1d6634 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6634u;
        // 0x1d6638: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6634) {
            ctx->pc = 0x1D6644u;
            goto label_1d6644;
        }
    }
    ctx->pc = 0x1D663Cu;
    // 0x1d663c: 0x2417000d  addiu       $s7, $zero, 0xD
    ctx->pc = 0x1d663cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1d6640: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1d6640u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d6644:
    // 0x1d6644: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d6644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d6648:
    // 0x1d6648: 0x16c20205  bne         $s6, $v0, . + 4 + (0x205 << 2)
    ctx->pc = 0x1D6648u;
    {
        const bool branch_taken_0x1d6648 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D664Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6648u;
        // 0x1d664c: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6648) {
            ctx->pc = 0x1D6E60u;
            goto label_1d6e60;
        }
    }
    ctx->pc = 0x1D6650u;
    // 0x1d6650: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d6650u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6654: 0x24a56b20  addiu       $a1, $a1, 0x6B20
    ctx->pc = 0x1d6654u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27424));
    // 0x1d6658: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D6658u;
    SET_GPR_U32(ctx, 31, 0x1D6660u);
    ctx->pc = 0x1D665Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6658u;
    // 0x1d665c: 0x27a601e4  addiu       $a2, $sp, 0x1E4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 484));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D6658u, 0x1D6660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6660u;
label_1d6660:
    // 0x1d6660: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1d6660u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6664: 0x56400006  bnel        $s2, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D6664u;
    {
        const bool branch_taken_0x1d6664 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d6664) {
            ctx->pc = 0x1D6668u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D6664u;
            // 0x1d6668: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D6680u;
            goto label_1d6680;
        }
    }
    ctx->pc = 0x1D666Cu;
    // 0x1d666c: 0x8fa201e4  lw          $v0, 0x1E4($sp)
    ctx->pc = 0x1d666cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 484)));
    // 0x1d6670: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D6670u;
    {
        const bool branch_taken_0x1d6670 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D6674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6670u;
        // 0x1d6674: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6670) {
            ctx->pc = 0x1D6684u;
            goto label_1d6684;
        }
    }
    ctx->pc = 0x1D6678u;
    // 0x1d6678: 0x24170003  addiu       $s7, $zero, 0x3
    ctx->pc = 0x1d6678u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1d667c: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1d667cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d6680:
    // 0x1d6680: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d6680u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d6684:
    // 0x1d6684: 0x16c201f6  bne         $s6, $v0, . + 4 + (0x1F6 << 2)
    ctx->pc = 0x1D6684u;
    {
        const bool branch_taken_0x1d6684 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D6688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6684u;
        // 0x1d6688: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6684) {
            ctx->pc = 0x1D6E60u;
            goto label_1d6e60;
        }
    }
    ctx->pc = 0x1D668Cu;
    // 0x1d668c: 0x92820044  lbu         $v0, 0x44($s4)
    ctx->pc = 0x1d668cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 68)));
    // 0x1d6690: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1D6690u;
    {
        const bool branch_taken_0x1d6690 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6690u;
        // 0x1d6694: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6690) {
            ctx->pc = 0x1D66DCu;
            goto label_1d66dc;
        }
    }
    ctx->pc = 0x1D6698u;
    // 0x1d6698: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x1d6698u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1d669c: 0x8e85000c  lw          $a1, 0xC($s4)
    ctx->pc = 0x1d669cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x1d66a0: 0x10450003  beq         $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D66A0u;
    {
        const bool branch_taken_0x1d66a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x1D66A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D66A0u;
        // 0x1d66a4: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d66a0) {
            ctx->pc = 0x1D66B0u;
            goto label_1d66b0;
        }
    }
    ctx->pc = 0x1D66A8u;
    // 0x1d66a8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1D66A8u;
    {
        const bool branch_taken_0x1d66a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D66ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D66A8u;
        // 0x1d66ac: 0x2417000f  addiu       $s7, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d66a8) {
            ctx->pc = 0x1D66D8u;
            goto label_1d66d8;
        }
    }
    ctx->pc = 0x1D66B0u;
label_1d66b0:
    // 0x1d66b0: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x1d66b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x1d66b4: 0x28403  sra         $s0, $v0, 16
    ctx->pc = 0x1d66b4u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 16));
    // 0x1d66b8: 0x208182a  slt         $v1, $s0, $t0
    ctx->pc = 0x1d66b8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x1d66bc: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D66BCu;
    {
        const bool branch_taken_0x1d66bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D66C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D66BCu;
        // 0x1d66c0: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d66bc) {
            ctx->pc = 0x1D66DCu;
            goto label_1d66dc;
        }
    }
    ctx->pc = 0x1D66C4u;
    // 0x1d66c4: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x1d66c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x1d66c8: 0x8c6400e0  lw          $a0, 0xE0($v1)
    ctx->pc = 0x1d66c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 224)));
    // 0x1d66cc: 0x1085fff8  beq         $a0, $a1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1D66CCu;
    {
        const bool branch_taken_0x1d66cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x1D66D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D66CCu;
        // 0x1d66d0: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d66cc) {
            ctx->pc = 0x1D66B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d66b0;
        }
    }
    ctx->pc = 0x1D66D4u;
    // 0x1d66d4: 0x2617000f  addiu       $s7, $s0, 0xF
    ctx->pc = 0x1d66d4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), 15));
label_1d66d8:
    // 0x1d66d8: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1d66d8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d66dc:
    // 0x1d66dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d66dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d66e0: 0x16c201df  bne         $s6, $v0, . + 4 + (0x1DF << 2)
    ctx->pc = 0x1D66E0u;
    {
        const bool branch_taken_0x1d66e0 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D66E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D66E0u;
        // 0x1d66e4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d66e0) {
            ctx->pc = 0x1D6E60u;
            goto label_1d6e60;
        }
    }
    ctx->pc = 0x1D66E8u;
    // 0x1d66e8: 0x92820046  lbu         $v0, 0x46($s4)
    ctx->pc = 0x1d66e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 70)));
    // 0x1d66ec: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1D66ECu;
    {
        const bool branch_taken_0x1d66ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D66F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D66ECu;
        // 0x1d66f0: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d66ec) {
            ctx->pc = 0x1D673Cu;
            goto label_1d673c;
        }
    }
    ctx->pc = 0x1D66F4u;
    // 0x1d66f4: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x1d66f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1d66f8: 0x8e850028  lw          $a1, 0x28($s4)
    ctx->pc = 0x1d66f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 40)));
    // 0x1d66fc: 0x10450004  beq         $v0, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D66FCu;
    {
        const bool branch_taken_0x1d66fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x1D6700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D66FCu;
        // 0x1d6700: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d66fc) {
            ctx->pc = 0x1D6710u;
            goto label_1d6710;
        }
    }
    ctx->pc = 0x1D6704u;
    // 0x1d6704: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1D6704u;
    {
        const bool branch_taken_0x1d6704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6704u;
        // 0x1d6708: 0x2417001b  addiu       $s7, $zero, 0x1B (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6704) {
            ctx->pc = 0x1D6738u;
            goto label_1d6738;
        }
    }
    ctx->pc = 0x1D670Cu;
    // 0x1d670c: 0x0  nop
    ctx->pc = 0x1d670cu;
    // NOP
label_1d6710:
    // 0x1d6710: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x1d6710u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x1d6714: 0x28403  sra         $s0, $v0, 16
    ctx->pc = 0x1d6714u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 16));
    // 0x1d6718: 0x207182a  slt         $v1, $s0, $a3
    ctx->pc = 0x1d6718u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x1d671c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D671Cu;
    {
        const bool branch_taken_0x1d671c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D671Cu;
        // 0x1d6720: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d671c) {
            ctx->pc = 0x1D673Cu;
            goto label_1d673c;
        }
    }
    ctx->pc = 0x1D6724u;
    // 0x1d6724: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x1d6724u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x1d6728: 0x8c6400d0  lw          $a0, 0xD0($v1)
    ctx->pc = 0x1d6728u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 208)));
    // 0x1d672c: 0x1085fff8  beq         $a0, $a1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1D672Cu;
    {
        const bool branch_taken_0x1d672c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x1D6730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D672Cu;
        // 0x1d6730: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d672c) {
            ctx->pc = 0x1D6710u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d6710;
        }
    }
    ctx->pc = 0x1D6734u;
    // 0x1d6734: 0x2617001b  addiu       $s7, $s0, 0x1B
    ctx->pc = 0x1d6734u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), 27));
label_1d6738:
    // 0x1d6738: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1d6738u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d673c:
    // 0x1d673c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d673cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d6740: 0x16c201c7  bne         $s6, $v0, . + 4 + (0x1C7 << 2)
    ctx->pc = 0x1D6740u;
    {
        const bool branch_taken_0x1d6740 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D6744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6740u;
        // 0x1d6744: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6740) {
            ctx->pc = 0x1D6E60u;
            goto label_1d6e60;
        }
    }
    ctx->pc = 0x1D6748u;
    // 0x1d6748: 0x92820045  lbu         $v0, 0x45($s4)
    ctx->pc = 0x1d6748u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 69)));
    // 0x1d674c: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1D674Cu;
    {
        const bool branch_taken_0x1d674c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D674Cu;
        // 0x1d6750: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d674c) {
            ctx->pc = 0x1D679Cu;
            goto label_1d679c;
        }
    }
    ctx->pc = 0x1D6754u;
    // 0x1d6754: 0x8fa20100  lw          $v0, 0x100($sp)
    ctx->pc = 0x1d6754u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1d6758: 0x8e85000c  lw          $a1, 0xC($s4)
    ctx->pc = 0x1d6758u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x1d675c: 0x10450004  beq         $v0, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D675Cu;
    {
        const bool branch_taken_0x1d675c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x1D6760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D675Cu;
        // 0x1d6760: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d675c) {
            ctx->pc = 0x1D6770u;
            goto label_1d6770;
        }
    }
    ctx->pc = 0x1D6764u;
    // 0x1d6764: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1D6764u;
    {
        const bool branch_taken_0x1d6764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6764u;
        // 0x1d6768: 0x24170012  addiu       $s7, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6764) {
            ctx->pc = 0x1D6798u;
            goto label_1d6798;
        }
    }
    ctx->pc = 0x1D676Cu;
    // 0x1d676c: 0x0  nop
    ctx->pc = 0x1d676cu;
    // NOP
label_1d6770:
    // 0x1d6770: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x1d6770u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x1d6774: 0x28403  sra         $s0, $v0, 16
    ctx->pc = 0x1d6774u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 16));
    // 0x1d6778: 0x206182a  slt         $v1, $s0, $a2
    ctx->pc = 0x1d6778u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x1d677c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D677Cu;
    {
        const bool branch_taken_0x1d677c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D677Cu;
        // 0x1d6780: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d677c) {
            ctx->pc = 0x1D679Cu;
            goto label_1d679c;
        }
    }
    ctx->pc = 0x1D6784u;
    // 0x1d6784: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x1d6784u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x1d6788: 0x8c640100  lw          $a0, 0x100($v1)
    ctx->pc = 0x1d6788u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 256)));
    // 0x1d678c: 0x1085fff8  beq         $a0, $a1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1D678Cu;
    {
        const bool branch_taken_0x1d678c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x1D6790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D678Cu;
        // 0x1d6790: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d678c) {
            ctx->pc = 0x1D6770u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d6770;
        }
    }
    ctx->pc = 0x1D6794u;
    // 0x1d6794: 0x26170012  addiu       $s7, $s0, 0x12
    ctx->pc = 0x1d6794u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), 18));
label_1d6798:
    // 0x1d6798: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1d6798u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d679c:
    // 0x1d679c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d679cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d67a0: 0x16c201af  bne         $s6, $v0, . + 4 + (0x1AF << 2)
    ctx->pc = 0x1D67A0u;
    {
        const bool branch_taken_0x1d67a0 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D67A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D67A0u;
        // 0x1d67a4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d67a0) {
            ctx->pc = 0x1D6E60u;
            goto label_1d6e60;
        }
    }
    ctx->pc = 0x1D67A8u;
    // 0x1d67a8: 0x92820047  lbu         $v0, 0x47($s4)
    ctx->pc = 0x1d67a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 71)));
    // 0x1d67ac: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1D67ACu;
    {
        const bool branch_taken_0x1d67ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D67B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D67ACu;
        // 0x1d67b0: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d67ac) {
            ctx->pc = 0x1D67FCu;
            goto label_1d67fc;
        }
    }
    ctx->pc = 0x1D67B4u;
    // 0x1d67b4: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x1d67b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1d67b8: 0x8e850028  lw          $a1, 0x28($s4)
    ctx->pc = 0x1d67b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 40)));
    // 0x1d67bc: 0x10450004  beq         $v0, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D67BCu;
    {
        const bool branch_taken_0x1d67bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x1D67C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D67BCu;
        // 0x1d67c0: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d67bc) {
            ctx->pc = 0x1D67D0u;
            goto label_1d67d0;
        }
    }
    ctx->pc = 0x1D67C4u;
    // 0x1d67c4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1D67C4u;
    {
        const bool branch_taken_0x1d67c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D67C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D67C4u;
        // 0x1d67c8: 0x2417001e  addiu       $s7, $zero, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d67c4) {
            ctx->pc = 0x1D67F8u;
            goto label_1d67f8;
        }
    }
    ctx->pc = 0x1D67CCu;
    // 0x1d67cc: 0x0  nop
    ctx->pc = 0x1d67ccu;
    // NOP
label_1d67d0:
    // 0x1d67d0: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x1d67d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x1d67d4: 0x28403  sra         $s0, $v0, 16
    ctx->pc = 0x1d67d4u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 16));
    // 0x1d67d8: 0x207182a  slt         $v1, $s0, $a3
    ctx->pc = 0x1d67d8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x1d67dc: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D67DCu;
    {
        const bool branch_taken_0x1d67dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D67E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D67DCu;
        // 0x1d67e0: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d67dc) {
            ctx->pc = 0x1D67FCu;
            goto label_1d67fc;
        }
    }
    ctx->pc = 0x1D67E4u;
    // 0x1d67e4: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x1d67e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x1d67e8: 0x8c6400f0  lw          $a0, 0xF0($v1)
    ctx->pc = 0x1d67e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 240)));
    // 0x1d67ec: 0x1085fff8  beq         $a0, $a1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1D67ECu;
    {
        const bool branch_taken_0x1d67ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x1D67F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D67ECu;
        // 0x1d67f0: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d67ec) {
            ctx->pc = 0x1D67D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d67d0;
        }
    }
    ctx->pc = 0x1D67F4u;
    // 0x1d67f4: 0x2617001e  addiu       $s7, $s0, 0x1E
    ctx->pc = 0x1d67f4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), 30));
label_1d67f8:
    // 0x1d67f8: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1d67f8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d67fc:
    // 0x1d67fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d67fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d6800: 0x16c20197  bne         $s6, $v0, . + 4 + (0x197 << 2)
    ctx->pc = 0x1D6800u;
    {
        const bool branch_taken_0x1d6800 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D6804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6800u;
        // 0x1d6804: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6800) {
            ctx->pc = 0x1D6E60u;
            goto label_1d6e60;
        }
    }
    ctx->pc = 0x1D6808u;
    // 0x1d6808: 0x3c1e0012  lui         $fp, 0x12
    ctx->pc = 0x1d6808u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)18 << 16));
    // 0x1d680c: 0x3c130001  lui         $s3, 0x1
    ctx->pc = 0x1d680cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)1 << 16));
    // 0x1d6810: 0x2691001c  addiu       $s1, $s4, 0x1C
    ctx->pc = 0x1d6810u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 28));
    // 0x1d6814: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1D6814u;
    {
        const bool branch_taken_0x1d6814 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6814u;
        // 0x1d6818: 0x3c150001  lui         $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6814) {
            ctx->pc = 0x1D6830u;
            goto label_1d6830;
        }
    }
    ctx->pc = 0x1D681Cu;
    // 0x1d681c: 0x0  nop
    ctx->pc = 0x1d681cu;
    // NOP
label_1d6820:
    // 0x1d6820: 0x92860045  lbu         $a2, 0x45($s4)
    ctx->pc = 0x1d6820u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 69)));
    // 0x1d6824: 0x28403  sra         $s0, $v0, 16
    ctx->pc = 0x1d6824u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 16));
    // 0x1d6828: 0x2759821  addu        $s3, $s3, $s5
    ctx->pc = 0x1d6828u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 21)));
    // 0x1d682c: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1d682cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_1d6830:
    // 0x1d6830: 0x206102a  slt         $v0, $s0, $a2
    ctx->pc = 0x1d6830u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x1d6834: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1D6834u;
    {
        const bool branch_taken_0x1d6834 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6834u;
        // 0x1d6838: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6834) {
            ctx->pc = 0x1D6870u;
            goto label_1d6870;
        }
    }
    ctx->pc = 0x1D683Cu;
    // 0x1d683c: 0x8e270000  lw          $a3, 0x0($s1)
    ctx->pc = 0x1d683cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d6840: 0x27c57578  addiu       $a1, $fp, 0x7578
    ctx->pc = 0x1d6840u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 30072));
    // 0x1d6844: 0x27a601b8  addiu       $a2, $sp, 0x1B8
    ctx->pc = 0x1d6844u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 440));
    // 0x1d6848: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D6848u;
    SET_GPR_U32(ctx, 31, 0x1D6850u);
    ctx->pc = 0x1D684Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6848u;
    // 0x1d684c: 0xe0402d  daddu       $t0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D6848u, 0x1D6850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6850u;
label_1d6850:
    // 0x1d6850: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1d6850u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6854: 0x56400006  bnel        $s2, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D6854u;
    {
        const bool branch_taken_0x1d6854 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d6854) {
            ctx->pc = 0x1D6858u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D6854u;
            // 0x1d6858: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D6870u;
            goto label_1d6870;
        }
    }
    ctx->pc = 0x1D685Cu;
    // 0x1d685c: 0x97a201b8  lhu         $v0, 0x1B8($sp)
    ctx->pc = 0x1d685cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 440)));
    // 0x1d6860: 0x1040ffef  beqz        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x1D6860u;
    {
        const bool branch_taken_0x1d6860 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6860u;
        // 0x1d6864: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6860) {
            ctx->pc = 0x1D6820u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d6820;
        }
    }
    ctx->pc = 0x1D6868u;
    // 0x1d6868: 0x26170015  addiu       $s7, $s0, 0x15
    ctx->pc = 0x1d6868u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), 21));
    // 0x1d686c: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1d686cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d6870:
    // 0x1d6870: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d6870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d6874: 0x16c2017a  bne         $s6, $v0, . + 4 + (0x17A << 2)
    ctx->pc = 0x1D6874u;
    {
        const bool branch_taken_0x1d6874 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D6878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6874u;
        // 0x1d6878: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6874) {
            ctx->pc = 0x1D6E60u;
            goto label_1d6e60;
        }
    }
    ctx->pc = 0x1D687Cu;
    // 0x1d687c: 0x3c1e0012  lui         $fp, 0x12
    ctx->pc = 0x1d687cu;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)18 << 16));
    // 0x1d6880: 0x3c130001  lui         $s3, 0x1
    ctx->pc = 0x1d6880u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)1 << 16));
    // 0x1d6884: 0x26910038  addiu       $s1, $s4, 0x38
    ctx->pc = 0x1d6884u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 56));
    // 0x1d6888: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1D6888u;
    {
        const bool branch_taken_0x1d6888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D688Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6888u;
        // 0x1d688c: 0x3c150001  lui         $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6888) {
            ctx->pc = 0x1D689Cu;
            goto label_1d689c;
        }
    }
    ctx->pc = 0x1D6890u;
label_1d6890:
    // 0x1d6890: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1d6890u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1d6894: 0x28403  sra         $s0, $v0, 16
    ctx->pc = 0x1d6894u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 16));
    // 0x1d6898: 0x2759821  addu        $s3, $s3, $s5
    ctx->pc = 0x1d6898u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 21)));
label_1d689c:
    // 0x1d689c: 0x92820047  lbu         $v0, 0x47($s4)
    ctx->pc = 0x1d689cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 71)));
    // 0x1d68a0: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1d68a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d68a4: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1D68A4u;
    {
        const bool branch_taken_0x1d68a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D68A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D68A4u;
        // 0x1d68a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d68a4) {
            ctx->pc = 0x1D68E0u;
            goto label_1d68e0;
        }
    }
    ctx->pc = 0x1D68ACu;
    // 0x1d68ac: 0x8e270000  lw          $a3, 0x0($s1)
    ctx->pc = 0x1d68acu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d68b0: 0x27c57578  addiu       $a1, $fp, 0x7578
    ctx->pc = 0x1d68b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 30072));
    // 0x1d68b4: 0x27a601b8  addiu       $a2, $sp, 0x1B8
    ctx->pc = 0x1d68b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 440));
    // 0x1d68b8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D68B8u;
    SET_GPR_U32(ctx, 31, 0x1D68C0u);
    ctx->pc = 0x1D68BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D68B8u;
    // 0x1d68bc: 0xe0402d  daddu       $t0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D68B8u, 0x1D68C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D68C0u;
label_1d68c0:
    // 0x1d68c0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1d68c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d68c4: 0x56400006  bnel        $s2, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D68C4u;
    {
        const bool branch_taken_0x1d68c4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d68c4) {
            ctx->pc = 0x1D68C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D68C4u;
            // 0x1d68c8: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D68E0u;
            goto label_1d68e0;
        }
    }
    ctx->pc = 0x1D68CCu;
    // 0x1d68cc: 0x97a201b8  lhu         $v0, 0x1B8($sp)
    ctx->pc = 0x1d68ccu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 440)));
    // 0x1d68d0: 0x1040ffef  beqz        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x1D68D0u;
    {
        const bool branch_taken_0x1d68d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D68D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D68D0u;
        // 0x1d68d4: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d68d0) {
            ctx->pc = 0x1D6890u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d6890;
        }
    }
    ctx->pc = 0x1D68D8u;
    // 0x1d68d8: 0x26170021  addiu       $s7, $s0, 0x21
    ctx->pc = 0x1d68d8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), 33));
    // 0x1d68dc: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1d68dcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d68e0:
    // 0x1d68e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d68e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d68e4: 0x16c2015e  bne         $s6, $v0, . + 4 + (0x15E << 2)
    ctx->pc = 0x1D68E4u;
    {
        const bool branch_taken_0x1d68e4 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D68E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D68E4u;
        // 0x1d68e8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d68e4) {
            ctx->pc = 0x1D6E60u;
            goto label_1d6e60;
        }
    }
    ctx->pc = 0x1D68ECu;
    // 0x1d68ec: 0x92820044  lbu         $v0, 0x44($s4)
    ctx->pc = 0x1d68ecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 68)));
    // 0x1d68f0: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1D68F0u;
    {
        const bool branch_taken_0x1d68f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D68F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D68F0u;
        // 0x1d68f4: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d68f0) {
            ctx->pc = 0x1D693Cu;
            goto label_1d693c;
        }
    }
    ctx->pc = 0x1D68F8u;
    // 0x1d68f8: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1d68f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1d68fc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D68FCu;
    {
        const bool branch_taken_0x1d68fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D6900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D68FCu;
        // 0x1d6900: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d68fc) {
            ctx->pc = 0x1D6910u;
            goto label_1d6910;
        }
    }
    ctx->pc = 0x1D6904u;
    // 0x1d6904: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1D6904u;
    {
        const bool branch_taken_0x1d6904 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6904u;
        // 0x1d6908: 0x24170024  addiu       $s7, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6904) {
            ctx->pc = 0x1D6938u;
            goto label_1d6938;
        }
    }
    ctx->pc = 0x1D690Cu;
    // 0x1d690c: 0x0  nop
    ctx->pc = 0x1d690cu;
    // NOP
label_1d6910:
    // 0x1d6910: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x1d6910u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x1d6914: 0x28403  sra         $s0, $v0, 16
    ctx->pc = 0x1d6914u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 16));
    // 0x1d6918: 0x208182a  slt         $v1, $s0, $t0
    ctx->pc = 0x1d6918u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x1d691c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D691Cu;
    {
        const bool branch_taken_0x1d691c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D691Cu;
        // 0x1d6920: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d691c) {
            ctx->pc = 0x1D693Cu;
            goto label_1d693c;
        }
    }
    ctx->pc = 0x1D6924u;
    // 0x1d6924: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x1d6924u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x1d6928: 0x8c6400b0  lw          $a0, 0xB0($v1)
    ctx->pc = 0x1d6928u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 176)));
    // 0x1d692c: 0x1480fff8  bnez        $a0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1D692Cu;
    {
        const bool branch_taken_0x1d692c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D6930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D692Cu;
        // 0x1d6930: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d692c) {
            ctx->pc = 0x1D6910u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d6910;
        }
    }
    ctx->pc = 0x1D6934u;
    // 0x1d6934: 0x26170024  addiu       $s7, $s0, 0x24
    ctx->pc = 0x1d6934u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
label_1d6938:
    // 0x1d6938: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1d6938u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d693c:
    // 0x1d693c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d693cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d6940: 0x16c20147  bne         $s6, $v0, . + 4 + (0x147 << 2)
    ctx->pc = 0x1D6940u;
    {
        const bool branch_taken_0x1d6940 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D6944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6940u;
        // 0x1d6944: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6940) {
            ctx->pc = 0x1D6E60u;
            goto label_1d6e60;
        }
    }
    ctx->pc = 0x1D6948u;
    // 0x1d6948: 0x92820046  lbu         $v0, 0x46($s4)
    ctx->pc = 0x1d6948u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 70)));
    // 0x1d694c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1D694Cu;
    {
        const bool branch_taken_0x1d694c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D694Cu;
        // 0x1d6950: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d694c) {
            ctx->pc = 0x1D6994u;
            goto label_1d6994;
        }
    }
    ctx->pc = 0x1D6954u;
    // 0x1d6954: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x1d6954u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1d6958: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D6958u;
    {
        const bool branch_taken_0x1d6958 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D695Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6958u;
        // 0x1d695c: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6958) {
            ctx->pc = 0x1D6968u;
            goto label_1d6968;
        }
    }
    ctx->pc = 0x1D6960u;
    // 0x1d6960: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1D6960u;
    {
        const bool branch_taken_0x1d6960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6960u;
        // 0x1d6964: 0x24170027  addiu       $s7, $zero, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6960) {
            ctx->pc = 0x1D6990u;
            goto label_1d6990;
        }
    }
    ctx->pc = 0x1D6968u;
label_1d6968:
    // 0x1d6968: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x1d6968u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x1d696c: 0x28403  sra         $s0, $v0, 16
    ctx->pc = 0x1d696cu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 16));
    // 0x1d6970: 0x207182a  slt         $v1, $s0, $a3
    ctx->pc = 0x1d6970u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x1d6974: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D6974u;
    {
        const bool branch_taken_0x1d6974 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6974u;
        // 0x1d6978: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6974) {
            ctx->pc = 0x1D6994u;
            goto label_1d6994;
        }
    }
    ctx->pc = 0x1D697Cu;
    // 0x1d697c: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x1d697cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x1d6980: 0x8c6400c0  lw          $a0, 0xC0($v1)
    ctx->pc = 0x1d6980u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 192)));
    // 0x1d6984: 0x1480fff8  bnez        $a0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1D6984u;
    {
        const bool branch_taken_0x1d6984 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D6988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6984u;
        // 0x1d6988: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6984) {
            ctx->pc = 0x1D6968u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d6968;
        }
    }
    ctx->pc = 0x1D698Cu;
    // 0x1d698c: 0x26170027  addiu       $s7, $s0, 0x27
    ctx->pc = 0x1d698cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), 39));
label_1d6990:
    // 0x1d6990: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1d6990u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d6994:
    // 0x1d6994: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d6994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d6998: 0x16c20131  bne         $s6, $v0, . + 4 + (0x131 << 2)
    ctx->pc = 0x1D6998u;
    {
        const bool branch_taken_0x1d6998 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D699Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6998u;
        // 0x1d699c: 0x8fa201c4  lw          $v0, 0x1C4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 452)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6998) {
            ctx->pc = 0x1D6E60u;
            goto label_1d6e60;
        }
    }
    ctx->pc = 0x1D69A0u;
    // 0x1d69a0: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D69A0u;
    {
        const bool branch_taken_0x1d69a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D69A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D69A0u;
        // 0x1d69a4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d69a0) {
            ctx->pc = 0x1D69C8u;
            goto label_1d69c8;
        }
    }
    ctx->pc = 0x1D69A8u;
    // 0x1d69a8: 0x93a201b2  lbu         $v0, 0x1B2($sp)
    ctx->pc = 0x1d69a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 434)));
    // 0x1d69ac: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D69ACu;
    {
        const bool branch_taken_0x1d69ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D69B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D69ACu;
        // 0x1d69b0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d69ac) {
            ctx->pc = 0x1D69C8u;
            goto label_1d69c8;
        }
    }
    ctx->pc = 0x1D69B4u;
    // 0x1d69b4: 0x8fa30214  lw          $v1, 0x214($sp)
    ctx->pc = 0x1d69b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 532)));
    // 0x1d69b8: 0x14760003  bne         $v1, $s6, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D69B8u;
    {
        const bool branch_taken_0x1d69b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 22));
        if (branch_taken_0x1d69b8) {
            ctx->pc = 0x1D69C8u;
            goto label_1d69c8;
        }
    }
    ctx->pc = 0x1D69C0u;
    // 0x1d69c0: 0x24170005  addiu       $s7, $zero, 0x5
    ctx->pc = 0x1d69c0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1d69c4: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1d69c4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d69c8:
    // 0x1d69c8: 0x16c20125  bne         $s6, $v0, . + 4 + (0x125 << 2)
    ctx->pc = 0x1D69C8u;
    {
        const bool branch_taken_0x1d69c8 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D69CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D69C8u;
        // 0x1d69cc: 0x3c0200ff  lui         $v0, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d69c8) {
            ctx->pc = 0x1D6E60u;
            goto label_1d6e60;
        }
    }
    ctx->pc = 0x1D69D0u;
    // 0x1d69d0: 0x8e830044  lw          $v1, 0x44($s4)
    ctx->pc = 0x1d69d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 68)));
    // 0x1d69d4: 0x344200ff  ori         $v0, $v0, 0xFF
    ctx->pc = 0x1d69d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)255);
    // 0x1d69d8: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x1d69d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1d69dc: 0x10600120  beqz        $v1, . + 4 + (0x120 << 2)
    ctx->pc = 0x1D69DCu;
    {
        const bool branch_taken_0x1d69dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D69E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D69DCu;
        // 0x1d69e0: 0x97a201b4  lhu         $v0, 0x1B4($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 436)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d69dc) {
            ctx->pc = 0x1D6E60u;
            goto label_1d6e60;
        }
    }
    ctx->pc = 0x1D69E4u;
    // 0x1d69e4: 0x481023  subu        $v0, $v0, $t0
    ctx->pc = 0x1d69e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x1d69e8: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x1d69e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x1d69ec: 0x28420038  slti        $v0, $v0, 0x38
    ctx->pc = 0x1d69ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)56) ? 1 : 0);
    // 0x1d69f0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D69F0u;
    {
        const bool branch_taken_0x1d69f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D69F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D69F0u;
        // 0x1d69f4: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d69f0) {
            ctx->pc = 0x1D6A00u;
            goto label_1d6a00;
        }
    }
    ctx->pc = 0x1D69F8u;
    // 0x1d69f8: 0x24170009  addiu       $s7, $zero, 0x9
    ctx->pc = 0x1d69f8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1d69fc: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1d69fcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d6a00:
    // 0x1d6a00: 0x16c30117  bne         $s6, $v1, . + 4 + (0x117 << 2)
    ctx->pc = 0x1D6A00u;
    {
        const bool branch_taken_0x1d6a00 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 3));
        ctx->pc = 0x1D6A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6A00u;
        // 0x1d6a04: 0x97a201b6  lhu         $v0, 0x1B6($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 438)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6a00) {
            ctx->pc = 0x1D6E60u;
            goto label_1d6e60;
        }
    }
    ctx->pc = 0x1D6A08u;
    // 0x1d6a08: 0x471023  subu        $v0, $v0, $a3
    ctx->pc = 0x1d6a08u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x1d6a0c: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x1d6a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x1d6a10: 0x28420038  slti        $v0, $v0, 0x38
    ctx->pc = 0x1d6a10u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)56) ? 1 : 0);
    // 0x1d6a14: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D6A14u;
    {
        const bool branch_taken_0x1d6a14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d6a14) {
            ctx->pc = 0x1D6A24u;
            goto label_1d6a24;
        }
    }
    ctx->pc = 0x1D6A1Cu;
    // 0x1d6a1c: 0x2417000a  addiu       $s7, $zero, 0xA
    ctx->pc = 0x1d6a1cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1d6a20: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1d6a20u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d6a24:
    // 0x1d6a24: 0x16c3010e  bne         $s6, $v1, . + 4 + (0x10E << 2)
    ctx->pc = 0x1D6A24u;
    {
        const bool branch_taken_0x1d6a24 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 3));
        ctx->pc = 0x1D6A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6A24u;
        // 0x1d6a28: 0x8fa201c8  lw          $v0, 0x1C8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 456)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6a24) {
            ctx->pc = 0x1D6E60u;
            goto label_1d6e60;
        }
    }
    ctx->pc = 0x1D6A2Cu;
    // 0x1d6a2c: 0x1440003c  bnez        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x1D6A2Cu;
    {
        const bool branch_taken_0x1d6a2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D6A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6A2Cu;
        // 0x1d6a30: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6a2c) {
            ctx->pc = 0x1D6B20u;
            goto label_1d6b20;
        }
    }
    ctx->pc = 0x1D6A34u;
    // 0x1d6a34: 0x27b10110  addiu       $s1, $sp, 0x110
    ctx->pc = 0x1d6a34u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x1d6a38: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1d6a38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6a3c: 0x3c130001  lui         $s3, 0x1
    ctx->pc = 0x1d6a3cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)1 << 16));
    // 0x1d6a40: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1D6A40u;
    {
        const bool branch_taken_0x1d6a40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6A40u;
        // 0x1d6a44: 0x3c150001  lui         $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6a40) {
            ctx->pc = 0x1D6A54u;
            goto label_1d6a54;
        }
    }
    ctx->pc = 0x1D6A48u;
label_1d6a48:
    // 0x1d6a48: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1d6a48u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1d6a4c: 0x28403  sra         $s0, $v0, 16
    ctx->pc = 0x1d6a4cu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 16));
    // 0x1d6a50: 0x2759821  addu        $s3, $s3, $s5
    ctx->pc = 0x1d6a50u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 21)));
label_1d6a54:
    // 0x1d6a54: 0x2a020011  slti        $v0, $s0, 0x11
    ctx->pc = 0x1d6a54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x1d6a58: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1D6A58u;
    {
        const bool branch_taken_0x1d6a58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6A58u;
        // 0x1d6a5c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6a58) {
            ctx->pc = 0x1D6AA8u;
            goto label_1d6aa8;
        }
    }
    ctx->pc = 0x1D6A60u;
    // 0x1d6a60: 0x8e270000  lw          $a3, 0x0($s1)
    ctx->pc = 0x1d6a60u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d6a64: 0x4e1fff8  bgez        $a3, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1D6A64u;
    {
        const bool branch_taken_0x1d6a64 = (GPR_S32(ctx, 7) >= 0);
        ctx->pc = 0x1D6A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6A64u;
        // 0x1d6a68: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6a64) {
            ctx->pc = 0x1D6A48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d6a48;
        }
    }
    ctx->pc = 0x1D6A6Cu;
    // 0x1d6a6c: 0x8e84000c  lw          $a0, 0xC($s4)
    ctx->pc = 0x1d6a6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x1d6a70: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1d6a70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d6a74: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1d6a74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6a78: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1d6a78u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6a7c: 0xc1911bc  jal         func_6446F0
    ctx->pc = 0x1D6A7Cu;
    SET_GPR_U32(ctx, 31, 0x1D6A84u);
    ctx->pc = 0x1D6A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6A7Cu;
    // 0x1d6a80: 0x27a901ba  addiu       $t1, $sp, 0x1BA (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 442));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6446F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6446F0u, 0x1D6A7Cu, 0x1D6A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6A84u;
label_1d6a84:
    // 0x1d6a84: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1d6a84u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6a88: 0x56400006  bnel        $s2, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D6A88u;
    {
        const bool branch_taken_0x1d6a88 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d6a88) {
            ctx->pc = 0x1D6A8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D6A88u;
            // 0x1d6a8c: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D6AA4u;
            goto label_1d6aa4;
        }
    }
    ctx->pc = 0x1D6A90u;
    // 0x1d6a90: 0x93a201ba  lbu         $v0, 0x1BA($sp)
    ctx->pc = 0x1d6a90u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 442)));
    // 0x1d6a94: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x1D6A94u;
    {
        const bool branch_taken_0x1d6a94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D6A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6A94u;
        // 0x1d6a98: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6a94) {
            ctx->pc = 0x1D6A48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d6a48;
        }
    }
    ctx->pc = 0x1D6A9Cu;
    // 0x1d6a9c: 0x26170030  addiu       $s7, $s0, 0x30
    ctx->pc = 0x1d6a9cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x1d6aa0: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1d6aa0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d6aa4:
    // 0x1d6aa4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d6aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d6aa8:
    // 0x1d6aa8: 0x16c200ed  bne         $s6, $v0, . + 4 + (0xED << 2)
    ctx->pc = 0x1D6AA8u;
    {
        const bool branch_taken_0x1d6aa8 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D6AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6AA8u;
        // 0x1d6aac: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6aa8) {
            ctx->pc = 0x1D6E60u;
            goto label_1d6e60;
        }
    }
    ctx->pc = 0x1D6AB0u;
    // 0x1d6ab0: 0x27b10160  addiu       $s1, $sp, 0x160
    ctx->pc = 0x1d6ab0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x1d6ab4: 0x3c130001  lui         $s3, 0x1
    ctx->pc = 0x1d6ab4u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)1 << 16));
    // 0x1d6ab8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1D6AB8u;
    {
        const bool branch_taken_0x1d6ab8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6AB8u;
        // 0x1d6abc: 0x3c150001  lui         $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6ab8) {
            ctx->pc = 0x1D6ACCu;
            goto label_1d6acc;
        }
    }
    ctx->pc = 0x1D6AC0u;
label_1d6ac0:
    // 0x1d6ac0: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1d6ac0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1d6ac4: 0x28403  sra         $s0, $v0, 16
    ctx->pc = 0x1d6ac4u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 16));
    // 0x1d6ac8: 0x2759821  addu        $s3, $s3, $s5
    ctx->pc = 0x1d6ac8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 21)));
label_1d6acc:
    // 0x1d6acc: 0x2a020011  slti        $v0, $s0, 0x11
    ctx->pc = 0x1d6accu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x1d6ad0: 0x50400013  beql        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x1D6AD0u;
    {
        const bool branch_taken_0x1d6ad0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d6ad0) {
            ctx->pc = 0x1D6AD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D6AD0u;
            // 0x1d6ad4: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D6B20u;
            goto label_1d6b20;
        }
    }
    ctx->pc = 0x1D6AD8u;
    // 0x1d6ad8: 0x8e270000  lw          $a3, 0x0($s1)
    ctx->pc = 0x1d6ad8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d6adc: 0x4e1fff8  bgez        $a3, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1D6ADCu;
    {
        const bool branch_taken_0x1d6adc = (GPR_S32(ctx, 7) >= 0);
        ctx->pc = 0x1D6AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6ADCu;
        // 0x1d6ae0: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6adc) {
            ctx->pc = 0x1D6AC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d6ac0;
        }
    }
    ctx->pc = 0x1D6AE4u;
    // 0x1d6ae4: 0x8e840028  lw          $a0, 0x28($s4)
    ctx->pc = 0x1d6ae4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 40)));
    // 0x1d6ae8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1d6ae8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d6aec: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1d6aecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6af0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1d6af0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6af4: 0xc1911bc  jal         func_6446F0
    ctx->pc = 0x1D6AF4u;
    SET_GPR_U32(ctx, 31, 0x1D6AFCu);
    ctx->pc = 0x1D6AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6AF4u;
    // 0x1d6af8: 0x27a901ba  addiu       $t1, $sp, 0x1BA (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 442));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6446F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6446F0u, 0x1D6AF4u, 0x1D6AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6AFCu;
label_1d6afc:
    // 0x1d6afc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1d6afcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6b00: 0x56400006  bnel        $s2, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D6B00u;
    {
        const bool branch_taken_0x1d6b00 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d6b00) {
            ctx->pc = 0x1D6B04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D6B00u;
            // 0x1d6b04: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D6B1Cu;
            goto label_1d6b1c;
        }
    }
    ctx->pc = 0x1D6B08u;
    // 0x1d6b08: 0x93a201ba  lbu         $v0, 0x1BA($sp)
    ctx->pc = 0x1d6b08u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 442)));
    // 0x1d6b0c: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x1D6B0Cu;
    {
        const bool branch_taken_0x1d6b0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D6B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6B0Cu;
        // 0x1d6b10: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6b0c) {
            ctx->pc = 0x1D6AC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d6ac0;
        }
    }
    ctx->pc = 0x1D6B14u;
    // 0x1d6b14: 0x26170041  addiu       $s7, $s0, 0x41
    ctx->pc = 0x1d6b14u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), 65));
    // 0x1d6b18: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1d6b18u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d6b1c:
    // 0x1d6b1c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1d6b1cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d6b20:
    // 0x1d6b20: 0x16d000cf  bne         $s6, $s0, . + 4 + (0xCF << 2)
    ctx->pc = 0x1D6B20u;
    {
        const bool branch_taken_0x1d6b20 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 16));
        if (branch_taken_0x1d6b20) {
            ctx->pc = 0x1D6E60u;
            goto label_1d6e60;
        }
    }
    ctx->pc = 0x1D6B28u;
    // 0x1d6b28: 0xc073b2e  jal         func_1CECB8
    ctx->pc = 0x1D6B28u;
    SET_GPR_U32(ctx, 31, 0x1D6B30u);
    ctx->pc = 0x1D6B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6B28u;
    // 0x1d6b2c: 0x27a401e8  addiu       $a0, $sp, 0x1E8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 488));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CECB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CECB8u, 0x1D6B28u, 0x1D6B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6B30u;
label_1d6b30:
    // 0x1d6b30: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1d6b30u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6b34: 0x16400007  bnez        $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D6B34u;
    {
        const bool branch_taken_0x1d6b34 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D6B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6B34u;
        // 0x1d6b38: 0xafa001ec  sw          $zero, 0x1EC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 492), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6b34) {
            ctx->pc = 0x1D6B54u;
            goto label_1d6b54;
        }
    }
    ctx->pc = 0x1D6B3Cu;
    // 0x1d6b3c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d6b3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1d6b40: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d6b40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6b44: 0x24a52fa8  addiu       $a1, $a1, 0x2FA8
    ctx->pc = 0x1d6b44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12200));
    // 0x1d6b48: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D6B48u;
    SET_GPR_U32(ctx, 31, 0x1D6B50u);
    ctx->pc = 0x1D6B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6B48u;
    // 0x1d6b4c: 0x27a601ec  addiu       $a2, $sp, 0x1EC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 492));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D6B48u, 0x1D6B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6B50u;
label_1d6b50:
    // 0x1d6b50: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1d6b50u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d6b54:
    // 0x1d6b54: 0x12b00b  movn        $s6, $zero, $s2
    ctx->pc = 0x1d6b54u;
    if (GPR_U64(ctx, 18) != 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 0));
    // 0x1d6b58: 0x56d00038  bnel        $s6, $s0, . + 4 + (0x38 << 2)
    ctx->pc = 0x1D6B58u;
    {
        const bool branch_taken_0x1d6b58 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 16));
        if (branch_taken_0x1d6b58) {
            ctx->pc = 0x1D6B5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D6B58u;
            // 0x1d6b5c: 0x12b00b  movn        $s6, $zero, $s2 (Delay Slot)
            if (GPR_U64(ctx, 18) != 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D6C3Cu;
            goto label_1d6c3c;
        }
    }
    ctx->pc = 0x1D6B60u;
    // 0x1d6b60: 0x8fa201ec  lw          $v0, 0x1EC($sp)
    ctx->pc = 0x1d6b60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 492)));
    // 0x1d6b64: 0x54560035  bnel        $v0, $s6, . + 4 + (0x35 << 2)
    ctx->pc = 0x1D6B64u;
    {
        const bool branch_taken_0x1d6b64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x1d6b64) {
            ctx->pc = 0x1D6B68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D6B64u;
            // 0x1d6b68: 0x12b00b  movn        $s6, $zero, $s2 (Delay Slot)
            if (GPR_U64(ctx, 18) != 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D6C3Cu;
            goto label_1d6c3c;
        }
    }
    ctx->pc = 0x1D6B6Cu;
    // 0x1d6b6c: 0x93a201b1  lbu         $v0, 0x1B1($sp)
    ctx->pc = 0x1d6b6cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 433)));
    // 0x1d6b70: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1D6B70u;
    {
        const bool branch_taken_0x1d6b70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D6B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6B70u;
        // 0x1d6b74: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6b70) {
            ctx->pc = 0x1D6BD0u;
            goto label_1d6bd0;
        }
    }
    ctx->pc = 0x1D6B78u;
    // 0x1d6b78: 0x8e87000c  lw          $a3, 0xC($s4)
    ctx->pc = 0x1d6b78u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x1d6b7c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d6b7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1d6b80: 0x24a5c128  addiu       $a1, $a1, -0x3ED8
    ctx->pc = 0x1d6b80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951208));
    // 0x1d6b84: 0xafa001f0  sw          $zero, 0x1F0($sp)
    ctx->pc = 0x1d6b84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 496), GPR_U32(ctx, 0));
    // 0x1d6b88: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d6b88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6b8c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D6B8Cu;
    SET_GPR_U32(ctx, 31, 0x1D6B94u);
    ctx->pc = 0x1D6B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6B8Cu;
    // 0x1d6b90: 0x27a601f0  addiu       $a2, $sp, 0x1F0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D6B8Cu, 0x1D6B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6B94u;
label_1d6b94:
    // 0x1d6b94: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1d6b94u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6b98: 0x5640000c  bnel        $s2, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x1D6B98u;
    {
        const bool branch_taken_0x1d6b98 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d6b98) {
            ctx->pc = 0x1D6B9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D6B98u;
            // 0x1d6b9c: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D6BCCu;
            goto label_1d6bcc;
        }
    }
    ctx->pc = 0x1D6BA0u;
    // 0x1d6ba0: 0x8fa401f0  lw          $a0, 0x1F0($sp)
    ctx->pc = 0x1d6ba0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x1d6ba4: 0x8fa5020c  lw          $a1, 0x20C($sp)
    ctx->pc = 0x1d6ba4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 524)));
    // 0x1d6ba8: 0x8fa201e8  lw          $v0, 0x1E8($sp)
    ctx->pc = 0x1d6ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1d6bac: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x1d6bacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1d6bb0: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x1d6bb0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1d6bb4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D6BB4u;
    {
        const bool branch_taken_0x1d6bb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6BB4u;
        // 0x1d6bb8: 0x83102b  sltu        $v0, $a0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6bb4) {
            ctx->pc = 0x1D6BCCu;
            goto label_1d6bcc;
        }
    }
    ctx->pc = 0x1D6BBCu;
    // 0x1d6bbc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D6BBCu;
    {
        const bool branch_taken_0x1d6bbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6BBCu;
        // 0x1d6bc0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6bbc) {
            ctx->pc = 0x1D6BD0u;
            goto label_1d6bd0;
        }
    }
    ctx->pc = 0x1D6BC4u;
    // 0x1d6bc4: 0x24170007  addiu       $s7, $zero, 0x7
    ctx->pc = 0x1d6bc4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1d6bc8: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1d6bc8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d6bcc:
    // 0x1d6bcc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d6bccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d6bd0:
    // 0x1d6bd0: 0x56c2001a  bnel        $s6, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1D6BD0u;
    {
        const bool branch_taken_0x1d6bd0 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d6bd0) {
            ctx->pc = 0x1D6BD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D6BD0u;
            // 0x1d6bd4: 0x12b00b  movn        $s6, $zero, $s2 (Delay Slot)
            if (GPR_U64(ctx, 18) != 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D6C3Cu;
            goto label_1d6c3c;
        }
    }
    ctx->pc = 0x1D6BD8u;
    // 0x1d6bd8: 0x93a201b2  lbu         $v0, 0x1B2($sp)
    ctx->pc = 0x1d6bd8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 434)));
    // 0x1d6bdc: 0x54400017  bnel        $v0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x1D6BDCu;
    {
        const bool branch_taken_0x1d6bdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d6bdc) {
            ctx->pc = 0x1D6BE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D6BDCu;
            // 0x1d6be0: 0x12b00b  movn        $s6, $zero, $s2 (Delay Slot)
            if (GPR_U64(ctx, 18) != 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D6C3Cu;
            goto label_1d6c3c;
        }
    }
    ctx->pc = 0x1D6BE4u;
    // 0x1d6be4: 0x8e870028  lw          $a3, 0x28($s4)
    ctx->pc = 0x1d6be4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 40)));
    // 0x1d6be8: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d6be8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1d6bec: 0x24a5c128  addiu       $a1, $a1, -0x3ED8
    ctx->pc = 0x1d6becu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951208));
    // 0x1d6bf0: 0xafa001f4  sw          $zero, 0x1F4($sp)
    ctx->pc = 0x1d6bf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 500), GPR_U32(ctx, 0));
    // 0x1d6bf4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d6bf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6bf8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D6BF8u;
    SET_GPR_U32(ctx, 31, 0x1D6C00u);
    ctx->pc = 0x1D6BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6BF8u;
    // 0x1d6bfc: 0x27a601f4  addiu       $a2, $sp, 0x1F4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 500));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D6BF8u, 0x1D6C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6C00u;
label_1d6c00:
    // 0x1d6c00: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1d6c00u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6c04: 0x5640000c  bnel        $s2, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x1D6C04u;
    {
        const bool branch_taken_0x1d6c04 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d6c04) {
            ctx->pc = 0x1D6C08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D6C04u;
            // 0x1d6c08: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D6C38u;
            goto label_1d6c38;
        }
    }
    ctx->pc = 0x1D6C0Cu;
    // 0x1d6c0c: 0x8fa401f4  lw          $a0, 0x1F4($sp)
    ctx->pc = 0x1d6c0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
    // 0x1d6c10: 0x8fa60210  lw          $a2, 0x210($sp)
    ctx->pc = 0x1d6c10u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x1d6c14: 0x8fa201e8  lw          $v0, 0x1E8($sp)
    ctx->pc = 0x1d6c14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1d6c18: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x1d6c18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x1d6c1c: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x1d6c1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1d6c20: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D6C20u;
    {
        const bool branch_taken_0x1d6c20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6C20u;
        // 0x1d6c24: 0x83102b  sltu        $v0, $a0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6c20) {
            ctx->pc = 0x1D6C38u;
            goto label_1d6c38;
        }
    }
    ctx->pc = 0x1D6C28u;
    // 0x1d6c28: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D6C28u;
    {
        const bool branch_taken_0x1d6c28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6C28u;
        // 0x1d6c2c: 0x12b00b  movn        $s6, $zero, $s2 (Delay Slot)
        if (GPR_U64(ctx, 18) != 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6c28) {
            ctx->pc = 0x1D6C3Cu;
            goto label_1d6c3c;
        }
    }
    ctx->pc = 0x1D6C30u;
    // 0x1d6c30: 0x24170008  addiu       $s7, $zero, 0x8
    ctx->pc = 0x1d6c30u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1d6c34: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1d6c34u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d6c38:
    // 0x1d6c38: 0x12b00b  movn        $s6, $zero, $s2
    ctx->pc = 0x1d6c38u;
    if (GPR_U64(ctx, 18) != 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 0));
label_1d6c3c:
    // 0x1d6c3c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d6c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d6c40: 0x16c20087  bne         $s6, $v0, . + 4 + (0x87 << 2)
    ctx->pc = 0x1D6C40u;
    {
        const bool branch_taken_0x1d6c40 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D6C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6C40u;
        // 0x1d6c44: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6c40) {
            ctx->pc = 0x1D6E60u;
            goto label_1d6e60;
        }
    }
    ctx->pc = 0x1D6C48u;
    // 0x1d6c48: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x1d6c48u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d6c4c: 0x3c130001  lui         $s3, 0x1
    ctx->pc = 0x1d6c4cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)1 << 16));
    // 0x1d6c50: 0x26910010  addiu       $s1, $s4, 0x10
    ctx->pc = 0x1d6c50u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    // 0x1d6c54: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1D6C54u;
    {
        const bool branch_taken_0x1d6c54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6C54u;
        // 0x1d6c58: 0x3c150001  lui         $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6c54) {
            ctx->pc = 0x1D6C6Cu;
            goto label_1d6c6c;
        }
    }
    ctx->pc = 0x1D6C5Cu;
    // 0x1d6c5c: 0x0  nop
    ctx->pc = 0x1d6c5cu;
    // NOP
label_1d6c60:
    // 0x1d6c60: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1d6c60u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1d6c64: 0x28403  sra         $s0, $v0, 16
    ctx->pc = 0x1d6c64u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 16));
    // 0x1d6c68: 0x2759821  addu        $s3, $s3, $s5
    ctx->pc = 0x1d6c68u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 21)));
label_1d6c6c:
    // 0x1d6c6c: 0x92820044  lbu         $v0, 0x44($s4)
    ctx->pc = 0x1d6c6cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 68)));
    // 0x1d6c70: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1d6c70u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d6c74: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D6C74u;
    {
        const bool branch_taken_0x1d6c74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6C74u;
        // 0x1d6c78: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6c74) {
            ctx->pc = 0x1D6C98u;
            goto label_1d6c98;
        }
    }
    ctx->pc = 0x1D6C7Cu;
    // 0x1d6c7c: 0xc199292  jal         func_664A48
    ctx->pc = 0x1D6C7Cu;
    SET_GPR_U32(ctx, 31, 0x1D6C84u);
    ctx->pc = 0x1D6C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6C7Cu;
    // 0x1d6c80: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664A48u, 0x1D6C7Cu, 0x1D6C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6C84u;
label_1d6c84:
    // 0x1d6c84: 0x145efff6  bne         $v0, $fp, . + 4 + (-0xA << 2)
    ctx->pc = 0x1D6C84u;
    {
        const bool branch_taken_0x1d6c84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 30));
        ctx->pc = 0x1D6C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6C84u;
        // 0x1d6c88: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6c84) {
            ctx->pc = 0x1D6C60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d6c60;
        }
    }
    ctx->pc = 0x1D6C8Cu;
    // 0x1d6c8c: 0x2617002a  addiu       $s7, $s0, 0x2A
    ctx->pc = 0x1d6c8cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), 42));
    // 0x1d6c90: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1d6c90u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6c94: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d6c94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d6c98:
    // 0x1d6c98: 0x16c20071  bne         $s6, $v0, . + 4 + (0x71 << 2)
    ctx->pc = 0x1D6C98u;
    {
        const bool branch_taken_0x1d6c98 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D6C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6C98u;
        // 0x1d6c9c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6c98) {
            ctx->pc = 0x1D6E60u;
            goto label_1d6e60;
        }
    }
    ctx->pc = 0x1D6CA0u;
    // 0x1d6ca0: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x1d6ca0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d6ca4: 0x3c130001  lui         $s3, 0x1
    ctx->pc = 0x1d6ca4u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)1 << 16));
    // 0x1d6ca8: 0x2691002c  addiu       $s1, $s4, 0x2C
    ctx->pc = 0x1d6ca8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 44));
    // 0x1d6cac: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1D6CACu;
    {
        const bool branch_taken_0x1d6cac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6CACu;
        // 0x1d6cb0: 0x3c150001  lui         $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6cac) {
            ctx->pc = 0x1D6CC4u;
            goto label_1d6cc4;
        }
    }
    ctx->pc = 0x1D6CB4u;
    // 0x1d6cb4: 0x0  nop
    ctx->pc = 0x1d6cb4u;
    // NOP
label_1d6cb8:
    // 0x1d6cb8: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1d6cb8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1d6cbc: 0x28403  sra         $s0, $v0, 16
    ctx->pc = 0x1d6cbcu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 16));
    // 0x1d6cc0: 0x2759821  addu        $s3, $s3, $s5
    ctx->pc = 0x1d6cc0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 21)));
label_1d6cc4:
    // 0x1d6cc4: 0x92820046  lbu         $v0, 0x46($s4)
    ctx->pc = 0x1d6cc4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 70)));
    // 0x1d6cc8: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1d6cc8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d6ccc: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D6CCCu;
    {
        const bool branch_taken_0x1d6ccc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6CCCu;
        // 0x1d6cd0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6ccc) {
            ctx->pc = 0x1D6CF0u;
            goto label_1d6cf0;
        }
    }
    ctx->pc = 0x1D6CD4u;
    // 0x1d6cd4: 0xc199292  jal         func_664A48
    ctx->pc = 0x1D6CD4u;
    SET_GPR_U32(ctx, 31, 0x1D6CDCu);
    ctx->pc = 0x1D6CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6CD4u;
    // 0x1d6cd8: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664A48u, 0x1D6CD4u, 0x1D6CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6CDCu;
label_1d6cdc:
    // 0x1d6cdc: 0x145efff6  bne         $v0, $fp, . + 4 + (-0xA << 2)
    ctx->pc = 0x1D6CDCu;
    {
        const bool branch_taken_0x1d6cdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 30));
        ctx->pc = 0x1D6CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6CDCu;
        // 0x1d6ce0: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6cdc) {
            ctx->pc = 0x1D6CB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d6cb8;
        }
    }
    ctx->pc = 0x1D6CE4u;
    // 0x1d6ce4: 0x2617002d  addiu       $s7, $s0, 0x2D
    ctx->pc = 0x1d6ce4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), 45));
    // 0x1d6ce8: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1d6ce8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6cec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d6cecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d6cf0:
    // 0x1d6cf0: 0x16c2005b  bne         $s6, $v0, . + 4 + (0x5B << 2)
    ctx->pc = 0x1D6CF0u;
    {
        const bool branch_taken_0x1d6cf0 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D6CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6CF0u;
        // 0x1d6cf4: 0x3c055342  lui         $a1, 0x5342 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21314 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6cf0) {
            ctx->pc = 0x1D6E60u;
            goto label_1d6e60;
        }
    }
    ctx->pc = 0x1D6CF8u;
    // 0x1d6cf8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d6cf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6cfc: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1D6CFCu;
    SET_GPR_U32(ctx, 31, 0x1D6D04u);
    ctx->pc = 0x1D6D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6CFCu;
    // 0x1d6d00: 0x34a55050  ori         $a1, $a1, 0x5050 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20560);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1D6CFCu, 0x1D6D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6D04u;
label_1d6d04:
    // 0x1d6d04: 0x14400056  bnez        $v0, . + 4 + (0x56 << 2)
    ctx->pc = 0x1D6D04u;
    {
        const bool branch_taken_0x1d6d04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D6D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6D04u;
        // 0x1d6d08: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6d04) {
            ctx->pc = 0x1D6E60u;
            goto label_1d6e60;
        }
    }
    ctx->pc = 0x1D6D0Cu;
    // 0x1d6d0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d6d0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6d10: 0x24a56b80  addiu       $a1, $a1, 0x6B80
    ctx->pc = 0x1d6d10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27520));
    // 0x1d6d14: 0x27a601f8  addiu       $a2, $sp, 0x1F8
    ctx->pc = 0x1d6d14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 504));
    // 0x1d6d18: 0x24070096  addiu       $a3, $zero, 0x96
    ctx->pc = 0x1d6d18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x1d6d1c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D6D1Cu;
    SET_GPR_U32(ctx, 31, 0x1D6D24u);
    ctx->pc = 0x1D6D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6D1Cu;
    // 0x1d6d20: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D6D1Cu, 0x1D6D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6D24u;
label_1d6d24:
    // 0x1d6d24: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1d6d24u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6d28: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D6D28u;
    {
        const bool branch_taken_0x1d6d28 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6D28u;
        // 0x1d6d2c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6d28) {
            ctx->pc = 0x1D6D4Cu;
            goto label_1d6d4c;
        }
    }
    ctx->pc = 0x1D6D30u;
    // 0x1d6d30: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1d6d30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1d6d34: 0x12420005  beq         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D6D34u;
    {
        const bool branch_taken_0x1d6d34 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D6D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6D34u;
        // 0x1d6d38: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6d34) {
            ctx->pc = 0x1D6D4Cu;
            goto label_1d6d4c;
        }
    }
    ctx->pc = 0x1D6D3Cu;
    // 0x1d6d3c: 0x12420003  beq         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D6D3Cu;
    {
        const bool branch_taken_0x1d6d3c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D6D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6D3Cu;
        // 0x1d6d40: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6d3c) {
            ctx->pc = 0x1D6D4Cu;
            goto label_1d6d4c;
        }
    }
    ctx->pc = 0x1D6D44u;
    // 0x1d6d44: 0x16420003  bne         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D6D44u;
    {
        const bool branch_taken_0x1d6d44 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D6D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6D44u;
        // 0x1d6d48: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6d44) {
            ctx->pc = 0x1D6D54u;
            goto label_1d6d54;
        }
    }
    ctx->pc = 0x1D6D4Cu;
label_1d6d4c:
    // 0x1d6d4c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d6d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d6d50: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d6d50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d6d54:
    // 0x1d6d54: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D6D54u;
    {
        const bool branch_taken_0x1d6d54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d6d54) {
            ctx->pc = 0x1D6D78u;
            goto label_1d6d78;
        }
    }
    ctx->pc = 0x1D6D5Cu;
    // 0x1d6d5c: 0x16400006  bnez        $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D6D5Cu;
    {
        const bool branch_taken_0x1d6d5c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D6D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6D5Cu;
        // 0x1d6d60: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6d5c) {
            ctx->pc = 0x1D6D78u;
            goto label_1d6d78;
        }
    }
    ctx->pc = 0x1D6D64u;
    // 0x1d6d64: 0x8fa201f8  lw          $v0, 0x1F8($sp)
    ctx->pc = 0x1d6d64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 504)));
    // 0x1d6d68: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x1d6d68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6d6c: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x1d6d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x1d6d70: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x1d6d70u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x1d6d74: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x1d6d74u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_1d6d78:
    // 0x1d6d78: 0x1640006b  bnez        $s2, . + 4 + (0x6B << 2)
    ctx->pc = 0x1D6D78u;
    {
        const bool branch_taken_0x1d6d78 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D6D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6D78u;
        // 0x1d6d7c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6d78) {
            ctx->pc = 0x1D6F28u;
            goto label_1d6f28;
        }
    }
    ctx->pc = 0x1D6D80u;
    // 0x1d6d80: 0x16020037  bne         $s0, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x1D6D80u;
    {
        const bool branch_taken_0x1d6d80 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D6D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6D80u;
        // 0x1d6d84: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6d80) {
            ctx->pc = 0x1D6E60u;
            goto label_1d6e60;
        }
    }
    ctx->pc = 0x1D6D88u;
    // 0x1d6d88: 0x3c1e0012  lui         $fp, 0x12
    ctx->pc = 0x1d6d88u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)18 << 16));
    // 0x1d6d8c: 0x3c130001  lui         $s3, 0x1
    ctx->pc = 0x1d6d8cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)1 << 16));
    // 0x1d6d90: 0x26910010  addiu       $s1, $s4, 0x10
    ctx->pc = 0x1d6d90u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    // 0x1d6d94: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1D6D94u;
    {
        const bool branch_taken_0x1d6d94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6D94u;
        // 0x1d6d98: 0x3c150001  lui         $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6d94) {
            ctx->pc = 0x1D6DB0u;
            goto label_1d6db0;
        }
    }
    ctx->pc = 0x1D6D9Cu;
    // 0x1d6d9c: 0x0  nop
    ctx->pc = 0x1d6d9cu;
    // NOP
label_1d6da0:
    // 0x1d6da0: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x1d6da0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1d6da4:
    // 0x1d6da4: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1d6da4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1d6da8: 0x28403  sra         $s0, $v0, 16
    ctx->pc = 0x1d6da8u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 16));
    // 0x1d6dac: 0x2759821  addu        $s3, $s3, $s5
    ctx->pc = 0x1d6dacu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 21)));
label_1d6db0:
    // 0x1d6db0: 0x92820044  lbu         $v0, 0x44($s4)
    ctx->pc = 0x1d6db0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 68)));
    // 0x1d6db4: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1d6db4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d6db8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1D6DB8u;
    {
        const bool branch_taken_0x1d6db8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6DB8u;
        // 0x1d6dbc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6db8) {
            ctx->pc = 0x1D6DF0u;
            goto label_1d6df0;
        }
    }
    ctx->pc = 0x1D6DC0u;
    // 0x1d6dc0: 0x8e270000  lw          $a3, 0x0($s1)
    ctx->pc = 0x1d6dc0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d6dc4: 0x27c56b48  addiu       $a1, $fp, 0x6B48
    ctx->pc = 0x1d6dc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 27464));
    // 0x1d6dc8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D6DC8u;
    SET_GPR_U32(ctx, 31, 0x1D6DD0u);
    ctx->pc = 0x1D6DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6DC8u;
    // 0x1d6dcc: 0x27a601bc  addiu       $a2, $sp, 0x1BC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 444));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D6DC8u, 0x1D6DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6DD0u;
label_1d6dd0:
    // 0x1d6dd0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1d6dd0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6dd4: 0x5640fff2  bnel        $s2, $zero, . + 4 + (-0xE << 2)
    ctx->pc = 0x1D6DD4u;
    {
        const bool branch_taken_0x1d6dd4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d6dd4) {
            ctx->pc = 0x1D6DD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D6DD4u;
            // 0x1d6dd8: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D6DA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d6da0;
        }
    }
    ctx->pc = 0x1D6DDCu;
    // 0x1d6ddc: 0x97a201bc  lhu         $v0, 0x1BC($sp)
    ctx->pc = 0x1d6ddcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 444)));
    // 0x1d6de0: 0x1040fff0  beqz        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1D6DE0u;
    {
        const bool branch_taken_0x1d6de0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6DE0u;
        // 0x1d6de4: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6de0) {
            ctx->pc = 0x1D6DA4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d6da4;
        }
    }
    ctx->pc = 0x1D6DE8u;
    // 0x1d6de8: 0x26170018  addiu       $s7, $s0, 0x18
    ctx->pc = 0x1d6de8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x1d6dec: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1d6decu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d6df0:
    // 0x1d6df0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d6df0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d6df4: 0x16c2001a  bne         $s6, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1D6DF4u;
    {
        const bool branch_taken_0x1d6df4 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D6DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6DF4u;
        // 0x1d6df8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6df4) {
            ctx->pc = 0x1D6E60u;
            goto label_1d6e60;
        }
    }
    ctx->pc = 0x1D6DFCu;
    // 0x1d6dfc: 0x3c1e0012  lui         $fp, 0x12
    ctx->pc = 0x1d6dfcu;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)18 << 16));
    // 0x1d6e00: 0x3c130001  lui         $s3, 0x1
    ctx->pc = 0x1d6e00u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)1 << 16));
    // 0x1d6e04: 0x2691002c  addiu       $s1, $s4, 0x2C
    ctx->pc = 0x1d6e04u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 44));
    // 0x1d6e08: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1D6E08u;
    {
        const bool branch_taken_0x1d6e08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6E08u;
        // 0x1d6e0c: 0x3c150001  lui         $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6e08) {
            ctx->pc = 0x1D6E20u;
            goto label_1d6e20;
        }
    }
    ctx->pc = 0x1D6E10u;
label_1d6e10:
    // 0x1d6e10: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x1d6e10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1d6e14:
    // 0x1d6e14: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1d6e14u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1d6e18: 0x28403  sra         $s0, $v0, 16
    ctx->pc = 0x1d6e18u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 16));
    // 0x1d6e1c: 0x2759821  addu        $s3, $s3, $s5
    ctx->pc = 0x1d6e1cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 21)));
label_1d6e20:
    // 0x1d6e20: 0x92820046  lbu         $v0, 0x46($s4)
    ctx->pc = 0x1d6e20u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 70)));
    // 0x1d6e24: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1d6e24u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d6e28: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1D6E28u;
    {
        const bool branch_taken_0x1d6e28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6E28u;
        // 0x1d6e2c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6e28) {
            ctx->pc = 0x1D6E60u;
            goto label_1d6e60;
        }
    }
    ctx->pc = 0x1D6E30u;
    // 0x1d6e30: 0x8e270000  lw          $a3, 0x0($s1)
    ctx->pc = 0x1d6e30u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d6e34: 0x27c56b48  addiu       $a1, $fp, 0x6B48
    ctx->pc = 0x1d6e34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 27464));
    // 0x1d6e38: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D6E38u;
    SET_GPR_U32(ctx, 31, 0x1D6E40u);
    ctx->pc = 0x1D6E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6E38u;
    // 0x1d6e3c: 0x27a601bc  addiu       $a2, $sp, 0x1BC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 444));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D6E38u, 0x1D6E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6E40u;
label_1d6e40:
    // 0x1d6e40: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1d6e40u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6e44: 0x5640fff2  bnel        $s2, $zero, . + 4 + (-0xE << 2)
    ctx->pc = 0x1D6E44u;
    {
        const bool branch_taken_0x1d6e44 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d6e44) {
            ctx->pc = 0x1D6E48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D6E44u;
            // 0x1d6e48: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D6E10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d6e10;
        }
    }
    ctx->pc = 0x1D6E4Cu;
    // 0x1d6e4c: 0x97a201bc  lhu         $v0, 0x1BC($sp)
    ctx->pc = 0x1d6e4cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 444)));
    // 0x1d6e50: 0x1040fff0  beqz        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1D6E50u;
    {
        const bool branch_taken_0x1d6e50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6E50u;
        // 0x1d6e54: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6e50) {
            ctx->pc = 0x1D6E14u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d6e14;
        }
    }
    ctx->pc = 0x1D6E58u;
    // 0x1d6e58: 0x26170052  addiu       $s7, $s0, 0x52
    ctx->pc = 0x1d6e58u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), 82));
    // 0x1d6e5c: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1d6e5cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d6e60:
    // 0x1d6e60: 0x16400031  bnez        $s2, . + 4 + (0x31 << 2)
    ctx->pc = 0x1D6E60u;
    {
        const bool branch_taken_0x1d6e60 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D6E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6E60u;
        // 0x1d6e64: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6e60) {
            ctx->pc = 0x1D6F28u;
            goto label_1d6f28;
        }
    }
    ctx->pc = 0x1D6E68u;
    // 0x1d6e68: 0x16c20088  bne         $s6, $v0, . + 4 + (0x88 << 2)
    ctx->pc = 0x1D6E68u;
    {
        const bool branch_taken_0x1d6e68 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D6E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6E68u;
        // 0x1d6e6c: 0x8fa30218  lw          $v1, 0x218($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 536)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6e68) {
            ctx->pc = 0x1D708Cu;
            goto label_1d708c;
        }
    }
    ctx->pc = 0x1D6E70u;
    // 0x1d6e70: 0x8e830044  lw          $v1, 0x44($s4)
    ctx->pc = 0x1d6e70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 68)));
    // 0x1d6e74: 0x3c02ff00  lui         $v0, 0xFF00
    ctx->pc = 0x1d6e74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65280 << 16));
    // 0x1d6e78: 0x3442ff00  ori         $v0, $v0, 0xFF00
    ctx->pc = 0x1d6e78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65280);
    // 0x1d6e7c: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x1d6e7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1d6e80: 0x10600028  beqz        $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x1D6E80u;
    {
        const bool branch_taken_0x1d6e80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6E80u;
        // 0x1d6e84: 0x3c100012  lui         $s0, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6e80) {
            ctx->pc = 0x1D6F24u;
            goto label_1d6f24;
        }
    }
    ctx->pc = 0x1D6E88u;
    // 0x1d6e88: 0x8e87000c  lw          $a3, 0xC($s4)
    ctx->pc = 0x1d6e88u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x1d6e8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d6e8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6e90: 0x260575c0  addiu       $a1, $s0, 0x75C0
    ctx->pc = 0x1d6e90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 30144));
    // 0x1d6e94: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D6E94u;
    SET_GPR_U32(ctx, 31, 0x1D6E9Cu);
    ctx->pc = 0x1D6E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6E94u;
    // 0x1d6e98: 0x27a601be  addiu       $a2, $sp, 0x1BE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 446));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D6E94u, 0x1D6E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6E9Cu;
label_1d6e9c:
    // 0x1d6e9c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1d6e9cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6ea0: 0x5640000b  bnel        $s2, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x1D6EA0u;
    {
        const bool branch_taken_0x1d6ea0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d6ea0) {
            ctx->pc = 0x1D6EA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D6EA0u;
            // 0x1d6ea4: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D6ED0u;
            goto label_1d6ed0;
        }
    }
    ctx->pc = 0x1D6EA8u;
    // 0x1d6ea8: 0x97a201be  lhu         $v0, 0x1BE($sp)
    ctx->pc = 0x1d6ea8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 446)));
    // 0x1d6eac: 0x92830045  lbu         $v1, 0x45($s4)
    ctx->pc = 0x1d6eacu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 69)));
    // 0x1d6eb0: 0x92840047  lbu         $a0, 0x47($s4)
    ctx->pc = 0x1d6eb0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 71)));
    // 0x1d6eb4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1d6eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d6eb8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1d6eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1d6ebc: 0x2842000b  slti        $v0, $v0, 0xB
    ctx->pc = 0x1d6ebcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x1d6ec0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D6EC0u;
    {
        const bool branch_taken_0x1d6ec0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D6EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6EC0u;
        // 0x1d6ec4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6ec0) {
            ctx->pc = 0x1D6ED4u;
            goto label_1d6ed4;
        }
    }
    ctx->pc = 0x1D6EC8u;
    // 0x1d6ec8: 0x2417000b  addiu       $s7, $zero, 0xB
    ctx->pc = 0x1d6ec8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1d6ecc: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1d6eccu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d6ed0:
    // 0x1d6ed0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d6ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d6ed4:
    // 0x1d6ed4: 0x16c2006c  bne         $s6, $v0, . + 4 + (0x6C << 2)
    ctx->pc = 0x1D6ED4u;
    {
        const bool branch_taken_0x1d6ed4 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D6ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6ED4u;
        // 0x1d6ed8: 0x8fa30218  lw          $v1, 0x218($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 536)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6ed4) {
            ctx->pc = 0x1D7088u;
            goto label_1d7088;
        }
    }
    ctx->pc = 0x1D6EDCu;
    // 0x1d6edc: 0x8e870028  lw          $a3, 0x28($s4)
    ctx->pc = 0x1d6edcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 40)));
    // 0x1d6ee0: 0x260575c0  addiu       $a1, $s0, 0x75C0
    ctx->pc = 0x1d6ee0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 30144));
    // 0x1d6ee4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d6ee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6ee8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D6EE8u;
    SET_GPR_U32(ctx, 31, 0x1D6EF0u);
    ctx->pc = 0x1D6EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6EE8u;
    // 0x1d6eec: 0x27a601c0  addiu       $a2, $sp, 0x1C0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D6EE8u, 0x1D6EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6EF0u;
label_1d6ef0:
    // 0x1d6ef0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1d6ef0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6ef4: 0x5640000b  bnel        $s2, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x1D6EF4u;
    {
        const bool branch_taken_0x1d6ef4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d6ef4) {
            ctx->pc = 0x1D6EF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D6EF4u;
            // 0x1d6ef8: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D6F24u;
            goto label_1d6f24;
        }
    }
    ctx->pc = 0x1D6EFCu;
    // 0x1d6efc: 0x97a201c0  lhu         $v0, 0x1C0($sp)
    ctx->pc = 0x1d6efcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x1d6f00: 0x92830047  lbu         $v1, 0x47($s4)
    ctx->pc = 0x1d6f00u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 71)));
    // 0x1d6f04: 0x92840045  lbu         $a0, 0x45($s4)
    ctx->pc = 0x1d6f04u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 69)));
    // 0x1d6f08: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1d6f08u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d6f0c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1d6f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1d6f10: 0x2842000b  slti        $v0, $v0, 0xB
    ctx->pc = 0x1d6f10u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x1d6f14: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D6F14u;
    {
        const bool branch_taken_0x1d6f14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D6F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6F14u;
        // 0x1d6f18: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6f14) {
            ctx->pc = 0x1D6F28u;
            goto label_1d6f28;
        }
    }
    ctx->pc = 0x1D6F1Cu;
    // 0x1d6f1c: 0x2417000c  addiu       $s7, $zero, 0xC
    ctx->pc = 0x1d6f1cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1d6f20: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1d6f20u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d6f24:
    // 0x1d6f24: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d6f24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d6f28:
    // 0x1d6f28: 0x16c20057  bne         $s6, $v0, . + 4 + (0x57 << 2)
    ctx->pc = 0x1D6F28u;
    {
        const bool branch_taken_0x1d6f28 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D6F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6F28u;
        // 0x1d6f2c: 0x8fa30218  lw          $v1, 0x218($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 536)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6f28) {
            ctx->pc = 0x1D7088u;
            goto label_1d7088;
        }
    }
    ctx->pc = 0x1D6F30u;
    // 0x1d6f30: 0x93b001b0  lbu         $s0, 0x1B0($sp)
    ctx->pc = 0x1d6f30u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x1d6f34: 0x16160055  bne         $s0, $s6, . + 4 + (0x55 << 2)
    ctx->pc = 0x1D6F34u;
    {
        const bool branch_taken_0x1d6f34 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 22));
        ctx->pc = 0x1D6F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6F34u;
        // 0x1d6f38: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6f34) {
            ctx->pc = 0x1D708Cu;
            goto label_1d708c;
        }
    }
    ctx->pc = 0x1D6F3Cu;
    // 0x1d6f3c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d6f3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1d6f40: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d6f40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6f44: 0x24a5abd0  addiu       $a1, $a1, -0x5430
    ctx->pc = 0x1d6f44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945744));
    // 0x1d6f48: 0x27a601fc  addiu       $a2, $sp, 0x1FC
    ctx->pc = 0x1d6f48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 508));
    // 0x1d6f4c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D6F4Cu;
    SET_GPR_U32(ctx, 31, 0x1D6F54u);
    ctx->pc = 0x1D6F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6F4Cu;
    // 0x1d6f50: 0x27a70200  addiu       $a3, $sp, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D6F4Cu, 0x1D6F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6F54u;
label_1d6f54:
    // 0x1d6f54: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1d6f54u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6f58: 0x12b00b  movn        $s6, $zero, $s2
    ctx->pc = 0x1d6f58u;
    if (GPR_U64(ctx, 18) != 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 0));
    // 0x1d6f5c: 0x16d00007  bne         $s6, $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D6F5Cu;
    {
        const bool branch_taken_0x1d6f5c = (GPR_U64(ctx, 22) != GPR_U64(ctx, 16));
        ctx->pc = 0x1D6F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6F5Cu;
        // 0x1d6f60: 0x8fa301fc  lw          $v1, 0x1FC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 508)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6f5c) {
            ctx->pc = 0x1D6F7Cu;
            goto label_1d6f7c;
        }
    }
    ctx->pc = 0x1D6F64u;
    // 0x1d6f64: 0x9282000a  lbu         $v0, 0xA($s4)
    ctx->pc = 0x1d6f64u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 10)));
    // 0x1d6f68: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x1d6f68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1d6f6c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D6F6Cu;
    {
        const bool branch_taken_0x1d6f6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d6f6c) {
            ctx->pc = 0x1D6F7Cu;
            goto label_1d6f7c;
        }
    }
    ctx->pc = 0x1D6F74u;
    // 0x1d6f74: 0x24170004  addiu       $s7, $zero, 0x4
    ctx->pc = 0x1d6f74u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1d6f78: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1d6f78u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d6f7c:
    // 0x1d6f7c: 0x16400024  bnez        $s2, . + 4 + (0x24 << 2)
    ctx->pc = 0x1D6F7Cu;
    {
        const bool branch_taken_0x1d6f7c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D6F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6F7Cu;
        // 0x1d6f80: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6f7c) {
            ctx->pc = 0x1D7010u;
            goto label_1d7010;
        }
    }
    ctx->pc = 0x1D6F84u;
    // 0x1d6f84: 0x8fa30200  lw          $v1, 0x200($sp)
    ctx->pc = 0x1d6f84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x1d6f88: 0x24020096  addiu       $v0, $zero, 0x96
    ctx->pc = 0x1d6f88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x1d6f8c: 0x10620020  beq         $v1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1D6F8Cu;
    {
        const bool branch_taken_0x1d6f8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D6F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6F8Cu;
        // 0x1d6f90: 0x27b00204  addiu       $s0, $sp, 0x204 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 516));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6f8c) {
            ctx->pc = 0x1D7010u;
            goto label_1d7010;
        }
    }
    ctx->pc = 0x1D6F94u;
    // 0x1d6f94: 0x8fa401fc  lw          $a0, 0x1FC($sp)
    ctx->pc = 0x1d6f94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 508)));
    // 0x1d6f98: 0x8e85000c  lw          $a1, 0xC($s4)
    ctx->pc = 0x1d6f98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x1d6f9c: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x1d6f9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1d6fa0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1d6fa0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6fa4: 0xc0741b2  jal         func_1D06C8
    ctx->pc = 0x1D6FA4u;
    SET_GPR_U32(ctx, 31, 0x1D6FACu);
    ctx->pc = 0x1D6FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6FA4u;
    // 0x1d6fa8: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D06C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D06C8u, 0x1D6FA4u, 0x1D6FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6FACu;
label_1d6fac:
    // 0x1d6fac: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1d6facu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6fb0: 0x16400018  bnez        $s2, . + 4 + (0x18 << 2)
    ctx->pc = 0x1D6FB0u;
    {
        const bool branch_taken_0x1d6fb0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D6FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6FB0u;
        // 0x1d6fb4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6fb0) {
            ctx->pc = 0x1D7014u;
            goto label_1d7014;
        }
    }
    ctx->pc = 0x1D6FB8u;
    // 0x1d6fb8: 0x8fa20204  lw          $v0, 0x204($sp)
    ctx->pc = 0x1d6fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 516)));
    // 0x1d6fbc: 0x2413000f  addiu       $s3, $zero, 0xF
    ctx->pc = 0x1d6fbcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1d6fc0: 0x10530004  beq         $v0, $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D6FC0u;
    {
        const bool branch_taken_0x1d6fc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x1D6FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6FC0u;
        // 0x1d6fc4: 0x2442fffe  addiu       $v0, $v0, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6fc0) {
            ctx->pc = 0x1D6FD4u;
            goto label_1d6fd4;
        }
    }
    ctx->pc = 0x1D6FC8u;
    // 0x1d6fc8: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x1d6fc8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x1d6fcc: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1D6FCCu;
    {
        const bool branch_taken_0x1d6fcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6FCCu;
        // 0x1d6fd0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6fcc) {
            ctx->pc = 0x1D7014u;
            goto label_1d7014;
        }
    }
    ctx->pc = 0x1D6FD4u;
label_1d6fd4:
    // 0x1d6fd4: 0x8e850028  lw          $a1, 0x28($s4)
    ctx->pc = 0x1d6fd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 40)));
    // 0x1d6fd8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1d6fd8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6fdc: 0x8fa401fc  lw          $a0, 0x1FC($sp)
    ctx->pc = 0x1d6fdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 508)));
    // 0x1d6fe0: 0xc0741b2  jal         func_1D06C8
    ctx->pc = 0x1D6FE0u;
    SET_GPR_U32(ctx, 31, 0x1D6FE8u);
    ctx->pc = 0x1D6FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6FE0u;
    // 0x1d6fe4: 0x240603ff  addiu       $a2, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D06C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D06C8u, 0x1D6FE0u, 0x1D6FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6FE8u;
label_1d6fe8:
    // 0x1d6fe8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1d6fe8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6fec: 0x16400009  bnez        $s2, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D6FECu;
    {
        const bool branch_taken_0x1d6fec = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D6FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6FECu;
        // 0x1d6ff0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6fec) {
            ctx->pc = 0x1D7014u;
            goto label_1d7014;
        }
    }
    ctx->pc = 0x1D6FF4u;
    // 0x1d6ff4: 0x8fa20204  lw          $v0, 0x204($sp)
    ctx->pc = 0x1d6ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 516)));
    // 0x1d6ff8: 0x10530004  beq         $v0, $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D6FF8u;
    {
        const bool branch_taken_0x1d6ff8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x1D6FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6FF8u;
        // 0x1d6ffc: 0x2442fffe  addiu       $v0, $v0, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6ff8) {
            ctx->pc = 0x1D700Cu;
            goto label_1d700c;
        }
    }
    ctx->pc = 0x1D7000u;
    // 0x1d7000: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x1d7000u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x1d7004: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D7004u;
    {
        const bool branch_taken_0x1d7004 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7004u;
        // 0x1d7008: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7004) {
            ctx->pc = 0x1D7014u;
            goto label_1d7014;
        }
    }
    ctx->pc = 0x1D700Cu;
label_1d700c:
    // 0x1d700c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1d700cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d7010:
    // 0x1d7010: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d7010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d7014:
    // 0x1d7014: 0x16c2001c  bne         $s6, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1D7014u;
    {
        const bool branch_taken_0x1d7014 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D7018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7014u;
        // 0x1d7018: 0x8fa30218  lw          $v1, 0x218($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 536)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7014) {
            ctx->pc = 0x1D7088u;
            goto label_1d7088;
        }
    }
    ctx->pc = 0x1D701Cu;
    // 0x1d701c: 0x1636001b  bne         $s1, $s6, . + 4 + (0x1B << 2)
    ctx->pc = 0x1D701Cu;
    {
        const bool branch_taken_0x1d701c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 22));
        ctx->pc = 0x1D7020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D701Cu;
        // 0x1d7020: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d701c) {
            ctx->pc = 0x1D708Cu;
            goto label_1d708c;
        }
    }
    ctx->pc = 0x1D7024u;
    // 0x1d7024: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d7024u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1d7028: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d7028u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d702c: 0x24a56bb8  addiu       $a1, $a1, 0x6BB8
    ctx->pc = 0x1d702cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27576));
    // 0x1d7030: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D7030u;
    SET_GPR_U32(ctx, 31, 0x1D7038u);
    ctx->pc = 0x1D7034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7030u;
    // 0x1d7034: 0x27a601e4  addiu       $a2, $sp, 0x1E4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 484));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D7030u, 0x1D7038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7038u;
label_1d7038:
    // 0x1d7038: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1d7038u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d703c: 0x16400012  bnez        $s2, . + 4 + (0x12 << 2)
    ctx->pc = 0x1D703Cu;
    {
        const bool branch_taken_0x1d703c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D7040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D703Cu;
        // 0x1d7040: 0x8fa30218  lw          $v1, 0x218($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 536)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d703c) {
            ctx->pc = 0x1D7088u;
            goto label_1d7088;
        }
    }
    ctx->pc = 0x1D7044u;
    // 0x1d7044: 0x8fa201e4  lw          $v0, 0x1E4($sp)
    ctx->pc = 0x1d7044u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 484)));
    // 0x1d7048: 0x5456000f  bnel        $v0, $s6, . + 4 + (0xF << 2)
    ctx->pc = 0x1D7048u;
    {
        const bool branch_taken_0x1d7048 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x1d7048) {
            ctx->pc = 0x1D704Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D7048u;
            // 0x1d704c: 0x24170003  addiu       $s7, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D7088u;
            goto label_1d7088;
        }
    }
    ctx->pc = 0x1D7050u;
    // 0x1d7050: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d7050u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1d7054: 0x8fa701fc  lw          $a3, 0x1FC($sp)
    ctx->pc = 0x1d7054u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 508)));
    // 0x1d7058: 0x24a575f8  addiu       $a1, $a1, 0x75F8
    ctx->pc = 0x1d7058u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30200));
    // 0x1d705c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d705cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7060: 0x27a601c2  addiu       $a2, $sp, 0x1C2
    ctx->pc = 0x1d7060u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 450));
    // 0x1d7064: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x1d7064u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d7068: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D7068u;
    SET_GPR_U32(ctx, 31, 0x1D7070u);
    ctx->pc = 0x1D706Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7068u;
    // 0x1d706c: 0x24090004  addiu       $t1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D7068u, 0x1D7070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7070u;
label_1d7070:
    // 0x1d7070: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1d7070u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7074: 0x16400004  bnez        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D7074u;
    {
        const bool branch_taken_0x1d7074 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D7078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7074u;
        // 0x1d7078: 0x8fa30218  lw          $v1, 0x218($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 536)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7074) {
            ctx->pc = 0x1D7088u;
            goto label_1d7088;
        }
    }
    ctx->pc = 0x1D707Cu;
    // 0x1d707c: 0x97a201c2  lhu         $v0, 0x1C2($sp)
    ctx->pc = 0x1d707cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 450)));
    // 0x1d7080: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1D7080u;
    {
        const bool branch_taken_0x1d7080 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d7080) {
            ctx->pc = 0x1D7084u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D7080u;
            // 0x1d7084: 0x24170006  addiu       $s7, $zero, 0x6 (Delay Slot)
            SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D7088u;
            goto label_1d7088;
        }
    }
    ctx->pc = 0x1D7088u;
label_1d7088:
    // 0x1d7088: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d7088u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d708c:
    // 0x1d708c: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D708Cu;
    {
        const bool branch_taken_0x1d708c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d708c) {
            ctx->pc = 0x1D70A0u;
            goto label_1d70a0;
        }
    }
    ctx->pc = 0x1D7094u;
    // 0x1d7094: 0xc0757da  jal         func_1D5F68
    ctx->pc = 0x1D7094u;
    SET_GPR_U32(ctx, 31, 0x1D709Cu);
    ctx->pc = 0x1D7098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7094u;
    // 0x1d7098: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5F68u, 0x1D7094u, 0x1D709Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D709Cu;
label_1d709c:
    // 0x1d709c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1d709cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d70a0:
    // 0x1d70a0: 0x16400009  bnez        $s2, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D70A0u;
    {
        const bool branch_taken_0x1d70a0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D70A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D70A0u;
        // 0x1d70a4: 0x8fa50208  lw          $a1, 0x208($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 520)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d70a0) {
            ctx->pc = 0x1D70C8u;
            goto label_1d70c8;
        }
    }
    ctx->pc = 0x1D70A8u;
    // 0x1d70a8: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x1d70a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1d70ac: 0x16e20006  bne         $s7, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D70ACu;
    {
        const bool branch_taken_0x1d70ac = (GPR_U64(ctx, 23) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D70B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D70ACu;
        // 0x1d70b0: 0x93a201b2  lbu         $v0, 0x1B2($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 434)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d70ac) {
            ctx->pc = 0x1D70C8u;
            goto label_1d70c8;
        }
    }
    ctx->pc = 0x1D70B4u;
    // 0x1d70b4: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x1d70b4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d70b8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1d70b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d70bc: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x1d70bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x1d70c0: 0x62b80a  movz        $s7, $v1, $v0
    ctx->pc = 0x1d70c0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 23, GPR_VEC(ctx, 3));
    // 0x1d70c4: 0x8fa50208  lw          $a1, 0x208($sp)
    ctx->pc = 0x1d70c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 520)));
label_1d70c8:
    // 0x1d70c8: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D70C8u;
    {
        const bool branch_taken_0x1d70c8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D70CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D70C8u;
        // 0x1d70cc: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d70c8) {
            ctx->pc = 0x1D70ECu;
            goto label_1d70ec;
        }
    }
    ctx->pc = 0x1D70D0u;
    // 0x1d70d0: 0x16400003  bnez        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D70D0u;
    {
        const bool branch_taken_0x1d70d0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D70D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D70D0u;
        // 0x1d70d4: 0x8fa60208  lw          $a2, 0x208($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 520)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d70d0) {
            ctx->pc = 0x1D70E0u;
            goto label_1d70e0;
        }
    }
    ctx->pc = 0x1D70D8u;
    // 0x1d70d8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1D70D8u;
    {
        const bool branch_taken_0x1d70d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D70DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D70D8u;
        // 0x1d70dc: 0xacb70000  sw          $s7, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d70d8) {
            ctx->pc = 0x1D70ECu;
            goto label_1d70ec;
        }
    }
    ctx->pc = 0x1D70E0u;
label_1d70e0:
    // 0x1d70e0: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x1d70e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1d70e4: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x1d70e4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x1d70e8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x1d70e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1d70ec:
    // 0x1d70ec: 0x7bb002b0  lq          $s0, 0x2B0($sp)
    ctx->pc = 0x1d70ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 688)));
    // 0x1d70f0: 0x7bb102a0  lq          $s1, 0x2A0($sp)
    ctx->pc = 0x1d70f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 672)));
    // 0x1d70f4: 0x7bb20290  lq          $s2, 0x290($sp)
    ctx->pc = 0x1d70f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 656)));
    // 0x1d70f8: 0x7bb30280  lq          $s3, 0x280($sp)
    ctx->pc = 0x1d70f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 640)));
    // 0x1d70fc: 0x7bb40270  lq          $s4, 0x270($sp)
    ctx->pc = 0x1d70fcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x1d7100: 0x7bb50260  lq          $s5, 0x260($sp)
    ctx->pc = 0x1d7100u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x1d7104: 0x7bb60250  lq          $s6, 0x250($sp)
    ctx->pc = 0x1d7104u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x1d7108: 0x7bb70240  lq          $s7, 0x240($sp)
    ctx->pc = 0x1d7108u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x1d710c: 0x7bbe0230  lq          $fp, 0x230($sp)
    ctx->pc = 0x1d710cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x1d7110: 0xdfbf0220  ld          $ra, 0x220($sp)
    ctx->pc = 0x1d7110u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x1d7114: 0x3e00008  jr          $ra
    ctx->pc = 0x1D7114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D7118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7114u;
        // 0x1d7118: 0x27bd02c0  addiu       $sp, $sp, 0x2C0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 704));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D7114u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D711Cu;
    // 0x1d711c: 0x0  nop
    ctx->pc = 0x1d711cu;
    // NOP
}
