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

// Function: sub_001E8550
// Address: 0x1e8550 - 0x1e88b0
void sub_001E8550_0x1e8550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E8550_0x1e8550");
#endif

    switch (ctx->pc) {
        case 0x1e85d0u: goto label_1e85d0;
        case 0x1e85e8u: goto label_1e85e8;
        case 0x1e85f8u: goto label_1e85f8;
        case 0x1e8614u: goto label_1e8614;
        case 0x1e8630u: goto label_1e8630;
        case 0x1e8654u: goto label_1e8654;
        case 0x1e8688u: goto label_1e8688;
        case 0x1e86b8u: goto label_1e86b8;
        case 0x1e86e0u: goto label_1e86e0;
        case 0x1e8798u: goto label_1e8798;
        case 0x1e87b4u: goto label_1e87b4;
        case 0x1e87c0u: goto label_1e87c0;
        case 0x1e8800u: goto label_1e8800;
        case 0x1e881cu: goto label_1e881c;
        case 0x1e8830u: goto label_1e8830;
        case 0x1e8848u: goto label_1e8848;
        case 0x1e8864u: goto label_1e8864;
        case 0x1e8878u: goto label_1e8878;
        default: break;
    }

    ctx->pc = 0x1e8550u;

    // 0x1e8550: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x1e8550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x1e8554: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1e8554u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e8558: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x1e8558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x1e855c: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x1e855cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x1e8560: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x1e8560u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8564: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x1e8564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x1e8568: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1e8568u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e856c: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x1e856cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x1e8570: 0x3c055746  lui         $a1, 0x5746
    ctx->pc = 0x1e8570u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22342 << 16));
    // 0x1e8574: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x1e8574u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x1e8578: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x1e8578u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e857c: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1e857cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1e8580: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x1e8580u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8584: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x1e8584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x1e8588: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x1e8588u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e858c: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x1e858cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x1e8590: 0x140902d  daddu       $s2, $t2, $zero
    ctx->pc = 0x1e8590u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8594: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x1e8594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x1e8598: 0x313600ff  andi        $s6, $t1, 0xFF
    ctx->pc = 0x1e8598u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x1e859c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1e859cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1e85a0: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x1e85a0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e85a4: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x1e85a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x1e85a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e85a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e85ac: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x1e85acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1e85b0: 0x34a5574f  ori         $a1, $a1, 0x574F
    ctx->pc = 0x1e85b0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    // 0x1e85b4: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x1e85b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x1e85b8: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x1e85b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x1e85bc: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1e85bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1e85c0: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1e85c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1e85c4: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x1e85c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x1e85c8: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1E85C8u;
    SET_GPR_U32(ctx, 31, 0x1E85D0u);
    ctx->pc = 0x1E85CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E85C8u;
    // 0x1e85cc: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1E85C8u, 0x1E85D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E85D0u;
label_1e85d0:
    // 0x1e85d0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E85D0u;
    {
        const bool branch_taken_0x1e85d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E85D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E85D0u;
        // 0x1e85d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e85d0) {
            ctx->pc = 0x1E85E8u;
            goto label_1e85e8;
        }
    }
    ctx->pc = 0x1E85D8u;
    // 0x1e85d8: 0x3c055746  lui         $a1, 0x5746
    ctx->pc = 0x1e85d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22342 << 16));
    // 0x1e85dc: 0x34a5574f  ori         $a1, $a1, 0x574F
    ctx->pc = 0x1e85dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    // 0x1e85e0: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x1E85E0u;
    SET_GPR_U32(ctx, 31, 0x1E85E8u);
    ctx->pc = 0x1E85E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E85E0u;
    // 0x1e85e4: 0x241e0001  addiu       $fp, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x1E85E0u, 0x1E85E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E85E8u;
