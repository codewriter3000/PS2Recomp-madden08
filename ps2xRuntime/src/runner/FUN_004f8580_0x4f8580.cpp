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

// Function: FUN_004f8580
// Address: 0x4f8580 - 0x4f9060
void FUN_004f8580_0x4f8580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004f8580_0x4f8580");
#endif

    switch (ctx->pc) {
        case 0x4f85f0u: goto label_4f85f0;
        case 0x4f8604u: goto label_4f8604;
        case 0x4f863cu: goto label_4f863c;
        case 0x4f8688u: goto label_4f8688;
        case 0x4f8698u: goto label_4f8698;
        case 0x4f86acu: goto label_4f86ac;
        case 0x4f86e0u: goto label_4f86e0;
        case 0x4f86f0u: goto label_4f86f0;
        case 0x4f870cu: goto label_4f870c;
        case 0x4f8740u: goto label_4f8740;
        case 0x4f8780u: goto label_4f8780;
        case 0x4f87b4u: goto label_4f87b4;
        case 0x4f87c0u: goto label_4f87c0;
        case 0x4f8888u: goto label_4f8888;
        case 0x4f8898u: goto label_4f8898;
        case 0x4f88a8u: goto label_4f88a8;
        case 0x4f88c8u: goto label_4f88c8;
        case 0x4f88d4u: goto label_4f88d4;
        case 0x4f88e0u: goto label_4f88e0;
        case 0x4f8904u: goto label_4f8904;
        case 0x4f891cu: goto label_4f891c;
        case 0x4f8928u: goto label_4f8928;
        case 0x4f893cu: goto label_4f893c;
        case 0x4f8948u: goto label_4f8948;
        case 0x4f8990u: goto label_4f8990;
        case 0x4f89b4u: goto label_4f89b4;
        case 0x4f89d4u: goto label_4f89d4;
        case 0x4f8a34u: goto label_4f8a34;
        case 0x4f8a58u: goto label_4f8a58;
        case 0x4f8a78u: goto label_4f8a78;
        case 0x4f8a84u: goto label_4f8a84;
        case 0x4f8a9cu: goto label_4f8a9c;
        case 0x4f8b3cu: goto label_4f8b3c;
        case 0x4f8c1cu: goto label_4f8c1c;
        case 0x4f8c60u: goto label_4f8c60;
        case 0x4f8c84u: goto label_4f8c84;
        case 0x4f8c8cu: goto label_4f8c8c;
        case 0x4f8ca0u: goto label_4f8ca0;
        case 0x4f8ca8u: goto label_4f8ca8;
        case 0x4f8cccu: goto label_4f8ccc;
        case 0x4f8ce4u: goto label_4f8ce4;
        case 0x4f8d14u: goto label_4f8d14;
        case 0x4f8d28u: goto label_4f8d28;
        case 0x4f8d94u: goto label_4f8d94;
        case 0x4f8dc8u: goto label_4f8dc8;
        case 0x4f8dfcu: goto label_4f8dfc;
        case 0x4f8e14u: goto label_4f8e14;
        case 0x4f8e3cu: goto label_4f8e3c;
        case 0x4f8e4cu: goto label_4f8e4c;
        case 0x4f8ea0u: goto label_4f8ea0;
        case 0x4f8f0cu: goto label_4f8f0c;
        case 0x4f8f60u: goto label_4f8f60;
        case 0x4f8fb8u: goto label_4f8fb8;
        case 0x4f8fd0u: goto label_4f8fd0;
        case 0x4f9014u: goto label_4f9014;
        case 0x4f9024u: goto label_4f9024;
        default: break;
    }

    ctx->pc = 0x4f8580u;

    // 0x4f8580: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x4f8580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x4f8584: 0x3c0147c3  lui         $at, 0x47C3
    ctx->pc = 0x4f8584u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18371 << 16));
    // 0x4f8588: 0x34214f80  ori         $at, $at, 0x4F80
    ctx->pc = 0x4f8588u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20352);
    // 0x4f858c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f858cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f8590: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x4f8590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
    // 0x4f8594: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x4f8594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
    // 0x4f8598: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x4f8598u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f859c: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x4f859cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
    // 0x4f85a0: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x4f85a0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f85a4: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x4f85a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
    // 0x4f85a8: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x4f85a8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f85ac: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x4f85acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x4f85b0: 0x26d701b0  addiu       $s7, $s6, 0x1B0
    ctx->pc = 0x4f85b0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 432));
    // 0x4f85b4: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x4f85b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x4f85b8: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x4f85b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x4f85bc: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x4f85bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
    // 0x4f85c0: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x4f85c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x4f85c4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x4f85c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x4f85c8: 0xe7b60120  swc1        $f22, 0x120($sp)
    ctx->pc = 0x4f85c8u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 288), bits); }
    // 0x4f85cc: 0xe7b50118  swc1        $f21, 0x118($sp)
    ctx->pc = 0x4f85ccu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 280), bits); }
    // 0x4f85d0: 0xe7b40110  swc1        $f20, 0x110($sp)
    ctx->pc = 0x4f85d0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
    // 0x4f85d4: 0x92620026  lbu         $v0, 0x26($s3)
    ctx->pc = 0x4f85d4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 38)));
    // 0x4f85d8: 0xffa70000  sd          $a3, 0x0($sp)
    ctx->pc = 0x4f85d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 7));
    // 0x4f85dc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x4f85dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4f85e0: 0xe660000c  swc1        $f0, 0xC($s3)
    ctx->pc = 0x4f85e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 12), bits); }
    // 0x4f85e4: 0xa2620026  sb          $v0, 0x26($s3)
    ctx->pc = 0x4f85e4u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 38), (uint8_t)GPR_U32(ctx, 2));
    // 0x4f85e8: 0xc181624  jal         func_605890
    ctx->pc = 0x4F85E8u;
    SET_GPR_U32(ctx, 31, 0x4F85F0u);
    ctx->pc = 0x4F85ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F85E8u;
    // 0x4f85ec: 0xe6600008  swc1        $f0, 0x8($s3) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x605890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605890u, 0x4F85E8u, 0x4F85F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F85F0u;
label_4f85f0:
    // 0x4f85f0: 0x2c42003c  sltiu       $v0, $v0, 0x3C
    ctx->pc = 0x4f85f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
    // 0x4f85f4: 0x50400017  beql        $v0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x4F85F4u;
    {
        const bool branch_taken_0x4f85f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f85f4) {
            ctx->pc = 0x4F85F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F85F4u;
            // 0x4f85f8: 0xafa00068  sw          $zero, 0x68($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F8654u;
            goto label_4f8654;
        }
    }
    ctx->pc = 0x4F85FCu;
    // 0x4f85fc: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4F85FCu;
    SET_GPR_U32(ctx, 31, 0x4F8604u);
    ctx->pc = 0x4F8600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F85FCu;
    // 0x4f8600: 0x8ec40324  lw          $a0, 0x324($s6) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4F85FCu, 0x4F8604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F8604u;
label_4f8604:
    // 0x4f8604: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4f8604u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4f8608: 0x240300a7  addiu       $v1, $zero, 0xA7
    ctx->pc = 0x4f8608u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 167));
    // 0x4f860c: 0x50430011  beql        $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x4F860Cu;
    {
        const bool branch_taken_0x4f860c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4f860c) {
            ctx->pc = 0x4F8610u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F860Cu;
            // 0x4f8610: 0xafa00068  sw          $zero, 0x68($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F8654u;
            goto label_4f8654;
        }
    }
    ctx->pc = 0x4F8614u;
    // 0x4f8614: 0x8ec2000c  lw          $v0, 0xC($s6)
    ctx->pc = 0x4f8614u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
    // 0x4f8618: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x4f8618u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x4f861c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4F861Cu;
    {
        const bool branch_taken_0x4f861c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F8620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F861Cu;
        // 0x4f8620: 0x24040012  addiu       $a0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f861c) {
            ctx->pc = 0x4F8634u;
            goto label_4f8634;
        }
    }
    ctx->pc = 0x4F8624u;
    // 0x4f8624: 0x8ec2031c  lw          $v0, 0x31C($s6)
    ctx->pc = 0x4f8624u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 796)));
    // 0x4f8628: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4f8628u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4f862c: 0x50640009  beql        $v1, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4F862Cu;
    {
        const bool branch_taken_0x4f862c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x4f862c) {
            ctx->pc = 0x4F8630u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F862Cu;
            // 0x4f8630: 0xafa00068  sw          $zero, 0x68($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F8654u;
            goto label_4f8654;
        }
    }
    ctx->pc = 0x4F8634u;
label_4f8634:
    // 0x4f8634: 0xc187750  jal         func_61DD40
    ctx->pc = 0x4F8634u;
    SET_GPR_U32(ctx, 31, 0x4F863Cu);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x4F8634u, 0x4F863Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F863Cu;
label_4f863c:
    // 0x4f863c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4f863cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4f8640: 0xafa30068  sw          $v1, 0x68($sp)
    ctx->pc = 0x4f8640u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 3));
    // 0x4f8644: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4f8644u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4f8648: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4F8648u;
    {
        const bool branch_taken_0x4f8648 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4f8648) {
            ctx->pc = 0x4F864Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F8648u;
            // 0x4f864c: 0x82620026  lb          $v0, 0x26($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 38)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F8658u;
            goto label_4f8658;
        }
    }
    ctx->pc = 0x4F8650u;
    // 0x4f8650: 0xafa00068  sw          $zero, 0x68($sp)
    ctx->pc = 0x4f8650u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
label_4f8654:
    // 0x4f8654: 0x82620026  lb          $v0, 0x26($s3)
    ctx->pc = 0x4f8654u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 38)));
label_4f8658:
    // 0x4f8658: 0x4410273  bgez        $v0, . + 4 + (0x273 << 2)
    ctx->pc = 0x4F8658u;
    {
        const bool branch_taken_0x4f8658 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x4F865Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F8658u;
        // 0x4f865c: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f8658) {
            ctx->pc = 0x4F9028u;
            goto label_4f9028;
        }
    }
    ctx->pc = 0x4F8660u;
    // 0x4f8660: 0x86c20bb2  lh          $v0, 0xBB2($s6)
    ctx->pc = 0x4f8660u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 2994)));
    // 0x4f8664: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x4f8664u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4f8668: 0x86c30ba0  lh          $v1, 0xBA0($s6)
    ctx->pc = 0x4f8668u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 2976)));
    // 0x4f866c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4f866cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4f8670: 0x215c0  sll         $v0, $v0, 23
    ctx->pc = 0x4f8670u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 23));
    // 0x4f8674: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x4f8674u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x4f8678: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x4f8678u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x4f867c: 0x42183  sra         $a0, $a0, 6
    ctx->pc = 0x4f867cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 6));
    // 0x4f8680: 0xc187750  jal         func_61DD40
    ctx->pc = 0x4F8680u;
    SET_GPR_U32(ctx, 31, 0x4F8688u);
    ctx->pc = 0x4F8684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F8680u;
    // 0x4f8684: 0xa2640026  sb          $a0, 0x26($s3) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 19), 38), (uint8_t)GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x4F8680u, 0x4F8688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F8688u;
