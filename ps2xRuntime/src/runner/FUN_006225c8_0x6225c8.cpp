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

// Function: FUN_006225c8
// Address: 0x6225c8 - 0x622b18
void FUN_006225c8_0x6225c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006225c8_0x6225c8");
#endif

    switch (ctx->pc) {
        case 0x622614u: goto label_622614;
        case 0x622620u: goto label_622620;
        case 0x622644u: goto label_622644;
        case 0x622658u: goto label_622658;
        case 0x622660u: goto label_622660;
        case 0x622668u: goto label_622668;
        case 0x622680u: goto label_622680;
        case 0x6226fcu: goto label_6226fc;
        case 0x622720u: goto label_622720;
        case 0x622740u: goto label_622740;
        case 0x622760u: goto label_622760;
        case 0x622780u: goto label_622780;
        case 0x62279cu: goto label_62279c;
        case 0x6227b8u: goto label_6227b8;
        case 0x6227d0u: goto label_6227d0;
        case 0x6227e8u: goto label_6227e8;
        case 0x6227f0u: goto label_6227f0;
        case 0x6227fcu: goto label_6227fc;
        case 0x62281cu: goto label_62281c;
        case 0x622828u: goto label_622828;
        case 0x62286cu: goto label_62286c;
        case 0x622884u: goto label_622884;
        case 0x62288cu: goto label_62288c;
        case 0x622898u: goto label_622898;
        case 0x6228b8u: goto label_6228b8;
        case 0x6228c4u: goto label_6228c4;
        case 0x6228fcu: goto label_6228fc;
        case 0x62290cu: goto label_62290c;
        case 0x622994u: goto label_622994;
        case 0x6229b8u: goto label_6229b8;
        case 0x6229dcu: goto label_6229dc;
        case 0x622a3cu: goto label_622a3c;
        case 0x622a50u: goto label_622a50;
        case 0x622a58u: goto label_622a58;
        case 0x622a64u: goto label_622a64;
        case 0x622aa4u: goto label_622aa4;
        case 0x622ab8u: goto label_622ab8;
        case 0x622ac0u: goto label_622ac0;
        case 0x622accu: goto label_622acc;
        default: break;
    }

    ctx->pc = 0x6225c8u;

    // 0x6225c8: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x6225c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x6225cc: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x6225ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x6225d0: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x6225d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x6225d4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6225d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6225d8: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x6225d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x6225dc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6225dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6225e0: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x6225e0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6225e4: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x6225e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x6225e8: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x6225e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x6225ec: 0x26100130  addiu       $s0, $s0, 0x130
    ctx->pc = 0x6225ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 304));
    // 0x6225f0: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x6225f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x6225f4: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x6225f4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6225f8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x6225f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x6225fc: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x6225fcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x622600: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x622600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x622604: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x622604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x622608: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x622608u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x62260c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x62260Cu;
    SET_GPR_U32(ctx, 31, 0x622614u);
    ctx->pc = 0x622610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62260Cu;
    // 0x622610: 0xe7b400d0  swc1        $f20, 0xD0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x62260Cu, 0x622614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x622614u;
label_622614:
    // 0x622614: 0xafb00024  sw          $s0, 0x24($sp)
    ctx->pc = 0x622614u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 16));
    // 0x622618: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x622618u;
    SET_GPR_U32(ctx, 31, 0x622620u);
    ctx->pc = 0x62261Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x622618u;
    // 0x62261c: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x622618u, 0x622620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x622620u;
