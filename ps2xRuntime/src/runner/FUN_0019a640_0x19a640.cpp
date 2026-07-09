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

// Function: FUN_0019a640
// Address: 0x19a640 - 0x19a990
void FUN_0019a640_0x19a640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0019a640_0x19a640");
#endif

    switch (ctx->pc) {
        case 0x19a68cu: goto label_19a68c;
        case 0x19a6ccu: goto label_19a6cc;
        case 0x19a700u: goto label_19a700;
        case 0x19a71cu: goto label_19a71c;
        case 0x19a740u: goto label_19a740;
        case 0x19a76cu: goto label_19a76c;
        case 0x19a85cu: goto label_19a85c;
        case 0x19a8d8u: goto label_19a8d8;
        case 0x19a8f4u: goto label_19a8f4;
        case 0x19a944u: goto label_19a944;
        case 0x19a95cu: goto label_19a95c;
        default: break;
    }

    ctx->pc = 0x19a640u;

    // 0x19a640: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x19a640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x19a644: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x19a644u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x19a648: 0x27a60014  addiu       $a2, $sp, 0x14
    ctx->pc = 0x19a648u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x19a64c: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x19a64cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x19a650: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x19a650u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a654: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x19a654u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a658: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x19a658u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x19a65c: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x19a65cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x19a660: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19a660u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a664: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x19a664u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x19a668: 0x24a57468  addiu       $a1, $a1, 0x7468
    ctx->pc = 0x19a668u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29800));
    // 0x19a66c: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x19a66cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x19a670: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x19a670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x19a674: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x19a674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x19a678: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x19a678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x19a67c: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x19a67cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x19a680: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x19a680u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x19a684: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19A684u;
    SET_GPR_U32(ctx, 31, 0x19A68Cu);
    ctx->pc = 0x19A688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A684u;
    // 0x19a688: 0x27a70018  addiu       $a3, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19A684u, 0x19A68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A68Cu;
label_19a68c:
    // 0x19a68c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x19a68cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x19a690: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19a690u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a694: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x19a694u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x19a698: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x19a698u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x19a69c: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x19a69cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x19a6a0: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x19a6a0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x19a6a4: 0x16000096  bnez        $s0, . + 4 + (0x96 << 2)
    ctx->pc = 0x19A6A4u;
    {
        const bool branch_taken_0x19a6a4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19A6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A6A4u;
        // 0x19a6a8: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a6a4) {
            ctx->pc = 0x19A900u;
            goto label_19a900;
        }
    }
    ctx->pc = 0x19A6ACu;
    // 0x19a6ac: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x19a6acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x19a6b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19a6b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a6b4: 0x24a57350  addiu       $a1, $a1, 0x7350
    ctx->pc = 0x19a6b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29520));
    // 0x19a6b8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x19a6b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a6bc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x19a6bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a6c0: 0x240803e0  addiu       $t0, $zero, 0x3E0
    ctx->pc = 0x19a6c0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    // 0x19a6c4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19A6C4u;
    SET_GPR_U32(ctx, 31, 0x19A6CCu);
    ctx->pc = 0x19A6C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A6C4u;
    // 0x19a6c8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19A6C4u, 0x19A6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A6CCu;
