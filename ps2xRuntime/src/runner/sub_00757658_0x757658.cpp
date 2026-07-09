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

// Function: sub_00757658
// Address: 0x757658 - 0x757d48
void sub_00757658_0x757658(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00757658_0x757658");
#endif

    switch (ctx->pc) {
        case 0x7576c8u: goto label_7576c8;
        case 0x757700u: goto label_757700;
        case 0x75770cu: goto label_75770c;
        case 0x7577d4u: goto label_7577d4;
        case 0x757800u: goto label_757800;
        case 0x757818u: goto label_757818;
        case 0x757868u: goto label_757868;
        case 0x75787cu: goto label_75787c;
        case 0x757890u: goto label_757890;
        case 0x7578a8u: goto label_7578a8;
        case 0x7578c0u: goto label_7578c0;
        case 0x7578d8u: goto label_7578d8;
        case 0x7578f0u: goto label_7578f0;
        case 0x757910u: goto label_757910;
        case 0x757920u: goto label_757920;
        case 0x757938u: goto label_757938;
        case 0x757960u: goto label_757960;
        case 0x757988u: goto label_757988;
        case 0x757998u: goto label_757998;
        case 0x7579acu: goto label_7579ac;
        case 0x7579c4u: goto label_7579c4;
        case 0x757a08u: goto label_757a08;
        case 0x757a14u: goto label_757a14;
        case 0x757a20u: goto label_757a20;
        case 0x757a2cu: goto label_757a2c;
        case 0x757a38u: goto label_757a38;
        case 0x757a54u: goto label_757a54;
        case 0x757a70u: goto label_757a70;
        case 0x757a80u: goto label_757a80;
        case 0x757a90u: goto label_757a90;
        case 0x757aacu: goto label_757aac;
        case 0x757ac8u: goto label_757ac8;
        case 0x757ae4u: goto label_757ae4;
        case 0x757b00u: goto label_757b00;
        case 0x757b14u: goto label_757b14;
        case 0x757b44u: goto label_757b44;
        case 0x757b50u: goto label_757b50;
        case 0x757b5cu: goto label_757b5c;
        case 0x757b68u: goto label_757b68;
        case 0x757b74u: goto label_757b74;
        case 0x757b90u: goto label_757b90;
        case 0x757bacu: goto label_757bac;
        case 0x757bbcu: goto label_757bbc;
        case 0x757bccu: goto label_757bcc;
        case 0x757be8u: goto label_757be8;
        case 0x757c04u: goto label_757c04;
        case 0x757c20u: goto label_757c20;
        case 0x757c3cu: goto label_757c3c;
        case 0x757c50u: goto label_757c50;
        case 0x757c64u: goto label_757c64;
        case 0x757c78u: goto label_757c78;
        case 0x757c8cu: goto label_757c8c;
        case 0x757ca0u: goto label_757ca0;
        case 0x757cb0u: goto label_757cb0;
        case 0x757ce4u: goto label_757ce4;
        case 0x757d04u: goto label_757d04;
        case 0x757d14u: goto label_757d14;
        default: break;
    }

    ctx->pc = 0x757658u;

    // 0x757658: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x757658u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x75765c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x75765cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x757660: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x757660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x757664: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x757664u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757668: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x757668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x75766c: 0x264202b8  addiu       $v0, $s2, 0x2B8
    ctx->pc = 0x75766cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 696));
    // 0x757670: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x757670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x757674: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x757674u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757678: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x757678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x75767c: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x75767cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x757680: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x757680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x757684: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x757684u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x757688: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x757688u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x75768c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x75768cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x757690: 0x8e550064  lw          $s5, 0x64($s2)
    ctx->pc = 0x757690u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 100)));
    // 0x757694: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x757694u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x757698: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x757698u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x75769c: 0x34420800  ori         $v0, $v0, 0x800
    ctx->pc = 0x75769cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2048);
    // 0x7576a0: 0xae420014  sw          $v0, 0x14($s2)
    ctx->pc = 0x7576a0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
    // 0x7576a4: 0x92630000  lbu         $v1, 0x0($s3)
    ctx->pc = 0x7576a4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x7576a8: 0xae430028  sw          $v1, 0x28($s2)
    ctx->pc = 0x7576a8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 3));
    // 0x7576ac: 0x8e620020  lw          $v0, 0x20($s3)
    ctx->pc = 0x7576acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x7576b0: 0x8c510010  lw          $s1, 0x10($v0)
    ctx->pc = 0x7576b0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x7576b4: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x7576b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x7576b8: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x7576B8u;
    {
        const bool branch_taken_0x7576b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7576BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7576B8u;
        // 0x7576bc: 0x265601e4  addiu       $s6, $s2, 0x1E4 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 18), 484));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7576b8) {
            ctx->pc = 0x7576E4u;
            goto label_7576e4;
        }
    }
    ctx->pc = 0x7576C0u;
    // 0x7576c0: 0x26310014  addiu       $s1, $s1, 0x14
    ctx->pc = 0x7576c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x7576c4: 0x0  nop
    ctx->pc = 0x7576c4u;
    // NOP
label_7576c8:
    // 0x7576c8: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x7576c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x7576cc: 0x0  nop
    ctx->pc = 0x7576ccu;
    // NOP
    // 0x7576d0: 0x0  nop
    ctx->pc = 0x7576d0u;
    // NOP
    // 0x7576d4: 0x0  nop
    ctx->pc = 0x7576d4u;
    // NOP
    // 0x7576d8: 0x0  nop
    ctx->pc = 0x7576d8u;
    // NOP
    // 0x7576dc: 0x5040fffa  beql        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7576DCu;
    {
        const bool branch_taken_0x7576dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7576dc) {
            ctx->pc = 0x7576E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7576DCu;
            // 0x7576e0: 0x26310014  addiu       $s1, $s1, 0x14 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7576C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7576c8;
        }
    }
    ctx->pc = 0x7576E4u;
label_7576e4:
    // 0x7576e4: 0x8e34000c  lw          $s4, 0xC($s1)
    ctx->pc = 0x7576e4u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x7576e8: 0x265006f0  addiu       $s0, $s2, 0x6F0
    ctx->pc = 0x7576e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 1776));
    // 0x7576ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7576ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7576f0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7576f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7576f4: 0x8e850020  lw          $a1, 0x20($s4)
    ctx->pc = 0x7576f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x7576f8: 0xc204472  jal         func_8111C8
    ctx->pc = 0x7576F8u;
    SET_GPR_U32(ctx, 31, 0x757700u);
    ctx->pc = 0x7576FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7576F8u;
    // 0x7576fc: 0x200f02d  daddu       $fp, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8111C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8111C8u, 0x7576F8u, 0x757700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757700u;