label_622620:
    // 0x622620: 0x2118821  addu        $s1, $s0, $s1
    ctx->pc = 0x622620u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x622624: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x622624u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x622628: 0x923e0000  lbu         $fp, 0x0($s1)
    ctx->pc = 0x622628u;
    SET_GPR_U32(ctx, 30, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x62262c: 0x2138021  addu        $s0, $s0, $s3
    ctx->pc = 0x62262cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x622630: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x622630u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x622634: 0x92170000  lbu         $s7, 0x0($s0)
    ctx->pc = 0x622634u;
    SET_GPR_U32(ctx, 23, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x622638: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x622638u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62263c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x62263Cu;
    SET_GPR_U32(ctx, 31, 0x622644u);
    ctx->pc = 0x622640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62263Cu;
    // 0x622640: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x62263Cu, 0x622644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x622644u;
label_622644:
    // 0x622644: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x622644u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x622648: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x622648u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62264c: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x62264cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x622650: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x622650u;
    SET_GPR_U32(ctx, 31, 0x622658u);
    ctx->pc = 0x622654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x622650u;
    // 0x622654: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x622650u, 0x622658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x622658u;
label_622658:
    // 0x622658: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x622658u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62265c: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x62265cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_622660:
    // 0x622660: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x622660u;
    SET_GPR_U32(ctx, 31, 0x622668u);
    ctx->pc = 0x622664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x622660u;
    // 0x622664: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x622660u, 0x622668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x622668u;
label_622668:
    // 0x622668: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x622668u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62266c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x62266cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x622670: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x622670u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x622674: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x622674u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x622678: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x622678u;
    SET_GPR_U32(ctx, 31, 0x622680u);
    ctx->pc = 0x62267Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x622678u;
    // 0x62267c: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x622678u, 0x622680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x622680u;
label_622680:
    // 0x622680: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x622680u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x622684: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x622684u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x622688: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x622688u;
    {
        const bool branch_taken_0x622688 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x62268Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x622688u;
        // 0x62268c: 0x31880  sll         $v1, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x622688) {
            ctx->pc = 0x6226C8u;
            goto label_6226c8;
        }
    }
    ctx->pc = 0x622690u;
    // 0x622690: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x622690u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x622694: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x622694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x622698: 0x90440001  lbu         $a0, 0x1($v0)
    ctx->pc = 0x622698u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x62269c: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x62269Cu;
    {
        const bool branch_taken_0x62269c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6226A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62269Cu;
        // 0x6226a0: 0x8fa30024  lw          $v1, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62269c) {
            ctx->pc = 0x6226C8u;
            goto label_6226c8;
        }
    }
    ctx->pc = 0x6226A4u;
    // 0x6226a4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x6226a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6226a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6226a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6226ac: 0x9042ffff  lbu         $v0, -0x1($v0)
    ctx->pc = 0x6226acu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294967295)));
    // 0x6226b0: 0x145e0003  bne         $v0, $fp, . + 4 + (0x3 << 2)
    ctx->pc = 0x6226B0u;
    {
        const bool branch_taken_0x6226b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 30));
        ctx->pc = 0x6226B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6226B0u;
        // 0x6226b4: 0x571026  xor         $v0, $v0, $s7 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6226b0) {
            ctx->pc = 0x6226C0u;
            goto label_6226c0;
        }
    }
    ctx->pc = 0x6226B8u;
    // 0x6226b8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6226B8u;
    {
        const bool branch_taken_0x6226b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6226BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6226B8u;
        // 0x6226bc: 0x215a80a  movz        $s5, $s0, $s5 (Delay Slot)
        if (GPR_U64(ctx, 21) == 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6226b8) {
            ctx->pc = 0x6226C8u;
            goto label_6226c8;
        }
    }
    ctx->pc = 0x6226C0u;
label_6226c0:
    // 0x6226c0: 0x294800b  movn        $s0, $s4, $s4
    ctx->pc = 0x6226c0u;
    if (GPR_U64(ctx, 20) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 20));
    // 0x6226c4: 0x202a00a  movz        $s4, $s0, $v0
    ctx->pc = 0x6226c4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 16));
label_6226c8:
    // 0x6226c8: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x6226c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x6226cc: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x6226ccu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x6226d0: 0x2e23000b  sltiu       $v1, $s1, 0xB
    ctx->pc = 0x6226d0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x6226d4: 0x1460ffe2  bnez        $v1, . + 4 + (-0x1E << 2)
    ctx->pc = 0x6226D4u;
    {
        const bool branch_taken_0x6226d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6226D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6226D4u;
        // 0x6226d8: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6226d4) {
            ctx->pc = 0x622660u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_622660;
        }
    }
    ctx->pc = 0x6226DCu;
    // 0x6226dc: 0x12a000a8  beqz        $s5, . + 4 + (0xA8 << 2)
    ctx->pc = 0x6226DCu;
    {
        const bool branch_taken_0x6226dc = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x6226dc) {
            ctx->pc = 0x622980u;
            goto label_622980;
        }
    }
    ctx->pc = 0x6226E4u;
    // 0x6226e4: 0x128000a8  beqz        $s4, . + 4 + (0xA8 << 2)
    ctx->pc = 0x6226E4u;
    {
        const bool branch_taken_0x6226e4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x6226E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6226E4u;
        // 0x6226e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6226e4) {
            ctx->pc = 0x622988u;
            goto label_622988;
        }
    }
    ctx->pc = 0x6226ECu;
    // 0x6226ec: 0x8ea5031c  lw          $a1, 0x31C($s5)
    ctx->pc = 0x6226ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 796)));
    // 0x6226f0: 0x24060029  addiu       $a2, $zero, 0x29
    ctx->pc = 0x6226f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x6226f4: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x6226F4u;
    SET_GPR_U32(ctx, 31, 0x6226FCu);
    ctx->pc = 0x6226F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6226F4u;
    // 0x6226f8: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x6226F4u, 0x6226FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6226FCu;
label_6226fc:
    // 0x6226fc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6226fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x622700: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x622700u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x622704: 0x562200f6  bnel        $s1, $v0, . + 4 + (0xF6 << 2)
    ctx->pc = 0x622704u;
    {
        const bool branch_taken_0x622704 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x622704) {
            ctx->pc = 0x622708u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x622704u;
            // 0x622708: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x622AE0u;
            goto label_622ae0;
        }
    }
    ctx->pc = 0x62270Cu;
    // 0x62270c: 0x8e85031c  lw          $a1, 0x31C($s4)
    ctx->pc = 0x62270cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 796)));
    // 0x622710: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x622710u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x622714: 0x24060029  addiu       $a2, $zero, 0x29
    ctx->pc = 0x622714u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x622718: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x622718u;
    SET_GPR_U32(ctx, 31, 0x622720u);
    ctx->pc = 0x62271Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x622718u;
    // 0x62271c: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x622718u, 0x622720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x622720u;
