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

// Function: FUN_001f0fb0
// Address: 0x1f0fb0 - 0x1f1140
void FUN_001f0fb0_0x1f0fb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001f0fb0_0x1f0fb0");
#endif

    switch (ctx->pc) {
        case 0x1f1088u: goto label_1f1088;
        case 0x1f1098u: goto label_1f1098;
        case 0x1f10e0u: goto label_1f10e0;
        case 0x1f1108u: goto label_1f1108;
        default: break;
    }

    ctx->pc = 0x1f0fb0u;

    // 0x1f0fb0: 0x3c054449  lui         $a1, 0x4449
    ctx->pc = 0x1f0fb0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17481 << 16));
    // 0x1f0fb4: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x1f0fb4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x1f0fb8: 0x34a54343  ori         $a1, $a1, 0x4343
    ctx->pc = 0x1f0fb8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17219);
    // 0x1f0fbc: 0x3c025353  lui         $v0, 0x5353
    ctx->pc = 0x1f0fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21331 << 16));
    // 0x1f0fc0: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x1f0fc0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x1f0fc4: 0x3c075350  lui         $a3, 0x5350
    ctx->pc = 0x1f0fc4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)21328 << 16));
    // 0x1f0fc8: 0x3c084c41  lui         $t0, 0x4C41
    ctx->pc = 0x1f0fc8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)19521 << 16));
    // 0x1f0fcc: 0x3c094e4c  lui         $t1, 0x4E4C
    ctx->pc = 0x1f0fccu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)20044 << 16));
    // 0x1f0fd0: 0x3c0a4552  lui         $t2, 0x4552
    ctx->pc = 0x1f0fd0u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)17746 << 16));
    // 0x1f0fd4: 0x3c0b5349  lui         $t3, 0x5349
    ctx->pc = 0x1f0fd4u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)21321 << 16));
    // 0x1f0fd8: 0x3c0c4953  lui         $t4, 0x4953
    ctx->pc = 0x1f0fd8u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)18771 << 16));
    // 0x1f0fdc: 0x3442434f  ori         $v0, $v0, 0x434F
    ctx->pc = 0x1f0fdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17231);
    // 0x1f0fe0: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x1f0fe0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
    // 0x1f0fe4: 0x34c64754  ori         $a2, $a2, 0x4754
    ctx->pc = 0x1f0fe4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18260);
    // 0x1f0fe8: 0x34e74f43  ori         $a3, $a3, 0x4F43
    ctx->pc = 0x1f0fe8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)20291);
    // 0x1f0fec: 0x35085343  ori         $t0, $t0, 0x5343
    ctx->pc = 0x1f0fecu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)21315);
    // 0x1f0ff0: 0x35294343  ori         $t1, $t1, 0x4343
    ctx->pc = 0x1f0ff0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)17219);
    // 0x1f0ff4: 0x354a4146  ori         $t2, $t2, 0x4146
    ctx->pc = 0x1f0ff4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)16710);
    // 0x1f0ff8: 0x356b5350  ori         $t3, $t3, 0x5350
    ctx->pc = 0x1f0ff8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)21328);
    // 0x1f0ffc: 0x358c4653  ori         $t4, $t4, 0x4653
    ctx->pc = 0x1f0ffcu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)18003);
    // 0x1f1000: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1f1000u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1f1004: 0x7fbe00a0  sq          $fp, 0xA0($sp)
    ctx->pc = 0x1f1004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 30));
    // 0x1f1008: 0x7fb00120  sq          $s0, 0x120($sp)
    ctx->pc = 0x1f1008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 16));
    // 0x1f100c: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x1f100cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1f1010: 0x7fb10110  sq          $s1, 0x110($sp)
    ctx->pc = 0x1f1010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 17));
    // 0x1f1014: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1f1014u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1f1018: 0x7fb20100  sq          $s2, 0x100($sp)
    ctx->pc = 0x1f1018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 18));
    // 0x1f101c: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x1f101cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1020: 0x7fb300f0  sq          $s3, 0xF0($sp)
    ctx->pc = 0x1f1020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 19));
    // 0x1f1024: 0x7fb400e0  sq          $s4, 0xE0($sp)
    ctx->pc = 0x1f1024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 20));
    // 0x1f1028: 0x7fb500d0  sq          $s5, 0xD0($sp)
    ctx->pc = 0x1f1028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 21));
    // 0x1f102c: 0x7fb600c0  sq          $s6, 0xC0($sp)
    ctx->pc = 0x1f102cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 22));
    // 0x1f1030: 0x7fb700b0  sq          $s7, 0xB0($sp)
    ctx->pc = 0x1f1030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 23));
    // 0x1f1034: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1f1034u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1f1038: 0xafa60018  sw          $a2, 0x18($sp)
    ctx->pc = 0x1f1038u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
    // 0x1f103c: 0xafa70028  sw          $a3, 0x28($sp)
    ctx->pc = 0x1f103cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 7));
    // 0x1f1040: 0xafa80038  sw          $t0, 0x38($sp)
    ctx->pc = 0x1f1040u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 8));
    // 0x1f1044: 0xafa90048  sw          $t1, 0x48($sp)
    ctx->pc = 0x1f1044u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 9));
    // 0x1f1048: 0xafaa0058  sw          $t2, 0x58($sp)
    ctx->pc = 0x1f1048u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 10));
    // 0x1f104c: 0xafab0068  sw          $t3, 0x68($sp)
    ctx->pc = 0x1f104cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 11));
    // 0x1f1050: 0xafa20074  sw          $v0, 0x74($sp)
    ctx->pc = 0x1f1050u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 2));
    // 0x1f1054: 0xafac0078  sw          $t4, 0x78($sp)
    ctx->pc = 0x1f1054u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 12));
    // 0x1f1058: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x1f1058u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x1f105c: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x1f105cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x1f1060: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x1f1060u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x1f1064: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x1f1064u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x1f1068: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x1f1068u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x1f106c: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x1f106cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    // 0x1f1070: 0xafa20064  sw          $v0, 0x64($sp)
    ctx->pc = 0x1f1070u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
    // 0x1f1074: 0xaca30004  sw          $v1, 0x4($a1)
    ctx->pc = 0x1f1074u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 3));
    // 0x1f1078: 0xaca30008  sw          $v1, 0x8($a1)
    ctx->pc = 0x1f1078u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 3));
    // 0x1f107c: 0xafa00080  sw          $zero, 0x80($sp)
    ctx->pc = 0x1f107cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
    // 0x1f1080: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x1f1080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1084: 0x0  nop
    ctx->pc = 0x1f1084u;
    // NOP