label_757700:
    // 0x757700: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x757700u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757704: 0xc2044bc  jal         func_8112F0
    ctx->pc = 0x757704u;
    SET_GPR_U32(ctx, 31, 0x75770Cu);
    ctx->pc = 0x757708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757704u;
    // 0x757708: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8112F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8112F0u, 0x757704u, 0x75770Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75770Cu;
label_75770c:
    // 0x75770c: 0x8e630020  lw          $v1, 0x20($s3)
    ctx->pc = 0x75770cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x757710: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x757710u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x757714: 0xae4301b0  sw          $v1, 0x1B0($s2)
    ctx->pc = 0x757714u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 432), GPR_U32(ctx, 3));
    // 0x757718: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x757718u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x75771c: 0xae4201b8  sw          $v0, 0x1B8($s2)
    ctx->pc = 0x75771cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 440), GPR_U32(ctx, 2));
    // 0x757720: 0x8e630010  lw          $v1, 0x10($s3)
    ctx->pc = 0x757720u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x757724: 0xae4301bc  sw          $v1, 0x1BC($s2)
    ctx->pc = 0x757724u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 444), GPR_U32(ctx, 3));
    // 0x757728: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x757728u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x75772c: 0xae4201c0  sw          $v0, 0x1C0($s2)
    ctx->pc = 0x75772cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 448), GPR_U32(ctx, 2));
    // 0x757730: 0x8e630018  lw          $v1, 0x18($s3)
    ctx->pc = 0x757730u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x757734: 0xae4301c4  sw          $v1, 0x1C4($s2)
    ctx->pc = 0x757734u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 452), GPR_U32(ctx, 3));
    // 0x757738: 0x8e62001c  lw          $v0, 0x1C($s3)
    ctx->pc = 0x757738u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x75773c: 0xae4201c8  sw          $v0, 0x1C8($s2)
    ctx->pc = 0x75773cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 456), GPR_U32(ctx, 2));
    // 0x757740: 0x92630003  lbu         $v1, 0x3($s3)
    ctx->pc = 0x757740u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 3)));
    // 0x757744: 0xa2430764  sb          $v1, 0x764($s2)
    ctx->pc = 0x757744u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1892), (uint8_t)GPR_U32(ctx, 3));
    // 0x757748: 0x9262003c  lbu         $v0, 0x3C($s3)
    ctx->pc = 0x757748u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 60)));
    // 0x75774c: 0xa2420765  sb          $v0, 0x765($s2)
    ctx->pc = 0x75774cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1893), (uint8_t)GPR_U32(ctx, 2));
    // 0x757750: 0x9263003d  lbu         $v1, 0x3D($s3)
    ctx->pc = 0x757750u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 61)));
    // 0x757754: 0xa2430766  sb          $v1, 0x766($s2)
    ctx->pc = 0x757754u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1894), (uint8_t)GPR_U32(ctx, 3));
    // 0x757758: 0x9262003e  lbu         $v0, 0x3E($s3)
    ctx->pc = 0x757758u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 62)));
    // 0x75775c: 0xa2420767  sb          $v0, 0x767($s2)
    ctx->pc = 0x75775cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1895), (uint8_t)GPR_U32(ctx, 2));
    // 0x757760: 0x92630000  lbu         $v1, 0x0($s3)
    ctx->pc = 0x757760u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x757764: 0xa2430768  sb          $v1, 0x768($s2)
    ctx->pc = 0x757764u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1896), (uint8_t)GPR_U32(ctx, 3));
    // 0x757768: 0x92620001  lbu         $v0, 0x1($s3)
    ctx->pc = 0x757768u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x75776c: 0xa2420769  sb          $v0, 0x769($s2)
    ctx->pc = 0x75776cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1897), (uint8_t)GPR_U32(ctx, 2));
    // 0x757770: 0x8e630028  lw          $v1, 0x28($s3)
    ctx->pc = 0x757770u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
    // 0x757774: 0xae43074c  sw          $v1, 0x74C($s2)
    ctx->pc = 0x757774u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 1868), GPR_U32(ctx, 3));
    // 0x757778: 0x8e62002c  lw          $v0, 0x2C($s3)
    ctx->pc = 0x757778u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
    // 0x75777c: 0xae420750  sw          $v0, 0x750($s2)
    ctx->pc = 0x75777cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 1872), GPR_U32(ctx, 2));
    // 0x757780: 0x92630002  lbu         $v1, 0x2($s3)
    ctx->pc = 0x757780u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x757784: 0xa243076a  sb          $v1, 0x76A($s2)
    ctx->pc = 0x757784u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1898), (uint8_t)GPR_U32(ctx, 3));
    // 0x757788: 0x8e620034  lw          $v0, 0x34($s3)
    ctx->pc = 0x757788u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
    // 0x75778c: 0xae420754  sw          $v0, 0x754($s2)
    ctx->pc = 0x75778cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 1876), GPR_U32(ctx, 2));
    // 0x757790: 0xc6600054  lwc1        $f0, 0x54($s3)
    ctx->pc = 0x757790u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x757794: 0xe6400018  swc1        $f0, 0x18($s2)
    ctx->pc = 0x757794u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 24), bits); }
    // 0x757798: 0xa244075c  sb          $a0, 0x75C($s2)
    ctx->pc = 0x757798u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1884), (uint8_t)GPR_U32(ctx, 4));
    // 0x75779c: 0xa240076b  sb          $zero, 0x76B($s2)
    ctx->pc = 0x75779cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1899), (uint8_t)GPR_U32(ctx, 0));
    // 0x7577a0: 0xa244075d  sb          $a0, 0x75D($s2)
    ctx->pc = 0x7577a0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1885), (uint8_t)GPR_U32(ctx, 4));
    // 0x7577a4: 0x92620040  lbu         $v0, 0x40($s3)
    ctx->pc = 0x7577a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 64)));
    // 0x7577a8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x7577A8u;
    {
        const bool branch_taken_0x7577a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7577ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7577A8u;
        // 0x7577ac: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7577a8) {
            ctx->pc = 0x7577B4u;
            goto label_7577b4;
        }
    }
    ctx->pc = 0x7577B0u;
    // 0x7577b0: 0xa242076b  sb          $v0, 0x76B($s2)
    ctx->pc = 0x7577b0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1899), (uint8_t)GPR_U32(ctx, 2));
label_7577b4:
    // 0x7577b4: 0x92620041  lbu         $v0, 0x41($s3)
    ctx->pc = 0x7577b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 65)));
    // 0x7577b8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7577B8u;
    {
        const bool branch_taken_0x7577b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7577b8) {
            ctx->pc = 0x7577CCu;
            goto label_7577cc;
        }
    }
    ctx->pc = 0x7577C0u;
    // 0x7577c0: 0x9242076b  lbu         $v0, 0x76B($s2)
    ctx->pc = 0x7577c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1899)));
    // 0x7577c4: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x7577c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x7577c8: 0xa242076b  sb          $v0, 0x76B($s2)
    ctx->pc = 0x7577c8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1899), (uint8_t)GPR_U32(ctx, 2));