label_19a6cc:
    // 0x19a6cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19a6ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a6d0: 0x1600008b  bnez        $s0, . + 4 + (0x8B << 2)
    ctx->pc = 0x19A6D0u;
    {
        const bool branch_taken_0x19a6d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19A6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A6D0u;
        // 0x19a6d4: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a6d0) {
            ctx->pc = 0x19A900u;
            goto label_19a900;
        }
    }
    ctx->pc = 0x19A6D8u;
    // 0x19a6d8: 0x26640001  addiu       $a0, $s3, 0x1
    ctx->pc = 0x19a6d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x19a6dc: 0x82b018  mult        $s6, $a0, $v0
    ctx->pc = 0x19a6dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 22, (int32_t)result); }
    // 0x19a6e0: 0x24140019  addiu       $s4, $zero, 0x19
    ctx->pc = 0x19a6e0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x19a6e4: 0x2642ffce  addiu       $v0, $s2, -0x32
    ctx->pc = 0x19a6e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967246));
    // 0x19a6e8: 0x24150002  addiu       $s5, $zero, 0x2
    ctx->pc = 0x19a6e8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19a6ec: 0x2c42004c  sltiu       $v0, $v0, 0x4C
    ctx->pc = 0x19a6ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)76) ? 1 : 0);
    // 0x19a6f0: 0x241e000b  addiu       $fp, $zero, 0xB
    ctx->pc = 0x19a6f0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x19a6f4: 0xafa2002c  sw          $v0, 0x2C($sp)
    ctx->pc = 0x19a6f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2));
    // 0x19a6f8: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x19a6f8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19a6fc: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x19a6fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_19a700:
    // 0x19a700: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19a700u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a704: 0x244573b8  addiu       $a1, $v0, 0x73B8
    ctx->pc = 0x19a704u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 29624));
    // 0x19a708: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x19a708u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a70c: 0x27a7001c  addiu       $a3, $sp, 0x1C
    ctx->pc = 0x19a70cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x19a710: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x19a710u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x19a714: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19A714u;
    SET_GPR_U32(ctx, 31, 0x19A71Cu);
    ctx->pc = 0x19A718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A714u;
    // 0x19a718: 0x27a90024  addiu       $t1, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19A714u, 0x19A71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A71Cu;
label_19a71c:
    // 0x19a71c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19a71cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a720: 0x16000077  bnez        $s0, . + 4 + (0x77 << 2)
    ctx->pc = 0x19A720u;
    {
        const bool branch_taken_0x19a720 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19A724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A720u;
        // 0x19a724: 0x3c030011  lui         $v1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a720) {
            ctx->pc = 0x19A900u;
            goto label_19a900;
        }
    }
    ctx->pc = 0x19A728u;
    // 0x19a728: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x19a728u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19a72c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19a72cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a730: 0x246573f8  addiu       $a1, $v1, 0x73F8
    ctx->pc = 0x19a730u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 29688));
    // 0x19a734: 0x27a60028  addiu       $a2, $sp, 0x28
    ctx->pc = 0x19a734u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x19a738: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19A738u;
    SET_GPR_U32(ctx, 31, 0x19A740u);
    ctx->pc = 0x19A73Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A738u;
    // 0x19a73c: 0x241100ff  addiu       $s1, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19A738u, 0x19A740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A740u;
label_19a740:
    // 0x19a740: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19a740u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a744: 0x1600006e  bnez        $s0, . + 4 + (0x6E << 2)
    ctx->pc = 0x19A744u;
    {
        const bool branch_taken_0x19a744 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19A748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A744u;
        // 0x19a748: 0xa7a00010  sh          $zero, 0x10($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a744) {
            ctx->pc = 0x19A900u;
            goto label_19a900;
        }
    }
    ctx->pc = 0x19A74Cu;
    // 0x19a74c: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x19a74cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19a750: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x19a750u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x19a754: 0x244574a0  addiu       $a1, $v0, 0x74A0
    ctx->pc = 0x19a754u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 29856));
    // 0x19a758: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x19a758u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x19a75c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19a75cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a760: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x19a760u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a764: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19A764u;
    SET_GPR_U32(ctx, 31, 0x19A76Cu);
    ctx->pc = 0x19A768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A764u;
    // 0x19a768: 0x100482d  daddu       $t1, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19A764u, 0x19A76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A76Cu;