label_622720:
    // 0x622720: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x622720u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x622724: 0x561100ee  bnel        $s0, $s1, . + 4 + (0xEE << 2)
    ctx->pc = 0x622724u;
    {
        const bool branch_taken_0x622724 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        if (branch_taken_0x622724) {
            ctx->pc = 0x622728u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x622724u;
            // 0x622728: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x622AE0u;
            goto label_622ae0;
        }
    }
    ctx->pc = 0x62272Cu;
    // 0x62272c: 0x8ea5031c  lw          $a1, 0x31C($s5)
    ctx->pc = 0x62272cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 796)));
    // 0x622730: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x622730u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x622734: 0x2406005b  addiu       $a2, $zero, 0x5B
    ctx->pc = 0x622734u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
    // 0x622738: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x622738u;
    SET_GPR_U32(ctx, 31, 0x622740u);
    ctx->pc = 0x62273Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x622738u;
    // 0x62273c: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x622738u, 0x622740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x622740u;
label_622740:
    // 0x622740: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x622740u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x622744: 0x563000e6  bnel        $s1, $s0, . + 4 + (0xE6 << 2)
    ctx->pc = 0x622744u;
    {
        const bool branch_taken_0x622744 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 16));
        if (branch_taken_0x622744) {
            ctx->pc = 0x622748u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x622744u;
            // 0x622748: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x622AE0u;
            goto label_622ae0;
        }
    }
    ctx->pc = 0x62274Cu;
    // 0x62274c: 0x8e85031c  lw          $a1, 0x31C($s4)
    ctx->pc = 0x62274cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 796)));
    // 0x622750: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x622750u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x622754: 0x2406005b  addiu       $a2, $zero, 0x5B
    ctx->pc = 0x622754u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
    // 0x622758: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x622758u;
    SET_GPR_U32(ctx, 31, 0x622760u);
    ctx->pc = 0x62275Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x622758u;
    // 0x62275c: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x622758u, 0x622760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x622760u;
label_622760:
    // 0x622760: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x622760u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x622764: 0x561100de  bnel        $s0, $s1, . + 4 + (0xDE << 2)
    ctx->pc = 0x622764u;
    {
        const bool branch_taken_0x622764 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        if (branch_taken_0x622764) {
            ctx->pc = 0x622768u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x622764u;
            // 0x622768: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x622AE0u;
            goto label_622ae0;
        }
    }
    ctx->pc = 0x62276Cu;
    // 0x62276c: 0x8ec5031c  lw          $a1, 0x31C($s6)
    ctx->pc = 0x62276cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 796)));
    // 0x622770: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x622770u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x622774: 0x2406001f  addiu       $a2, $zero, 0x1F
    ctx->pc = 0x622774u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x622778: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x622778u;
    SET_GPR_U32(ctx, 31, 0x622780u);
    ctx->pc = 0x62277Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x622778u;
    // 0x62277c: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x622778u, 0x622780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x622780u;
label_622780:
    // 0x622780: 0x54500009  bnel        $v0, $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x622780u;
    {
        const bool branch_taken_0x622780 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x622780) {
            ctx->pc = 0x622784u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x622780u;
            // 0x622784: 0x8ec5031c  lw          $a1, 0x31C($s6) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6227A8u;
            goto label_6227a8;
        }
    }
    ctx->pc = 0x622788u;
    // 0x622788: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x622788u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x62278c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x62278cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x622790: 0x2406001f  addiu       $a2, $zero, 0x1F
    ctx->pc = 0x622790u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x622794: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x622794u;
    SET_GPR_U32(ctx, 31, 0x62279Cu);
    ctx->pc = 0x622798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x622794u;
    // 0x622798: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x622794u, 0x62279Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62279Cu;
label_62279c:
    // 0x62279c: 0x10500055  beq         $v0, $s0, . + 4 + (0x55 << 2)
    ctx->pc = 0x62279Cu;
    {
        const bool branch_taken_0x62279c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x6227A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62279Cu;
        // 0x6227a0: 0x26c401b0  addiu       $a0, $s6, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62279c) {
            ctx->pc = 0x6228F4u;
            goto label_6228f4;
        }
    }
    ctx->pc = 0x6227A4u;
    // 0x6227a4: 0x8ec5031c  lw          $a1, 0x31C($s6)
    ctx->pc = 0x6227a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 796)));
label_6227a8:
    // 0x6227a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6227a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6227ac: 0x2406001f  addiu       $a2, $zero, 0x1F
    ctx->pc = 0x6227acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x6227b0: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x6227B0u;
    SET_GPR_U32(ctx, 31, 0x6227B8u);
    ctx->pc = 0x6227B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6227B0u;
    // 0x6227b4: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x6227B0u, 0x6227B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6227B8u;