label_7577cc:
    // 0x7577cc: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x7577CCu;
    SET_GPR_U32(ctx, 31, 0x7577D4u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x7577CCu, 0x7577D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7577D4u;
label_7577d4:
    // 0x7577d4: 0x54400016  bnel        $v0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x7577D4u;
    {
        const bool branch_taken_0x7577d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7577d4) {
            ctx->pc = 0x7577D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7577D4u;
            // 0x7577d8: 0x9242076a  lbu         $v0, 0x76A($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1898)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x757830u;
            goto label_757830;
        }
    }
    ctx->pc = 0x7577DCu;
    // 0x7577dc: 0x92620042  lbu         $v0, 0x42($s3)
    ctx->pc = 0x7577dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 66)));
    // 0x7577e0: 0x50400013  beql        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x7577E0u;
    {
        const bool branch_taken_0x7577e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7577e0) {
            ctx->pc = 0x7577E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7577E0u;
            // 0x7577e4: 0x9242076a  lbu         $v0, 0x76A($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1898)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x757830u;
            goto label_757830;
        }
    }
    ctx->pc = 0x7577E8u;
    // 0x7577e8: 0x96620044  lhu         $v0, 0x44($s3)
    ctx->pc = 0x7577e8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 68)));
    // 0x7577ec: 0x2c420040  sltiu       $v0, $v0, 0x40
    ctx->pc = 0x7577ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
    // 0x7577f0: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x7577F0u;
    {
        const bool branch_taken_0x7577f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7577F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7577F0u;
        // 0x7577f4: 0x24040070  addiu       $a0, $zero, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7577f0) {
            ctx->pc = 0x75782Cu;
            goto label_75782c;
        }
    }
    ctx->pc = 0x7577F8u;
    // 0x7577f8: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x7577F8u;
    SET_GPR_U32(ctx, 31, 0x757800u);
    ctx->pc = 0x7577FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7577F8u;
    // 0x7577fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x7577F8u, 0x757800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757800u;
label_757800:
    // 0x757800: 0x96660044  lhu         $a2, 0x44($s3)
    ctx->pc = 0x757800u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 68)));
    // 0x757804: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x757804u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757808: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x757808u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75780c: 0x24070064  addiu       $a3, $zero, 0x64
    ctx->pc = 0x75780cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x757810: 0xc123604  jal         func_48D810
    ctx->pc = 0x757810u;
    SET_GPR_U32(ctx, 31, 0x757818u);
    ctx->pc = 0x757814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757810u;
    // 0x757814: 0x24080028  addiu       $t0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48D810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48D810u, 0x757810u, 0x757818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757818u;
label_757818:
    // 0x757818: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x757818u;
    {
        const bool branch_taken_0x757818 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x75781Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x757818u;
        // 0x75781c: 0xae420758  sw          $v0, 0x758($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 1880), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x757818) {
            ctx->pc = 0x75782Cu;
            goto label_75782c;
        }
    }
    ctx->pc = 0x757820u;
    // 0x757820: 0x9242076b  lbu         $v0, 0x76B($s2)
    ctx->pc = 0x757820u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1899)));
    // 0x757824: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x757824u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x757828: 0xa242076b  sb          $v0, 0x76B($s2)
    ctx->pc = 0x757828u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1899), (uint8_t)GPR_U32(ctx, 2));
label_75782c:
    // 0x75782c: 0x9242076a  lbu         $v0, 0x76A($s2)
    ctx->pc = 0x75782cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1898)));
label_757830:
    // 0x757830: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x757830u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x757834: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x757834u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x757838: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x757838u;
    {
        const bool branch_taken_0x757838 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x75783Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x757838u;
        // 0x75783c: 0x26500704  addiu       $s0, $s2, 0x704 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 1796));
        ctx->in_delay_slot = false;
        if (branch_taken_0x757838) {
            ctx->pc = 0x757870u;
            goto label_757870;
        }
    }
    ctx->pc = 0x757840u;
    // 0x757840: 0x8e42074c  lw          $v0, 0x74C($s2)
    ctx->pc = 0x757840u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1868)));
    // 0x757844: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x757844u;
    {
        const bool branch_taken_0x757844 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x757844) {
            ctx->pc = 0x757848u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x757844u;
            // 0x757848: 0x8e850030  lw          $a1, 0x30($s4) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x757874u;
            goto label_757874;
        }
    }
    ctx->pc = 0x75784Cu;
    // 0x75784c: 0x8e420750  lw          $v0, 0x750($s2)
    ctx->pc = 0x75784cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1872)));
    // 0x757850: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x757850u;
    {
        const bool branch_taken_0x757850 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x757854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x757850u;
        // 0x757854: 0x26420704  addiu       $v0, $s2, 0x704 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1796));
        ctx->in_delay_slot = false;
        if (branch_taken_0x757850) {
            ctx->pc = 0x757870u;
            goto label_757870;
        }
    }
    ctx->pc = 0x757858u;
    // 0x757858: 0x2405001b  addiu       $a1, $zero, 0x1B
    ctx->pc = 0x757858u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x75785c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x75785cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757860: 0xc205048  jal         func_814120
    ctx->pc = 0x757860u;
    SET_GPR_U32(ctx, 31, 0x757868u);
    ctx->pc = 0x757864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757860u;
    // 0x757864: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814120u, 0x757860u, 0x757868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757868u;
label_757868:
    // 0x757868: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x757868u;
    {
        const bool branch_taken_0x757868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x75786Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x757868u;
        // 0x75786c: 0x8e4601b8  lw          $a2, 0x1B8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 440)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x757868) {
            ctx->pc = 0x757884u;
            goto label_757884;
        }
    }
    ctx->pc = 0x757870u;
label_757870:
    // 0x757870: 0x8e850030  lw          $a1, 0x30($s4)
    ctx->pc = 0x757870u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 48)));
label_757874:
    // 0x757874: 0xc205048  jal         func_814120
    ctx->pc = 0x757874u;
    SET_GPR_U32(ctx, 31, 0x75787Cu);
    ctx->pc = 0x757878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757874u;
    // 0x757878: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814120u, 0x757874u, 0x75787Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75787Cu;
label_75787c:
    // 0x75787c: 0x200b82d  daddu       $s7, $s0, $zero
    ctx->pc = 0x75787cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757880: 0x8e4601b8  lw          $a2, 0x1B8($s2)
    ctx->pc = 0x757880u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 440)));
