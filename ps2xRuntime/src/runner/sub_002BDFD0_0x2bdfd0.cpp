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

// Function: sub_002BDFD0
// Address: 0x2bdfd0 - 0x2be278
void sub_002BDFD0_0x2bdfd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002BDFD0_0x2bdfd0");
#endif

    switch (ctx->pc) {
        case 0x2bdfe8u: goto label_2bdfe8;
        case 0x2bdff0u: goto label_2bdff0;
        case 0x2bdffcu: goto label_2bdffc;
        case 0x2be004u: goto label_2be004;
        case 0x2be00cu: goto label_2be00c;
        case 0x2be01cu: goto label_2be01c;
        case 0x2be024u: goto label_2be024;
        case 0x2be148u: goto label_2be148;
        case 0x2be150u: goto label_2be150;
        case 0x2be16cu: goto label_2be16c;
        case 0x2be184u: goto label_2be184;
        case 0x2be18cu: goto label_2be18c;
        case 0x2be1c4u: goto label_2be1c4;
        case 0x2be1d8u: goto label_2be1d8;
        case 0x2be1ecu: goto label_2be1ec;
        case 0x2be200u: goto label_2be200;
        case 0x2be214u: goto label_2be214;
        case 0x2be228u: goto label_2be228;
        case 0x2be23cu: goto label_2be23c;
        case 0x2be258u: goto label_2be258;
        default: break;
    }

    ctx->pc = 0x2bdfd0u;

    // 0x2bdfd0: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x2bdfd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x2bdfd4: 0x7fb00110  sq          $s0, 0x110($sp)
    ctx->pc = 0x2bdfd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16));
    // 0x2bdfd8: 0x7fb10100  sq          $s1, 0x100($sp)
    ctx->pc = 0x2bdfd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 17));
    // 0x2bdfdc: 0xffbf00f0  sd          $ra, 0xF0($sp)
    ctx->pc = 0x2bdfdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 31));
    // 0x2bdfe0: 0xc0af7d4  jal         func_2BDF50
    ctx->pc = 0x2BDFE0u;
    SET_GPR_U32(ctx, 31, 0x2BDFE8u);
    ctx->pc = 0x2BDF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BDF50u, 0x2BDFE0u, 0x2BDFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDFE8u;
label_2bdfe8:
    // 0x2bdfe8: 0xc0af7c8  jal         func_2BDF20
    ctx->pc = 0x2BDFE8u;
    SET_GPR_U32(ctx, 31, 0x2BDFF0u);
    ctx->pc = 0x2BDF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BDF20u, 0x2BDFE8u, 0x2BDFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDFF0u;
label_2bdff0:
    // 0x2bdff0: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x2bdff0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x2bdff4: 0xc19bca6  jal         func_66F298
    ctx->pc = 0x2BDFF4u;
    SET_GPR_U32(ctx, 31, 0x2BDFFCu);
    ctx->pc = 0x2BDFF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BDFF4u;
    // 0x2bdff8: 0x22603  sra         $a0, $v0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x2BDFF4u, 0x2BDFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDFFCu;
label_2bdffc:
    // 0x2bdffc: 0xc19bcf6  jal         func_66F3D8
    ctx->pc = 0x2BDFFCu;
    SET_GPR_U32(ctx, 31, 0x2BE004u);
    ctx->pc = 0x2BE000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BDFFCu;
    // 0x2be000: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F3D8u, 0x2BDFFCu, 0x2BE004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE004u;
label_2be004:
    // 0x2be004: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x2BE004u;
    SET_GPR_U32(ctx, 31, 0x2BE00Cu);
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x2BE004u, 0x2BE00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE00Cu;
label_2be00c:
    // 0x2be00c: 0x27a500e0  addiu       $a1, $sp, 0xE0
    ctx->pc = 0x2be00cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x2be010: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2be010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be014: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x2BE014u;
    SET_GPR_U32(ctx, 31, 0x2BE01Cu);
    ctx->pc = 0x2BE018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE014u;
    // 0x2be018: 0xaf820438  sw          $v0, 0x438($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 1080), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x2BE014u, 0x2BE01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE01Cu;
