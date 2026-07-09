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

// Function: sub_002BC560
// Address: 0x2bc560 - 0x2bc780
void sub_002BC560_0x2bc560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002BC560_0x2bc560");
#endif

    switch (ctx->pc) {
        case 0x2bc588u: goto label_2bc588;
        case 0x2bc608u: goto label_2bc608;
        case 0x2bc624u: goto label_2bc624;
        case 0x2bc62cu: goto label_2bc62c;
        case 0x2bc644u: goto label_2bc644;
        case 0x2bc64cu: goto label_2bc64c;
        case 0x2bc674u: goto label_2bc674;
        case 0x2bc69cu: goto label_2bc69c;
        case 0x2bc6a4u: goto label_2bc6a4;
        case 0x2bc6acu: goto label_2bc6ac;
        case 0x2bc6d4u: goto label_2bc6d4;
        case 0x2bc6e8u: goto label_2bc6e8;
        case 0x2bc714u: goto label_2bc714;
        case 0x2bc760u: goto label_2bc760;
        default: break;
    }

    ctx->pc = 0x2bc560u;

    // 0x2bc560: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2bc560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x2bc564: 0x8f8203e0  lw          $v0, 0x3E0($gp)
    ctx->pc = 0x2bc564u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bc568: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x2bc568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x2bc56c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2bc56cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc570: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x2bc570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x2bc574: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x2bc574u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x2bc578: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x2bc578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x2bc57c: 0x24432b50  addiu       $v1, $v0, 0x2B50
    ctx->pc = 0x2bc57cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 11088));
    // 0x2bc580: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2bc580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x2bc584: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2bc584u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_2bc588:
    // 0x2bc588: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x2bc588u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    // 0x2bc58c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2bc58cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2bc590: 0x2c82009c  sltiu       $v0, $a0, 0x9C
    ctx->pc = 0x2bc590u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)156) ? 1 : 0);
    // 0x2bc594: 0x0  nop
    ctx->pc = 0x2bc594u;
    // NOP
    // 0x2bc598: 0x0  nop
    ctx->pc = 0x2bc598u;
    // NOP
    // 0x2bc59c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2BC59Cu;
    {
        const bool branch_taken_0x2bc59c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BC5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC59Cu;
        // 0x2bc5a0: 0x24630008  addiu       $v1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc59c) {
            ctx->pc = 0x2BC588u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2bc588;
        }
    }
    ctx->pc = 0x2BC5A4u;
    // 0x2bc5a4: 0x8f8603e0  lw          $a2, 0x3E0($gp)
    ctx->pc = 0x2bc5a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bc5a8: 0x3c130001  lui         $s3, 0x1
    ctx->pc = 0x2bc5a8u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)1 << 16));
    // 0x2bc5ac: 0xd31821  addu        $v1, $a2, $s3
    ctx->pc = 0x2bc5acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 19)));
    // 0x2bc5b0: 0x90627d2e  lbu         $v0, 0x7D2E($v1)
    ctx->pc = 0x2bc5b0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 32046)));
    // 0x2bc5b4: 0x1440006b  bnez        $v0, . + 4 + (0x6B << 2)
    ctx->pc = 0x2BC5B4u;
    {
        const bool branch_taken_0x2bc5b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BC5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC5B4u;
        // 0x2bc5b8: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc5b4) {
            ctx->pc = 0x2BC764u;
            goto label_2bc764;
        }
    }
    ctx->pc = 0x2BC5BCu;
    // 0x2bc5bc: 0x90627bf1  lbu         $v0, 0x7BF1($v1)
    ctx->pc = 0x2bc5bcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 31729)));
    // 0x2bc5c0: 0x3c070001  lui         $a3, 0x1
    ctx->pc = 0x2bc5c0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)1 << 16));
    // 0x2bc5c4: 0x3c080001  lui         $t0, 0x1
    ctx->pc = 0x2bc5c4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)1 << 16));
    // 0x2bc5c8: 0x3c090001  lui         $t1, 0x1
    ctx->pc = 0x2bc5c8u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)1 << 16));
    // 0x2bc5cc: 0x3c0a0001  lui         $t2, 0x1
    ctx->pc = 0x2bc5ccu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)1 << 16));
    // 0x2bc5d0: 0x34e77bf2  ori         $a3, $a3, 0x7BF2
    ctx->pc = 0x2bc5d0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)31730);
    // 0x2bc5d4: 0x35087be0  ori         $t0, $t0, 0x7BE0
    ctx->pc = 0x2bc5d4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)31712);
    // 0x2bc5d8: 0x35297bde  ori         $t1, $t1, 0x7BDE
    ctx->pc = 0x2bc5d8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)31710);
    // 0x2bc5dc: 0x354a7d2c  ori         $t2, $t2, 0x7D2C
    ctx->pc = 0x2bc5dcu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)32044);
    // 0x2bc5e0: 0xa4c23034  sh          $v0, 0x3034($a2)
    ctx->pc = 0x2bc5e0u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 12340), (uint16_t)GPR_U32(ctx, 2));
    // 0x2bc5e4: 0xca5021  addu        $t2, $a2, $t2
    ctx->pc = 0x2bc5e4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 10)));
    // 0x2bc5e8: 0xc73821  addu        $a3, $a2, $a3
    ctx->pc = 0x2bc5e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x2bc5ec: 0xc84021  addu        $t0, $a2, $t0
    ctx->pc = 0x2bc5ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    // 0x2bc5f0: 0xc94821  addu        $t1, $a2, $t1
    ctx->pc = 0x2bc5f0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x2bc5f4: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2bc5f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2bc5f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2bc5f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc5fc: 0x24a54ad0  addiu       $a1, $a1, 0x4AD0
    ctx->pc = 0x2bc5fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19152));
    // 0x2bc600: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2BC600u;
    SET_GPR_U32(ctx, 31, 0x2BC608u);
    ctx->pc = 0x2BC604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BC600u;
    // 0x2bc604: 0x24c63030  addiu       $a2, $a2, 0x3030 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2BC600u, 0x2BC608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC608u;