label_757884:
    // 0x757884: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x757884u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757888: 0xc204d0c  jal         func_813430
    ctx->pc = 0x757888u;
    SET_GPR_U32(ctx, 31, 0x757890u);
    ctx->pc = 0x75788Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757888u;
    // 0x75788c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x813430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x813430u, 0x757888u, 0x757890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757890u;
label_757890:
    // 0x757890: 0x8e620010  lw          $v0, 0x10($s3)
    ctx->pc = 0x757890u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x757894: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x757894u;
    {
        const bool branch_taken_0x757894 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x757898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x757894u;
        // 0x757898: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x757894) {
            ctx->pc = 0x7578A8u;
            goto label_7578a8;
        }
    }
    ctx->pc = 0x75789Cu;
    // 0x75789c: 0x8e4601bc  lw          $a2, 0x1BC($s2)
    ctx->pc = 0x75789cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 444)));
    // 0x7578a0: 0xc204d0c  jal         func_813430
    ctx->pc = 0x7578A0u;
    SET_GPR_U32(ctx, 31, 0x7578A8u);
    ctx->pc = 0x7578A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7578A0u;
    // 0x7578a4: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x813430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x813430u, 0x7578A0u, 0x7578A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7578A8u;
label_7578a8:
    // 0x7578a8: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x7578a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x7578ac: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7578ACu;
    {
        const bool branch_taken_0x7578ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7578B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7578ACu;
        // 0x7578b0: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7578ac) {
            ctx->pc = 0x7578C0u;
            goto label_7578c0;
        }
    }
    ctx->pc = 0x7578B4u;
    // 0x7578b4: 0x8e4601c0  lw          $a2, 0x1C0($s2)
    ctx->pc = 0x7578b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 448)));
    // 0x7578b8: 0xc204d0c  jal         func_813430
    ctx->pc = 0x7578B8u;
    SET_GPR_U32(ctx, 31, 0x7578C0u);
    ctx->pc = 0x7578BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7578B8u;
    // 0x7578bc: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x813430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x813430u, 0x7578B8u, 0x7578C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7578C0u;
label_7578c0:
    // 0x7578c0: 0x8e620018  lw          $v0, 0x18($s3)
    ctx->pc = 0x7578c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x7578c4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7578C4u;
    {
        const bool branch_taken_0x7578c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7578C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7578C4u;
        // 0x7578c8: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7578c4) {
            ctx->pc = 0x7578D8u;
            goto label_7578d8;
        }
    }
    ctx->pc = 0x7578CCu;
    // 0x7578cc: 0x8e4601c4  lw          $a2, 0x1C4($s2)
    ctx->pc = 0x7578ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 452)));
    // 0x7578d0: 0xc204d0c  jal         func_813430
    ctx->pc = 0x7578D0u;
    SET_GPR_U32(ctx, 31, 0x7578D8u);
    ctx->pc = 0x7578D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7578D0u;
    // 0x7578d4: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x813430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x813430u, 0x7578D0u, 0x7578D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7578D8u;
label_7578d8:
    // 0x7578d8: 0x8e62001c  lw          $v0, 0x1C($s3)
    ctx->pc = 0x7578d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x7578dc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7578DCu;
    {
        const bool branch_taken_0x7578dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7578E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7578DCu;
        // 0x7578e0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7578dc) {
            ctx->pc = 0x7578F0u;
            goto label_7578f0;
        }
    }
    ctx->pc = 0x7578E4u;
    // 0x7578e4: 0x8e4601c8  lw          $a2, 0x1C8($s2)
    ctx->pc = 0x7578e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x7578e8: 0xc204d0c  jal         func_813430
    ctx->pc = 0x7578E8u;
    SET_GPR_U32(ctx, 31, 0x7578F0u);
    ctx->pc = 0x7578ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7578E8u;
    // 0x7578ec: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x813430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x813430u, 0x7578E8u, 0x7578F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7578F0u;
label_7578f0:
    // 0x7578f0: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x7578f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x7578f4: 0x24020200  addiu       $v0, $zero, 0x200
    ctx->pc = 0x7578f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x7578f8: 0x8e680024  lw          $t0, 0x24($s3)
    ctx->pc = 0x7578f8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
    // 0x7578fc: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x7578fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757900: 0x45280a  movz        $a1, $v0, $a1
    ctx->pc = 0x757900u;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
    // 0x757904: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x757904u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757908: 0xc1d5b72  jal         func_756DC8
    ctx->pc = 0x757908u;
    SET_GPR_U32(ctx, 31, 0x757910u);
    ctx->pc = 0x75790Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757908u;
    // 0x75790c: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x756DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x756DC8u, 0x757908u, 0x757910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757910u;
label_757910:
    // 0x757910: 0x26c40018  addiu       $a0, $s6, 0x18
    ctx->pc = 0x757910u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 24));
    // 0x757914: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x757914u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757918: 0xc204702  jal         func_811C08
    ctx->pc = 0x757918u;
    SET_GPR_U32(ctx, 31, 0x757920u);
    ctx->pc = 0x75791Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757918u;
    // 0x75791c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x757918u, 0x757920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757920u;
label_757920:
    // 0x757920: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x757920u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x757924: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x757924u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757928: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x757928u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75792c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x75792cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757930: 0xc1d5b72  jal         func_756DC8
    ctx->pc = 0x757930u;
    SET_GPR_U32(ctx, 31, 0x757938u);
    ctx->pc = 0x757934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757930u;
    // 0x757934: 0x24080006  addiu       $t0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x756DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x756DC8u, 0x757930u, 0x757938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757938u;
label_757938:
    // 0x757938: 0x8e42074c  lw          $v0, 0x74C($s2)
    ctx->pc = 0x757938u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1868)));
    // 0x75793c: 0x50400028  beql        $v0, $zero, . + 4 + (0x28 << 2)
    ctx->pc = 0x75793Cu;
    {
        const bool branch_taken_0x75793c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x75793c) {
            ctx->pc = 0x757940u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x75793Cu;
            // 0x757940: 0x8e620030  lw          $v0, 0x30($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7579E0u;
            goto label_7579e0;
        }
    }
    ctx->pc = 0x757944u;
    // 0x757944: 0x8e420750  lw          $v0, 0x750($s2)
    ctx->pc = 0x757944u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1872)));
    // 0x757948: 0x50400025  beql        $v0, $zero, . + 4 + (0x25 << 2)
    ctx->pc = 0x757948u;
    {
        const bool branch_taken_0x757948 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x757948) {
            ctx->pc = 0x75794Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x757948u;
            // 0x75794c: 0x8e620030  lw          $v0, 0x30($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7579E0u;
            goto label_7579e0;
        }
    }
    ctx->pc = 0x757950u;
    // 0x757950: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x757950u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757954: 0x26550534  addiu       $s5, $s2, 0x534
    ctx->pc = 0x757954u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 1332));
    // 0x757958: 0x26510724  addiu       $s1, $s2, 0x724
    ctx->pc = 0x757958u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 1828));
    // 0x75795c: 0x2654074c  addiu       $s4, $s2, 0x74C
    ctx->pc = 0x75795cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 1868));