label_6227b8:
    // 0x6227b8: 0x10500027  beq         $v0, $s0, . + 4 + (0x27 << 2)
    ctx->pc = 0x6227B8u;
    {
        const bool branch_taken_0x6227b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x6227BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6227B8u;
        // 0x6227bc: 0x265001b0  addiu       $s0, $s2, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6227b8) {
            ctx->pc = 0x622858u;
            goto label_622858;
        }
    }
    ctx->pc = 0x6227C0u;
    // 0x6227c0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6227c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6227c4: 0x268601b0  addiu       $a2, $s4, 0x1B0
    ctx->pc = 0x6227c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
    // 0x6227c8: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x6227C8u;
    SET_GPR_U32(ctx, 31, 0x6227D0u);
    ctx->pc = 0x6227CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6227C8u;
    // 0x6227cc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x6227C8u, 0x6227D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6227D0u;
label_6227d0:
    // 0x6227d0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x6227d0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6227d4: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x6227d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6227d8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6227d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6227dc: 0x26a601b0  addiu       $a2, $s5, 0x1B0
    ctx->pc = 0x6227dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 432));
    // 0x6227e0: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x6227E0u;
    SET_GPR_U32(ctx, 31, 0x6227E8u);
    ctx->pc = 0x6227E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6227E0u;
    // 0x6227e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x6227E0u, 0x6227E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6227E8u;
label_6227e8:
    // 0x6227e8: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x6227E8u;
    SET_GPR_U32(ctx, 31, 0x6227F0u);
    ctx->pc = 0x6227ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6227E8u;
    // 0x6227ec: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x6227E8u, 0x6227F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6227F0u;
label_6227f0:
    // 0x6227f0: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x6227f0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x6227f4: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x6227F4u;
    SET_GPR_U32(ctx, 31, 0x6227FCu);
    ctx->pc = 0x6227F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6227F4u;
    // 0x6227f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x6227F4u, 0x6227FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6227FCu;
label_6227fc:
    // 0x6227fc: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x6227fcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x622800: 0x0  nop
    ctx->pc = 0x622800u;
    // NOP
    // 0x622804: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x622804u;
    {
        const bool branch_taken_0x622804 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x622804) {
            ctx->pc = 0x622808u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x622804u;
            // 0x622808: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62280Cu;
            goto label_62280c;
        }
    }
    ctx->pc = 0x62280Cu;
label_62280c:
    // 0x62280c: 0x126000b5  beqz        $s3, . + 4 + (0xB5 << 2)
    ctx->pc = 0x62280Cu;
    {
        const bool branch_taken_0x62280c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x622810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62280Cu;
        // 0x622810: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62280c) {
            ctx->pc = 0x622AE4u;
            goto label_622ae4;
        }
    }
    ctx->pc = 0x622814u;
    // 0x622814: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x622814u;
    SET_GPR_U32(ctx, 31, 0x62281Cu);
    ctx->pc = 0x622818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x622814u;
    // 0x622818: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x622814u, 0x62281Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62281Cu;
label_62281c:
    // 0x62281c: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x62281cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x622820: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x622820u;
    SET_GPR_U32(ctx, 31, 0x622828u);
    ctx->pc = 0x622824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x622820u;
    // 0x622824: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x622820u, 0x622828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x622828u;
label_622828:
    // 0x622828: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x622828u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x62282c: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x62282cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x622830: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x622830u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x622834: 0x4600a505  abs.s       $f20, $f20
    ctx->pc = 0x622834u;
    ctx->f[20] = FPU_ABS_S(ctx->f[20]);
    // 0x622838: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x622838u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62283c: 0x0  nop
    ctx->pc = 0x62283cu;
    // NOP
    // 0x622840: 0x450000a7  bc1f        . + 4 + (0xA7 << 2)
    ctx->pc = 0x622840u;
    {
        const bool branch_taken_0x622840 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x622844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x622840u;
        // 0x622844: 0xc7a10000  lwc1        $f1, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x622840) {
            ctx->pc = 0x622AE0u;
            goto label_622ae0;
        }
    }
    ctx->pc = 0x622848u;
    // 0x622848: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x622848u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62284c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x62284cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x622850: 0x1000009f  b           . + 4 + (0x9F << 2)
    ctx->pc = 0x622850u;
    {
        const bool branch_taken_0x622850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x622850) {
            ctx->pc = 0x622AD0u;
            goto label_622ad0;
        }
    }
    ctx->pc = 0x622858u;
label_622858:
    // 0x622858: 0x26d001b0  addiu       $s0, $s6, 0x1B0
    ctx->pc = 0x622858u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 432));
    // 0x62285c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x62285cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x622860: 0x26a601b0  addiu       $a2, $s5, 0x1B0
    ctx->pc = 0x622860u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 432));
    // 0x622864: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x622864u;
    SET_GPR_U32(ctx, 31, 0x62286Cu);
    ctx->pc = 0x622868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x622864u;
    // 0x622868: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x622864u, 0x62286Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62286Cu;