label_1e85e8:
    // 0x1e85e8: 0x3c054743  lui         $a1, 0x4743
    ctx->pc = 0x1e85e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18243 << 16));
    // 0x1e85ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e85ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e85f0: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1E85F0u;
    SET_GPR_U32(ctx, 31, 0x1E85F8u);
    ctx->pc = 0x1E85F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E85F0u;
    // 0x1e85f4: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1E85F0u, 0x1E85F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E85F8u;
label_1e85f8:
    // 0x1e85f8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E85F8u;
    {
        const bool branch_taken_0x1e85f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E85FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E85F8u;
        // 0x1e85fc: 0x3c054743  lui         $a1, 0x4743 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18243 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e85f8) {
            ctx->pc = 0x1E8614u;
            goto label_1e8614;
        }
    }
    ctx->pc = 0x1E8600u;
    // 0x1e8600: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e8600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e8604: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e8604u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8608: 0x34a5574f  ori         $a1, $a1, 0x574F
    ctx->pc = 0x1e8608u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    // 0x1e860c: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x1E860Cu;
    SET_GPR_U32(ctx, 31, 0x1E8614u);
    ctx->pc = 0x1E8610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E860Cu;
    // 0x1e8610: 0xafa2001c  sw          $v0, 0x1C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x1E860Cu, 0x1E8614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8614u;
label_1e8614:
    // 0x1e8614: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e8614u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1e8618: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e8618u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e861c: 0x24a5c088  addiu       $a1, $a1, -0x3F78
    ctx->pc = 0x1e861cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951048));
    // 0x1e8620: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1e8620u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8624: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1e8624u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8628: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E8628u;
    SET_GPR_U32(ctx, 31, 0x1E8630u);
    ctx->pc = 0x1E862Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8628u;
    // 0x1e862c: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E8628u, 0x1E8630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8630u;
label_1e8630:
    // 0x1e8630: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e8630u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8634: 0x1600006d  bnez        $s0, . + 4 + (0x6D << 2)
    ctx->pc = 0x1E8634u;
    {
        const bool branch_taken_0x1e8634 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E8638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8634u;
        // 0x1e8638: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8634) {
            ctx->pc = 0x1E87ECu;
            goto label_1e87ec;
        }
    }
    ctx->pc = 0x1E863Cu;
    // 0x1e863c: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x1e863cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8640: 0x24a5c0d0  addiu       $a1, $a1, -0x3F30
    ctx->pc = 0x1e8640u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951120));
    // 0x1e8644: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e8644u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8648: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x1e8648u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x1e864c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E864Cu;
    SET_GPR_U32(ctx, 31, 0x1E8654u);
    ctx->pc = 0x1E8650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E864Cu;
    // 0x1e8650: 0x37a70008  ori         $a3, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E864Cu, 0x1E8654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8654u;
label_1e8654:
    // 0x1e8654: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e8654u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8658: 0x16000064  bnez        $s0, . + 4 + (0x64 << 2)
    ctx->pc = 0x1E8658u;
    {
        const bool branch_taken_0x1e8658 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E865Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8658u;
        // 0x1e865c: 0x3c064541  lui         $a2, 0x4541 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17729 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8658) {
            ctx->pc = 0x1E87ECu;
            goto label_1e87ec;
        }
    }
    ctx->pc = 0x1E8660u;
    // 0x1e8660: 0x3c024542  lui         $v0, 0x4542
    ctx->pc = 0x1e8660u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17730 << 16));
    // 0x1e8664: 0x34c64c4f  ori         $a2, $a2, 0x4C4F
    ctx->pc = 0x1e8664u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)19535);
    // 0x1e8668: 0x3442574f  ori         $v0, $v0, 0x574F
    ctx->pc = 0x1e8668u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22351);
    // 0x1e866c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e866cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1e8670: 0x56300b  movn        $a2, $v0, $s6
    ctx->pc = 0x1e8670u;
    if (GPR_U64(ctx, 22) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 2));
    // 0x1e8674: 0x24a5c118  addiu       $a1, $a1, -0x3EE8
    ctx->pc = 0x1e8674u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951192));
    // 0x1e8678: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x1e8678u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e867c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e867cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8680: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E8680u;
    SET_GPR_U32(ctx, 31, 0x1E8688u);
    ctx->pc = 0x1E8684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8680u;
    // 0x1e8684: 0x37a7000c  ori         $a3, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E8680u, 0x1E8688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8688u;