label_2be01c:
    // 0x2be01c: 0xc0b0030  jal         func_2C00C0
    ctx->pc = 0x2BE01Cu;
    SET_GPR_U32(ctx, 31, 0x2BE024u);
    ctx->pc = 0x2BE020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE01Cu;
    // 0x2be020: 0x8f840444  lw          $a0, 0x444($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1092)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C00C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C00C0u, 0x2BE01Cu, 0x2BE024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE024u;
label_2be024:
    // 0x2be024: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x2be024u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x2be028: 0x27a50028  addiu       $a1, $sp, 0x28
    ctx->pc = 0x2be028u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x2be02c: 0x27a80050  addiu       $t0, $sp, 0x50
    ctx->pc = 0x2be02cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2be030: 0x34630009  ori         $v1, $v1, 0x9
    ctx->pc = 0x2be030u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)9);
    // 0x2be034: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x2be034u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2be038: 0x3c060001  lui         $a2, 0x1
    ctx->pc = 0x2be038u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1 << 16));
    // 0x2be03c: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x2be03cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x2be040: 0x34c60003  ori         $a2, $a2, 0x3
    ctx->pc = 0x2be040u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)3);
    // 0x2be044: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x2be044u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x2be048: 0x24070006  addiu       $a3, $zero, 0x6
    ctx->pc = 0x2be048u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2be04c: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x2be04cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x2be050: 0x340da8a6  ori         $t5, $zero, 0xA8A6
    ctx->pc = 0x2be050u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)43174);
    // 0x2be054: 0xd6c38  dsll        $t5, $t5, 16
    ctx->pc = 0x2be054u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << 16);
    // 0x2be058: 0x35ada0aa  ori         $t5, $t5, 0xA0AA
    ctx->pc = 0x2be058u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)41130);
    // 0x2be05c: 0xd6c38  dsll        $t5, $t5, 16
    ctx->pc = 0x2be05cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << 16);
    // 0x2be060: 0x35ad8892  ori         $t5, $t5, 0x8892
    ctx->pc = 0x2be060u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)34962);
    // 0x2be064: 0xd6bf8  dsll        $t5, $t5, 15
    ctx->pc = 0x2be064u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << 15);
    // 0x2be068: 0x35ad4755  ori         $t5, $t5, 0x4755
    ctx->pc = 0x2be068u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)18261);
    // 0x2be06c: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x2be06cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
    // 0x2be070: 0x240a0003  addiu       $t2, $zero, 0x3
    ctx->pc = 0x2be070u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2be074: 0xafa80018  sw          $t0, 0x18($sp)
    ctx->pc = 0x2be074u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 8));
    // 0x2be078: 0x2404fffc  addiu       $a0, $zero, -0x4
    ctx->pc = 0x2be078u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x2be07c: 0xaca60020  sw          $a2, 0x20($a1)
    ctx->pc = 0x2be07cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 6));
    // 0x2be080: 0x3409a8a6  ori         $t1, $zero, 0xA8A6
    ctx->pc = 0x2be080u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)43174);
    // 0x2be084: 0x94c38  dsll        $t1, $t1, 16
    ctx->pc = 0x2be084u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 16);
    // 0x2be088: 0x3529a0aa  ori         $t1, $t1, 0xA0AA
    ctx->pc = 0x2be088u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)41130);
    // 0x2be08c: 0x94c38  dsll        $t1, $t1, 16
    ctx->pc = 0x2be08cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 16);
    // 0x2be090: 0x3529c28c  ori         $t1, $t1, 0xC28C
    ctx->pc = 0x2be090u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)49804);
    // 0x2be094: 0x94bf8  dsll        $t1, $t1, 15
    ctx->pc = 0x2be094u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 15);
    // 0x2be098: 0x35295355  ori         $t1, $t1, 0x5355
    ctx->pc = 0x2be098u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)21333);
    // 0x2be09c: 0xafa70028  sw          $a3, 0x28($sp)
    ctx->pc = 0x2be09cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 7));
    // 0x2be0a0: 0x3c035453  lui         $v1, 0x5453
    ctx->pc = 0x2be0a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21587 << 16));
    // 0x2be0a4: 0xffad0030  sd          $t5, 0x30($sp)
    ctx->pc = 0x2be0a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 13));
    // 0x2be0a8: 0x34635055  ori         $v1, $v1, 0x5055
    ctx->pc = 0x2be0a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)20565);
    // 0x2be0ac: 0xacaa0010  sw          $t2, 0x10($a1)
    ctx->pc = 0x2be0acu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 10));
    // 0x2be0b0: 0x27b100a0  addiu       $s1, $sp, 0xA0
    ctx->pc = 0x2be0b0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x2be0b4: 0xafa40040  sw          $a0, 0x40($sp)
    ctx->pc = 0x2be0b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
    // 0x2be0b8: 0x240c0002  addiu       $t4, $zero, 0x2
    ctx->pc = 0x2be0b8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2be0bc: 0xad060020  sw          $a2, 0x20($t0)
    ctx->pc = 0x2be0bcu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 32), GPR_U32(ctx, 6));
    // 0x2be0c0: 0x27a50078  addiu       $a1, $sp, 0x78
    ctx->pc = 0x2be0c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x2be0c4: 0xffa90058  sd          $t1, 0x58($sp)
    ctx->pc = 0x2be0c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 9));
    // 0x2be0c8: 0x340ba686  ori         $t3, $zero, 0xA686
    ctx->pc = 0x2be0c8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)42630);
    // 0x2be0cc: 0xb5c38  dsll        $t3, $t3, 16
    ctx->pc = 0x2be0ccu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << 16);
    // 0x2be0d0: 0x356ba6a0  ori         $t3, $t3, 0xA6A0
    ctx->pc = 0x2be0d0u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)42656);
    // 0x2be0d4: 0xb5c38  dsll        $t3, $t3, 16
    ctx->pc = 0x2be0d4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << 16);
    // 0x2be0d8: 0x356b8892  ori         $t3, $t3, 0x8892
    ctx->pc = 0x2be0d8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)34962);
    // 0x2be0dc: 0xb5bf8  dsll        $t3, $t3, 15
    ctx->pc = 0x2be0dcu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << 15);
    // 0x2be0e0: 0x356b4755  ori         $t3, $t3, 0x4755
    ctx->pc = 0x2be0e0u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)18261);
    // 0x2be0e4: 0xafa70050  sw          $a3, 0x50($sp)
    ctx->pc = 0x2be0e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 7));
    // 0x2be0e8: 0x27a900ac  addiu       $t1, $sp, 0xAC
    ctx->pc = 0x2be0e8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x2be0ec: 0xad0a0010  sw          $t2, 0x10($t0)
    ctx->pc = 0x2be0ecu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 10));
    // 0x2be0f0: 0x3c045343  lui         $a0, 0x5343
    ctx->pc = 0x2be0f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21315 << 16));
    // 0x2be0f4: 0xafa300a0  sw          $v1, 0xA0($sp)
    ctx->pc = 0x2be0f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 3));
    // 0x2be0f8: 0x34845350  ori         $a0, $a0, 0x5350
    ctx->pc = 0x2be0f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21328);
    // 0x2be0fc: 0xafa00068  sw          $zero, 0x68($sp)
    ctx->pc = 0x2be0fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
    // 0x2be100: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x2be100u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2be104: 0xafbd00a8  sw          $sp, 0xA8($sp)
    ctx->pc = 0x2be104u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 29));
    // 0x2be108: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x2be108u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x2be10c: 0xae2c0004  sw          $t4, 0x4($s1)
    ctx->pc = 0x2be10cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 12));
    // 0x2be110: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x2be110u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x2be114: 0xaca60020  sw          $a2, 0x20($a1)
    ctx->pc = 0x2be114u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 6));
    // 0x2be118: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2be118u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be11c: 0xafa70078  sw          $a3, 0x78($sp)
    ctx->pc = 0x2be11cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 7));
    // 0x2be120: 0xffab0080  sd          $t3, 0x80($sp)
    ctx->pc = 0x2be120u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 11));
    // 0x2be124: 0xaca70010  sw          $a3, 0x10($a1)
    ctx->pc = 0x2be124u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 7));
    // 0x2be128: 0xffad0090  sd          $t5, 0x90($sp)
    ctx->pc = 0x2be128u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 13));
    // 0x2be12c: 0xad250008  sw          $a1, 0x8($t1)
    ctx->pc = 0x2be12cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 5));
    // 0x2be130: 0xafa400ac  sw          $a0, 0xAC($sp)
    ctx->pc = 0x2be130u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 4));
    // 0x2be134: 0xad280004  sw          $t0, 0x4($t1)
    ctx->pc = 0x2be134u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 8));
    // 0x2be138: 0xafa300b8  sw          $v1, 0xB8($sp)
    ctx->pc = 0x2be138u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 3));
    // 0x2be13c: 0xafac00bc  sw          $t4, 0xBC($sp)
    ctx->pc = 0x2be13cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 12));
    // 0x2be140: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x2BE140u;
    SET_GPR_U32(ctx, 31, 0x2BE148u);
    ctx->pc = 0x2BE144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE140u;
    // 0x2be144: 0xafa000c0  sw          $zero, 0xC0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x2BE140u, 0x2BE148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE148u;