label_62286c:
    // 0x62286c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x62286cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x622870: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x622870u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x622874: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x622874u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x622878: 0x268601b0  addiu       $a2, $s4, 0x1B0
    ctx->pc = 0x622878u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
    // 0x62287c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x62287Cu;
    SET_GPR_U32(ctx, 31, 0x622884u);
    ctx->pc = 0x622880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62287Cu;
    // 0x622880: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x62287Cu, 0x622884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x622884u;
label_622884:
    // 0x622884: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x622884u;
    SET_GPR_U32(ctx, 31, 0x62288Cu);
    ctx->pc = 0x622888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x622884u;
    // 0x622888: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x622884u, 0x62288Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62288Cu;
label_62288c:
    // 0x62288c: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x62288cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x622890: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x622890u;
    SET_GPR_U32(ctx, 31, 0x622898u);
    ctx->pc = 0x622894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x622890u;
    // 0x622894: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x622890u, 0x622898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x622898u;
label_622898:
    // 0x622898: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x622898u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62289c: 0x0  nop
    ctx->pc = 0x62289cu;
    // NOP
    // 0x6228a0: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x6228A0u;
    {
        const bool branch_taken_0x6228a0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x6228a0) {
            ctx->pc = 0x6228A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6228A0u;
            // 0x6228a4: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6228A8u;
            goto label_6228a8;
        }
    }
    ctx->pc = 0x6228A8u;
label_6228a8:
    // 0x6228a8: 0x1260008e  beqz        $s3, . + 4 + (0x8E << 2)
    ctx->pc = 0x6228A8u;
    {
        const bool branch_taken_0x6228a8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x6228ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6228A8u;
        // 0x6228ac: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6228a8) {
            ctx->pc = 0x622AE4u;
            goto label_622ae4;
        }
    }
    ctx->pc = 0x6228B0u;
    // 0x6228b0: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x6228B0u;
    SET_GPR_U32(ctx, 31, 0x6228B8u);
    ctx->pc = 0x6228B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6228B0u;
    // 0x6228b4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x6228B0u, 0x6228B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6228B8u;
label_6228b8:
    // 0x6228b8: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x6228b8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x6228bc: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x6228BCu;
    SET_GPR_U32(ctx, 31, 0x6228C4u);
    ctx->pc = 0x6228C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6228BCu;
    // 0x6228c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x6228BCu, 0x6228C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6228C4u;
label_6228c4:
    // 0x6228c4: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x6228c4u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x6228c8: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x6228c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x6228cc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6228ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6228d0: 0x4600a505  abs.s       $f20, $f20
    ctx->pc = 0x6228d0u;
    ctx->f[20] = FPU_ABS_S(ctx->f[20]);
    // 0x6228d4: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x6228d4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6228d8: 0x0  nop
    ctx->pc = 0x6228d8u;
    // NOP
    // 0x6228dc: 0x45000080  bc1f        . + 4 + (0x80 << 2)
    ctx->pc = 0x6228DCu;
    {
        const bool branch_taken_0x6228dc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6228E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6228DCu;
        // 0x6228e0: 0xc7a10000  lwc1        $f1, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6228dc) {
            ctx->pc = 0x622AE0u;
            goto label_622ae0;
        }
    }
    ctx->pc = 0x6228E4u;
    // 0x6228e4: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x6228e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6228e8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x6228e8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6228ec: 0x10000078  b           . + 4 + (0x78 << 2)
    ctx->pc = 0x6228ECu;
    {
        const bool branch_taken_0x6228ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6228ec) {
            ctx->pc = 0x622AD0u;
            goto label_622ad0;
        }
    }
    ctx->pc = 0x6228F4u;
label_6228f4:
    // 0x6228f4: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x6228F4u;
    SET_GPR_U32(ctx, 31, 0x6228FCu);
    ctx->pc = 0x6228F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6228F4u;
    // 0x6228f8: 0x26a501b0  addiu       $a1, $s5, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x6228F4u, 0x6228FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6228FCu;
label_6228fc:
    // 0x6228fc: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x6228fcu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x622900: 0x264401b0  addiu       $a0, $s2, 0x1B0
    ctx->pc = 0x622900u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x622904: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x622904u;
    SET_GPR_U32(ctx, 31, 0x62290Cu);
    ctx->pc = 0x622908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x622904u;
    // 0x622908: 0x268501b0  addiu       $a1, $s4, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x622904u, 0x62290Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62290Cu;
label_62290c:
    // 0x62290c: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x62290cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x622910: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x622910u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x622914: 0x0  nop
    ctx->pc = 0x622914u;
    // NOP
    // 0x622918: 0x4602a034  c.lt.s      $f20, $f2
    ctx->pc = 0x622918u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62291c: 0x0  nop
    ctx->pc = 0x62291cu;
    // NOP
    // 0x622920: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x622920u;
    {
        const bool branch_taken_0x622920 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x622924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x622920u;
        // 0x622924: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x622920) {
            ctx->pc = 0x622948u;
            goto label_622948;
        }
    }
    ctx->pc = 0x622928u;
    // 0x622928: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x622928u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x62292c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x62292cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x622930: 0x0  nop
    ctx->pc = 0x622930u;
    // NOP
    // 0x622934: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x622934u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x622938: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x622938u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62293c: 0x0  nop
    ctx->pc = 0x62293cu;
    // NOP
    // 0x622940: 0x45010067  bc1t        . + 4 + (0x67 << 2)
    ctx->pc = 0x622940u;
    {
        const bool branch_taken_0x622940 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x622944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x622940u;
        // 0x622944: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x622940) {
            ctx->pc = 0x622AE0u;
            goto label_622ae0;
        }
    }
    ctx->pc = 0x622948u;
