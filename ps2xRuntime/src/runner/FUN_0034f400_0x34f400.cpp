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

// Function: FUN_0034f400
// Address: 0x34f400 - 0x34f630
void FUN_0034f400_0x34f400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0034f400_0x34f400");
#endif

    switch (ctx->pc) {
        case 0x34f448u: goto label_34f448;
        case 0x34f46cu: goto label_34f46c;
        case 0x34f474u: goto label_34f474;
        case 0x34f484u: goto label_34f484;
        case 0x34f49cu: goto label_34f49c;
        case 0x34f4b4u: goto label_34f4b4;
        case 0x34f4ccu: goto label_34f4cc;
        case 0x34f4e0u: goto label_34f4e0;
        case 0x34f4ecu: goto label_34f4ec;
        case 0x34f4fcu: goto label_34f4fc;
        case 0x34f504u: goto label_34f504;
        case 0x34f50cu: goto label_34f50c;
        case 0x34f520u: goto label_34f520;
        case 0x34f530u: goto label_34f530;
        case 0x34f538u: goto label_34f538;
        case 0x34f54cu: goto label_34f54c;
        case 0x34f558u: goto label_34f558;
        case 0x34f568u: goto label_34f568;
        case 0x34f570u: goto label_34f570;
        case 0x34f578u: goto label_34f578;
        case 0x34f58cu: goto label_34f58c;
        case 0x34f59cu: goto label_34f59c;
        case 0x34f5acu: goto label_34f5ac;
        case 0x34f5c0u: goto label_34f5c0;
        case 0x34f5ccu: goto label_34f5cc;
        case 0x34f5dcu: goto label_34f5dc;
        default: break;
    }

    ctx->pc = 0x34f400u;

    // 0x34f400: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x34f400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x34f404: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x34f404u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x34f408: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x34f408u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    // 0x34f40c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x34f40cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34f410: 0xafa60004  sw          $a2, 0x4($sp)
    ctx->pc = 0x34f410u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 6));
    // 0x34f414: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x34f414u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34f418: 0xafa70008  sw          $a3, 0x8($sp)
    ctx->pc = 0x34f418u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 7));
    // 0x34f41c: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x34f41cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x34f420: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x34f420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x34f424: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x34f424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x34f428: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x34f428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x34f42c: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x34f42cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x34f430: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x34f430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x34f434: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x34f434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x34f438: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x34f438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x34f43c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x34f43cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x34f440: 0xc117028  jal         func_45C0A0
    ctx->pc = 0x34F440u;
    SET_GPR_U32(ctx, 31, 0x34F448u);
    ctx->pc = 0x34F444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F440u;
    // 0x34f444: 0x26640074  addiu       $a0, $s3, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0A0u, 0x34F440u, 0x34F448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F448u;
label_34f448:
    // 0x34f448: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x34f448u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x34f44c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x34f44cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34f450: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x34f450u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x34f454: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x34f454u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x34f458: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x34f458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x34f45c: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x34f45cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x34f460: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x34f460u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x34f464: 0xc0d3b94  jal         func_34EE50
    ctx->pc = 0x34F464u;
    SET_GPR_U32(ctx, 31, 0x34F46Cu);
    ctx->pc = 0x34F468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F464u;
    // 0x34f468: 0xafa30010  sw          $v1, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34EE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34EE50u, 0x34F464u, 0x34F46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F46Cu;
label_34f46c:
    // 0x34f46c: 0xc117a02  jal         func_45E808
    ctx->pc = 0x34F46Cu;
    SET_GPR_U32(ctx, 31, 0x34F474u);
    ctx->pc = 0x34F470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F46Cu;
    // 0x34f470: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x34F46Cu, 0x34F474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F474u;
label_34f474:
    // 0x34f474: 0x14a080  sll         $s4, $s4, 2
    ctx->pc = 0x34f474u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x34f478: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x34f478u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34f47c: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x34F47Cu;
    SET_GPR_U32(ctx, 31, 0x34F484u);
    ctx->pc = 0x34F480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F47Cu;
    // 0x34f480: 0x2938821  addu        $s1, $s4, $s3 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 19)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34F47Cu, 0x34F484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F484u;
label_34f484:
    // 0x34f484: 0x2631002c  addiu       $s1, $s1, 0x2C
    ctx->pc = 0x34f484u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 44));
    // 0x34f488: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x34f488u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34f48c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34f48cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34f490: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x34f490u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34f494: 0xc115ce6  jal         func_457398
    ctx->pc = 0x34F494u;
    SET_GPR_U32(ctx, 31, 0x34F49Cu);
    ctx->pc = 0x34F498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F494u;
    // 0x34f498: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x34F494u, 0x34F49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F49Cu;