label_757960:
    // 0x757960: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x757960u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x757964: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x757964u;
    {
        const bool branch_taken_0x757964 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x757968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x757964u;
        // 0x757968: 0x168080  sll         $s0, $s6, 2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x757964) {
            ctx->pc = 0x7579C4u;
            goto label_7579c4;
        }
    }
    ctx->pc = 0x75796Cu;
    // 0x75796c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x75796cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x757970: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x757970u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x757974: 0x50600014  beql        $v1, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x757974u;
    {
        const bool branch_taken_0x757974 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x757974) {
            ctx->pc = 0x757978u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x757974u;
            // 0x757978: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7579C8u;
            goto label_7579c8;
        }
    }
    ctx->pc = 0x75797Cu;
    // 0x75797c: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x75797cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x757980: 0xc204876  jal         func_8121D8
    ctx->pc = 0x757980u;
    SET_GPR_U32(ctx, 31, 0x757988u);
    ctx->pc = 0x757984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757980u;
    // 0x757984: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8121D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8121D8u, 0x757980u, 0x757988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757988u;
label_757988:
    // 0x757988: 0x8c450020  lw          $a1, 0x20($v0)
    ctx->pc = 0x757988u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x75798c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x75798cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757990: 0xc204472  jal         func_8111C8
    ctx->pc = 0x757990u;
    SET_GPR_U32(ctx, 31, 0x757998u);
    ctx->pc = 0x757994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757990u;
    // 0x757994: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8111C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8111C8u, 0x757990u, 0x757998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757998u;
label_757998:
    // 0x757998: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x757998u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x75799c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x75799cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7579a0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x7579a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x7579a4: 0xc2044bc  jal         func_8112F0
    ctx->pc = 0x7579A4u;
    SET_GPR_U32(ctx, 31, 0x7579ACu);
    ctx->pc = 0x7579A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7579A4u;
    // 0x7579a8: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8112F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8112F0u, 0x7579A4u, 0x7579ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7579ACu;
label_7579ac:
    // 0x7579ac: 0x8e680024  lw          $t0, 0x24($s3)
    ctx->pc = 0x7579acu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
    // 0x7579b0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x7579b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7579b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7579b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7579b8: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x7579b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7579bc: 0xc1d5b72  jal         func_756DC8
    ctx->pc = 0x7579BCu;
    SET_GPR_U32(ctx, 31, 0x7579C4u);
    ctx->pc = 0x7579C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7579BCu;
    // 0x7579c0: 0x2e0382d  daddu       $a3, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x756DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x756DC8u, 0x7579BCu, 0x7579C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7579C4u;
label_7579c4:
    // 0x7579c4: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x7579c4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_7579c8:
    // 0x7579c8: 0x26b500d4  addiu       $s5, $s5, 0xD4
    ctx->pc = 0x7579c8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 212));
    // 0x7579cc: 0x26310014  addiu       $s1, $s1, 0x14
    ctx->pc = 0x7579ccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x7579d0: 0x2ec20002  sltiu       $v0, $s6, 0x2
    ctx->pc = 0x7579d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x7579d4: 0x1440ffe2  bnez        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x7579D4u;
    {
        const bool branch_taken_0x7579d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7579D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7579D4u;
        // 0x7579d8: 0x26940004  addiu       $s4, $s4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7579d4) {
            ctx->pc = 0x757960u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_757960;
        }
    }
    ctx->pc = 0x7579DCu;
    // 0x7579dc: 0x8e620030  lw          $v0, 0x30($s3)
    ctx->pc = 0x7579dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
label_7579e0:
    // 0x7579e0: 0xae4201b4  sw          $v0, 0x1B4($s2)
    ctx->pc = 0x7579e0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 436), GPR_U32(ctx, 2));
    // 0x7579e4: 0x8e630030  lw          $v1, 0x30($s3)
    ctx->pc = 0x7579e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x7579e8: 0x106000ad  beqz        $v1, . + 4 + (0xAD << 2)
    ctx->pc = 0x7579E8u;
    {
        const bool branch_taken_0x7579e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7579e8) {
            ctx->pc = 0x757CA0u;
            goto label_757ca0;
        }
    }
    ctx->pc = 0x7579F0u;
    // 0x7579f0: 0x9243076a  lbu         $v1, 0x76A($s2)
    ctx->pc = 0x7579f0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1898)));
    // 0x7579f4: 0x14600049  bnez        $v1, . + 4 + (0x49 << 2)
    ctx->pc = 0x7579F4u;
    {
        const bool branch_taken_0x7579f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7579F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7579F4u;
        // 0x7579f8: 0x26500714  addiu       $s0, $s2, 0x714 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 1812));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7579f4) {
            ctx->pc = 0x757B1Cu;
            goto label_757b1c;
        }
    }
    ctx->pc = 0x7579FCu;
    // 0x7579fc: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x7579fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x757a00: 0xc205048  jal         func_814120
    ctx->pc = 0x757A00u;
    SET_GPR_U32(ctx, 31, 0x757A08u);
    ctx->pc = 0x757A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757A00u;
    // 0x757a04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814120u, 0x757A00u, 0x757A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757A08u;
label_757a08:
    // 0x757a08: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x757a08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757a0c: 0xc205128  jal         func_8144A0
    ctx->pc = 0x757A0Cu;
    SET_GPR_U32(ctx, 31, 0x757A14u);
    ctx->pc = 0x757A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757A0Cu;
    // 0x757a10: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8144A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8144A0u, 0x757A0Cu, 0x757A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757A14u;
label_757a14:
    // 0x757a14: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x757a14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757a18: 0xc205128  jal         func_8144A0
    ctx->pc = 0x757A18u;
    SET_GPR_U32(ctx, 31, 0x757A20u);
    ctx->pc = 0x757A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757A18u;
    // 0x757a1c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8144A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8144A0u, 0x757A18u, 0x757A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757A20u;
label_757a20:
    // 0x757a20: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x757a20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757a24: 0xc205128  jal         func_8144A0
    ctx->pc = 0x757A24u;
    SET_GPR_U32(ctx, 31, 0x757A2Cu);
    ctx->pc = 0x757A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757A24u;
    // 0x757a28: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8144A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8144A0u, 0x757A24u, 0x757A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757A2Cu;
label_757a2c:
    // 0x757a2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x757a2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757a30: 0xc205128  jal         func_8144A0
    ctx->pc = 0x757A30u;
    SET_GPR_U32(ctx, 31, 0x757A38u);
    ctx->pc = 0x757A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757A30u;
    // 0x757a34: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8144A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8144A0u, 0x757A30u, 0x757A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757A38u;