label_4f8688:
    // 0x4f8688: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4F8688u;
    {
        const bool branch_taken_0x4f8688 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f8688) {
            ctx->pc = 0x4F86A4u;
            goto label_4f86a4;
        }
    }
    ctx->pc = 0x4F8690u;
    // 0x4f8690: 0xc18777c  jal         func_61DDF0
    ctx->pc = 0x4F8690u;
    SET_GPR_U32(ctx, 31, 0x4F8698u);
    ctx->pc = 0x61DDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DDF0u, 0x4F8690u, 0x4F8698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F8698u;
label_4f8698:
    // 0x4f8698: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4F8698u;
    {
        const bool branch_taken_0x4f8698 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F869Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F8698u;
        // 0x4f869c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f8698) {
            ctx->pc = 0x4F86A4u;
            goto label_4f86a4;
        }
    }
    ctx->pc = 0x4F86A0u;
    // 0x4f86a0: 0xa2620026  sb          $v0, 0x26($s3)
    ctx->pc = 0x4f86a0u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 38), (uint8_t)GPR_U32(ctx, 2));
label_4f86a4:
    // 0x4f86a4: 0xc147480  jal         func_51D200
    ctx->pc = 0x4F86A4u;
    SET_GPR_U32(ctx, 31, 0x4F86ACu);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4F86A4u, 0x4F86ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F86ACu;
label_4f86ac:
    // 0x4f86ac: 0x92630025  lbu         $v1, 0x25($s3)
    ctx->pc = 0x4f86acu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 37)));
    // 0x4f86b0: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x4f86b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x4f86b4: 0x1060002e  beqz        $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x4F86B4u;
    {
        const bool branch_taken_0x4f86b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F86B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F86B4u;
        // 0x4f86b8: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f86b4) {
            ctx->pc = 0x4F8770u;
            goto label_4f8770;
        }
    }
    ctx->pc = 0x4F86BCu;
    // 0x4f86bc: 0x3c014974  lui         $at, 0x4974
    ctx->pc = 0x4f86bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18804 << 16));
    // 0x4f86c0: 0x342123f0  ori         $at, $at, 0x23F0
    ctx->pc = 0x4f86c0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)9200);
    // 0x4f86c4: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x4f86c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x4f86c8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4f86c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f86cc: 0x3c014020  lui         $at, 0x4020
    ctx->pc = 0x4f86ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x4f86d0: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x4f86d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x4f86d4: 0x27b20040  addiu       $s2, $sp, 0x40
    ctx->pc = 0x4f86d4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x4f86d8: 0x241500ff  addiu       $s5, $zero, 0xFF
    ctx->pc = 0x4f86d8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4f86dc: 0x92c40001  lbu         $a0, 0x1($s6)
    ctx->pc = 0x4f86dcu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 1)));
label_4f86e0:
    // 0x4f86e0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4f86e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f86e4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x4f86e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f86e8: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x4F86E8u;
    SET_GPR_U32(ctx, 31, 0x4F86F0u);
    ctx->pc = 0x4F86ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F86E8u;
    // 0x4f86ec: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x4F86E8u, 0x4F86F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F86F0u;
label_4f86f0:
    // 0x4f86f0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4f86f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f86f4: 0x10b50019  beq         $a1, $s5, . + 4 + (0x19 << 2)
    ctx->pc = 0x4F86F4u;
    {
        const bool branch_taken_0x4f86f4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 21));
        ctx->pc = 0x4F86F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F86F4u;
        // 0x4f86f8: 0x93a20040  lbu         $v0, 0x40($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f86f4) {
            ctx->pc = 0x4F875Cu;
            goto label_4f875c;
        }
    }
    ctx->pc = 0x4F86FCu;
    // 0x4f86fc: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x4F86FCu;
    {
        const bool branch_taken_0x4f86fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F8700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F86FCu;
        // 0x4f8700: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f86fc) {
            ctx->pc = 0x4F8760u;
            goto label_4f8760;
        }
    }
    ctx->pc = 0x4F8704u;
    // 0x4f8704: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4F8704u;
    SET_GPR_U32(ctx, 31, 0x4F870Cu);
    ctx->pc = 0x4F8708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F8704u;
    // 0x4f8708: 0x92c40001  lbu         $a0, 0x1($s6) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4F8704u, 0x4F870Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F870Cu;
label_4f870c:
    // 0x4f870c: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x4f870cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f8710: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4f8710u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f8714: 0x260501b0  addiu       $a1, $s0, 0x1B0
    ctx->pc = 0x4f8714u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x4f8718: 0x46160840  add.s       $f1, $f1, $f22
    ctx->pc = 0x4f8718u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[22]);
    // 0x4f871c: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x4f871cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f8720: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4f8720u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f8724: 0x0  nop
    ctx->pc = 0x4f8724u;
    // NOP
    // 0x4f8728: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x4F8728u;
    {
        const bool branch_taken_0x4f8728 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f8728) {
            ctx->pc = 0x4F8738u;
            goto label_4f8738;
        }
    }
    ctx->pc = 0x4F8730u;
    // 0x4f8730: 0x161e000b  bne         $s0, $fp, . + 4 + (0xB << 2)
    ctx->pc = 0x4F8730u;
    {
        const bool branch_taken_0x4f8730 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 30));
        ctx->pc = 0x4F8734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F8730u;
        // 0x4f8734: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f8730) {
            ctx->pc = 0x4F8760u;
            goto label_4f8760;
        }
    }
    ctx->pc = 0x4F8738u;
label_4f8738:
    // 0x4f8738: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x4F8738u;
    SET_GPR_U32(ctx, 31, 0x4F8740u);
    ctx->pc = 0x4F873Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F8738u;
    // 0x4f873c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x4F8738u, 0x4F8740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F8740u;
label_4f8740:
    // 0x4f8740: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x4f8740u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x4f8744: 0x4615a034  c.lt.s      $f20, $f21
    ctx->pc = 0x4f8744u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f8748: 0x0  nop
    ctx->pc = 0x4f8748u;
    // NOP
    // 0x4f874c: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x4F874Cu;
    {
        const bool branch_taken_0x4f874c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F8750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F874Cu;
        // 0x4f8750: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f874c) {
            ctx->pc = 0x4F8760u;
            goto label_4f8760;
        }
    }
    ctx->pc = 0x4F8754u;
    // 0x4f8754: 0x200f02d  daddu       $fp, $s0, $zero
    ctx->pc = 0x4f8754u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f8758: 0x4600a546  mov.s       $f21, $f20
    ctx->pc = 0x4f8758u;
    ctx->f[21] = FPU_MOV_S(ctx->f[20]);
label_4f875c:
    // 0x4f875c: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x4f875cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_4f8760:
    // 0x4f8760: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x4f8760u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4f8764: 0x2e230005  sltiu       $v1, $s1, 0x5
    ctx->pc = 0x4f8764u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x4f8768: 0x5460ffdd  bnel        $v1, $zero, . + 4 + (-0x23 << 2)
    ctx->pc = 0x4F8768u;
    {
        const bool branch_taken_0x4f8768 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f8768) {
            ctx->pc = 0x4F876Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F8768u;
            // 0x4f876c: 0x92c40001  lbu         $a0, 0x1($s6) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F86E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4f86e0;
        }
    }
    ctx->pc = 0x4F8770u;
label_4f8770:
    // 0x4f8770: 0x17c00006  bnez        $fp, . + 4 + (0x6 << 2)
    ctx->pc = 0x4F8770u;
    {
        const bool branch_taken_0x4f8770 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f8770) {
            ctx->pc = 0x4F878Cu;
            goto label_4f878c;
        }
    }
    ctx->pc = 0x4F8778u;
    // 0x4f8778: 0xc1474a8  jal         func_51D2A0
    ctx->pc = 0x4F8778u;
    SET_GPR_U32(ctx, 31, 0x4F8780u);
    ctx->pc = 0x51D2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2A0u, 0x4F8778u, 0x4F8780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F8780u;
label_4f8780:
    // 0x4f8780: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x4f8780u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f8784: 0x13c00009  beqz        $fp, . + 4 + (0x9 << 2)
    ctx->pc = 0x4F8784u;
    {
        const bool branch_taken_0x4f8784 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f8784) {
            ctx->pc = 0x4F87ACu;
            goto label_4f87ac;
        }
    }
    ctx->pc = 0x4F878Cu;
label_4f878c:
    // 0x4f878c: 0x6bc401b7  ldl         $a0, 0x1B7($fp)
    ctx->pc = 0x4f878cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 30), 439); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x4f8790: 0x6fc401b0  ldr         $a0, 0x1B0($fp)
    ctx->pc = 0x4f8790u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 30), 432); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x4f8794: 0x8fc501b8  lw          $a1, 0x1B8($fp)
    ctx->pc = 0x4f8794u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 440)));
    // 0x4f8798: 0xb3a40017  sdl         $a0, 0x17($sp)
    ctx->pc = 0x4f8798u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4f879c: 0xb7a40010  sdr         $a0, 0x10($sp)
    ctx->pc = 0x4f879cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4f87a0: 0xafa50018  sw          $a1, 0x18($sp)
    ctx->pc = 0x4f87a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
    // 0x4f87a4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4F87A4u;
    {
        const bool branch_taken_0x4f87a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F87A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F87A4u;
        // 0x4f87a8: 0xc6600000  lwc1        $f0, 0x0($s3) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f87a4) {
            ctx->pc = 0x4F87C4u;
            goto label_4f87c4;
        }
    }
    ctx->pc = 0x4F87ACu;
label_4f87ac:
    // 0x4f87ac: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4F87ACu;
    SET_GPR_U32(ctx, 31, 0x4F87B4u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4F87ACu, 0x4F87B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F87B4u;
label_4f87b4:
    // 0x4f87b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4f87b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f87b8: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4F87B8u;
    SET_GPR_U32(ctx, 31, 0x4F87C0u);
    ctx->pc = 0x4F87BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F87B8u;
    // 0x4f87bc: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4F87B8u, 0x4F87C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F87C0u;
label_4f87c0:
    // 0x4f87c0: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x4f87c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4f87c4:
    // 0x4f87c4: 0xc6610004  lwc1        $f1, 0x4($s3)
    ctx->pc = 0x4f87c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f87c8: 0x8fa40068  lw          $a0, 0x68($sp)
    ctx->pc = 0x4f87c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x4f87cc: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x4f87ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x4f87d0: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4F87D0u;
    {
        const bool branch_taken_0x4f87d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F87D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F87D0u;
        // 0x4f87d4: 0xe7a10024  swc1        $f1, 0x24($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f87d0) {
            ctx->pc = 0x4F87F0u;
            goto label_4f87f0;
        }
    }
    ctx->pc = 0x4F87D8u;
    // 0x4f87d8: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x4f87d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f87dc: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x4f87dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x4f87e0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f87e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f87e4: 0x0  nop
    ctx->pc = 0x4f87e4u;
    // NOP
    // 0x4f87e8: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4f87e8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4f87ec: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x4f87ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