label_2bc608:
    // 0x2bc608: 0x8f8303e0  lw          $v1, 0x3E0($gp)
    ctx->pc = 0x2bc608u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bc60c: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x2bc60cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x2bc610: 0x90627d2c  lbu         $v0, 0x7D2C($v1)
    ctx->pc = 0x2bc610u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 32044)));
    // 0x2bc614: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x2BC614u;
    {
        const bool branch_taken_0x2bc614 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bc614) {
            ctx->pc = 0x2BC674u;
            goto label_2bc674;
        }
    }
    ctx->pc = 0x2BC61Cu;
    // 0x2bc61c: 0xc0aeeba  jal         func_2BBAE8
    ctx->pc = 0x2BC61Cu;
    SET_GPR_U32(ctx, 31, 0x2BC624u);
    ctx->pc = 0x2BBAE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BBAE8u, 0x2BC61Cu, 0x2BC624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC624u;
label_2bc624:
    // 0x2bc624: 0xc0aeec4  jal         func_2BBB10
    ctx->pc = 0x2BC624u;
    SET_GPR_U32(ctx, 31, 0x2BC62Cu);
    ctx->pc = 0x2BC628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BC624u;
    // 0x2bc628: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BBB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BBB10u, 0x2BC624u, 0x2BC62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC62Cu;
label_2bc62c:
    // 0x2bc62c: 0x8f8703e0  lw          $a3, 0x3E0($gp)
    ctx->pc = 0x2bc62cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bc630: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2bc630u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc634: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bc634u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc638: 0xf31021  addu        $v0, $a3, $s3
    ctx->pc = 0x2bc638u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 19)));
    // 0x2bc63c: 0xc1bcba8  jal         func_6F2EA0
    ctx->pc = 0x2BC63Cu;
    SET_GPR_U32(ctx, 31, 0x2BC644u);
    ctx->pc = 0x2BC640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BC63Cu;
    // 0x2bc640: 0x94467be0  lhu         $a2, 0x7BE0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 31712)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2EA0u, 0x2BC63Cu, 0x2BC644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC644u;