label_757a38:
    // 0x757a38: 0x8e670014  lw          $a3, 0x14($s3)
    ctx->pc = 0x757a38u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x757a3c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x757a3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757a40: 0x8e680010  lw          $t0, 0x10($s3)
    ctx->pc = 0x757a40u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x757a44: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x757a44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x757a48: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x757a48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757a4c: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x757A4Cu;
    SET_GPR_U32(ctx, 31, 0x757A54u);
    ctx->pc = 0x757A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757A4Cu;
    // 0x757a50: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x757A4Cu, 0x757A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757A54u;
label_757a54:
    // 0x757a54: 0x8e670014  lw          $a3, 0x14($s3)
    ctx->pc = 0x757a54u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x757a58: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x757a58u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757a5c: 0x8e680010  lw          $t0, 0x10($s3)
    ctx->pc = 0x757a5cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x757a60: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x757a60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757a64: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x757a64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x757a68: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x757A68u;
    SET_GPR_U32(ctx, 31, 0x757A70u);
    ctx->pc = 0x757A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757A68u;
    // 0x757a6c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x757A68u, 0x757A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757A70u;
label_757a70:
    // 0x757a70: 0x8e660010  lw          $a2, 0x10($s3)
    ctx->pc = 0x757a70u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x757a74: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x757a74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757a78: 0xc204da8  jal         func_8136A0
    ctx->pc = 0x757A78u;
    SET_GPR_U32(ctx, 31, 0x757A80u);
    ctx->pc = 0x757A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757A78u;
    // 0x757a7c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8136A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8136A0u, 0x757A78u, 0x757A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757A80u;
label_757a80:
    // 0x757a80: 0x8e660010  lw          $a2, 0x10($s3)
    ctx->pc = 0x757a80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x757a84: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x757a84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757a88: 0xc204da8  jal         func_8136A0
    ctx->pc = 0x757A88u;
    SET_GPR_U32(ctx, 31, 0x757A90u);
    ctx->pc = 0x757A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757A88u;
    // 0x757a8c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8136A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8136A0u, 0x757A88u, 0x757A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757A90u;
label_757a90:
    // 0x757a90: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x757a90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757a94: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x757a94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x757a98: 0x24061000  addiu       $a2, $zero, 0x1000
    ctx->pc = 0x757a98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x757a9c: 0x24071000  addiu       $a3, $zero, 0x1000
    ctx->pc = 0x757a9cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x757aa0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x757aa0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757aa4: 0xc205090  jal         func_814240
    ctx->pc = 0x757AA4u;
    SET_GPR_U32(ctx, 31, 0x757AACu);
    ctx->pc = 0x757AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757AA4u;
    // 0x757aa8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814240u, 0x757AA4u, 0x757AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757AACu;
label_757aac:
    // 0x757aac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x757aacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757ab0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x757ab0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757ab4: 0x24061000  addiu       $a2, $zero, 0x1000
    ctx->pc = 0x757ab4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x757ab8: 0x24071000  addiu       $a3, $zero, 0x1000
    ctx->pc = 0x757ab8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x757abc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x757abcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757ac0: 0xc205090  jal         func_814240
    ctx->pc = 0x757AC0u;
    SET_GPR_U32(ctx, 31, 0x757AC8u);
    ctx->pc = 0x757AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757AC0u;
    // 0x757ac4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814240u, 0x757AC0u, 0x757AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757AC8u;
label_757ac8:
    // 0x757ac8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x757ac8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757acc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x757accu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x757ad0: 0x24061000  addiu       $a2, $zero, 0x1000
    ctx->pc = 0x757ad0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x757ad4: 0x24071000  addiu       $a3, $zero, 0x1000
    ctx->pc = 0x757ad4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x757ad8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x757ad8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757adc: 0xc205090  jal         func_814240
    ctx->pc = 0x757ADCu;
    SET_GPR_U32(ctx, 31, 0x757AE4u);
    ctx->pc = 0x757AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757ADCu;
    // 0x757ae0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814240u, 0x757ADCu, 0x757AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757AE4u;
label_757ae4:
    // 0x757ae4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x757ae4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757ae8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x757ae8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x757aec: 0x24061000  addiu       $a2, $zero, 0x1000
    ctx->pc = 0x757aecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x757af0: 0x24071000  addiu       $a3, $zero, 0x1000
    ctx->pc = 0x757af0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x757af4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x757af4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757af8: 0xc205090  jal         func_814240
    ctx->pc = 0x757AF8u;
    SET_GPR_U32(ctx, 31, 0x757B00u);
    ctx->pc = 0x757AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757AF8u;
    // 0x757afc: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814240u, 0x757AF8u, 0x757B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757B00u;
label_757b00:
    // 0x757b00: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x757b00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757b04: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x757b04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757b08: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x757b08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x757b0c: 0xc2050fe  jal         func_8143F8
    ctx->pc = 0x757B0Cu;
    SET_GPR_U32(ctx, 31, 0x757B14u);
    ctx->pc = 0x757B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757B0Cu;
    // 0x757b10: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8143F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8143F8u, 0x757B0Cu, 0x757B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757B14u;
label_757b14:
    // 0x757b14: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x757B14u;
    {
        const bool branch_taken_0x757b14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x757B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x757B14u;
        // 0x757b18: 0x9267003f  lbu         $a3, 0x3F($s3) (Delay Slot)
        SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 63)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x757b14) {
            ctx->pc = 0x757C90u;
            goto label_757c90;
        }
    }
    ctx->pc = 0x757B1Cu;
label_757b1c:
    // 0x757b1c: 0x460005b  bltz        $v1, . + 4 + (0x5B << 2)
    ctx->pc = 0x757B1Cu;
    {
        const bool branch_taken_0x757b1c = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x757B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x757B1Cu;
        // 0x757b20: 0x28620004  slti        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x757b1c) {
            ctx->pc = 0x757C8Cu;
            goto label_757c8c;
        }
    }
    ctx->pc = 0x757B24u;
    // 0x757b24: 0x10400059  beqz        $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x757B24u;
    {
        const bool branch_taken_0x757b24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x757B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x757B24u;
        // 0x757b28: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x757b24) {
            ctx->pc = 0x757C8Cu;
            goto label_757c8c;
        }
    }
    ctx->pc = 0x757B2Cu;
    // 0x757b2c: 0x54400058  bnel        $v0, $zero, . + 4 + (0x58 << 2)
    ctx->pc = 0x757B2Cu;
    {
        const bool branch_taken_0x757b2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x757b2c) {
            ctx->pc = 0x757B30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x757B2Cu;
            // 0x757b30: 0x9267003f  lbu         $a3, 0x3F($s3) (Delay Slot)
            SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 63)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x757C90u;
            goto label_757c90;
        }
    }
    ctx->pc = 0x757B34u;
    // 0x757b34: 0x26500714  addiu       $s0, $s2, 0x714
    ctx->pc = 0x757b34u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 1812));
    // 0x757b38: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x757b38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x757b3c: 0xc205048  jal         func_814120
    ctx->pc = 0x757B3Cu;
    SET_GPR_U32(ctx, 31, 0x757B44u);
    ctx->pc = 0x757B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757B3Cu;
    // 0x757b40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814120u, 0x757B3Cu, 0x757B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757B44u;