label_4f87f0:
    // 0x4f87f0: 0x128001fd  beqz        $s4, . + 4 + (0x1FD << 2)
    ctx->pc = 0x4F87F0u;
    {
        const bool branch_taken_0x4f87f0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F87F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F87F0u;
        // 0x4f87f4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f87f0) {
            ctx->pc = 0x4F8FE8u;
            goto label_4f8fe8;
        }
    }
    ctx->pc = 0x4F87F8u;
    // 0x4f87f8: 0x8ec30400  lw          $v1, 0x400($s6)
    ctx->pc = 0x4f87f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 1024)));
    // 0x4f87fc: 0x1462002a  bne         $v1, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x4F87FCu;
    {
        const bool branch_taken_0x4f87fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4F8800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F87FCu;
        // 0x4f8800: 0xc780c884  lwc1        $f0, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f87fc) {
            ctx->pc = 0x4F88A8u;
            goto label_4f88a8;
        }
    }
    ctx->pc = 0x4F8804u;
    // 0x4f8804: 0x3c013db5  lui         $at, 0x3DB5
    ctx->pc = 0x4f8804u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15797 << 16));
    // 0x4f8808: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4f8808u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4f880c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f880cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f8810: 0xc68201dc  lwc1        $f2, 0x1DC($s4)
    ctx->pc = 0x4f8810u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 476)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4f8814: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4f8814u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4f8818: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4f8818u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f881c: 0x0  nop
    ctx->pc = 0x4f881cu;
    // NOP
    // 0x4f8820: 0x45010017  bc1t        . + 4 + (0x17 << 2)
    ctx->pc = 0x4F8820u;
    {
        const bool branch_taken_0x4f8820 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F8824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F8820u;
        // 0x4f8824: 0xc7a10004  lwc1        $f1, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f8820) {
            ctx->pc = 0x4F8880u;
            goto label_4f8880;
        }
    }
    ctx->pc = 0x4F8828u;
    // 0x4f8828: 0xc68001b4  lwc1        $f0, 0x1B4($s4)
    ctx->pc = 0x4f8828u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f882c: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x4f882cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x4f8830: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4f8830u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4f8834: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4f8834u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4f8838: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4f8838u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f883c: 0x0  nop
    ctx->pc = 0x4f883cu;
    // NOP
    // 0x4f8840: 0x4501000f  bc1t        . + 4 + (0xF << 2)
    ctx->pc = 0x4F8840u;
    {
        const bool branch_taken_0x4f8840 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f8840) {
            ctx->pc = 0x4F8880u;
            goto label_4f8880;
        }
    }
    ctx->pc = 0x4F8848u;
    // 0x4f8848: 0xc6600018  lwc1        $f0, 0x18($s3)
    ctx->pc = 0x4f8848u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f884c: 0xc68101b0  lwc1        $f1, 0x1B0($s4)
    ctx->pc = 0x4f884cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f8850: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x4f8850u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x4f8854: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4f8854u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4f8858: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4f8858u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4f885c: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4f885cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4f8860: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4f8860u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f8864: 0x0  nop
    ctx->pc = 0x4f8864u;
    // NOP
    // 0x4f8868: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x4F8868u;
    {
        const bool branch_taken_0x4f8868 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f8868) {
            ctx->pc = 0x4F8880u;
            goto label_4f8880;
        }
    }
    ctx->pc = 0x4F8870u;
    // 0x4f8870: 0x86c20456  lh          $v0, 0x456($s6)
    ctx->pc = 0x4f8870u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 1110)));
    // 0x4f8874: 0x2842003d  slti        $v0, $v0, 0x3D
    ctx->pc = 0x4f8874u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)61) ? 1 : 0);
    // 0x4f8878: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4F8878u;
    {
        const bool branch_taken_0x4f8878 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f8878) {
            ctx->pc = 0x4F88A8u;
            goto label_4f88a8;
        }
    }
    ctx->pc = 0x4F8880u;
label_4f8880:
    // 0x4f8880: 0xc1816c2  jal         func_605B08
    ctx->pc = 0x4F8880u;
    SET_GPR_U32(ctx, 31, 0x4F8888u);
    ctx->pc = 0x4F8884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F8880u;
    // 0x4f8884: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605B08u, 0x4F8880u, 0x4F8888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F8888u;
label_4f8888:
    // 0x4f8888: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4F8888u;
    {
        const bool branch_taken_0x4f8888 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F888Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F8888u;
        // 0x4f888c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f8888) {
            ctx->pc = 0x4F88A8u;
            goto label_4f88a8;
        }
    }
    ctx->pc = 0x4F8890u;
    // 0x4f8890: 0xc18165c  jal         func_605970
    ctx->pc = 0x4F8890u;
    SET_GPR_U32(ctx, 31, 0x4F8898u);
    ctx->pc = 0x4F8894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F8890u;
    // 0x4f8894: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605970u, 0x4F8890u, 0x4F8898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F8898u;
label_4f8898:
    // 0x4f8898: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x4f8898u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f889c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4f889cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f88a0: 0xc181632  jal         func_6058C8
    ctx->pc = 0x4F88A0u;
    SET_GPR_U32(ctx, 31, 0x4F88A8u);
    ctx->pc = 0x4F88A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F88A0u;
    // 0x4f88a4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6058C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6058C8u, 0x4F88A0u, 0x4F88A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F88A8u;
label_4f88a8:
    // 0x4f88a8: 0x128001cf  beqz        $s4, . + 4 + (0x1CF << 2)
    ctx->pc = 0x4F88A8u;
    {
        const bool branch_taken_0x4f88a8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F88ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F88A8u;
        // 0x4f88ac: 0x27b20030  addiu       $s2, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f88a8) {
            ctx->pc = 0x4F8FE8u;
            goto label_4f8fe8;
        }
    }
    ctx->pc = 0x4F88B0u;
    // 0x4f88b0: 0x269101b0  addiu       $s1, $s4, 0x1B0
    ctx->pc = 0x4f88b0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
    // 0x4f88b4: 0xafb1006c  sw          $s1, 0x6C($sp)
    ctx->pc = 0x4f88b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 17));
    // 0x4f88b8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4f88b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f88bc: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x4f88bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f88c0: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4F88C0u;
    SET_GPR_U32(ctx, 31, 0x4F88C8u);
    ctx->pc = 0x4F88C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F88C0u;
    // 0x4f88c4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4F88C0u, 0x4F88C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F88C8u;
label_4f88c8:
    // 0x4f88c8: 0xc7ac0034  lwc1        $f12, 0x34($sp)
    ctx->pc = 0x4f88c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4f88cc: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4F88CCu;
    SET_GPR_U32(ctx, 31, 0x4F88D4u);
    ctx->pc = 0x4F88D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F88CCu;
    // 0x4f88d0: 0xc7ad0030  lwc1        $f13, 0x30($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4F88CCu, 0x4F88D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F88D4u;
label_4f88d4:
    // 0x4f88d4: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x4f88d4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f88d8: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x4F88D8u;
    SET_GPR_U32(ctx, 31, 0x4F88E0u);
    ctx->pc = 0x4F88DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F88D8u;
    // 0x4f88dc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x4F88D8u, 0x4F88E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F88E0u;
label_4f88e0:
    // 0x4f88e0: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x4f88e0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x4f88e4: 0x8e8701d0  lw          $a3, 0x1D0($s4)
    ctx->pc = 0x4f88e4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 464)));
    // 0x4f88e8: 0xc6ec001c  lwc1        $f12, 0x1C($s7)
    ctx->pc = 0x4f88e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4f88ec: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x4f88ecu;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x4f88f0: 0xc68d01cc  lwc1        $f13, 0x1CC($s4)
    ctx->pc = 0x4f88f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x4f88f4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4f88f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f88f8: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x4f88f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f88fc: 0xc18a83a  jal         func_62A0E8
    ctx->pc = 0x4F88FCu;
    SET_GPR_U32(ctx, 31, 0x4F8904u);
    ctx->pc = 0x4F8900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F88FCu;
    // 0x4f8900: 0x268601d8  addiu       $a2, $s4, 0x1D8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62A0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62A0E8u, 0x4F88FCu, 0x4F8904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F8904u;
label_4f8904:
    // 0x4f8904: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x4f8904u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4f8908: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4f8908u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f890c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4f890cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f8910: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4f8910u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f8914: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4F8914u;
    SET_GPR_U32(ctx, 31, 0x4F891Cu);
    ctx->pc = 0x4F8918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F8914u;
    // 0x4f8918: 0xae620010  sw          $v0, 0x10($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4F8914u, 0x4F891Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F891Cu;
label_4f891c:
    // 0x4f891c: 0xc7ac0034  lwc1        $f12, 0x34($sp)
    ctx->pc = 0x4f891cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4f8920: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4F8920u;
    SET_GPR_U32(ctx, 31, 0x4F8928u);
    ctx->pc = 0x4F8924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F8920u;
    // 0x4f8924: 0xc7ad0030  lwc1        $f13, 0x30($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4F8920u, 0x4F8928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F8928u;
label_4f8928:
    // 0x4f8928: 0xafa20064  sw          $v0, 0x64($sp)
    ctx->pc = 0x4f8928u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
    // 0x4f892c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4f892cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f8930: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x4f8930u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f8934: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4F8934u;
    SET_GPR_U32(ctx, 31, 0x4F893Cu);
    ctx->pc = 0x4F8938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F8934u;
    // 0x4f8938: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4F8934u, 0x4F893Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F893Cu;
label_4f893c:
    // 0x4f893c: 0xc7ac0034  lwc1        $f12, 0x34($sp)
    ctx->pc = 0x4f893cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4f8940: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4F8940u;
    SET_GPR_U32(ctx, 31, 0x4F8948u);
    ctx->pc = 0x4F8944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F8940u;
    // 0x4f8944: 0xc7ad0030  lwc1        $f13, 0x30($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4F8940u, 0x4F8948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F8948u;