label_1e8688:
    // 0x1e8688: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e8688u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e868c: 0x16000057  bnez        $s0, . + 4 + (0x57 << 2)
    ctx->pc = 0x1E868Cu;
    {
        const bool branch_taken_0x1e868c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E8690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E868Cu;
        // 0x1e8690: 0x2f45023  subu        $t2, $s7, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 23), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e868c) {
            ctx->pc = 0x1E87ECu;
            goto label_1e87ec;
        }
    }
    ctx->pc = 0x1E8694u;
    // 0x1e8694: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x1e8694u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8698: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e8698u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1e869c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e869cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e86a0: 0x24a5c148  addiu       $a1, $a1, -0x3EB8
    ctx->pc = 0x1e86a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951240));
    // 0x1e86a4: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1e86a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e86a8: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x1e86a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x1e86ac: 0x100482d  daddu       $t1, $t0, $zero
    ctx->pc = 0x1e86acu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e86b0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E86B0u;
    SET_GPR_U32(ctx, 31, 0x1E86B8u);
    ctx->pc = 0x1E86B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E86B0u;
    // 0x1e86b4: 0x140582d  daddu       $t3, $t2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E86B0u, 0x1E86B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E86B8u;
label_1e86b8:
    // 0x1e86b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e86b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e86bc: 0x1600004b  bnez        $s0, . + 4 + (0x4B << 2)
    ctx->pc = 0x1E86BCu;
    {
        const bool branch_taken_0x1e86bc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E86C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E86BCu;
        // 0x1e86c0: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e86bc) {
            ctx->pc = 0x1E87ECu;
            goto label_1e87ec;
        }
    }
    ctx->pc = 0x1E86C4u;
    // 0x1e86c4: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x1e86c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e86c8: 0x831023  subu        $v0, $a0, $v1
    ctx->pc = 0x1e86c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1e86cc: 0x4420001  bltzl       $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x1E86CCu;
    {
        const bool branch_taken_0x1e86cc = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x1e86cc) {
            ctx->pc = 0x1E86D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E86CCu;
            // 0x1e86d0: 0x641023  subu        $v0, $v1, $a0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E86D4u;
            goto label_1e86d4;
        }
    }
    ctx->pc = 0x1E86D4u;
label_1e86d4:
    // 0x1e86d4: 0x24450001  addiu       $a1, $v0, 0x1
    ctx->pc = 0x1e86d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1e86d8: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x1E86D8u;
    SET_GPR_U32(ctx, 31, 0x1E86E0u);
    ctx->pc = 0x1E86DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E86D8u;
    // 0x1e86dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x1E86D8u, 0x1E86E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E86E0u;
label_1e86e0:
    // 0x1e86e0: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x1e86e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e86e4: 0x4810004  bgez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E86E4u;
    {
        const bool branch_taken_0x1e86e4 = (GPR_S32(ctx, 4) >= 0);
        ctx->pc = 0x1E86E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E86E4u;
        // 0x1e86e8: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e86e4) {
            ctx->pc = 0x1E86F8u;
            goto label_1e86f8;
        }
    }
    ctx->pc = 0x1E86ECu;
    // 0x1e86ec: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x1e86ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1e86f0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1E86F0u;
    {
        const bool branch_taken_0x1e86f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E86F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E86F0u;
        // 0x1e86f4: 0xc7a10008  lwc1        $f1, 0x8($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e86f0) {
            ctx->pc = 0x1E8700u;
            goto label_1e8700;
        }
    }
    ctx->pc = 0x1E86F8u;