label_757b44:
    // 0x757b44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x757b44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757b48: 0xc205128  jal         func_8144A0
    ctx->pc = 0x757B48u;
    SET_GPR_U32(ctx, 31, 0x757B50u);
    ctx->pc = 0x757B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757B48u;
    // 0x757b4c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8144A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8144A0u, 0x757B48u, 0x757B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757B50u;
label_757b50:
    // 0x757b50: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x757b50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757b54: 0xc205128  jal         func_8144A0
    ctx->pc = 0x757B54u;
    SET_GPR_U32(ctx, 31, 0x757B5Cu);
    ctx->pc = 0x757B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757B54u;
    // 0x757b58: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8144A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8144A0u, 0x757B54u, 0x757B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757B5Cu;
label_757b5c:
    // 0x757b5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x757b5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757b60: 0xc205128  jal         func_8144A0
    ctx->pc = 0x757B60u;
    SET_GPR_U32(ctx, 31, 0x757B68u);
    ctx->pc = 0x757B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757B60u;
    // 0x757b64: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8144A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8144A0u, 0x757B60u, 0x757B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757B68u;
label_757b68:
    // 0x757b68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x757b68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757b6c: 0xc205128  jal         func_8144A0
    ctx->pc = 0x757B6Cu;
    SET_GPR_U32(ctx, 31, 0x757B74u);
    ctx->pc = 0x757B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757B6Cu;
    // 0x757b70: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8144A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8144A0u, 0x757B6Cu, 0x757B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757B74u;
label_757b74:
    // 0x757b74: 0x8e67001c  lw          $a3, 0x1C($s3)
    ctx->pc = 0x757b74u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x757b78: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x757b78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757b7c: 0x8e680014  lw          $t0, 0x14($s3)
    ctx->pc = 0x757b7cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x757b80: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x757b80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x757b84: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x757b84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757b88: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x757B88u;
    SET_GPR_U32(ctx, 31, 0x757B90u);
    ctx->pc = 0x757B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757B88u;
    // 0x757b8c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x757B88u, 0x757B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757B90u;
label_757b90:
    // 0x757b90: 0x8e67001c  lw          $a3, 0x1C($s3)
    ctx->pc = 0x757b90u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x757b94: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x757b94u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757b98: 0x8e680014  lw          $t0, 0x14($s3)
    ctx->pc = 0x757b98u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x757b9c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x757b9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757ba0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x757ba0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x757ba4: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x757BA4u;
    SET_GPR_U32(ctx, 31, 0x757BACu);
    ctx->pc = 0x757BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757BA4u;
    // 0x757ba8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x757BA4u, 0x757BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757BACu;
label_757bac:
    // 0x757bac: 0x8e660014  lw          $a2, 0x14($s3)
    ctx->pc = 0x757bacu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x757bb0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x757bb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757bb4: 0xc204da8  jal         func_8136A0
    ctx->pc = 0x757BB4u;
    SET_GPR_U32(ctx, 31, 0x757BBCu);
    ctx->pc = 0x757BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757BB4u;
    // 0x757bb8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8136A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8136A0u, 0x757BB4u, 0x757BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757BBCu;
label_757bbc:
    // 0x757bbc: 0x8e660014  lw          $a2, 0x14($s3)
    ctx->pc = 0x757bbcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x757bc0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x757bc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757bc4: 0xc204da8  jal         func_8136A0
    ctx->pc = 0x757BC4u;
    SET_GPR_U32(ctx, 31, 0x757BCCu);
    ctx->pc = 0x757BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757BC4u;
    // 0x757bc8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8136A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8136A0u, 0x757BC4u, 0x757BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757BCCu;
label_757bcc:
    // 0x757bcc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x757bccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757bd0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x757bd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x757bd4: 0x24061000  addiu       $a2, $zero, 0x1000
    ctx->pc = 0x757bd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x757bd8: 0x24071000  addiu       $a3, $zero, 0x1000
    ctx->pc = 0x757bd8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x757bdc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x757bdcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757be0: 0xc205090  jal         func_814240
    ctx->pc = 0x757BE0u;
    SET_GPR_U32(ctx, 31, 0x757BE8u);
    ctx->pc = 0x757BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757BE0u;
    // 0x757be4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814240u, 0x757BE0u, 0x757BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757BE8u;
label_757be8:
    // 0x757be8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x757be8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757bec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x757becu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757bf0: 0x24061000  addiu       $a2, $zero, 0x1000
    ctx->pc = 0x757bf0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x757bf4: 0x24071000  addiu       $a3, $zero, 0x1000
    ctx->pc = 0x757bf4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x757bf8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x757bf8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757bfc: 0xc205090  jal         func_814240
    ctx->pc = 0x757BFCu;
    SET_GPR_U32(ctx, 31, 0x757C04u);
    ctx->pc = 0x757C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757BFCu;
    // 0x757c00: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814240u, 0x757BFCu, 0x757C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757C04u;
label_757c04:
    // 0x757c04: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x757c04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757c08: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x757c08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x757c0c: 0x24061000  addiu       $a2, $zero, 0x1000
    ctx->pc = 0x757c0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x757c10: 0x24071000  addiu       $a3, $zero, 0x1000
    ctx->pc = 0x757c10u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x757c14: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x757c14u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757c18: 0xc205090  jal         func_814240
    ctx->pc = 0x757C18u;
    SET_GPR_U32(ctx, 31, 0x757C20u);
    ctx->pc = 0x757C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757C18u;
    // 0x757c1c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814240u, 0x757C18u, 0x757C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757C20u;
label_757c20:
    // 0x757c20: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x757c20u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757c24: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x757c24u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757c28: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x757c28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757c2c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x757c2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x757c30: 0x24061000  addiu       $a2, $zero, 0x1000
    ctx->pc = 0x757c30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x757c34: 0xc205090  jal         func_814240
    ctx->pc = 0x757C34u;
    SET_GPR_U32(ctx, 31, 0x757C3Cu);
    ctx->pc = 0x757C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757C34u;
    // 0x757c38: 0x24071000  addiu       $a3, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814240u, 0x757C34u, 0x757C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757C3Cu;