label_4f8948:
    // 0x4f8948: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4f8948u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f894c: 0x92620025  lbu         $v0, 0x25($s3)
    ctx->pc = 0x4f894cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 37)));
    // 0x4f8950: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x4f8950u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x4f8954: 0x144000b9  bnez        $v0, . + 4 + (0xB9 << 2)
    ctx->pc = 0x4F8954u;
    {
        const bool branch_taken_0x4f8954 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F8958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F8954u;
        // 0x4f8958: 0x3c06002e  lui         $a2, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)46 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f8954) {
            ctx->pc = 0x4F8C3Cu;
            goto label_4f8c3c;
        }
    }
    ctx->pc = 0x4F895Cu;
    // 0x4f895c: 0x6ba50007  ldl         $a1, 0x7($sp)
    ctx->pc = 0x4f895cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x4f8960: 0x6fa50000  ldr         $a1, 0x0($sp)
    ctx->pc = 0x4f8960u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x4f8964: 0xb3a50057  sdl         $a1, 0x57($sp)
    ctx->pc = 0x4f8964u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 87); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4f8968: 0xb7a50050  sdr         $a1, 0x50($sp)
    ctx->pc = 0x4f8968u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 80); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4f896c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x4f896cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f8970: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x4f8970u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f8974: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x4f8974u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f8978: 0xdfa70050  ld          $a3, 0x50($sp)
    ctx->pc = 0x4f8978u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4f897c: 0x27a80010  addiu       $t0, $sp, 0x10
    ctx->pc = 0x4f897cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4f8980: 0x8faa0064  lw          $t2, 0x64($sp)
    ctx->pc = 0x4f8980u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x4f8984: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x4f8984u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f8988: 0xc13df00  jal         func_4F7C00
    ctx->pc = 0x4F8988u;
    SET_GPR_U32(ctx, 31, 0x4F8990u);
    ctx->pc = 0x4F898Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F8988u;
    // 0x4f898c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F7C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F7C00u, 0x4F8988u, 0x4F8990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F8990u;
label_4f8990:
    // 0x4f8990: 0x104000a9  beqz        $v0, . + 4 + (0xA9 << 2)
    ctx->pc = 0x4F8990u;
    {
        const bool branch_taken_0x4f8990 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F8994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F8990u;
        // 0x4f8994: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f8990) {
            ctx->pc = 0x4F8C38u;
            goto label_4f8c38;
        }
    }
    ctx->pc = 0x4F8998u;
    // 0x4f8998: 0xae750014  sw          $s5, 0x14($s3)
    ctx->pc = 0x4f8998u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 21));
    // 0x4f899c: 0x8e820400  lw          $v0, 0x400($s4)
    ctx->pc = 0x4f899cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1024)));
    // 0x4f89a0: 0x54430012  bnel        $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x4F89A0u;
    {
        const bool branch_taken_0x4f89a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4f89a0) {
            ctx->pc = 0x4F89A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F89A0u;
            // 0x4f89a4: 0xc6e10004  lwc1        $f1, 0x4($s7) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F89ECu;
            goto label_4f89ec;
        }
    }
    ctx->pc = 0x4F89A8u;
    // 0x4f89a8: 0x8ee50018  lw          $a1, 0x18($s7)
    ctx->pc = 0x4f89a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 24)));
    // 0x4f89ac: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4F89ACu;
    SET_GPR_U32(ctx, 31, 0x4F89B4u);
    ctx->pc = 0x4F89B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F89ACu;
    // 0x4f89b0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4F89ACu, 0x4F89B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F89B4u;
label_4f89b4:
    // 0x4f89b4: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x4f89b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x4f89b8: 0x3463c71c  ori         $v1, $v1, 0xC71C
    ctx->pc = 0x4f89b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)50972);
    // 0x4f89bc: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4f89bcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4f89c0: 0x5460000a  bnel        $v1, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x4F89C0u;
    {
        const bool branch_taken_0x4f89c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f89c0) {
            ctx->pc = 0x4F89C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F89C0u;
            // 0x4f89c4: 0xc6e10004  lwc1        $f1, 0x4($s7) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F89ECu;
            goto label_4f89ec;
        }
    }
    ctx->pc = 0x4F89C8u;
    // 0x4f89c8: 0x8e8401c8  lw          $a0, 0x1C8($s4)
    ctx->pc = 0x4f89c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 456)));
    // 0x4f89cc: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4F89CCu;
    SET_GPR_U32(ctx, 31, 0x4F89D4u);
    ctx->pc = 0x4F89D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F89CCu;
    // 0x4f89d0: 0x8ee50018  lw          $a1, 0x18($s7) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4F89CCu, 0x4F89D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F89D4u;
label_4f89d4:
    // 0x4f89d4: 0x3c030071  lui         $v1, 0x71
    ctx->pc = 0x4f89d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)113 << 16));
    // 0x4f89d8: 0x3463c71b  ori         $v1, $v1, 0xC71B
    ctx->pc = 0x4f89d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)50971);
    // 0x4f89dc: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4f89dcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4f89e0: 0x1460018d  bnez        $v1, . + 4 + (0x18D << 2)
    ctx->pc = 0x4F89E0u;
    {
        const bool branch_taken_0x4f89e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F89E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F89E0u;
        // 0x4f89e4: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f89e0) {
            ctx->pc = 0x4F9018u;
            goto label_4f9018;
        }
    }
    ctx->pc = 0x4F89E8u;
    // 0x4f89e8: 0xc6e10004  lwc1        $f1, 0x4($s7)
    ctx->pc = 0x4f89e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4f89ec:
    // 0x4f89ec: 0xc68001b4  lwc1        $f0, 0x1B4($s4)
    ctx->pc = 0x4f89ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f89f0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4f89f0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f89f4: 0x0  nop
    ctx->pc = 0x4f89f4u;
    // NOP
    // 0x4f89f8: 0x45010013  bc1t        . + 4 + (0x13 << 2)
    ctx->pc = 0x4F89F8u;
    {
        const bool branch_taken_0x4f89f8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F89FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F89F8u;
        // 0x4f89fc: 0x8fa50068  lw          $a1, 0x68($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f89f8) {
            ctx->pc = 0x4F8A48u;
            goto label_4f8a48;
        }
    }
    ctx->pc = 0x4F8A00u;
    // 0x4f8a00: 0xc6e00000  lwc1        $f0, 0x0($s7)
    ctx->pc = 0x4f8a00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f8a04: 0xc68101b0  lwc1        $f1, 0x1B0($s4)
    ctx->pc = 0x4f8a04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f8a08: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4f8a08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4f8a0c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4f8a0cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4f8a10: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4f8a10u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4f8a14: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4f8a14u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4f8a18: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4f8a18u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f8a1c: 0x0  nop
    ctx->pc = 0x4f8a1cu;
    // NOP
    // 0x4f8a20: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x4F8A20u;
    {
        const bool branch_taken_0x4f8a20 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f8a20) {
            ctx->pc = 0x4F8A48u;
            goto label_4f8a48;
        }
    }
    ctx->pc = 0x4F8A28u;
    // 0x4f8a28: 0x8e8401c8  lw          $a0, 0x1C8($s4)
    ctx->pc = 0x4f8a28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 456)));
    // 0x4f8a2c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4F8A2Cu;
    SET_GPR_U32(ctx, 31, 0x4F8A34u);
    ctx->pc = 0x4F8A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F8A2Cu;
    // 0x4f8a30: 0x8fa50064  lw          $a1, 0x64($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4F8A2Cu, 0x4F8A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F8A34u;
label_4f8a34:
    // 0x4f8a34: 0x3c03006e  lui         $v1, 0x6E
    ctx->pc = 0x4f8a34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)110 << 16));
    // 0x4f8a38: 0x346338e3  ori         $v1, $v1, 0x38E3
    ctx->pc = 0x4f8a38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)14563);
    // 0x4f8a3c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4f8a3cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4f8a40: 0x10600076  beqz        $v1, . + 4 + (0x76 << 2)
    ctx->pc = 0x4F8A40u;
    {
        const bool branch_taken_0x4f8a40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F8A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F8A40u;
        // 0x4f8a44: 0x8fa50068  lw          $a1, 0x68($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f8a40) {
            ctx->pc = 0x4F8C1Cu;
            goto label_4f8c1c;
        }
    }
    ctx->pc = 0x4F8A48u;
label_4f8a48:
    // 0x4f8a48: 0x10a00010  beqz        $a1, . + 4 + (0x10 << 2)
    ctx->pc = 0x4F8A48u;
    {
        const bool branch_taken_0x4f8a48 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F8A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F8A48u;
        // 0x4f8a4c: 0x8fa40064  lw          $a0, 0x64($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f8a48) {
            ctx->pc = 0x4F8A8Cu;
            goto label_4f8a8c;
        }
    }
    ctx->pc = 0x4F8A50u;
    // 0x4f8a50: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4F8A50u;
    SET_GPR_U32(ctx, 31, 0x4F8A58u);
    ctx->pc = 0x4F8A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F8A50u;
    // 0x4f8a54: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4F8A50u, 0x4F8A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F8A58u;
label_4f8a58:
    // 0x4f8a58: 0x3c03000a  lui         $v1, 0xA
    ctx->pc = 0x4f8a58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)10 << 16));
    // 0x4f8a5c: 0x3463aaaa  ori         $v1, $v1, 0xAAAA
    ctx->pc = 0x4f8a5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43690);
    // 0x4f8a60: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4f8a60u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4f8a64: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x4F8A64u;
    {
        const bool branch_taken_0x4f8a64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F8A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F8A64u;
        // 0x4f8a68: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f8a64) {
            ctx->pc = 0x4F8A8Cu;
            goto label_4f8a8c;
        }
    }
    ctx->pc = 0x4F8A6Cu;
    // 0x4f8a6c: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x4f8a6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4f8a70: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4F8A70u;
    SET_GPR_U32(ctx, 31, 0x4F8A78u);
    ctx->pc = 0x4F8A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F8A70u;
    // 0x4f8a74: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4F8A70u, 0x4F8A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F8A78u;
label_4f8a78:
    // 0x4f8a78: 0xc7ac0034  lwc1        $f12, 0x34($sp)
    ctx->pc = 0x4f8a78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4f8a7c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4F8A7Cu;
    SET_GPR_U32(ctx, 31, 0x4F8A84u);
    ctx->pc = 0x4F8A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F8A7Cu;
    // 0x4f8a80: 0xc7ad0030  lwc1        $f13, 0x30($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4F8A7Cu, 0x4F8A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F8A84u;
label_4f8a84:
    // 0x4f8a84: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4F8A84u;
    {
        const bool branch_taken_0x4f8a84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F8A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F8A84u;
        // 0x4f8a88: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f8a84) {
            ctx->pc = 0x4F8A90u;
            goto label_4f8a90;
        }
    }
    ctx->pc = 0x4F8A8Cu;
label_4f8a8c:
    // 0x4f8a8c: 0x8e700010  lw          $s0, 0x10($s3)
    ctx->pc = 0x4f8a8cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
label_4f8a90:
    // 0x4f8a90: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4f8a90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f8a94: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4F8A94u;
    SET_GPR_U32(ctx, 31, 0x4F8A9Cu);
    ctx->pc = 0x4F8A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F8A94u;
    // 0x4f8a98: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4F8A94u, 0x4F8A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F8A9Cu;