label_2bc644:
    // 0x2bc644: 0xc0aeeba  jal         func_2BBAE8
    ctx->pc = 0x2BC644u;
    SET_GPR_U32(ctx, 31, 0x2BC64Cu);
    ctx->pc = 0x2BBAE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BBAE8u, 0x2BC644u, 0x2BC64Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC64Cu;
label_2bc64c:
    // 0x2bc64c: 0x8f8703e0  lw          $a3, 0x3E0($gp)
    ctx->pc = 0x2bc64cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bc650: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2bc650u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc654: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x2bc654u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x2bc658: 0xf31021  addu        $v0, $a3, $s3
    ctx->pc = 0x2bc658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 19)));
    // 0x2bc65c: 0x8ce51588  lw          $a1, 0x1588($a3)
    ctx->pc = 0x2bc65cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 5512)));
    // 0x2bc660: 0x24e815c8  addiu       $t0, $a3, 0x15C8
    ctx->pc = 0x2bc660u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 5576));
    // 0x2bc664: 0x94467bde  lhu         $a2, 0x7BDE($v0)
    ctx->pc = 0x2bc664u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 31710)));
    // 0x2bc668: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x2bc668u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x2bc66c: 0xc1bcc20  jal         func_6F3080
    ctx->pc = 0x2BC66Cu;
    SET_GPR_U32(ctx, 31, 0x2BC674u);
    ctx->pc = 0x2BC670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BC66Cu;
    // 0x2bc670: 0x24e75b90  addiu       $a3, $a3, 0x5B90 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 23440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3080u, 0x2BC66Cu, 0x2BC674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC674u;
label_2bc674:
    // 0x2bc674: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2bc674u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2bc678: 0x3c100017  lui         $s0, 0x17
    ctx->pc = 0x2bc678u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)23 << 16));
    // 0x2bc67c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2bc67cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2bc680: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x2bc680u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x2bc684: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x2bc684u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x2bc688: 0x26104b28  addiu       $s0, $s0, 0x4B28
    ctx->pc = 0x2bc688u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 19240));
    // 0x2bc68c: 0xa7a00014  sh          $zero, 0x14($sp)
    ctx->pc = 0x2bc68cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 0));
    // 0x2bc690: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2bc690u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc694: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x2BC694u;
    SET_GPR_U32(ctx, 31, 0x2BC69Cu);
    ctx->pc = 0x2BC698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BC694u;
    // 0x2bc698: 0xafa0001c  sw          $zero, 0x1C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x2BC694u, 0x2BC69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC69Cu;
label_2bc69c:
    // 0x2bc69c: 0xc19bca6  jal         func_66F298
    ctx->pc = 0x2BC69Cu;
    SET_GPR_U32(ctx, 31, 0x2BC6A4u);
    ctx->pc = 0x2BC6A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BC69Cu;
    // 0x2bc6a0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x2BC69Cu, 0x2BC6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC6A4u;
label_2bc6a4:
    // 0x2bc6a4: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x2BC6A4u;
    SET_GPR_U32(ctx, 31, 0x2BC6ACu);
    ctx->pc = 0x2BC6A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BC6A4u;
    // 0x2bc6a8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x2BC6A4u, 0x2BC6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC6ACu;
label_2bc6ac:
    // 0x2bc6ac: 0x8f8303e0  lw          $v1, 0x3E0($gp)
    ctx->pc = 0x2bc6acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bc6b0: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x2bc6b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2bc6b4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2bc6b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc6b8: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x2bc6b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc6bc: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x2bc6bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x2bc6c0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2bc6c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc6c4: 0x90687bf2  lbu         $t0, 0x7BF2($v1)
    ctx->pc = 0x2bc6c4u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 31730)));
    // 0x2bc6c8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2bc6c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc6cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2BC6CCu;
    SET_GPR_U32(ctx, 31, 0x2BC6D4u);
    ctx->pc = 0x2BC6D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BC6CCu;
    // 0x2bc6d0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2BC6CCu, 0x2BC6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC6D4u;