label_757c3c:
    // 0x757c3c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x757c3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757c40: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x757c40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757c44: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x757c44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757c48: 0xc2050fe  jal         func_8143F8
    ctx->pc = 0x757C48u;
    SET_GPR_U32(ctx, 31, 0x757C50u);
    ctx->pc = 0x757C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757C48u;
    // 0x757c4c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8143F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8143F8u, 0x757C48u, 0x757C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757C50u;
label_757c50:
    // 0x757c50: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x757c50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757c54: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x757c54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x757c58: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x757c58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757c5c: 0xc2050fe  jal         func_8143F8
    ctx->pc = 0x757C5Cu;
    SET_GPR_U32(ctx, 31, 0x757C64u);
    ctx->pc = 0x757C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757C5Cu;
    // 0x757c60: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8143F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8143F8u, 0x757C5Cu, 0x757C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757C64u;
label_757c64:
    // 0x757c64: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x757c64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757c68: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x757c68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x757c6c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x757c6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757c70: 0xc2050fe  jal         func_8143F8
    ctx->pc = 0x757C70u;
    SET_GPR_U32(ctx, 31, 0x757C78u);
    ctx->pc = 0x757C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757C70u;
    // 0x757c74: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8143F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8143F8u, 0x757C70u, 0x757C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757C78u;
label_757c78:
    // 0x757c78: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x757c78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757c7c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x757c7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757c80: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x757c80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x757c84: 0xc2050fe  jal         func_8143F8
    ctx->pc = 0x757C84u;
    SET_GPR_U32(ctx, 31, 0x757C8Cu);
    ctx->pc = 0x757C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757C84u;
    // 0x757c88: 0x24070003  addiu       $a3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8143F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8143F8u, 0x757C84u, 0x757C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757C8Cu;
label_757c8c:
    // 0x757c8c: 0x9267003f  lbu         $a3, 0x3F($s3)
    ctx->pc = 0x757c8cu;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 63)));
label_757c90:
    // 0x757c90: 0x2644038c  addiu       $a0, $s2, 0x38C
    ctx->pc = 0x757c90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 908));
    // 0x757c94: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x757c94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757c98: 0xc1d5b2c  jal         func_756CB0
    ctx->pc = 0x757C98u;
    SET_GPR_U32(ctx, 31, 0x757CA0u);
    ctx->pc = 0x757C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757C98u;
    // 0x757c9c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x756CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x756CB0u, 0x757C98u, 0x757CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757CA0u;
label_757ca0:
    // 0x757ca0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x757ca0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x757ca4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x757ca4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x757ca8: 0xc1d614a  jal         func_758528
    ctx->pc = 0x757CA8u;
    SET_GPR_U32(ctx, 31, 0x757CB0u);
    ctx->pc = 0x757CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757CA8u;
    // 0x757cac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x758528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x758528u, 0x757CA8u, 0x757CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757CB0u;
label_757cb0:
    // 0x757cb0: 0x92630002  lbu         $v1, 0x2($s3)
    ctx->pc = 0x757cb0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x757cb4: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x757CB4u;
    {
        const bool branch_taken_0x757cb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x757CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x757CB4u;
        // 0x757cb8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x757cb4) {
            ctx->pc = 0x757CCCu;
            goto label_757ccc;
        }
    }
    ctx->pc = 0x757CBCu;
    // 0x757cbc: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x757CBCu;
    {
        const bool branch_taken_0x757cbc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x757CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x757CBCu;
        // 0x757cc0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x757cbc) {
            ctx->pc = 0x757CCCu;
            goto label_757ccc;
        }
    }
    ctx->pc = 0x757CC4u;
    // 0x757cc4: 0x54620008  bnel        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x757CC4u;
    {
        const bool branch_taken_0x757cc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x757cc4) {
            ctx->pc = 0x757CC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x757CC4u;
            // 0x757cc8: 0x92620002  lbu         $v0, 0x2($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x757CE8u;
            goto label_757ce8;
        }
    }
    ctx->pc = 0x757CCCu;
label_757ccc:
    // 0x757ccc: 0x8e680024  lw          $t0, 0x24($s3)
    ctx->pc = 0x757cccu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
    // 0x757cd0: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x757cd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757cd4: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x757cd4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757cd8: 0x26440460  addiu       $a0, $s2, 0x460
    ctx->pc = 0x757cd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1120));
    // 0x757cdc: 0xc1d5b72  jal         func_756DC8
    ctx->pc = 0x757CDCu;
    SET_GPR_U32(ctx, 31, 0x757CE4u);
    ctx->pc = 0x757CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757CDCu;
    // 0x757ce0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x756DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x756DC8u, 0x757CDCu, 0x757CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757CE4u;
label_757ce4:
    // 0x757ce4: 0x92620002  lbu         $v0, 0x2($s3)
    ctx->pc = 0x757ce4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
label_757ce8:
    // 0x757ce8: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x757CE8u;
    {
        const bool branch_taken_0x757ce8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x757CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x757CE8u;
        // 0x757cec: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x757ce8) {
            ctx->pc = 0x757D18u;
            goto label_757d18;
        }
    }
    ctx->pc = 0x757CF0u;
    // 0x757cf0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x757cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x757cf4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x757cf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x757cf8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x757cf8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757cfc: 0xc204702  jal         func_811C08
    ctx->pc = 0x757CFCu;
    SET_GPR_U32(ctx, 31, 0x757D04u);
    ctx->pc = 0x757D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757CFCu;
    // 0x757d00: 0x24440018  addiu       $a0, $v0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x757CFCu, 0x757D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757D04u;
label_757d04:
    // 0x757d04: 0x26440478  addiu       $a0, $s2, 0x478
    ctx->pc = 0x757d04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1144));
    // 0x757d08: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x757d08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x757d0c: 0xc204702  jal         func_811C08
    ctx->pc = 0x757D0Cu;
    SET_GPR_U32(ctx, 31, 0x757D14u);
    ctx->pc = 0x757D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757D0Cu;
    // 0x757d10: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x757D0Cu, 0x757D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757D14u;
label_757d14:
    // 0x757d14: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x757d14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_757d18:
    // 0x757d18: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x757d18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x757d1c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x757d1cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x757d20: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x757d20u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x757d24: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x757d24u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x757d28: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x757d28u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x757d2c: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x757d2cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x757d30: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x757d30u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x757d34: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x757d34u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x757d38: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x757d38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x757d3c: 0x3e00008  jr          $ra
    ctx->pc = 0x757D3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x757D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x757D3Cu;
        // 0x757d40: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x757D3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x757D44u;
    // 0x757d44: 0x0  nop
    ctx->pc = 0x757d44u;
    // NOP
}