label_1f1088:
    // 0x1f1088: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1f1088u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f108c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1f108cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1090: 0xc1fe9c8  jal         func_7FA720
    ctx->pc = 0x1F1090u;
    SET_GPR_U32(ctx, 31, 0x1F1098u);
    ctx->pc = 0x1F1094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1090u;
    // 0x1f1094: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA720u, 0x1F1090u, 0x1F1098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1098u;
label_1f1098:
    // 0x1f1098: 0x8fb20000  lw          $s2, 0x0($sp)
    ctx->pc = 0x1f1098u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f109c: 0x8fb30010  lw          $s3, 0x10($sp)
    ctx->pc = 0x1f109cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f10a0: 0x8fb10020  lw          $s1, 0x20($sp)
    ctx->pc = 0x1f10a0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f10a4: 0x8fb50030  lw          $s5, 0x30($sp)
    ctx->pc = 0x1f10a4u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f10a8: 0x8fb60040  lw          $s6, 0x40($sp)
    ctx->pc = 0x1f10a8u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f10ac: 0x8fb40050  lw          $s4, 0x50($sp)
    ctx->pc = 0x1f10acu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1f10b0: 0x8fb00060  lw          $s0, 0x60($sp)
    ctx->pc = 0x1f10b0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1f10b4: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1F10B4u;
    {
        const bool branch_taken_0x1f10b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F10B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F10B4u;
        // 0x1f10b8: 0x93b70070  lbu         $s7, 0x70($sp) (Delay Slot)
        SET_GPR_U32(ctx, 23, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f10b4) {
            ctx->pc = 0x1F1110u;
            goto label_1f1110;
        }
    }
    ctx->pc = 0x1F10BCu;
    // 0x1f10bc: 0x3c020013  lui         $v0, 0x13
    ctx->pc = 0x1f10bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
    // 0x1f10c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f10c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f10c4: 0x2445f848  addiu       $a1, $v0, -0x7B8
    ctx->pc = 0x1f10c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965320));
    // 0x1f10c8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1f10c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f10cc: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1f10ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f10d0: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x1f10d0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f10d4: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x1f10d4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f10d8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F10D8u;
    SET_GPR_U32(ctx, 31, 0x1F10E0u);
    ctx->pc = 0x1F10DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F10D8u;
    // 0x1f10dc: 0x200502d  daddu       $t2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F10D8u, 0x1F10E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F10E0u;