label_19a76c:
    // 0x19a76c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x19a76cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x19a770: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19a770u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a774: 0x16000062  bnez        $s0, . + 4 + (0x62 << 2)
    ctx->pc = 0x19A774u;
    {
        const bool branch_taken_0x19a774 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19A778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A774u;
        // 0x19a778: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a774) {
            ctx->pc = 0x19A900u;
            goto label_19a900;
        }
    }
    ctx->pc = 0x19A77Cu;
    // 0x19a77c: 0x97a20010  lhu         $v0, 0x10($sp)
    ctx->pc = 0x19a77cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19a780: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x19A780u;
    {
        const bool branch_taken_0x19a780 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A780u;
        // 0x19a784: 0x8382d6fe  lb          $v0, -0x2902($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294956798)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a780) {
            ctx->pc = 0x19A7B4u;
            goto label_19a7b4;
        }
    }
    ctx->pc = 0x19A788u;
    // 0x19a788: 0x12400029  beqz        $s2, . + 4 + (0x29 << 2)
    ctx->pc = 0x19A788u;
    {
        const bool branch_taken_0x19a788 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A788u;
        // 0x19a78c: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a788) {
            ctx->pc = 0x19A830u;
            goto label_19a830;
        }
    }
    ctx->pc = 0x19A790u;
    // 0x19a790: 0x16540047  bne         $s2, $s4, . + 4 + (0x47 << 2)
    ctx->pc = 0x19A790u;
    {
        const bool branch_taken_0x19a790 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 20));
        ctx->pc = 0x19A794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A790u;
        // 0x19a794: 0x8fa20018  lw          $v0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a790) {
            ctx->pc = 0x19A8B0u;
            goto label_19a8b0;
        }
    }
    ctx->pc = 0x19A798u;
    // 0x19a798: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x19a798u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x19a79c: 0x16620044  bne         $s3, $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x19A79Cu;
    {
        const bool branch_taken_0x19a79c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x19A7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A79Cu;
        // 0x19a7a0: 0x8fa20028  lw          $v0, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a79c) {
            ctx->pc = 0x19A8B0u;
            goto label_19a8b0;
        }
    }
    ctx->pc = 0x19A7A4u;
    // 0x19a7a4: 0x1055003d  beq         $v0, $s5, . + 4 + (0x3D << 2)
    ctx->pc = 0x19A7A4u;
    {
        const bool branch_taken_0x19a7a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 21));
        ctx->pc = 0x19A7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A7A4u;
        // 0x19a7a8: 0x2442fffd  addiu       $v0, $v0, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a7a4) {
            ctx->pc = 0x19A89Cu;
            goto label_19a89c;
        }
    }
    ctx->pc = 0x19A7ACu;
    // 0x19a7ac: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x19A7ACu;
    {
        const bool branch_taken_0x19a7ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A7ACu;
        // 0x19a7b0: 0x2411000c  addiu       $s1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a7ac) {
            ctx->pc = 0x19A8A8u;
            goto label_19a8a8;
        }
    }
    ctx->pc = 0x19A7B4u;
label_19a7b4:
    // 0x19a7b4: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x19a7b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x19a7b8: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x19a7b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x19a7bc: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x19A7BCu;
    {
        const bool branch_taken_0x19a7bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19A7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A7BCu;
        // 0x19a7c0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a7bc) {
            ctx->pc = 0x19A7D8u;
            goto label_19a7d8;
        }
    }
    ctx->pc = 0x19A7C4u;
    // 0x19a7c4: 0x8382d700  lb          $v0, -0x2900($gp)
    ctx->pc = 0x19a7c4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294956800)));
    // 0x19a7c8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x19a7c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x19a7cc: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x19a7ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x19a7d0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x19A7D0u;
    {
        const bool branch_taken_0x19a7d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A7D0u;
        // 0x19a7d4: 0x2a2180b  movn        $v1, $s5, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a7d0) {
            ctx->pc = 0x19A7DCu;
            goto label_19a7dc;
        }
    }
    ctx->pc = 0x19A7D8u;
label_19a7d8:
    // 0x19a7d8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19a7d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_19a7dc:
    // 0x19a7dc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x19a7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x19a7e0: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x19A7E0u;
    {
        const bool branch_taken_0x19a7e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x19a7e0) {
            ctx->pc = 0x19A810u;
            goto label_19a810;
        }
    }
    ctx->pc = 0x19A7E8u;
    // 0x19a7e8: 0x16540009  bne         $s2, $s4, . + 4 + (0x9 << 2)
    ctx->pc = 0x19A7E8u;
    {
        const bool branch_taken_0x19a7e8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 20));
        ctx->pc = 0x19A7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A7E8u;
        // 0x19a7ec: 0x8fa20018  lw          $v0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a7e8) {
            ctx->pc = 0x19A810u;
            goto label_19a810;
        }
    }
    ctx->pc = 0x19A7F0u;
    // 0x19a7f0: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x19a7f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a7f4: 0x2c2001b  divu        $zero, $s6, $v0
    ctx->pc = 0x19a7f4u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 22) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 22) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,22); } }
    // 0x19a7f8: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x19A7F8u;
    {
        const bool branch_taken_0x19a7f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19a7f8) {
            ctx->pc = 0x19A7FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19A7F8u;
            // 0x19a7fc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x19A800u;
            goto label_19a800;
        }
    }
    ctx->pc = 0x19A800u;