label_1e86f8:
    // 0x1e86f8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1e86f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1e86fc: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x1e86fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1e8700:
    // 0x1e8700: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1e8700u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e8704: 0x0  nop
    ctx->pc = 0x1e8704u;
    // NOP
    // 0x1e8708: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1e8708u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1e870c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1e870cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1e8710: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1e8710u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1e8714: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x1e8714u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1e8718: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E8718u;
    {
        const bool branch_taken_0x1e8718 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e8718) {
            ctx->pc = 0x1E8728u;
            goto label_1e8728;
        }
    }
    ctx->pc = 0x1E8720u;
    // 0x1e8720: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x1e8720u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1e8724: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1e8724u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_1e8728:
    // 0x1e8728: 0x12c00005  beqz        $s6, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E8728u;
    {
        const bool branch_taken_0x1e8728 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e8728) {
            ctx->pc = 0x1E8740u;
            goto label_1e8740;
        }
    }
    ctx->pc = 0x1E8730u;
    // 0x1e8730: 0x1c600008  bgtz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E8730u;
    {
        const bool branch_taken_0x1e8730 = (GPR_S32(ctx, 3) > 0);
        ctx->pc = 0x1E8734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8730u;
        // 0x1e8734: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8730) {
            ctx->pc = 0x1E8754u;
            goto label_1e8754;
        }
    }
    ctx->pc = 0x1E8738u;
    // 0x1e8738: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1E8738u;
    {
        const bool branch_taken_0x1e8738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E873Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8738u;
        // 0x1e873c: 0x8fa3000c  lw          $v1, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8738) {
            ctx->pc = 0x1E8754u;
            goto label_1e8754;
        }
    }
    ctx->pc = 0x1E8740u;
label_1e8740:
    // 0x1e8740: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E8740u;
    {
        const bool branch_taken_0x1e8740 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x1E8744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8740u;
        // 0x1e8744: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8740) {
            ctx->pc = 0x1E8750u;
            goto label_1e8750;
        }
    }
    ctx->pc = 0x1E8748u;
    // 0x1e8748: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1E8748u;
    {
        const bool branch_taken_0x1e8748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E874Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8748u;
        // 0x1e874c: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8748) {
            ctx->pc = 0x1E8758u;
            goto label_1e8758;
        }
    }
    ctx->pc = 0x1E8750u;
label_1e8750:
    // 0x1e8750: 0x8fa3000c  lw          $v1, 0xC($sp)
    ctx->pc = 0x1e8750u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_1e8754:
    // 0x1e8754: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e8754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1e8758:
    // 0x1e8758: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1e8758u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1e875c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1e875cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e8760: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E8760u;
    {
        const bool branch_taken_0x1e8760 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x1E8764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8760u;
        // 0x1e8764: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8760) {
            ctx->pc = 0x1E8778u;
            goto label_1e8778;
        }
    }
    ctx->pc = 0x1E8768u;
    // 0x1e8768: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x1e8768u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x1e876c: 0x28820064  slti        $v0, $a0, 0x64
    ctx->pc = 0x1e876cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x1e8770: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1E8770u;
    {
        const bool branch_taken_0x1e8770 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E8774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8770u;
        // 0x1e8774: 0x62200a  movz        $a0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8770) {
            ctx->pc = 0x1E877Cu;
            goto label_1e877c;
        }
    }
    ctx->pc = 0x1E8778u;
label_1e8778:
    // 0x1e8778: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1e8778u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e877c:
    // 0x1e877c: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x1e877cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x1e8780: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e8780u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1e8784: 0x24a5c1c0  addiu       $a1, $a1, -0x3E40
    ctx->pc = 0x1e8784u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951360));
    // 0x1e8788: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e8788u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e878c: 0x27a60018  addiu       $a2, $sp, 0x18
    ctx->pc = 0x1e878cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x1e8790: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E8790u;
    SET_GPR_U32(ctx, 31, 0x1E8798u);
    ctx->pc = 0x1E8794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8790u;
    // 0x1e8794: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E8790u, 0x1E8798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8798u;