label_1f10e0:
    // 0x1f10e0: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1F10E0u;
    {
        const bool branch_taken_0x1f10e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F10E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F10E0u;
        // 0x1f10e4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f10e0) {
            ctx->pc = 0x1F1110u;
            goto label_1f1110;
        }
    }
    ctx->pc = 0x1F10E8u;
    // 0x1f10e8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1f10e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f10ec: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1f10ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f10f0: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x1f10f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f10f4: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x1f10f4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f10f8: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x1f10f8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f10fc: 0x200502d  daddu       $t2, $s0, $zero
    ctx->pc = 0x1f10fcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1100: 0xc07c2ac  jal         func_1F0AB0
    ctx->pc = 0x1F1100u;
    SET_GPR_U32(ctx, 31, 0x1F1108u);
    ctx->pc = 0x1F1104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1100u;
    // 0x1f1104: 0x2e0582d  daddu       $t3, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F0AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F0AB0u, 0x1F1100u, 0x1F1108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1108u;
label_1f1108:
    // 0x1f1108: 0x1040ffdf  beqz        $v0, . + 4 + (-0x21 << 2)
    ctx->pc = 0x1F1108u;
    {
        const bool branch_taken_0x1f1108 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F110Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1108u;
        // 0x1f110c: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1108) {
            ctx->pc = 0x1F1088u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1f1088;
        }
    }
    ctx->pc = 0x1F1110u;
label_1f1110:
    // 0x1f1110: 0x7bb00120  lq          $s0, 0x120($sp)
    ctx->pc = 0x1f1110u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1f1114: 0x7bb10110  lq          $s1, 0x110($sp)
    ctx->pc = 0x1f1114u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1f1118: 0x7bb20100  lq          $s2, 0x100($sp)
    ctx->pc = 0x1f1118u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1f111c: 0x7bb300f0  lq          $s3, 0xF0($sp)
    ctx->pc = 0x1f111cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1f1120: 0x7bb400e0  lq          $s4, 0xE0($sp)
    ctx->pc = 0x1f1120u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1f1124: 0x7bb500d0  lq          $s5, 0xD0($sp)
    ctx->pc = 0x1f1124u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1f1128: 0x7bb600c0  lq          $s6, 0xC0($sp)
    ctx->pc = 0x1f1128u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1f112c: 0x7bb700b0  lq          $s7, 0xB0($sp)
    ctx->pc = 0x1f112cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1f1130: 0x7bbe00a0  lq          $fp, 0xA0($sp)
    ctx->pc = 0x1f1130u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1f1134: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1f1134u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1f1138: 0x3e00008  jr          $ra
    ctx->pc = 0x1F1138u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F113Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1138u;
        // 0x1f113c: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F1138u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F1140u;
}