label_19a800:
    // 0x19a800: 0x8383d701  lb          $v1, -0x28FF($gp)
    ctx->pc = 0x19a800u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294956801)));
    // 0x19a804: 0x2012  mflo        $a0
    ctx->pc = 0x19a804u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x19a808: 0x83202b  sltu        $a0, $a0, $v1
    ctx->pc = 0x19a808u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x19a80c: 0x4380b  movn        $a3, $zero, $a0
    ctx->pc = 0x19a80cu;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 0));
label_19a810:
    // 0x19a810: 0x1600003b  bnez        $s0, . + 4 + (0x3B << 2)
    ctx->pc = 0x19A810u;
    {
        const bool branch_taken_0x19a810 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x19a810) {
            ctx->pc = 0x19A900u;
            goto label_19a900;
        }
    }
    ctx->pc = 0x19A818u;
    // 0x19a818: 0x14e00025  bnez        $a3, . + 4 + (0x25 << 2)
    ctx->pc = 0x19A818u;
    {
        const bool branch_taken_0x19a818 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x19a818) {
            ctx->pc = 0x19A8B0u;
            goto label_19a8b0;
        }
    }
    ctx->pc = 0x19A820u;
    // 0x19a820: 0x16400007  bnez        $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x19A820u;
    {
        const bool branch_taken_0x19a820 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x19A824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A820u;
        // 0x19a824: 0x8fa2002c  lw          $v0, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a820) {
            ctx->pc = 0x19A840u;
            goto label_19a840;
        }
    }
    ctx->pc = 0x19A828u;
    // 0x19a828: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x19a828u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x19a82c: 0x2411001d  addiu       $s1, $zero, 0x1D
    ctx->pc = 0x19a82cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
label_19a830:
    // 0x19a830: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x19a830u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x19a834: 0x2621026  xor         $v0, $s3, $v0
    ctx->pc = 0x19a834u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ GPR_U64(ctx, 2));
    // 0x19a838: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x19A838u;
    {
        const bool branch_taken_0x19a838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A838u;
        // 0x19a83c: 0x282880a  movz        $s1, $s4, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a838) {
            ctx->pc = 0x19A8B0u;
            goto label_19a8b0;
        }
    }
    ctx->pc = 0x19A840u;
label_19a840:
    // 0x19a840: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x19A840u;
    {
        const bool branch_taken_0x19a840 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A840u;
        // 0x19a844: 0x8fa80020  lw          $t0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a840) {
            ctx->pc = 0x19A87Cu;
            goto label_19a87c;
        }
    }
    ctx->pc = 0x19A848u;
    // 0x19a848: 0x24a574a0  addiu       $a1, $a1, 0x74A0
    ctx->pc = 0x19a848u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29856));
    // 0x19a84c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19a84cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a850: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x19a850u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a854: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19A854u;
    SET_GPR_U32(ctx, 31, 0x19A85Cu);
    ctx->pc = 0x19A858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A854u;
    // 0x19a858: 0x100482d  daddu       $t1, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19A854u, 0x19A85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A85Cu;
label_19a85c:
    // 0x19a85c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19a85cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a860: 0x16000027  bnez        $s0, . + 4 + (0x27 << 2)
    ctx->pc = 0x19A860u;
    {
        const bool branch_taken_0x19a860 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19A864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A860u;
        // 0x19a864: 0x97a20010  lhu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a860) {
            ctx->pc = 0x19A900u;
            goto label_19a900;
        }
    }
    ctx->pc = 0x19A868u;
    // 0x19a868: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x19A868u;
    {
        const bool branch_taken_0x19a868 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19A86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A868u;
        // 0x19a86c: 0x3a42007d  xori        $v0, $s2, 0x7D (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)125);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a868) {
            ctx->pc = 0x19A8B0u;
            goto label_19a8b0;
        }
    }
    ctx->pc = 0x19A870u;
    // 0x19a870: 0x2411000d  addiu       $s1, $zero, 0xD
    ctx->pc = 0x19a870u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x19a874: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x19A874u;
    {
        const bool branch_taken_0x19a874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A874u;
        // 0x19a878: 0x2a2880a  movz        $s1, $s5, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a874) {
            ctx->pc = 0x19A8B0u;
            goto label_19a8b0;
        }
    }
    ctx->pc = 0x19A87Cu;