label_2be148:
    // 0x2be148: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x2BE148u;
    SET_GPR_U32(ctx, 31, 0x2BE150u);
    ctx->pc = 0x2BE14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE148u;
    // 0x2be14c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x2BE148u, 0x2BE150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE150u;
label_2be150:
    // 0x2be150: 0x27a800e4  addiu       $t0, $sp, 0xE4
    ctx->pc = 0x2be150u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x2be154: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x2be154u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be158: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2be158u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be15c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2be15cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be160: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2be160u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be164: 0xc1fe96c  jal         func_7FA5B0
    ctx->pc = 0x2BE164u;
    SET_GPR_U32(ctx, 31, 0x2BE16Cu);
    ctx->pc = 0x2BE168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE164u;
    // 0x2be168: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA5B0u, 0x2BE164u, 0x2BE16Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE16Cu;
label_2be16c:
    // 0x2be16c: 0x8f840438  lw          $a0, 0x438($gp)
    ctx->pc = 0x2be16cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1080)));
    // 0x2be170: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2be170u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be174: 0x8fa500e0  lw          $a1, 0xE0($sp)
    ctx->pc = 0x2be174u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2be178: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2be178u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be17c: 0xc1feaf2  jal         func_7FABC8
    ctx->pc = 0x2BE17Cu;
    SET_GPR_U32(ctx, 31, 0x2BE184u);
    ctx->pc = 0x2BE180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE17Cu;
    // 0x2be180: 0x8fa600e4  lw          $a2, 0xE4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FABC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FABC8u, 0x2BE17Cu, 0x2BE184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE184u;