label_1e8798:
    // 0x1e8798: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e8798u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e879c: 0x16000010  bnez        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1E879Cu;
    {
        const bool branch_taken_0x1e879c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E87A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E879Cu;
        // 0x1e87a0: 0x8fa60018  lw          $a2, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e879c) {
            ctx->pc = 0x1E87E0u;
            goto label_1e87e0;
        }
    }
    ctx->pc = 0x1E87A4u;
    // 0x1e87a4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1e87a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e87a8: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x1e87a8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e87ac: 0xc083b88  jal         func_20EE20
    ctx->pc = 0x1E87ACu;
    SET_GPR_U32(ctx, 31, 0x1E87B4u);
    ctx->pc = 0x1E87B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E87ACu;
    // 0x1e87b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EE20u, 0x1E87ACu, 0x1E87B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E87B4u;
label_1e87b4:
    // 0x1e87b4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1e87b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e87b8: 0xc19471a  jal         func_651C68
    ctx->pc = 0x1E87B8u;
    SET_GPR_U32(ctx, 31, 0x1E87C0u);
    ctx->pc = 0x1E87BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E87B8u;
    // 0x1e87bc: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1E87B8u, 0x1E87C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E87C0u;
label_1e87c0:
    // 0x1e87c0: 0x8f85d854  lw          $a1, -0x27AC($gp)
    ctx->pc = 0x1e87c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957140)));
    // 0x1e87c4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1e87c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e87c8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1e87c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e87cc: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1e87ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1e87d0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1e87d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e87d4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1e87d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1e87d8: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x1e87d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x1e87dc: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1e87dcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_1e87e0:
    // 0x1e87e0: 0x12400002  beqz        $s2, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E87E0u;
    {
        const bool branch_taken_0x1e87e0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E87E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E87E0u;
        // 0x1e87e4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e87e0) {
            ctx->pc = 0x1E87ECu;
            goto label_1e87ec;
        }
    }
    ctx->pc = 0x1E87E8u;
    // 0x1e87e8: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x1e87e8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_1e87ec:
    // 0x1e87ec: 0x13c00010  beqz        $fp, . + 4 + (0x10 << 2)
    ctx->pc = 0x1E87ECu;
    {
        const bool branch_taken_0x1e87ec = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E87F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E87ECu;
        // 0x1e87f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e87ec) {
            ctx->pc = 0x1E8830u;
            goto label_1e8830;
        }
    }
    ctx->pc = 0x1E87F4u;
    // 0x1e87f4: 0x3c055746  lui         $a1, 0x5746
    ctx->pc = 0x1e87f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22342 << 16));
    // 0x1e87f8: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1E87F8u;
    SET_GPR_U32(ctx, 31, 0x1E8800u);
    ctx->pc = 0x1E87FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E87F8u;
    // 0x1e87fc: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1E87F8u, 0x1E8800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8800u;
label_1e8800:
    // 0x1e8800: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1E8800u;
    {
        const bool branch_taken_0x1e8800 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E8804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8800u;
        // 0x1e8804: 0x8fa2001c  lw          $v0, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8800) {
            ctx->pc = 0x1E8834u;
            goto label_1e8834;
        }
    }
    ctx->pc = 0x1E8808u;
    // 0x1e8808: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E8808u;
    {
        const bool branch_taken_0x1e8808 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E880Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8808u;
        // 0x1e880c: 0x3c055746  lui         $a1, 0x5746 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22342 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8808) {
            ctx->pc = 0x1E8824u;
            goto label_1e8824;
        }
    }
    ctx->pc = 0x1E8810u;
    // 0x1e8810: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e8810u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8814: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1E8814u;
    SET_GPR_U32(ctx, 31, 0x1E881Cu);
    ctx->pc = 0x1E8818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8814u;
    // 0x1e8818: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1E8814u, 0x1E881Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E881Cu;