label_19a87c:
    // 0x19a87c: 0x1654000c  bne         $s2, $s4, . + 4 + (0xC << 2)
    ctx->pc = 0x19A87Cu;
    {
        const bool branch_taken_0x19a87c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 20));
        ctx->pc = 0x19A880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A87Cu;
        // 0x19a880: 0x8fa20018  lw          $v0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a87c) {
            ctx->pc = 0x19A8B0u;
            goto label_19a8b0;
        }
    }
    ctx->pc = 0x19A884u;
    // 0x19a884: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x19a884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x19a888: 0x56620009  bnel        $s3, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x19A888u;
    {
        const bool branch_taken_0x19a888 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x19a888) {
            ctx->pc = 0x19A88Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19A888u;
            // 0x19a88c: 0x24110007  addiu       $s1, $zero, 0x7 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19A8B0u;
            goto label_19a8b0;
        }
    }
    ctx->pc = 0x19A890u;
    // 0x19a890: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x19a890u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x19a894: 0x14550003  bne         $v0, $s5, . + 4 + (0x3 << 2)
    ctx->pc = 0x19A894u;
    {
        const bool branch_taken_0x19a894 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        ctx->pc = 0x19A898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A894u;
        // 0x19a898: 0x2442fffd  addiu       $v0, $v0, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a894) {
            ctx->pc = 0x19A8A4u;
            goto label_19a8a4;
        }
    }
    ctx->pc = 0x19A89Cu;
label_19a89c:
    // 0x19a89c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x19A89Cu;
    {
        const bool branch_taken_0x19a89c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A89Cu;
        // 0x19a8a0: 0x2411000a  addiu       $s1, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a89c) {
            ctx->pc = 0x19A8B0u;
            goto label_19a8b0;
        }
    }
    ctx->pc = 0x19A8A4u;
label_19a8a4:
    // 0x19a8a4: 0x2411000c  addiu       $s1, $zero, 0xC
    ctx->pc = 0x19a8a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_19a8a8:
    // 0x19a8a8: 0x2e2102b  sltu        $v0, $s7, $v0
    ctx->pc = 0x19a8a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x19a8ac: 0x3c2880a  movz        $s1, $fp, $v0
    ctx->pc = 0x19a8acu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 30));
label_19a8b0:
    // 0x19a8b0: 0x16000013  bnez        $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x19A8B0u;
    {
        const bool branch_taken_0x19a8b0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19A8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A8B0u;
        // 0x19a8b4: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a8b0) {
            ctx->pc = 0x19A900u;
            goto label_19a900;
        }
    }
    ctx->pc = 0x19A8B8u;
    // 0x19a8b8: 0x1222000f  beq         $s1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x19A8B8u;
    {
        const bool branch_taken_0x19a8b8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x19A8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A8B8u;
        // 0x19a8bc: 0x3c030094  lui         $v1, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a8b8) {
            ctx->pc = 0x19A8F8u;
            goto label_19a8f8;
        }
    }
    ctx->pc = 0x19A8C0u;
    // 0x19a8c0: 0x111040  sll         $v0, $s1, 1
    ctx->pc = 0x19a8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x19a8c4: 0x2463efa8  addiu       $v1, $v1, -0x1058
    ctx->pc = 0x19a8c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963112));
    // 0x19a8c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19a8c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a8cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x19a8ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x19a8d0: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x19A8D0u;
    SET_GPR_U32(ctx, 31, 0x19A8D8u);
    ctx->pc = 0x19A8D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A8D0u;
    // 0x19a8d4: 0x94450000  lhu         $a1, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x19A8D0u, 0x19A8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A8D8u;
label_19a8d8:
    // 0x19a8d8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x19a8d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a8dc: 0x8fa8001c  lw          $t0, 0x1C($sp)
    ctx->pc = 0x19a8dcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x19a8e0: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x19a8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x19a8e4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x19a8e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a8e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19a8e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a8ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19A8ECu;
    SET_GPR_U32(ctx, 31, 0x19A8F4u);
    ctx->pc = 0x19A8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A8ECu;
    // 0x19a8f0: 0x24457500  addiu       $a1, $v0, 0x7500 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 29952));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19A8ECu, 0x19A8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A8F4u;