label_4f8a9c:
    // 0x4f8a9c: 0x3c030005  lui         $v1, 0x5
    ctx->pc = 0x4f8a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)5 << 16));
    // 0x4f8aa0: 0x3463b05b  ori         $v1, $v1, 0xB05B
    ctx->pc = 0x4f8aa0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)45147);
    // 0x4f8aa4: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4f8aa4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4f8aa8: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x4F8AA8u;
    {
        const bool branch_taken_0x4f8aa8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F8AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F8AA8u;
        // 0x4f8aac: 0x3c0200ff  lui         $v0, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f8aa8) {
            ctx->pc = 0x4F8AE4u;
            goto label_4f8ae4;
        }
    }
    ctx->pc = 0x4F8AB0u;
    // 0x4f8ab0: 0x2152023  subu        $a0, $s0, $s5
    ctx->pc = 0x4f8ab0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 21)));
    // 0x4f8ab4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4f8ab4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4f8ab8: 0x3c03007f  lui         $v1, 0x7F
    ctx->pc = 0x4f8ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)127 << 16));
    // 0x4f8abc: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x4f8abcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x4f8ac0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4f8ac0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4f8ac4: 0x64182a  slt         $v1, $v1, $a0
    ctx->pc = 0x4f8ac4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x4f8ac8: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4F8AC8u;
    {
        const bool branch_taken_0x4f8ac8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F8ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F8AC8u;
        // 0x4f8acc: 0x8e620014  lw          $v0, 0x14($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f8ac8) {
            ctx->pc = 0x4F8AD8u;
            goto label_4f8ad8;
        }
    }
    ctx->pc = 0x4F8AD0u;
    // 0x4f8ad0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4F8AD0u;
    {
        const bool branch_taken_0x4f8ad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F8AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F8AD0u;
        // 0x4f8ad4: 0x3c030040  lui         $v1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f8ad0) {
            ctx->pc = 0x4F8ADCu;
            goto label_4f8adc;
        }
    }
    ctx->pc = 0x4F8AD8u;
label_4f8ad8:
    // 0x4f8ad8: 0x3c03ffc0  lui         $v1, 0xFFC0
    ctx->pc = 0x4f8ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65472 << 16));
label_4f8adc:
    // 0x4f8adc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4f8adcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4f8ae0: 0xae620010  sw          $v0, 0x10($s3)
    ctx->pc = 0x4f8ae0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 2));
label_4f8ae4:
    // 0x4f8ae4: 0x3c014060  lui         $at, 0x4060
    ctx->pc = 0x4f8ae4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16480 << 16));
    // 0x4f8ae8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f8ae8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f8aec: 0x0  nop
    ctx->pc = 0x4f8aecu;
    // NOP
    // 0x4f8af0: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4f8af0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f8af4: 0x0  nop
    ctx->pc = 0x4f8af4u;
    // NOP
    // 0x4f8af8: 0x4500003f  bc1f        . + 4 + (0x3F << 2)
    ctx->pc = 0x4F8AF8u;
    {
        const bool branch_taken_0x4f8af8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F8AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F8AF8u;
        // 0x4f8afc: 0xc780c884  lwc1        $f0, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f8af8) {
            ctx->pc = 0x4F8BF8u;
            goto label_4f8bf8;
        }
    }
    ctx->pc = 0x4F8B00u;
    // 0x4f8b00: 0xc68001cc  lwc1        $f0, 0x1CC($s4)
    ctx->pc = 0x4f8b00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f8b04: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x4f8b04u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x4f8b08: 0x0  nop
    ctx->pc = 0x4f8b08u;
    // NOP
    // 0x4f8b0c: 0x46150032  c.eq.s      $f0, $f21
    ctx->pc = 0x4f8b0cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f8b10: 0x0  nop
    ctx->pc = 0x4f8b10u;
    // NOP
    // 0x4f8b14: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x4F8B14u;
    {
        const bool branch_taken_0x4f8b14 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F8B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F8B14u;
        // 0x4f8b18: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f8b14) {
            ctx->pc = 0x4F8B4Cu;
            goto label_4f8b4c;
        }
    }
    ctx->pc = 0x4F8B1Cu;
    // 0x4f8b1c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4f8b1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4f8b20: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4f8b20u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4f8b24: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4f8b24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4f8b28: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x4f8b28u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x4f8b2c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x4f8b2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f8b30: 0x460ca300  add.s       $f12, $f20, $f12
    ctx->pc = 0x4f8b30u;
    ctx->f[12] = FPU_ADD_S(ctx->f[20], ctx->f[12]);
    // 0x4f8b34: 0xc18bd46  jal         func_62F518
    ctx->pc = 0x4F8B34u;
    SET_GPR_U32(ctx, 31, 0x4F8B3Cu);
    ctx->pc = 0x4F8B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F8B34u;
    // 0x4f8b38: 0x3c060020  lui         $a2, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)32 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62F518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62F518u, 0x4F8B34u, 0x4F8B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F8B3Cu;
label_4f8b3c:
    // 0x4f8b3c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x4F8B3Cu;
    {
        const bool branch_taken_0x4f8b3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f8b3c) {
            ctx->pc = 0x4F8B40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F8B3Cu;
            // 0x4f8b40: 0xc68001b4  lwc1        $f0, 0x1B4($s4) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F8B50u;
            goto label_4f8b50;
        }
    }
    ctx->pc = 0x4F8B44u;
    // 0x4f8b44: 0x10000133  b           . + 4 + (0x133 << 2)
    ctx->pc = 0x4F8B44u;
    {
        const bool branch_taken_0x4f8b44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F8B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F8B44u;
        // 0x4f8b48: 0xe675001c  swc1        $f21, 0x1C($s3) (Delay Slot)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 28), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f8b44) {
            ctx->pc = 0x4F9014u;
            goto label_4f9014;
        }
    }
    ctx->pc = 0x4F8B4Cu;
label_4f8b4c:
    // 0x4f8b4c: 0xc68001b4  lwc1        $f0, 0x1B4($s4)
    ctx->pc = 0x4f8b4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4f8b50:
    // 0x4f8b50: 0xc6e10004  lwc1        $f1, 0x4($s7)
    ctx->pc = 0x4f8b50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f8b54: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4f8b54u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f8b58: 0x0  nop
    ctx->pc = 0x4f8b58u;
    // NOP
    // 0x4f8b5c: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x4F8B5Cu;
    {
        const bool branch_taken_0x4f8b5c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F8B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F8B5Cu;
        // 0x4f8b60: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f8b5c) {
            ctx->pc = 0x4F8B9Cu;
            goto label_4f8b9c;
        }
    }
    ctx->pc = 0x4F8B64u;
    // 0x4f8b64: 0x13c0000d  beqz        $fp, . + 4 + (0xD << 2)
    ctx->pc = 0x4F8B64u;
    {
        const bool branch_taken_0x4f8b64 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F8B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F8B64u;
        // 0x4f8b68: 0xc7a00014  lwc1        $f0, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f8b64) {
            ctx->pc = 0x4F8B9Cu;
            goto label_4f8b9c;
        }
    }
    ctx->pc = 0x4F8B6Cu;
    // 0x4f8b6c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4f8b6cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f8b70: 0x0  nop
    ctx->pc = 0x4f8b70u;
    // NOP
    // 0x4f8b74: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x4F8B74u;
    {
        const bool branch_taken_0x4f8b74 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F8B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F8B74u;
        // 0x4f8b78: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f8b74) {
            ctx->pc = 0x4F8BA0u;
            goto label_4f8ba0;
        }
    }
    ctx->pc = 0x4F8B7Cu;
    // 0x4f8b7c: 0x3c013d6a  lui         $at, 0x3D6A
    ctx->pc = 0x4f8b7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15722 << 16));
    // 0x4f8b80: 0x34210ea1  ori         $at, $at, 0xEA1
    ctx->pc = 0x4f8b80u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)3745);
    // 0x4f8b84: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f8b84u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f8b88: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x4f8b88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x4f8b8c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4f8b8cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4f8b90: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f8b90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f8b94: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x4F8B94u;
    {
        const bool branch_taken_0x4f8b94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F8B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F8B94u;
        // 0x4f8b98: 0x4600a002  mul.s       $f0, $f20, $f0 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f8b94) {
            ctx->pc = 0x4F8BECu;
            goto label_4f8bec;
        }
    }
    ctx->pc = 0x4F8B9Cu;
label_4f8b9c:
    // 0x4f8b9c: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x4f8b9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4f8ba0:
    // 0x4f8ba0: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4f8ba0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f8ba4: 0x0  nop
    ctx->pc = 0x4f8ba4u;
    // NOP
    // 0x4f8ba8: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x4F8BA8u;
    {
        const bool branch_taken_0x4f8ba8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f8ba8) {
            ctx->pc = 0x4F8BD0u;
            goto label_4f8bd0;
        }
    }
    ctx->pc = 0x4F8BB0u;
    // 0x4f8bb0: 0x3c013e1d  lui         $at, 0x3E1D
    ctx->pc = 0x4f8bb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15901 << 16));
    // 0x4f8bb4: 0x3421fd13  ori         $at, $at, 0xFD13
    ctx->pc = 0x4f8bb4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)64787);
    // 0x4f8bb8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f8bb8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f8bbc: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x4f8bbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
    // 0x4f8bc0: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x4f8bc0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x4f8bc4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f8bc4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f8bc8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4F8BC8u;
    {
        const bool branch_taken_0x4f8bc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F8BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F8BC8u;
        // 0x4f8bcc: 0x4600a002  mul.s       $f0, $f20, $f0 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f8bc8) {
            ctx->pc = 0x4F8BECu;
            goto label_4f8bec;
        }
    }
    ctx->pc = 0x4F8BD0u;
label_4f8bd0:
    // 0x4f8bd0: 0x3c013db7  lui         $at, 0x3DB7
    ctx->pc = 0x4f8bd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15799 << 16));
    // 0x4f8bd4: 0x342145f1  ori         $at, $at, 0x45F1
    ctx->pc = 0x4f8bd4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)17905);
    // 0x4f8bd8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f8bd8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f8bdc: 0x3c013e16  lui         $at, 0x3E16
    ctx->pc = 0x4f8bdcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15894 << 16));
    // 0x4f8be0: 0x34214fda  ori         $at, $at, 0x4FDA
    ctx->pc = 0x4f8be0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20442);
    // 0x4f8be4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f8be4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f8be8: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x4f8be8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_4f8bec:
    // 0x4f8bec: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4f8becu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x4f8bf0: 0x10000108  b           . + 4 + (0x108 << 2)
    ctx->pc = 0x4F8BF0u;
    {
        const bool branch_taken_0x4f8bf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F8BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F8BF0u;
        // 0x4f8bf4: 0xe660001c  swc1        $f0, 0x1C($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 28), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f8bf0) {
            ctx->pc = 0x4F9014u;
            goto label_4f9014;
        }
    }
    ctx->pc = 0x4F8BF8u;
label_4f8bf8:
    // 0x4f8bf8: 0x3c013cd5  lui         $at, 0x3CD5
    ctx->pc = 0x4f8bf8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15573 << 16));
    // 0x4f8bfc: 0x3421200c  ori         $at, $at, 0x200C
    ctx->pc = 0x4f8bfcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)8204);
    // 0x4f8c00: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f8c00u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f8c04: 0xc68201cc  lwc1        $f2, 0x1CC($s4)
    ctx->pc = 0x4f8c04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4f8c08: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4f8c08u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4f8c0c: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4f8c0cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f8c10: 0x0  nop
    ctx->pc = 0x4f8c10u;
    // NOP
    // 0x4f8c14: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x4F8C14u;
    {
        const bool branch_taken_0x4f8c14 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f8c14) {
            ctx->pc = 0x4F8C24u;
            goto label_4f8c24;
        }
    }
    ctx->pc = 0x4F8C1Cu;