label_1e881c:
    // 0x1e881c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1E881Cu;
    {
        const bool branch_taken_0x1e881c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E8820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E881Cu;
        // 0x1e8820: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e881c) {
            ctx->pc = 0x1E8830u;
            goto label_1e8830;
        }
    }
    ctx->pc = 0x1E8824u;
label_1e8824:
    // 0x1e8824: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e8824u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8828: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1E8828u;
    SET_GPR_U32(ctx, 31, 0x1E8830u);
    ctx->pc = 0x1E882Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8828u;
    // 0x1e882c: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1E8828u, 0x1E8830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8830u;
label_1e8830:
    // 0x1e8830: 0x8fa2001c  lw          $v0, 0x1C($sp)
    ctx->pc = 0x1e8830u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_1e8834:
    // 0x1e8834: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1E8834u;
    {
        const bool branch_taken_0x1e8834 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E8838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8834u;
        // 0x1e8838: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8834) {
            ctx->pc = 0x1E8878u;
            goto label_1e8878;
        }
    }
    ctx->pc = 0x1E883Cu;
    // 0x1e883c: 0x3c054743  lui         $a1, 0x4743
    ctx->pc = 0x1e883cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18243 << 16));
    // 0x1e8840: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1E8840u;
    SET_GPR_U32(ctx, 31, 0x1E8848u);
    ctx->pc = 0x1E8844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8840u;
    // 0x1e8844: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1E8840u, 0x1E8848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8848u;
label_1e8848:
    // 0x1e8848: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1E8848u;
    {
        const bool branch_taken_0x1e8848 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E884Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8848u;
        // 0x1e884c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8848) {
            ctx->pc = 0x1E887Cu;
            goto label_1e887c;
        }
    }
    ctx->pc = 0x1E8850u;
    // 0x1e8850: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E8850u;
    {
        const bool branch_taken_0x1e8850 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E8854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8850u;
        // 0x1e8854: 0x3c054743  lui         $a1, 0x4743 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18243 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8850) {
            ctx->pc = 0x1E886Cu;
            goto label_1e886c;
        }
    }
    ctx->pc = 0x1E8858u;
    // 0x1e8858: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e8858u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e885c: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1E885Cu;
    SET_GPR_U32(ctx, 31, 0x1E8864u);
    ctx->pc = 0x1E8860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E885Cu;
    // 0x1e8860: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1E885Cu, 0x1E8864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8864u;
label_1e8864:
    // 0x1e8864: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1E8864u;
    {
        const bool branch_taken_0x1e8864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E8868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8864u;
        // 0x1e8868: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8864) {
            ctx->pc = 0x1E8878u;
            goto label_1e8878;
        }
    }
    ctx->pc = 0x1E886Cu;
label_1e886c:
    // 0x1e886c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e886cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8870: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1E8870u;
    SET_GPR_U32(ctx, 31, 0x1E8878u);
    ctx->pc = 0x1E8874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8870u;
    // 0x1e8874: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1E8870u, 0x1E8878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8878u;
label_1e8878:
    // 0x1e8878: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1e8878u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1e887c:
    // 0x1e887c: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x1e887cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1e8880: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x1e8880u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1e8884: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x1e8884u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1e8888: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x1e8888u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1e888c: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x1e888cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1e8890: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1e8890u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1e8894: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x1e8894u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e8898: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x1e8898u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e889c: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x1e889cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e88a0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1e88a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e88a4: 0x3e00008  jr          $ra
    ctx->pc = 0x1E88A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E88A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E88A4u;
        // 0x1e88a8: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E88A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E88ACu;
    // 0x1e88ac: 0x0  nop
    ctx->pc = 0x1e88acu;
    // NOP
}