label_19a8f4:
    // 0x19a8f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19a8f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19a8f8:
    // 0x19a8f8: 0x1200ff81  beqz        $s0, . + 4 + (-0x7F << 2)
    ctx->pc = 0x19A8F8u;
    {
        const bool branch_taken_0x19a8f8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A8F8u;
        // 0x19a8fc: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a8f8) {
            ctx->pc = 0x19A700u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_19a700;
        }
    }
    ctx->pc = 0x19A900u;
label_19a900:
    // 0x19a900: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x19A900u;
    {
        const bool branch_taken_0x19a900 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A900u;
        // 0x19a904: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a900) {
            ctx->pc = 0x19A924u;
            goto label_19a924;
        }
    }
    ctx->pc = 0x19A908u;
    // 0x19a908: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x19a908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x19a90c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19A90Cu;
    {
        const bool branch_taken_0x19a90c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x19A910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A90Cu;
        // 0x19a910: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a90c) {
            ctx->pc = 0x19A924u;
            goto label_19a924;
        }
    }
    ctx->pc = 0x19A914u;
    // 0x19a914: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19A914u;
    {
        const bool branch_taken_0x19a914 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x19A918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A914u;
        // 0x19a918: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a914) {
            ctx->pc = 0x19A924u;
            goto label_19a924;
        }
    }
    ctx->pc = 0x19A91Cu;
    // 0x19a91c: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19A91Cu;
    {
        const bool branch_taken_0x19a91c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x19A920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A91Cu;
        // 0x19a920: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a91c) {
            ctx->pc = 0x19A92Cu;
            goto label_19a92c;
        }
    }
    ctx->pc = 0x19A924u;
label_19a924:
    // 0x19a924: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19a924u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19a928: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19a928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_19a92c:
    // 0x19a92c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x19A92Cu;
    {
        const bool branch_taken_0x19a92c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x19A930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A92Cu;
        // 0x19a930: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a92c) {
            ctx->pc = 0x19A94Cu;
            goto label_19a94c;
        }
    }
    ctx->pc = 0x19A934u;
    // 0x19a934: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x19A934u;
    {
        const bool branch_taken_0x19a934 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A934u;
        // 0x19a938: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a934) {
            ctx->pc = 0x19A95Cu;
            goto label_19a95c;
        }
    }
    ctx->pc = 0x19A93Cu;
    // 0x19a93c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x19A93Cu;
    SET_GPR_U32(ctx, 31, 0x19A944u);
    ctx->pc = 0x19A940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A93Cu;
    // 0x19a940: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x19A93Cu, 0x19A944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A944u;
label_19a944:
    // 0x19a944: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x19A944u;
    {
        const bool branch_taken_0x19a944 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A944u;
        // 0x19a948: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a944) {
            ctx->pc = 0x19A95Cu;
            goto label_19a95c;
        }
    }
    ctx->pc = 0x19A94Cu;
label_19a94c:
    // 0x19a94c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x19A94Cu;
    {
        const bool branch_taken_0x19a94c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A94Cu;
        // 0x19a950: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a94c) {
            ctx->pc = 0x19A960u;
            goto label_19a960;
        }
    }
    ctx->pc = 0x19A954u;
    // 0x19a954: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x19A954u;
    SET_GPR_U32(ctx, 31, 0x19A95Cu);
    ctx->pc = 0x19A958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A954u;
    // 0x19a958: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x19A954u, 0x19A95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A95Cu;
label_19a95c:
    // 0x19a95c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x19a95cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19a960:
    // 0x19a960: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x19a960u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x19a964: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x19a964u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x19a968: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x19a968u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x19a96c: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x19a96cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x19a970: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x19a970u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x19a974: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x19a974u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x19a978: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x19a978u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x19a97c: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x19a97cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x19a980: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x19a980u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19a984: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x19a984u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19a988: 0x3e00008  jr          $ra
    ctx->pc = 0x19A988u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19A98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A988u;
        // 0x19a98c: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19A988u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19A990u;
}