label_622948:
    // 0x622948: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x622948u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62294c: 0x0  nop
    ctx->pc = 0x62294cu;
    // NOP
    // 0x622950: 0x45000063  bc1f        . + 4 + (0x63 << 2)
    ctx->pc = 0x622950u;
    {
        const bool branch_taken_0x622950 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x622954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x622950u;
        // 0x622954: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x622950) {
            ctx->pc = 0x622AE0u;
            goto label_622ae0;
        }
    }
    ctx->pc = 0x622958u;
    // 0x622958: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x622958u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x62295c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x62295cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x622960: 0x0  nop
    ctx->pc = 0x622960u;
    // NOP
    // 0x622964: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x622964u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x622968: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x622968u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62296c: 0x0  nop
    ctx->pc = 0x62296cu;
    // NOP
    // 0x622970: 0x4501005b  bc1t        . + 4 + (0x5B << 2)
    ctx->pc = 0x622970u;
    {
        const bool branch_taken_0x622970 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x622974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x622970u;
        // 0x622974: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x622970) {
            ctx->pc = 0x622AE0u;
            goto label_622ae0;
        }
    }
    ctx->pc = 0x622978u;
    // 0x622978: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x622978u;
    {
        const bool branch_taken_0x622978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62297Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x622978u;
        // 0x62297c: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x622978) {
            ctx->pc = 0x622AE0u;
            goto label_622ae0;
        }
    }
    ctx->pc = 0x622980u;
label_622980:
    // 0x622980: 0x52800057  beql        $s4, $zero, . + 4 + (0x57 << 2)
    ctx->pc = 0x622980u;
    {
        const bool branch_taken_0x622980 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x622980) {
            ctx->pc = 0x622984u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x622980u;
            // 0x622984: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x622AE0u;
            goto label_622ae0;
        }
    }
    ctx->pc = 0x622988u;
label_622988:
    // 0x622988: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x622988u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62298c: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x62298Cu;
    SET_GPR_U32(ctx, 31, 0x622994u);
    ctx->pc = 0x622990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62298Cu;
    // 0x622990: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x62298Cu, 0x622994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x622994u;
label_622994:
    // 0x622994: 0x10400052  beqz        $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x622994u;
    {
        const bool branch_taken_0x622994 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x622998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x622994u;
        // 0x622998: 0x2417001f  addiu       $s7, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x622994) {
            ctx->pc = 0x622AE0u;
            goto label_622ae0;
        }
    }
    ctx->pc = 0x62299Cu;
    // 0x62299c: 0x8ec5031c  lw          $a1, 0x31C($s6)
    ctx->pc = 0x62299cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 796)));
    // 0x6229a0: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x6229a0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6229a4: 0x10570006  beq         $v0, $s7, . + 4 + (0x6 << 2)
    ctx->pc = 0x6229A4u;
    {
        const bool branch_taken_0x6229a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 23));
        ctx->pc = 0x6229A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6229A4u;
        // 0x6229a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6229a4) {
            ctx->pc = 0x6229C0u;
            goto label_6229c0;
        }
    }
    ctx->pc = 0x6229ACu;
    // 0x6229ac: 0x24060015  addiu       $a2, $zero, 0x15
    ctx->pc = 0x6229acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x6229b0: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x6229B0u;
    SET_GPR_U32(ctx, 31, 0x6229B8u);
    ctx->pc = 0x6229B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6229B0u;
    // 0x6229b4: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x6229B0u, 0x6229B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6229B8u;
label_6229b8:
    // 0x6229b8: 0x3842ffff  xori        $v0, $v0, 0xFFFF
    ctx->pc = 0x6229b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)65535);
    // 0x6229bc: 0x2802b  sltu        $s0, $zero, $v0
    ctx->pc = 0x6229bcu;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_6229c0:
    // 0x6229c0: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x6229c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x6229c4: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x6229c4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6229c8: 0x10570006  beq         $v0, $s7, . + 4 + (0x6 << 2)
    ctx->pc = 0x6229C8u;
    {
        const bool branch_taken_0x6229c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 23));
        ctx->pc = 0x6229CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6229C8u;
        // 0x6229cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6229c8) {
            ctx->pc = 0x6229E4u;
            goto label_6229e4;
        }
    }
    ctx->pc = 0x6229D0u;
    // 0x6229d0: 0x24060015  addiu       $a2, $zero, 0x15
    ctx->pc = 0x6229d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x6229d4: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x6229D4u;
    SET_GPR_U32(ctx, 31, 0x6229DCu);
    ctx->pc = 0x6229D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6229D4u;
    // 0x6229d8: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x6229D4u, 0x6229DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6229DCu;