label_2bc6d4:
    // 0x2bc6d4: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x2bc6d4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bc6d8: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x2bc6d8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x2bc6dc: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
    ctx->pc = 0x2BC6DCu;
    {
        const bool branch_taken_0x2bc6dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BC6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC6DCu;
        // 0x2bc6e0: 0x3c130017  lui         $s3, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc6dc) {
            ctx->pc = 0x2BC74Cu;
            goto label_2bc74c;
        }
    }
    ctx->pc = 0x2BC6E4u;
    // 0x2bc6e4: 0x0  nop
    ctx->pc = 0x2bc6e4u;
    // NOP
label_2bc6e8:
    // 0x2bc6e8: 0xa7b10014  sh          $s1, 0x14($sp)
    ctx->pc = 0x2bc6e8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 17));
    // 0x2bc6ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2bc6ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc6f0: 0x26654b70  addiu       $a1, $s3, 0x4B70
    ctx->pc = 0x2bc6f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 19312));
    // 0x2bc6f4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2bc6f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc6f8: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x2bc6f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x2bc6fc: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x2bc6fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2bc700: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x2bc700u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x2bc704: 0x27a80024  addiu       $t0, $sp, 0x24
    ctx->pc = 0x2bc704u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x2bc708: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x2bc708u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x2bc70c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2BC70Cu;
    SET_GPR_U32(ctx, 31, 0x2BC714u);
    ctx->pc = 0x2BC710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BC70Cu;
    // 0x2bc710: 0x27a90028  addiu       $t1, $sp, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2BC70Cu, 0x2BC714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC714u;
label_2bc714:
    // 0x2bc714: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2bc714u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2bc718: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x2bc718u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2bc71c: 0x230302b  sltu        $a2, $s1, $s0
    ctx->pc = 0x2bc71cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x2bc720: 0x8f8503e0  lw          $a1, 0x3E0($gp)
    ctx->pc = 0x2bc720u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bc724: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2bc724u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2bc728: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2bc728u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2bc72c: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x2bc72cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x2bc730: 0xac642b50  sw          $a0, 0x2B50($v1)
    ctx->pc = 0x2bc730u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 11088), GPR_U32(ctx, 4));
    // 0x2bc734: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x2bc734u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2bc738: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x2bc738u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x2bc73c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2bc73cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2bc740: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x2bc740u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x2bc744: 0x14c0ffe8  bnez        $a2, . + 4 + (-0x18 << 2)
    ctx->pc = 0x2BC744u;
    {
        const bool branch_taken_0x2bc744 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BC748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC744u;
        // 0x2bc748: 0xaca32b54  sw          $v1, 0x2B54($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 11092), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc744) {
            ctx->pc = 0x2BC6E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2bc6e8;
        }
    }
    ctx->pc = 0x2BC74Cu;
label_2bc74c:
    // 0x2bc74c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x2bc74cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bc750: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2BC750u;
    {
        const bool branch_taken_0x2bc750 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BC754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC750u;
        // 0x2bc754: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc750) {
            ctx->pc = 0x2BC764u;
            goto label_2bc764;
        }
    }
    ctx->pc = 0x2BC758u;
    // 0x2bc758: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2BC758u;
    SET_GPR_U32(ctx, 31, 0x2BC760u);
    ctx->pc = 0x2BC75Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BC758u;
    // 0x2bc75c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2BC758u, 0x2BC760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC760u;
label_2bc760:
    // 0x2bc760: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x2bc760u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2bc764:
    // 0x2bc764: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x2bc764u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2bc768: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x2bc768u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2bc76c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2bc76cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2bc770: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2bc770u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2bc774: 0x3e00008  jr          $ra
    ctx->pc = 0x2BC774u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BC778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC774u;
        // 0x2bc778: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BC774u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BC77Cu;
    // 0x2bc77c: 0x0  nop
    ctx->pc = 0x2bc77cu;
    // NOP
}