label_4f8c1c:
    // 0x4f8c1c: 0x100000fd  b           . + 4 + (0xFD << 2)
    ctx->pc = 0x4F8C1Cu;
    {
        const bool branch_taken_0x4f8c1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F8C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F8C1Cu;
        // 0x4f8c20: 0xae60001c  sw          $zero, 0x1C($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f8c1c) {
            ctx->pc = 0x4F9014u;
            goto label_4f9014;
        }
    }
    ctx->pc = 0x4F8C24u;
label_4f8c24:
    // 0x4f8c24: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x4f8c24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
    // 0x4f8c28: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x4f8c28u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x4f8c2c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f8c2cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f8c30: 0x100000f8  b           . + 4 + (0xF8 << 2)
    ctx->pc = 0x4F8C30u;
    {
        const bool branch_taken_0x4f8c30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F8C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F8C30u;
        // 0x4f8c34: 0xe660001c  swc1        $f0, 0x1C($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 28), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f8c30) {
            ctx->pc = 0x4F9014u;
            goto label_4f9014;
        }
    }
    ctx->pc = 0x4F8C38u;
label_4f8c38:
    // 0x4f8c38: 0x3c06002e  lui         $a2, 0x2E
    ctx->pc = 0x4f8c38u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)46 << 16));
label_4f8c3c:
    // 0x4f8c3c: 0x3c013eb3  lui         $at, 0x3EB3
    ctx->pc = 0x4f8c3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16051 << 16));
    // 0x4f8c40: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x4f8c40u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x4f8c44: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x4f8c44u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x4f8c48: 0x8ec701c8  lw          $a3, 0x1C8($s6)
    ctx->pc = 0x4f8c48u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 456)));
    // 0x4f8c4c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x4f8c4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f8c50: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x4f8c50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x4f8c54: 0x34c638e3  ori         $a2, $a2, 0x38E3
    ctx->pc = 0x4f8c54u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)14563);
    // 0x4f8c58: 0xc18bd94  jal         func_62F650
    ctx->pc = 0x4F8C58u;
    SET_GPR_U32(ctx, 31, 0x4F8C60u);
    ctx->pc = 0x4F8C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F8C58u;
    // 0x4f8c5c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x62F650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62F650u, 0x4F8C58u, 0x4F8C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F8C60u;
label_4f8c60:
    // 0x4f8c60: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4f8c60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f8c64: 0x52000003  beql        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x4F8C64u;
    {
        const bool branch_taken_0x4f8c64 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f8c64) {
            ctx->pc = 0x4F8C68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F8C64u;
            // 0x4f8c68: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F8C74u;
            goto label_4f8c74;
        }
    }
    ctx->pc = 0x4F8C6Cu;
    // 0x4f8c6c: 0x161400b1  bne         $s0, $s4, . + 4 + (0xB1 << 2)
    ctx->pc = 0x4F8C6Cu;
    {
        const bool branch_taken_0x4f8c6c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 20));
        ctx->pc = 0x4F8C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F8C6Cu;
        // 0x4f8c70: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f8c6c) {
            ctx->pc = 0x4F8F34u;
            goto label_4f8f34;
        }
    }
    ctx->pc = 0x4F8C74u;
label_4f8c74:
    // 0x4f8c74: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x4f8c74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x4f8c78: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x4f8c78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f8c7c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4F8C7Cu;
    SET_GPR_U32(ctx, 31, 0x4F8C84u);
    ctx->pc = 0x4F8C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F8C7Cu;
    // 0x4f8c80: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4F8C7Cu, 0x4F8C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F8C84u;
label_4f8c84:
    // 0x4f8c84: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x4F8C84u;
    SET_GPR_U32(ctx, 31, 0x4F8C8Cu);
    ctx->pc = 0x4F8C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F8C84u;
    // 0x4f8c88: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x4F8C84u, 0x4F8C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F8C8Cu;
label_4f8c8c:
    // 0x4f8c8c: 0x8fa5006c  lw          $a1, 0x6C($sp)
    ctx->pc = 0x4f8c8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x4f8c90: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x4f8c90u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x4f8c94: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4f8c94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f8c98: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4F8C98u;
    SET_GPR_U32(ctx, 31, 0x4F8CA0u);
    ctx->pc = 0x4F8C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F8C98u;
    // 0x4f8c9c: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4F8C98u, 0x4F8CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F8CA0u;
label_4f8ca0:
    // 0x4f8ca0: 0xc187750  jal         func_61DD40
    ctx->pc = 0x4F8CA0u;
    SET_GPR_U32(ctx, 31, 0x4F8CA8u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x4F8CA0u, 0x4F8CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F8CA8u;
label_4f8ca8:
    // 0x4f8ca8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4f8ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4f8cac: 0x14430041  bne         $v0, $v1, . + 4 + (0x41 << 2)
    ctx->pc = 0x4F8CACu;
    {
        const bool branch_taken_0x4f8cac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4f8cac) {
            ctx->pc = 0x4F8DB4u;
            goto label_4f8db4;
        }
    }
    ctx->pc = 0x4F8CB4u;
    // 0x4f8cb4: 0x4614a834  c.lt.s      $f21, $f20
    ctx->pc = 0x4f8cb4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f8cb8: 0x0  nop
    ctx->pc = 0x4f8cb8u;
    // NOP
    // 0x4f8cbc: 0x45000013  bc1f        . + 4 + (0x13 << 2)
    ctx->pc = 0x4F8CBCu;
    {
        const bool branch_taken_0x4f8cbc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f8cbc) {
            ctx->pc = 0x4F8D0Cu;
            goto label_4f8d0c;
        }
    }
    ctx->pc = 0x4F8CC4u;
    // 0x4f8cc4: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x4F8CC4u;
    SET_GPR_U32(ctx, 31, 0x4F8CCCu);
    ctx->pc = 0x4F8CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F8CC4u;
    // 0x4f8cc8: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x4F8CC4u, 0x4F8CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F8CCCu;
label_4f8ccc:
    // 0x4f8ccc: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4f8cccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f8cd0: 0x0  nop
    ctx->pc = 0x4f8cd0u;
    // NOP
    // 0x4f8cd4: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x4F8CD4u;
    {
        const bool branch_taken_0x4f8cd4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F8CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F8CD4u;
        // 0x4f8cd8: 0x8fa40064  lw          $a0, 0x64($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f8cd4) {
            ctx->pc = 0x4F8D0Cu;
            goto label_4f8d0c;
        }
    }
    ctx->pc = 0x4F8CDCu;
    // 0x4f8cdc: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4F8CDCu;
    SET_GPR_U32(ctx, 31, 0x4F8CE4u);
    ctx->pc = 0x4F8CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F8CDCu;
    // 0x4f8ce0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4F8CDCu, 0x4F8CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F8CE4u;
label_4f8ce4:
    // 0x4f8ce4: 0x3c030003  lui         $v1, 0x3
    ctx->pc = 0x4f8ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)3 << 16));
    // 0x4f8ce8: 0x34638e37  ori         $v1, $v1, 0x8E37
    ctx->pc = 0x4f8ce8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)36407);
    // 0x4f8cec: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4f8cecu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4f8cf0: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x4F8CF0u;
    {
        const bool branch_taken_0x4f8cf0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f8cf0) {
            ctx->pc = 0x4F8D0Cu;
            goto label_4f8d0c;
        }
    }
    ctx->pc = 0x4F8CF8u;
    // 0x4f8cf8: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x4f8cf8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
    // 0x4f8cfc: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x4f8cfcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x4f8d00: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f8d00u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f8d04: 0x1000008e  b           . + 4 + (0x8E << 2)
    ctx->pc = 0x4F8D04u;
    {
        const bool branch_taken_0x4f8d04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F8D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F8D04u;
        // 0x4f8d08: 0xae750010  sw          $s5, 0x10($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f8d04) {
            ctx->pc = 0x4F8F40u;
            goto label_4f8f40;
        }
    }
    ctx->pc = 0x4F8D0Cu;
label_4f8d0c:
    // 0x4f8d0c: 0xc187750  jal         func_61DD40
    ctx->pc = 0x4F8D0Cu;
    SET_GPR_U32(ctx, 31, 0x4F8D14u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x4F8D0Cu, 0x4F8D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F8D14u;
label_4f8d14:
    // 0x4f8d14: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4f8d14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4f8d18: 0x1443001c  bne         $v0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x4F8D18u;
    {
        const bool branch_taken_0x4f8d18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4f8d18) {
            ctx->pc = 0x4F8D8Cu;
            goto label_4f8d8c;
        }
    }
    ctx->pc = 0x4F8D20u;
    // 0x4f8d20: 0xc181624  jal         func_605890
    ctx->pc = 0x4F8D20u;
    SET_GPR_U32(ctx, 31, 0x4F8D28u);
    ctx->pc = 0x605890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605890u, 0x4F8D20u, 0x4F8D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F8D28u;
label_4f8d28:
    // 0x4f8d28: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4F8D28u;
    {
        const bool branch_taken_0x4f8d28 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x4F8D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F8D28u;
        // 0x4f8d2c: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f8d28) {
            ctx->pc = 0x4F8D44u;
            goto label_4f8d44;
        }
    }
    ctx->pc = 0x4F8D30u;
    // 0x4f8d30: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x4f8d30u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f8d34: 0x0  nop
    ctx->pc = 0x4f8d34u;
    // NOP
    // 0x4f8d38: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4f8d38u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x4f8d3c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4F8D3Cu;
    {
        const bool branch_taken_0x4f8d3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f8d3c) {
            ctx->pc = 0x4F8D5Cu;
            goto label_4f8d5c;
        }
    }
    ctx->pc = 0x4F8D44u;
label_4f8d44:
    // 0x4f8d44: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x4f8d44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x4f8d48: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x4f8d48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4f8d4c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x4f8d4cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f8d50: 0x0  nop
    ctx->pc = 0x4f8d50u;
    // NOP
    // 0x4f8d54: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4f8d54u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x4f8d58: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x4f8d58u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_4f8d5c:
    // 0x4f8d5c: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x4f8d5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x4f8d60: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f8d60u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f8d64: 0x0  nop
    ctx->pc = 0x4f8d64u;
    // NOP
    // 0x4f8d68: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x4f8d68u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f8d6c: 0x0  nop
    ctx->pc = 0x4f8d6cu;
    // NOP
    // 0x4f8d70: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x4F8D70u;
    {
        const bool branch_taken_0x4f8d70 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f8d70) {
            ctx->pc = 0x4F8D8Cu;
            goto label_4f8d8c;
        }
    }
    ctx->pc = 0x4F8D78u;
    // 0x4f8d78: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x4f8d78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x4f8d7c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4f8d7cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4f8d80: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f8d80u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f8d84: 0x10000070  b           . + 4 + (0x70 << 2)
    ctx->pc = 0x4F8D84u;
    {
        const bool branch_taken_0x4f8d84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F8D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F8D84u;
        // 0x4f8d88: 0xe660001c  swc1        $f0, 0x1C($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 28), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f8d84) {
            ctx->pc = 0x4F8F48u;
            goto label_4f8f48;
        }
    }
    ctx->pc = 0x4F8D8Cu;