label_6229dc:
    // 0x6229dc: 0x3842ffff  xori        $v0, $v0, 0xFFFF
    ctx->pc = 0x6229dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)65535);
    // 0x6229e0: 0x2882b  sltu        $s1, $zero, $v0
    ctx->pc = 0x6229e0u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_6229e4:
    // 0x6229e4: 0x12a00003  beqz        $s5, . + 4 + (0x3 << 2)
    ctx->pc = 0x6229E4u;
    {
        const bool branch_taken_0x6229e4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x6229E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6229E4u;
        // 0x6229e8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6229e4) {
            ctx->pc = 0x6229F4u;
            goto label_6229f4;
        }
    }
    ctx->pc = 0x6229ECu;
    // 0x6229ec: 0x271100b  movn        $v0, $s3, $s1
    ctx->pc = 0x6229ecu;
    if (GPR_U64(ctx, 17) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 19));
    // 0x6229f0: 0x50980b  movn        $s3, $v0, $s0
    ctx->pc = 0x6229f0u;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 2));
label_6229f4:
    // 0x6229f4: 0x1260003b  beqz        $s3, . + 4 + (0x3B << 2)
    ctx->pc = 0x6229F4u;
    {
        const bool branch_taken_0x6229f4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x6229F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6229F4u;
        // 0x6229f8: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6229f4) {
            ctx->pc = 0x622AE4u;
            goto label_622ae4;
        }
    }
    ctx->pc = 0x6229FCu;
    // 0x6229fc: 0x12800003  beqz        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x6229FCu;
    {
        const bool branch_taken_0x6229fc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x622A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6229FCu;
        // 0x622a00: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6229fc) {
            ctx->pc = 0x622A0Cu;
            goto label_622a0c;
        }
    }
    ctx->pc = 0x622A04u;
    // 0x622a04: 0x270100b  movn        $v0, $s3, $s0
    ctx->pc = 0x622a04u;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 19));
    // 0x622a08: 0x51980b  movn        $s3, $v0, $s1
    ctx->pc = 0x622a08u;
    if (GPR_U64(ctx, 17) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 2));
label_622a0c:
    // 0x622a0c: 0x12600035  beqz        $s3, . + 4 + (0x35 << 2)
    ctx->pc = 0x622A0Cu;
    {
        const bool branch_taken_0x622a0c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x622A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x622A0Cu;
        // 0x622a10: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x622a0c) {
            ctx->pc = 0x622AE4u;
            goto label_622ae4;
        }
    }
    ctx->pc = 0x622A14u;
    // 0x622a14: 0x12a00017  beqz        $s5, . + 4 + (0x17 << 2)
    ctx->pc = 0x622A14u;
    {
        const bool branch_taken_0x622a14 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x622a14) {
            ctx->pc = 0x622A74u;
            goto label_622a74;
        }
    }
    ctx->pc = 0x622A1Cu;
    // 0x622a1c: 0x12c00015  beqz        $s6, . + 4 + (0x15 << 2)
    ctx->pc = 0x622A1Cu;
    {
        const bool branch_taken_0x622a1c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x622a1c) {
            ctx->pc = 0x622A74u;
            goto label_622a74;
        }
    }
    ctx->pc = 0x622A24u;
    // 0x622a24: 0x12400013  beqz        $s2, . + 4 + (0x13 << 2)
    ctx->pc = 0x622A24u;
    {
        const bool branch_taken_0x622a24 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x622A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x622A24u;
        // 0x622a28: 0x26b001b0  addiu       $s0, $s5, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x622a24) {
            ctx->pc = 0x622A74u;
            goto label_622a74;
        }
    }
    ctx->pc = 0x622A2Cu;
    // 0x622a2c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x622a2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x622a30: 0x26c501b0  addiu       $a1, $s6, 0x1B0
    ctx->pc = 0x622a30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 432));
    // 0x622a34: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x622A34u;
    SET_GPR_U32(ctx, 31, 0x622A3Cu);
    ctx->pc = 0x622A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x622A34u;
    // 0x622a38: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x622A34u, 0x622A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x622A3Cu;
label_622a3c:
    // 0x622a3c: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x622a3cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x622a40: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x622a40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x622a44: 0x264501b0  addiu       $a1, $s2, 0x1B0
    ctx->pc = 0x622a44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x622a48: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x622A48u;
    SET_GPR_U32(ctx, 31, 0x622A50u);
    ctx->pc = 0x622A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x622A48u;
    // 0x622a4c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x622A48u, 0x622A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x622A50u;
label_622a50:
    // 0x622a50: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x622A50u;
    SET_GPR_U32(ctx, 31, 0x622A58u);
    ctx->pc = 0x622A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x622A50u;
    // 0x622a54: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x622A50u, 0x622A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x622A58u;