label_34f49c:
    // 0x34f49c: 0x293b021  addu        $s6, $s4, $s3
    ctx->pc = 0x34f49cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 19)));
    // 0x34f4a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34f4a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34f4a4: 0x26d60044  addiu       $s6, $s6, 0x44
    ctx->pc = 0x34f4a4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 68));
    // 0x34f4a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34f4a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34f4ac: 0xc115cd0  jal         func_457340
    ctx->pc = 0x34F4ACu;
    SET_GPR_U32(ctx, 31, 0x34F4B4u);
    ctx->pc = 0x34F4B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F4ACu;
    // 0x34f4b0: 0x26150008  addiu       $s5, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x34F4ACu, 0x34F4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F4B4u;
label_34f4b4:
    // 0x34f4b4: 0x293b821  addu        $s7, $s4, $s3
    ctx->pc = 0x34f4b4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 19)));
    // 0x34f4b8: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x34f4b8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
    // 0x34f4bc: 0x26f7005c  addiu       $s7, $s7, 0x5C
    ctx->pc = 0x34f4bcu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 92));
    // 0x34f4c0: 0x26525ac8  addiu       $s2, $s2, 0x5AC8
    ctx->pc = 0x34f4c0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 23240));
    // 0x34f4c4: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x34F4C4u;
    SET_GPR_U32(ctx, 31, 0x34F4CCu);
    ctx->pc = 0x34F4C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F4C4u;
    // 0x34f4c8: 0xae120004  sw          $s2, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34F4C4u, 0x34F4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F4CCu;
label_34f4cc:
    // 0x34f4cc: 0x8fa5000c  lw          $a1, 0xC($sp)
    ctx->pc = 0x34f4ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x34f4d0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x34f4d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34f4d4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x34f4d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34f4d8: 0xc116ece  jal         func_45BB38
    ctx->pc = 0x34F4D8u;
    SET_GPR_U32(ctx, 31, 0x34F4E0u);
    ctx->pc = 0x34F4DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F4D8u;
    // 0x34f4dc: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x34F4D8u, 0x34F4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F4E0u;
label_34f4e0:
    // 0x34f4e0: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x34f4e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34f4e4: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x34F4E4u;
    SET_GPR_U32(ctx, 31, 0x34F4ECu);
    ctx->pc = 0x34F4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F4E4u;
    // 0x34f4e8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x34F4E4u, 0x34F4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F4ECu;
label_34f4ec:
    // 0x34f4ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34f4ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34f4f0: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x34f4f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x34f4f4: 0xc115d5a  jal         func_457568
    ctx->pc = 0x34F4F4u;
    SET_GPR_U32(ctx, 31, 0x34F4FCu);
    ctx->pc = 0x34F4F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F4F4u;
    // 0x34f4f8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x34F4F4u, 0x34F4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F4FCu;
label_34f4fc:
    // 0x34f4fc: 0xc117a02  jal         func_45E808
    ctx->pc = 0x34F4FCu;
    SET_GPR_U32(ctx, 31, 0x34F504u);
    ctx->pc = 0x34F500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F4FCu;
    // 0x34f500: 0xae300000  sw          $s0, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x34F4FCu, 0x34F504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F504u;
label_34f504:
    // 0x34f504: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x34F504u;
    SET_GPR_U32(ctx, 31, 0x34F50Cu);
    ctx->pc = 0x34F508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F504u;
    // 0x34f508: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34F504u, 0x34F50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F50Cu;
label_34f50c:
    // 0x34f50c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x34f50cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34f510: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34f510u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34f514: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x34f514u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34f518: 0xc115ce6  jal         func_457398
    ctx->pc = 0x34F518u;
    SET_GPR_U32(ctx, 31, 0x34F520u);
    ctx->pc = 0x34F51Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F518u;
    // 0x34f51c: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x34F518u, 0x34F520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F520u;
label_34f520:
    // 0x34f520: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34f520u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34f524: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34f524u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34f528: 0xc115cd0  jal         func_457340
    ctx->pc = 0x34F528u;
    SET_GPR_U32(ctx, 31, 0x34F530u);
    ctx->pc = 0x34F52Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F528u;
    // 0x34f52c: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x34F528u, 0x34F530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F530u;
label_34f530:
    // 0x34f530: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x34F530u;
    SET_GPR_U32(ctx, 31, 0x34F538u);
    ctx->pc = 0x34F534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F530u;
    // 0x34f534: 0xae120004  sw          $s2, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34F530u, 0x34F538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F538u;
label_34f538:
    // 0x34f538: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x34f538u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x34f53c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x34f53cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34f540: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x34f540u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34f544: 0xc116ece  jal         func_45BB38
    ctx->pc = 0x34F544u;
    SET_GPR_U32(ctx, 31, 0x34F54Cu);
    ctx->pc = 0x34F548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F544u;
    // 0x34f548: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x34F544u, 0x34F54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F54Cu;
label_34f54c:
    // 0x34f54c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x34f54cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34f550: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x34F550u;
    SET_GPR_U32(ctx, 31, 0x34F558u);
    ctx->pc = 0x34F554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F550u;
    // 0x34f554: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x34F550u, 0x34F558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F558u;