label_2be184:
    // 0x2be184: 0xc1fe996  jal         func_7FA658
    ctx->pc = 0x2BE184u;
    SET_GPR_U32(ctx, 31, 0x2BE18Cu);
    ctx->pc = 0x2BE188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE184u;
    // 0x2be188: 0x8fa400e4  lw          $a0, 0xE4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA658u, 0x2BE184u, 0x2BE18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE18Cu;
label_2be18c:
    // 0x2be18c: 0x8f830444  lw          $v1, 0x444($gp)
    ctx->pc = 0x2be18cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1092)));
    // 0x2be190: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x2be190u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x2be194: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x2BE194u;
    {
        const bool branch_taken_0x2be194 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BE198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE194u;
        // 0x2be198: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be194) {
            ctx->pc = 0x2BE23Cu;
            goto label_2be23c;
        }
    }
    ctx->pc = 0x2BE19Cu;
    // 0x2be19c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2be19cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2be1a0: 0x24425160  addiu       $v0, $v0, 0x5160
    ctx->pc = 0x2be1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20832));
    // 0x2be1a4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2be1a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2be1a8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2be1a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2be1ac: 0x800008  jr          $a0
    ctx->pc = 0x2BE1ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2BE1B4u: goto label_2be1b4;
            case 0x2BE1CCu: goto label_2be1cc;
            case 0x2BE1E0u: goto label_2be1e0;
            case 0x2BE1F4u: goto label_2be1f4;
            case 0x2BE208u: goto label_2be208;
            case 0x2BE21Cu: goto label_2be21c;
            case 0x2BE230u: goto label_2be230;
            case 0x2BE23Cu: goto label_2be23c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BE1ACu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2BE1B4u;