label_4f8d8c:
    // 0x4f8d8c: 0xc181624  jal         func_605890
    ctx->pc = 0x4F8D8Cu;
    SET_GPR_U32(ctx, 31, 0x4F8D94u);
    ctx->pc = 0x605890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605890u, 0x4F8D8Cu, 0x4F8D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F8D94u;
label_4f8d94:
    // 0x4f8d94: 0x2c42003c  sltiu       $v0, $v0, 0x3C
    ctx->pc = 0x4f8d94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
    // 0x4f8d98: 0x5440006b  bnel        $v0, $zero, . + 4 + (0x6B << 2)
    ctx->pc = 0x4F8D98u;
    {
        const bool branch_taken_0x4f8d98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f8d98) {
            ctx->pc = 0x4F8D9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F8D98u;
            // 0x4f8d9c: 0xae60001c  sw          $zero, 0x1C($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 28), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F8F48u;
            goto label_4f8f48;
        }
    }
    ctx->pc = 0x4F8DA0u;
    // 0x4f8da0: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x4f8da0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x4f8da4: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4f8da4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4f8da8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f8da8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f8dac: 0x10000066  b           . + 4 + (0x66 << 2)
    ctx->pc = 0x4F8DACu;
    {
        const bool branch_taken_0x4f8dac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F8DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F8DACu;
        // 0x4f8db0: 0xe660001c  swc1        $f0, 0x1C($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 28), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f8dac) {
            ctx->pc = 0x4F8F48u;
            goto label_4f8f48;
        }
    }
    ctx->pc = 0x4F8DB4u;
label_4f8db4:
    // 0x4f8db4: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x4f8db4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x4f8db8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4f8db8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4f8dbc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f8dbcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f8dc0: 0xc16da52  jal         func_5B6948
    ctx->pc = 0x4F8DC0u;
    SET_GPR_U32(ctx, 31, 0x4F8DC8u);
    ctx->pc = 0x4F8DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F8DC0u;
    // 0x4f8dc4: 0xe660001c  swc1        $f0, 0x1C($s3) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 28), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6948u, 0x4F8DC0u, 0x4F8DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F8DC8u;
label_4f8dc8:
    // 0x4f8dc8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4F8DC8u;
    {
        const bool branch_taken_0x4f8dc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f8dc8) {
            ctx->pc = 0x4F8DE4u;
            goto label_4f8de4;
        }
    }
    ctx->pc = 0x4F8DD0u;
    // 0x4f8dd0: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x4f8dd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
    // 0x4f8dd4: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x4f8dd4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x4f8dd8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f8dd8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f8ddc: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x4F8DDCu;
    {
        const bool branch_taken_0x4f8ddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F8DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F8DDCu;
        // 0x4f8de0: 0xae750010  sw          $s5, 0x10($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f8ddc) {
            ctx->pc = 0x4F8F40u;
            goto label_4f8f40;
        }
    }
    ctx->pc = 0x4F8DE4u;
label_4f8de4:
    // 0x4f8de4: 0x4614a834  c.lt.s      $f21, $f20
    ctx->pc = 0x4f8de4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f8de8: 0x0  nop
    ctx->pc = 0x4f8de8u;
    // NOP
    // 0x4f8dec: 0x45020057  bc1fl       . + 4 + (0x57 << 2)
    ctx->pc = 0x4F8DECu;
    {
        const bool branch_taken_0x4f8dec = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f8dec) {
            ctx->pc = 0x4F8DF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F8DECu;
            // 0x4f8df0: 0x8ec30400  lw          $v1, 0x400($s6) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 1024)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F8F4Cu;
            goto label_4f8f4c;
        }
    }
    ctx->pc = 0x4F8DF4u;
    // 0x4f8df4: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x4F8DF4u;
    SET_GPR_U32(ctx, 31, 0x4F8DFCu);
    ctx->pc = 0x4F8DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F8DF4u;
    // 0x4f8df8: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x4F8DF4u, 0x4F8DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F8DFCu;
label_4f8dfc:
    // 0x4f8dfc: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4f8dfcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f8e00: 0x0  nop
    ctx->pc = 0x4f8e00u;
    // NOP
    // 0x4f8e04: 0x45000050  bc1f        . + 4 + (0x50 << 2)
    ctx->pc = 0x4F8E04u;
    {
        const bool branch_taken_0x4f8e04 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F8E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F8E04u;
        // 0x4f8e08: 0x8fa40064  lw          $a0, 0x64($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f8e04) {
            ctx->pc = 0x4F8F48u;
            goto label_4f8f48;
        }
    }
    ctx->pc = 0x4F8E0Cu;
    // 0x4f8e0c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4F8E0Cu;
    SET_GPR_U32(ctx, 31, 0x4F8E14u);
    ctx->pc = 0x4F8E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F8E0Cu;
    // 0x4f8e10: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4F8E0Cu, 0x4F8E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F8E14u;
label_4f8e14:
    // 0x4f8e14: 0x3c03005f  lui         $v1, 0x5F
    ctx->pc = 0x4f8e14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)95 << 16));
    // 0x4f8e18: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4f8e18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4f8e1c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4f8e1cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4f8e20: 0x5460004a  bnel        $v1, $zero, . + 4 + (0x4A << 2)
    ctx->pc = 0x4F8E20u;
    {
        const bool branch_taken_0x4f8e20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f8e20) {
            ctx->pc = 0x4F8E24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F8E20u;
            // 0x4f8e24: 0x8ec30400  lw          $v1, 0x400($s6) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 1024)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F8F4Cu;
            goto label_4f8f4c;
        }
    }
    ctx->pc = 0x4F8E28u;
    // 0x4f8e28: 0x3c140080  lui         $s4, 0x80
    ctx->pc = 0x4f8e28u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)128 << 16));
    // 0x4f8e2c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x4f8e2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f8e30: 0x2349021  addu        $s2, $s1, $s4
    ctx->pc = 0x4f8e30u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 20)));
    // 0x4f8e34: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4F8E34u;
    SET_GPR_U32(ctx, 31, 0x4F8E3Cu);
    ctx->pc = 0x4F8E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F8E34u;
    // 0x4f8e38: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4F8E34u, 0x4F8E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F8E3Cu;
label_4f8e3c:
    // 0x4f8e3c: 0x8e640010  lw          $a0, 0x10($s3)
    ctx->pc = 0x4f8e3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x4f8e40: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4f8e40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f8e44: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4F8E44u;
    SET_GPR_U32(ctx, 31, 0x4F8E4Cu);
    ctx->pc = 0x4F8E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F8E44u;
    // 0x4f8e48: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4F8E44u, 0x4F8E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F8E4Cu;
label_4f8e4c:
    // 0x4f8e4c: 0x202802a  slt         $s0, $s0, $v0
    ctx->pc = 0x4f8e4cu;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4f8e50: 0x1200003d  beqz        $s0, . + 4 + (0x3D << 2)
    ctx->pc = 0x4F8E50u;
    {
        const bool branch_taken_0x4f8e50 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F8E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F8E50u;
        // 0x4f8e54: 0x2b41023  subu        $v0, $s5, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f8e50) {
            ctx->pc = 0x4F8F48u;
            goto label_4f8f48;
        }
    }
    ctx->pc = 0x4F8E58u;
    // 0x4f8e58: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x4f8e58u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x4f8e5c: 0x2221023  subu        $v0, $s1, $v0
    ctx->pc = 0x4f8e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x4f8e60: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x4f8e60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x4f8e64: 0x3c03007f  lui         $v1, 0x7F
    ctx->pc = 0x4f8e64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)127 << 16));
    // 0x4f8e68: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x4f8e68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x4f8e6c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4f8e6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4f8e70: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x4f8e70u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4f8e74: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x4F8E74u;
    {
        const bool branch_taken_0x4f8e74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F8E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F8E74u;
        // 0x4f8e78: 0x3c02ff80  lui         $v0, 0xFF80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65408 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f8e74) {
            ctx->pc = 0x4F8EC8u;
            goto label_4f8ec8;
        }
    }
    ctx->pc = 0x4F8E7Cu;
    // 0x4f8e7c: 0x8e620010  lw          $v0, 0x10($s3)
    ctx->pc = 0x4f8e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x4f8e80: 0x551023  subu        $v0, $v0, $s5
    ctx->pc = 0x4f8e80u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x4f8e84: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x4f8e84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x4f8e88: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x4f8e88u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4f8e8c: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4F8E8Cu;
    {
        const bool branch_taken_0x4f8e8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F8E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F8E8Cu;
        // 0x4f8e90: 0x3c02ff80  lui         $v0, 0xFF80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65408 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f8e8c) {
            ctx->pc = 0x4F8EC8u;
            goto label_4f8ec8;
        }
    }
    ctx->pc = 0x4F8E94u;
    // 0x4f8e94: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4f8e94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f8e98: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4F8E98u;
    SET_GPR_U32(ctx, 31, 0x4F8EA0u);
    ctx->pc = 0x4F8E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F8E98u;
    // 0x4f8e9c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4F8E98u, 0x4F8EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F8EA0u;
label_4f8ea0:
    // 0x4f8ea0: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x4f8ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x4f8ea4: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x4f8ea4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4f8ea8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4f8ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4f8eac: 0x83202a  slt         $a0, $a0, $v1
    ctx->pc = 0x4f8eacu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4f8eb0: 0x24620003  addiu       $v0, $v1, 0x3
    ctx->pc = 0x4f8eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
    // 0x4f8eb4: 0x64100b  movn        $v0, $v1, $a0
    ctx->pc = 0x4f8eb4u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x4f8eb8: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x4f8eb8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x4f8ebc: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x4f8ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x4f8ec0: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x4F8EC0u;
    {
        const bool branch_taken_0x4f8ec0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F8EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F8EC0u;
        // 0x4f8ec4: 0xae620010  sw          $v0, 0x10($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f8ec0) {
            ctx->pc = 0x4F8F48u;
            goto label_4f8f48;
        }
    }
    ctx->pc = 0x4F8EC8u;