label_34f558:
    // 0x34f558: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34f558u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34f55c: 0x8ec40000  lw          $a0, 0x0($s6)
    ctx->pc = 0x34f55cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x34f560: 0xc115d5a  jal         func_457568
    ctx->pc = 0x34F560u;
    SET_GPR_U32(ctx, 31, 0x34F568u);
    ctx->pc = 0x34F564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F560u;
    // 0x34f564: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x34F560u, 0x34F568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F568u;
label_34f568:
    // 0x34f568: 0xc117a02  jal         func_45E808
    ctx->pc = 0x34F568u;
    SET_GPR_U32(ctx, 31, 0x34F570u);
    ctx->pc = 0x34F56Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F568u;
    // 0x34f56c: 0xaed00000  sw          $s0, 0x0($s6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x34F568u, 0x34F570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F570u;
label_34f570:
    // 0x34f570: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x34F570u;
    SET_GPR_U32(ctx, 31, 0x34F578u);
    ctx->pc = 0x34F574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F570u;
    // 0x34f574: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34F570u, 0x34F578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F578u;
label_34f578:
    // 0x34f578: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x34f578u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34f57c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34f57cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34f580: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x34f580u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34f584: 0xc115ce6  jal         func_457398
    ctx->pc = 0x34F584u;
    SET_GPR_U32(ctx, 31, 0x34F58Cu);
    ctx->pc = 0x34F588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F584u;
    // 0x34f588: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x34F584u, 0x34F58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F58Cu;
label_34f58c:
    // 0x34f58c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34f58cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34f590: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34f590u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34f594: 0xc115cd0  jal         func_457340
    ctx->pc = 0x34F594u;
    SET_GPR_U32(ctx, 31, 0x34F59Cu);
    ctx->pc = 0x34F598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F594u;
    // 0x34f598: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x34F594u, 0x34F59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F59Cu;
label_34f59c:
    // 0x34f59c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x34f59cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x34f5a0: 0x24635ab0  addiu       $v1, $v1, 0x5AB0
    ctx->pc = 0x34f5a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23216));
    // 0x34f5a4: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x34F5A4u;
    SET_GPR_U32(ctx, 31, 0x34F5ACu);
    ctx->pc = 0x34F5A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F5A4u;
    // 0x34f5a8: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34F5A4u, 0x34F5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F5ACu;
label_34f5ac:
    // 0x34f5ac: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x34f5acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34f5b0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x34f5b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34f5b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34f5b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34f5b8: 0xc116ece  jal         func_45BB38
    ctx->pc = 0x34F5B8u;
    SET_GPR_U32(ctx, 31, 0x34F5C0u);
    ctx->pc = 0x34F5BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F5B8u;
    // 0x34f5bc: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x34F5B8u, 0x34F5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F5C0u;
label_34f5c0:
    // 0x34f5c0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34f5c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34f5c4: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x34F5C4u;
    SET_GPR_U32(ctx, 31, 0x34F5CCu);
    ctx->pc = 0x34F5C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F5C4u;
    // 0x34f5c8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x34F5C4u, 0x34F5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F5CCu;
label_34f5cc:
    // 0x34f5cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34f5ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34f5d0: 0x8ee40000  lw          $a0, 0x0($s7)
    ctx->pc = 0x34f5d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x34f5d4: 0xc115d5a  jal         func_457568
    ctx->pc = 0x34F5D4u;
    SET_GPR_U32(ctx, 31, 0x34F5DCu);
    ctx->pc = 0x34F5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F5D4u;
    // 0x34f5d8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x34F5D4u, 0x34F5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F5DCu;
label_34f5dc:
    // 0x34f5dc: 0xaef00000  sw          $s0, 0x0($s7)
    ctx->pc = 0x34f5dcu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 16));
    // 0x34f5e0: 0x2741021  addu        $v0, $s3, $s4
    ctx->pc = 0x34f5e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 20)));
    // 0x34f5e4: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x34f5e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x34f5e8: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x34f5e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x34f5ec: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x34f5ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x34f5f0: 0xac4300a8  sw          $v1, 0xA8($v0)
    ctx->pc = 0x34f5f0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 168), GPR_U32(ctx, 3));
    // 0x34f5f4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x34f5f4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34f5f8: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x34f5f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x34f5fc: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x34f5fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x34f600: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x34f600u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34f604: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x34f604u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x34f608: 0xac6200c0  sw          $v0, 0xC0($v1)
    ctx->pc = 0x34f608u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 192), GPR_U32(ctx, 2));
    // 0x34f60c: 0xae600090  sw          $zero, 0x90($s3)
    ctx->pc = 0x34f60cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 144), GPR_U32(ctx, 0));
    // 0x34f610: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x34f610u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x34f614: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x34f614u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x34f618: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x34f618u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x34f61c: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x34f61cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x34f620: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x34f620u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x34f624: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x34f624u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x34f628: 0x3e00008  jr          $ra
    ctx->pc = 0x34F628u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34F62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F628u;
        // 0x34f62c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34F628u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34F630u;
}