label_2be1b4:
    // 0x2be1b4: 0x8f840438  lw          $a0, 0x438($gp)
    ctx->pc = 0x2be1b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1080)));
    // 0x2be1b8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2be1b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be1bc: 0xc1b6514  jal         func_6D9450
    ctx->pc = 0x2BE1BCu;
    SET_GPR_U32(ctx, 31, 0x2BE1C4u);
    ctx->pc = 0x2BE1C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE1BCu;
    // 0x2be1c0: 0x8fa500e0  lw          $a1, 0xE0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D9450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9450u, 0x2BE1BCu, 0x2BE1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE1C4u;
label_2be1c4:
    // 0x2be1c4: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x2BE1C4u;
    {
        const bool branch_taken_0x2be1c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BE1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE1C4u;
        // 0x2be1c8: 0x8fa700e0  lw          $a3, 0xE0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be1c4) {
            ctx->pc = 0x2BE240u;
            goto label_2be240;
        }
    }
    ctx->pc = 0x2BE1CCu;
label_2be1cc:
    // 0x2be1cc: 0x8f840438  lw          $a0, 0x438($gp)
    ctx->pc = 0x2be1ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1080)));
    // 0x2be1d0: 0xc1b6566  jal         func_6D9598
    ctx->pc = 0x2BE1D0u;
    SET_GPR_U32(ctx, 31, 0x2BE1D8u);
    ctx->pc = 0x2BE1D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE1D0u;
    // 0x2be1d4: 0x8fa500e0  lw          $a1, 0xE0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D9598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9598u, 0x2BE1D0u, 0x2BE1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE1D8u;
label_2be1d8:
    // 0x2be1d8: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x2BE1D8u;
    {
        const bool branch_taken_0x2be1d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BE1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE1D8u;
        // 0x2be1dc: 0x8fa700e0  lw          $a3, 0xE0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be1d8) {
            ctx->pc = 0x2BE240u;
            goto label_2be240;
        }
    }
    ctx->pc = 0x2BE1E0u;
label_2be1e0:
    // 0x2be1e0: 0x8f840438  lw          $a0, 0x438($gp)
    ctx->pc = 0x2be1e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1080)));
    // 0x2be1e4: 0xc1b65ac  jal         func_6D96B0
    ctx->pc = 0x2BE1E4u;
    SET_GPR_U32(ctx, 31, 0x2BE1ECu);
    ctx->pc = 0x2BE1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE1E4u;
    // 0x2be1e8: 0x8fa500e0  lw          $a1, 0xE0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D96B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D96B0u, 0x2BE1E4u, 0x2BE1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE1ECu;
label_2be1ec:
    // 0x2be1ec: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2BE1ECu;
    {
        const bool branch_taken_0x2be1ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BE1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE1ECu;
        // 0x2be1f0: 0x8fa700e0  lw          $a3, 0xE0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be1ec) {
            ctx->pc = 0x2BE240u;
            goto label_2be240;
        }
    }
    ctx->pc = 0x2BE1F4u;
label_2be1f4:
    // 0x2be1f4: 0x8f840438  lw          $a0, 0x438($gp)
    ctx->pc = 0x2be1f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1080)));
    // 0x2be1f8: 0xc1b65fa  jal         func_6D97E8
    ctx->pc = 0x2BE1F8u;
    SET_GPR_U32(ctx, 31, 0x2BE200u);
    ctx->pc = 0x2BE1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE1F8u;
    // 0x2be1fc: 0x8fa500e0  lw          $a1, 0xE0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D97E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D97E8u, 0x2BE1F8u, 0x2BE200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE200u;
label_2be200:
    // 0x2be200: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2BE200u;
    {
        const bool branch_taken_0x2be200 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BE204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE200u;
        // 0x2be204: 0x8fa700e0  lw          $a3, 0xE0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be200) {
            ctx->pc = 0x2BE240u;
            goto label_2be240;
        }
    }
    ctx->pc = 0x2BE208u;