label_4f8ec8:
    // 0x4f8ec8: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x4f8ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x4f8ecc: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x4f8eccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x4f8ed0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4f8ed0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4f8ed4: 0x2221023  subu        $v0, $s1, $v0
    ctx->pc = 0x4f8ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x4f8ed8: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x4f8ed8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x4f8edc: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4f8edcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4f8ee0: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x4f8ee0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4f8ee4: 0x50400019  beql        $v0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x4F8EE4u;
    {
        const bool branch_taken_0x4f8ee4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f8ee4) {
            ctx->pc = 0x4F8EE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F8EE4u;
            // 0x4f8ee8: 0x8ec30400  lw          $v1, 0x400($s6) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 1024)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F8F4Cu;
            goto label_4f8f4c;
        }
    }
    ctx->pc = 0x4F8EECu;
    // 0x4f8eec: 0x8e620010  lw          $v0, 0x10($s3)
    ctx->pc = 0x4f8eecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x4f8ef0: 0x551023  subu        $v0, $v0, $s5
    ctx->pc = 0x4f8ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x4f8ef4: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4f8ef4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4f8ef8: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x4f8ef8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4f8efc: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4F8EFCu;
    {
        const bool branch_taken_0x4f8efc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F8F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F8EFCu;
        // 0x4f8f00: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f8efc) {
            ctx->pc = 0x4F8F48u;
            goto label_4f8f48;
        }
    }
    ctx->pc = 0x4F8F04u;
    // 0x4f8f04: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4F8F04u;
    SET_GPR_U32(ctx, 31, 0x4F8F0Cu);
    ctx->pc = 0x4F8F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F8F04u;
    // 0x4f8f08: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4F8F04u, 0x4F8F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F8F0Cu;
label_4f8f0c:
    // 0x4f8f0c: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x4f8f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x4f8f10: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x4f8f10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4f8f14: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4f8f14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4f8f18: 0x83202a  slt         $a0, $a0, $v1
    ctx->pc = 0x4f8f18u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4f8f1c: 0x24620003  addiu       $v0, $v1, 0x3
    ctx->pc = 0x4f8f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
    // 0x4f8f20: 0x64100b  movn        $v0, $v1, $a0
    ctx->pc = 0x4f8f20u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x4f8f24: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x4f8f24u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x4f8f28: 0x2a21023  subu        $v0, $s5, $v0
    ctx->pc = 0x4f8f28u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x4f8f2c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4F8F2Cu;
    {
        const bool branch_taken_0x4f8f2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F8F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F8F2Cu;
        // 0x4f8f30: 0xae620010  sw          $v0, 0x10($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f8f2c) {
            ctx->pc = 0x4F8F48u;
            goto label_4f8f48;
        }
    }
    ctx->pc = 0x4F8F34u;
label_4f8f34:
    // 0x4f8f34: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x4f8f34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
    // 0x4f8f38: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x4f8f38u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x4f8f3c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f8f3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_4f8f40:
    // 0x4f8f40: 0x0  nop
    ctx->pc = 0x4f8f40u;
    // NOP
    // 0x4f8f44: 0xe660001c  swc1        $f0, 0x1C($s3)
    ctx->pc = 0x4f8f44u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 28), bits); }
label_4f8f48:
    // 0x4f8f48: 0x8ec30400  lw          $v1, 0x400($s6)
    ctx->pc = 0x4f8f48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 1024)));
label_4f8f4c:
    // 0x4f8f4c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x4f8f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x4f8f50: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4F8F50u;
    {
        const bool branch_taken_0x4f8f50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4F8F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F8F50u;
        // 0x4f8f54: 0x8fa40064  lw          $a0, 0x64($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f8f50) {
            ctx->pc = 0x4F8F74u;
            goto label_4f8f74;
        }
    }
    ctx->pc = 0x4F8F58u;
    // 0x4f8f58: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4F8F58u;
    SET_GPR_U32(ctx, 31, 0x4F8F60u);
    ctx->pc = 0x4F8F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F8F58u;
    // 0x4f8f5c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4F8F58u, 0x4F8F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F8F60u;
label_4f8f60:
    // 0x4f8f60: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x4f8f60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x4f8f64: 0x346338e3  ori         $v1, $v1, 0x38E3
    ctx->pc = 0x4f8f64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)14563);
    // 0x4f8f68: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4f8f68u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4f8f6c: 0x50600003  beql        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x4F8F6Cu;
    {
        const bool branch_taken_0x4f8f6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f8f6c) {
            ctx->pc = 0x4F8F70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F8F6Cu;
            // 0x4f8f70: 0x8e620010  lw          $v0, 0x10($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F8F7Cu;
            goto label_4f8f7c;
        }
    }
    ctx->pc = 0x4F8F74u;
label_4f8f74:
    // 0x4f8f74: 0xae750010  sw          $s5, 0x10($s3)
    ctx->pc = 0x4f8f74u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 21));
    // 0x4f8f78: 0x8e620010  lw          $v0, 0x10($s3)
    ctx->pc = 0x4f8f78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
label_4f8f7c:
    // 0x4f8f7c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4f8f7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4f8f80: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x4f8f80u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f8f84: 0x3c013cd5  lui         $at, 0x3CD5
    ctx->pc = 0x4f8f84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15573 << 16));
    // 0x4f8f88: 0x3421200c  ori         $at, $at, 0x200C
    ctx->pc = 0x4f8f88u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)8204);
    // 0x4f8f8c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4f8f8cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4f8f90: 0xae620014  sw          $v0, 0x14($s3)
    ctx->pc = 0x4f8f90u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 2));
    // 0x4f8f94: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x4f8f94u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x4f8f98: 0xc6e0001c  lwc1        $f0, 0x1C($s7)
    ctx->pc = 0x4f8f98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f8f9c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4f8f9cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f8fa0: 0x0  nop
    ctx->pc = 0x4f8fa0u;
    // NOP
    // 0x4f8fa4: 0x4500001b  bc1f        . + 4 + (0x1B << 2)
    ctx->pc = 0x4F8FA4u;
    {
        const bool branch_taken_0x4f8fa4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F8FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F8FA4u;
        // 0x4f8fa8: 0x3c100040  lui         $s0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f8fa4) {
            ctx->pc = 0x4F9014u;
            goto label_4f9014;
        }
    }
    ctx->pc = 0x4F8FACu;
    // 0x4f8fac: 0x8ee40020  lw          $a0, 0x20($s7)
    ctx->pc = 0x4f8facu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 32)));
    // 0x4f8fb0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4F8FB0u;
    SET_GPR_U32(ctx, 31, 0x4F8FB8u);
    ctx->pc = 0x4F8FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F8FB0u;
    // 0x4f8fb4: 0x8ee50018  lw          $a1, 0x18($s7) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4F8FB0u, 0x4F8FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F8FB8u;
label_4f8fb8:
    // 0x4f8fb8: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x4f8fb8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4f8fbc: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x4F8FBCu;
    {
        const bool branch_taken_0x4f8fbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F8FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F8FBCu;
        // 0x4f8fc0: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f8fbc) {
            ctx->pc = 0x4F9018u;
            goto label_4f9018;
        }
    }
    ctx->pc = 0x4F8FC4u;
    // 0x4f8fc4: 0x8ee40020  lw          $a0, 0x20($s7)
    ctx->pc = 0x4f8fc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 32)));
    // 0x4f8fc8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4F8FC8u;
    SET_GPR_U32(ctx, 31, 0x4F8FD0u);
    ctx->pc = 0x4F8FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F8FC8u;
    // 0x4f8fcc: 0x8e650014  lw          $a1, 0x14($s3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4F8FC8u, 0x4F8FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F8FD0u;
label_4f8fd0:
    // 0x4f8fd0: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x4f8fd0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4f8fd4: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x4F8FD4u;
    {
        const bool branch_taken_0x4f8fd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F8FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F8FD4u;
        // 0x4f8fd8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f8fd4) {
            ctx->pc = 0x4F9014u;
            goto label_4f9014;
        }
    }
    ctx->pc = 0x4F8FDCu;
    // 0x4f8fdc: 0xae750014  sw          $s5, 0x14($s3)
    ctx->pc = 0x4f8fdcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 21));
    // 0x4f8fe0: 0x1000ff0e  b           . + 4 + (-0xF2 << 2)
    ctx->pc = 0x4F8FE0u;
    {
        const bool branch_taken_0x4f8fe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F8FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F8FE0u;
        // 0x4f8fe4: 0xa2620026  sb          $v0, 0x26($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 38), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f8fe0) {
            ctx->pc = 0x4F8C1Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4f8c1c;
        }
    }
    ctx->pc = 0x4F8FE8u;
label_4f8fe8:
    // 0x4f8fe8: 0x13c0000a  beqz        $fp, . + 4 + (0xA << 2)
    ctx->pc = 0x4F8FE8u;
    {
        const bool branch_taken_0x4f8fe8 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F8FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F8FE8u;
        // 0x4f8fec: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f8fe8) {
            ctx->pc = 0x4F9014u;
            goto label_4f9014;
        }
    }
    ctx->pc = 0x4F8FF0u;
    // 0x4f8ff0: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x4f8ff0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4f8ff4: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x4f8ff4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4f8ff8: 0xb3a20057  sdl         $v0, 0x57($sp)
    ctx->pc = 0x4f8ff8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 87); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4f8ffc: 0xb7a20050  sdr         $v0, 0x50($sp)
    ctx->pc = 0x4f8ffcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 80); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4f9000: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x4f9000u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f9004: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x4f9004u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f9008: 0xdfa80050  ld          $t0, 0x50($sp)
    ctx->pc = 0x4f9008u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4f900c: 0xc13dfae  jal         func_4F7EB8
    ctx->pc = 0x4F900Cu;
    SET_GPR_U32(ctx, 31, 0x4F9014u);
    ctx->pc = 0x4F9010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F900Cu;
    // 0x4f9010: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F7EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F7EB8u, 0x4F900Cu, 0x4F9014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9014u;
label_4f9014:
    // 0x4f9014: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x4f9014u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_4f9018:
    // 0x4f9018: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x4f9018u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f901c: 0xc13e444  jal         func_4F9110
    ctx->pc = 0x4F901Cu;
    SET_GPR_U32(ctx, 31, 0x4F9024u);
    ctx->pc = 0x4F9020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F901Cu;
    // 0x4f9020: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F9110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F9110u, 0x4F901Cu, 0x4F9024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9024u;
label_4f9024:
    // 0x4f9024: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x4f9024u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_4f9028:
    // 0x4f9028: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x4f9028u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x4f902c: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x4f902cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x4f9030: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x4f9030u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x4f9034: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x4f9034u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x4f9038: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x4f9038u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4f903c: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x4f903cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4f9040: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x4f9040u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4f9044: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x4f9044u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4f9048: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x4f9048u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4f904c: 0xc7b60120  lwc1        $f22, 0x120($sp)
    ctx->pc = 0x4f904cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x4f9050: 0xc7b50118  lwc1        $f21, 0x118($sp)
    ctx->pc = 0x4f9050u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4f9054: 0xc7b40110  lwc1        $f20, 0x110($sp)
    ctx->pc = 0x4f9054u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4f9058: 0x3e00008  jr          $ra
    ctx->pc = 0x4F9058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F905Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9058u;
        // 0x4f905c: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F9058u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F9060u;
}