label_622a58:
    // 0x622a58: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x622a58u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x622a5c: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x622A5Cu;
    SET_GPR_U32(ctx, 31, 0x622A64u);
    ctx->pc = 0x622A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x622A5Cu;
    // 0x622a60: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x622A5Cu, 0x622A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x622A64u;
label_622a64:
    // 0x622a64: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x622a64u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x622a68: 0x0  nop
    ctx->pc = 0x622a68u;
    // NOP
    // 0x622a6c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x622A6Cu;
    {
        const bool branch_taken_0x622a6c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x622a6c) {
            ctx->pc = 0x622A70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x622A6Cu;
            // 0x622a70: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x622A74u;
            goto label_622a74;
        }
    }
    ctx->pc = 0x622A74u;
label_622a74:
    // 0x622a74: 0x1260001b  beqz        $s3, . + 4 + (0x1B << 2)
    ctx->pc = 0x622A74u;
    {
        const bool branch_taken_0x622a74 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x622A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x622A74u;
        // 0x622a78: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x622a74) {
            ctx->pc = 0x622AE4u;
            goto label_622ae4;
        }
    }
    ctx->pc = 0x622A7Cu;
    // 0x622a7c: 0x1280001a  beqz        $s4, . + 4 + (0x1A << 2)
    ctx->pc = 0x622A7Cu;
    {
        const bool branch_taken_0x622a7c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x622A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x622A7Cu;
        // 0x622a80: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x622a7c) {
            ctx->pc = 0x622AE8u;
            goto label_622ae8;
        }
    }
    ctx->pc = 0x622A84u;
    // 0x622a84: 0x12c00019  beqz        $s6, . + 4 + (0x19 << 2)
    ctx->pc = 0x622A84u;
    {
        const bool branch_taken_0x622a84 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x622A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x622A84u;
        // 0x622a88: 0x7bb100b0  lq          $s1, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x622a84) {
            ctx->pc = 0x622AECu;
            goto label_622aec;
        }
    }
    ctx->pc = 0x622A8Cu;
    // 0x622a8c: 0x12400015  beqz        $s2, . + 4 + (0x15 << 2)
    ctx->pc = 0x622A8Cu;
    {
        const bool branch_taken_0x622a8c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x622A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x622A8Cu;
        // 0x622a90: 0x269001b0  addiu       $s0, $s4, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x622a8c) {
            ctx->pc = 0x622AE4u;
            goto label_622ae4;
        }
    }
    ctx->pc = 0x622A94u;
    // 0x622a94: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x622a94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x622a98: 0x26c501b0  addiu       $a1, $s6, 0x1B0
    ctx->pc = 0x622a98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 432));
    // 0x622a9c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x622A9Cu;
    SET_GPR_U32(ctx, 31, 0x622AA4u);
    ctx->pc = 0x622AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x622A9Cu;
    // 0x622aa0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x622A9Cu, 0x622AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x622AA4u;
label_622aa4:
    // 0x622aa4: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x622aa4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x622aa8: 0x264501b0  addiu       $a1, $s2, 0x1B0
    ctx->pc = 0x622aa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x622aac: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x622aacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x622ab0: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x622AB0u;
    SET_GPR_U32(ctx, 31, 0x622AB8u);
    ctx->pc = 0x622AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x622AB0u;
    // 0x622ab4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x622AB0u, 0x622AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x622AB8u;
label_622ab8:
    // 0x622ab8: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x622AB8u;
    SET_GPR_U32(ctx, 31, 0x622AC0u);
    ctx->pc = 0x622ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x622AB8u;
    // 0x622abc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x622AB8u, 0x622AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x622AC0u;
label_622ac0:
    // 0x622ac0: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x622ac0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x622ac4: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x622AC4u;
    SET_GPR_U32(ctx, 31, 0x622ACCu);
    ctx->pc = 0x622AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x622AC4u;
    // 0x622ac8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x622AC4u, 0x622ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x622ACCu;
label_622acc:
    // 0x622acc: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x622accu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_622ad0:
    // 0x622ad0: 0x0  nop
    ctx->pc = 0x622ad0u;
    // NOP
    // 0x622ad4: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x622AD4u;
    {
        const bool branch_taken_0x622ad4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x622AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x622AD4u;
        // 0x622ad8: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x622ad4) {
            ctx->pc = 0x622AE4u;
            goto label_622ae4;
        }
    }
    ctx->pc = 0x622ADCu;
    // 0x622adc: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x622adcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_622ae0:
    // 0x622ae0: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x622ae0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_622ae4:
    // 0x622ae4: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x622ae4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_622ae8:
    // 0x622ae8: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x622ae8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_622aec:
    // 0x622aec: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x622aecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x622af0: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x622af0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x622af4: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x622af4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x622af8: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x622af8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x622afc: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x622afcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x622b00: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x622b00u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x622b04: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x622b04u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x622b08: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x622b08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x622b0c: 0xc7b400d0  lwc1        $f20, 0xD0($sp)
    ctx->pc = 0x622b0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x622b10: 0x3e00008  jr          $ra
    ctx->pc = 0x622B10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x622B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x622B10u;
        // 0x622b14: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x622B10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x622B18u;
}