label_2be208:
    // 0x2be208: 0x8f840438  lw          $a0, 0x438($gp)
    ctx->pc = 0x2be208u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1080)));
    // 0x2be20c: 0xc1b662a  jal         func_6D98A8
    ctx->pc = 0x2BE20Cu;
    SET_GPR_U32(ctx, 31, 0x2BE214u);
    ctx->pc = 0x2BE210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE20Cu;
    // 0x2be210: 0x8fa500e0  lw          $a1, 0xE0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D98A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D98A8u, 0x2BE20Cu, 0x2BE214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE214u;
label_2be214:
    // 0x2be214: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2BE214u;
    {
        const bool branch_taken_0x2be214 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BE218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE214u;
        // 0x2be218: 0x8fa700e0  lw          $a3, 0xE0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be214) {
            ctx->pc = 0x2BE240u;
            goto label_2be240;
        }
    }
    ctx->pc = 0x2BE21Cu;
label_2be21c:
    // 0x2be21c: 0x8f840438  lw          $a0, 0x438($gp)
    ctx->pc = 0x2be21cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1080)));
    // 0x2be220: 0xc1b66de  jal         func_6D9B78
    ctx->pc = 0x2BE220u;
    SET_GPR_U32(ctx, 31, 0x2BE228u);
    ctx->pc = 0x2BE224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE220u;
    // 0x2be224: 0x8fa500e0  lw          $a1, 0xE0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D9B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9B78u, 0x2BE220u, 0x2BE228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE228u;
label_2be228:
    // 0x2be228: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2BE228u;
    {
        const bool branch_taken_0x2be228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BE22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE228u;
        // 0x2be22c: 0x8fa700e0  lw          $a3, 0xE0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be228) {
            ctx->pc = 0x2BE240u;
            goto label_2be240;
        }
    }
    ctx->pc = 0x2BE230u;
label_2be230:
    // 0x2be230: 0x8f840438  lw          $a0, 0x438($gp)
    ctx->pc = 0x2be230u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1080)));
    // 0x2be234: 0xc1b67a0  jal         func_6D9E80
    ctx->pc = 0x2BE234u;
    SET_GPR_U32(ctx, 31, 0x2BE23Cu);
    ctx->pc = 0x2BE238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE234u;
    // 0x2be238: 0x8fa500e0  lw          $a1, 0xE0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D9E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9E80u, 0x2BE234u, 0x2BE23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE23Cu;
label_2be23c:
    // 0x2be23c: 0x8fa700e0  lw          $a3, 0xE0($sp)
    ctx->pc = 0x2be23cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
label_2be240:
    // 0x2be240: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2be240u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2be244: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x2be244u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x2be248: 0x24a55130  addiu       $a1, $a1, 0x5130
    ctx->pc = 0x2be248u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20784));
    // 0x2be24c: 0x24c66440  addiu       $a2, $a2, 0x6440
    ctx->pc = 0x2be24cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 25664));
    // 0x2be250: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2BE250u;
    SET_GPR_U32(ctx, 31, 0x2BE258u);
    ctx->pc = 0x2BE254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE250u;
    // 0x2be254: 0x27a400d0  addiu       $a0, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2BE250u, 0x2BE258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE258u;
label_2be258:
    // 0x2be258: 0x97a300d0  lhu         $v1, 0xD0($sp)
    ctx->pc = 0x2be258u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2be25c: 0x7bb00110  lq          $s0, 0x110($sp)
    ctx->pc = 0x2be25cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x2be260: 0x7bb10100  lq          $s1, 0x100($sp)
    ctx->pc = 0x2be260u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x2be264: 0xdfbf00f0  ld          $ra, 0xF0($sp)
    ctx->pc = 0x2be264u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2be268: 0xa783043c  sh          $v1, 0x43C($gp)
    ctx->pc = 0x2be268u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 1084), (uint16_t)GPR_U32(ctx, 3));
    // 0x2be26c: 0x3e00008  jr          $ra
    ctx->pc = 0x2BE26Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BE270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE26Cu;
        // 0x2be270: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BE26Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BE274u;
    // 0x2be274: 0x0  nop
    ctx->pc = 0x2be274u;
    // NOP
}
