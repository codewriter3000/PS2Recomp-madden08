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

// Function: sub_007ED330
// Address: 0x7ed330 - 0x7ed580
void sub_007ED330_0x7ed330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007ED330_0x7ed330");
#endif

    switch (ctx->pc) {
        case 0x7ed420u: goto label_7ed420;
        case 0x7ed434u: goto label_7ed434;
        case 0x7ed440u: goto label_7ed440;
        case 0x7ed448u: goto label_7ed448;
        case 0x7ed454u: goto label_7ed454;
        case 0x7ed464u: goto label_7ed464;
        default: break;
    }

    ctx->pc = 0x7ed330u;

    // 0x7ed330: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7ed330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7ed334: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x7ed334u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x7ed338: 0x2137c  dsll32      $v0, $v0, 13
    ctx->pc = 0x7ed338u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 13));
    // 0x7ed33c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7ed33cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7ed340: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x7ed340u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x7ed344: 0x8f901c40  lw          $s0, 0x1C40($gp)
    ctx->pc = 0x7ed344u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7232)));
    // 0x7ed348: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x7ed348u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ed34c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7ed34cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7ed350: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x7ed350u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ed354: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7ed354u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7ed358: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x7ed358u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x7ed35c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x7ed35cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ed360: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7ed360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7ed364: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x7ed364u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ed368: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ed368u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ed36c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x7ed36cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ed370: 0x24910014  addiu       $s1, $a0, 0x14
    ctx->pc = 0x7ed370u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
    // 0x7ed374: 0xfcc20000  sd          $v0, 0x0($a2)
    ctx->pc = 0x7ed374u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 2));
    // 0x7ed378: 0x24070048  addiu       $a3, $zero, 0x48
    ctx->pc = 0x7ed378u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x7ed37c: 0xfcc30008  sd          $v1, 0x8($a2)
    ctx->pc = 0x7ed37cu;
    WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 3));
    // 0x7ed380: 0x11000011  beqz        $t0, . + 4 + (0x11 << 2)
    ctx->pc = 0x7ED380u;
    {
        const bool branch_taken_0x7ed380 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ED384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ED380u;
        // 0x7ed384: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ed380) {
            ctx->pc = 0x7ED3C8u;
            goto label_7ed3c8;
        }
    }
    ctx->pc = 0x7ED388u;
    // 0x7ed388: 0xdd030028  ld          $v1, 0x28($t0)
    ctx->pc = 0x7ed388u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 8), 40)));
    // 0x7ed38c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x7ed38cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x7ed390: 0xfe020008  sd          $v0, 0x8($s0)
    ctx->pc = 0x7ed390u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 2));
    // 0x7ed394: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x7ed394u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x7ed398: 0xfe030000  sd          $v1, 0x0($s0)
    ctx->pc = 0x7ed398u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 3));
    // 0x7ed39c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x7ed39cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x7ed3a0: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x7ed3a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x7ed3a4: 0x24070058  addiu       $a3, $zero, 0x58
    ctx->pc = 0x7ed3a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x7ed3a8: 0xdd020030  ld          $v0, 0x30($t0)
    ctx->pc = 0x7ed3a8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 8), 48)));
    // 0x7ed3ac: 0xfe040008  sd          $a0, 0x8($s0)
    ctx->pc = 0x7ed3acu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 4));
    // 0x7ed3b0: 0xfe020000  sd          $v0, 0x0($s0)
    ctx->pc = 0x7ed3b0u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 2));
    // 0x7ed3b4: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x7ed3b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x7ed3b8: 0xdd020038  ld          $v0, 0x38($t0)
    ctx->pc = 0x7ed3b8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 8), 56)));
    // 0x7ed3bc: 0xfe050008  sd          $a1, 0x8($s0)
    ctx->pc = 0x7ed3bcu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 5));
    // 0x7ed3c0: 0xfe020000  sd          $v0, 0x0($s0)
    ctx->pc = 0x7ed3c0u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 2));
    // 0x7ed3c4: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x7ed3c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_7ed3c8:
    // 0x7ed3c8: 0x2402001b  addiu       $v0, $zero, 0x1B
    ctx->pc = 0x7ed3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x7ed3cc: 0xfe070000  sd          $a3, 0x0($s0)
    ctx->pc = 0x7ed3ccu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 7));
    // 0x7ed3d0: 0xfe020008  sd          $v0, 0x8($s0)
    ctx->pc = 0x7ed3d0u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 2));
    // 0x7ed3d4: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x7ed3d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x7ed3d8: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x7ed3d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x7ed3dc: 0x3c055000  lui         $a1, 0x5000
    ctx->pc = 0x7ed3dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20480 << 16));
    // 0x7ed3e0: 0x2091823  subu        $v1, $s0, $t1
    ctx->pc = 0x7ed3e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 9)));
    // 0x7ed3e4: 0x2061023  subu        $v0, $s0, $a2
    ctx->pc = 0x7ed3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x7ed3e8: 0x31903  sra         $v1, $v1, 4
    ctx->pc = 0x7ed3e8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 4));
    // 0x7ed3ec: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x7ed3ecu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x7ed3f0: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x7ed3f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x7ed3f4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7ed3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x7ed3f8: 0x642025  or          $a0, $v1, $a0
    ctx->pc = 0x7ed3f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x7ed3fc: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x7ed3fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x7ed400: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x7ed400u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x7ed404: 0xa4c20000  sh          $v0, 0x0($a2)
    ctx->pc = 0x7ed404u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x7ed408: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x7ed408u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x7ed40c: 0x4203e  dsrl32      $a0, $a0, 0
    ctx->pc = 0x7ed40cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 0));
    // 0x7ed410: 0xad23000c  sw          $v1, 0xC($t1)
    ctx->pc = 0x7ed410u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 12), GPR_U32(ctx, 3));
    // 0x7ed414: 0xfd240000  sd          $a0, 0x0($t1)
    ctx->pc = 0x7ed414u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 0), GPR_U64(ctx, 4));
    // 0x7ed418: 0xc1fb84c  jal         func_7EE130
    ctx->pc = 0x7ED418u;
    SET_GPR_U32(ctx, 31, 0x7ED420u);
    ctx->pc = 0x7ED41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ED418u;
    // 0x7ed41c: 0xad200008  sw          $zero, 0x8($t1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EE130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EE130u, 0x7ED418u, 0x7ED420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ED420u;
label_7ed420:
    // 0x7ed420: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7ed420u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ed424: 0x1043000d  beq         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x7ED424u;
    {
        const bool branch_taken_0x7ed424 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x7ED428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ED424u;
        // 0x7ed428: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ed424) {
            ctx->pc = 0x7ED45Cu;
            goto label_7ed45c;
        }
    }
    ctx->pc = 0x7ED42Cu;
    // 0x7ed42c: 0xc1f0674  jal         func_7C19D0
    ctx->pc = 0x7ED42Cu;
    SET_GPR_U32(ctx, 31, 0x7ED434u);
    ctx->pc = 0x7ED430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ED42Cu;
    // 0x7ed430: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C19D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C19D0u, 0x7ED42Cu, 0x7ED434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ED434u;
label_7ed434:
    // 0x7ed434: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x7ed434u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x7ed438: 0xc1f0636  jal         func_7C18D8
    ctx->pc = 0x7ED438u;
    SET_GPR_U32(ctx, 31, 0x7ED440u);
    ctx->pc = 0x7ED43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ED438u;
    // 0x7ed43c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C18D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C18D8u, 0x7ED438u, 0x7ED440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ED440u;
label_7ed440:
    // 0x7ed440: 0xc1f08f0  jal         func_7C23C0
    ctx->pc = 0x7ED440u;
    SET_GPR_U32(ctx, 31, 0x7ED448u);
    ctx->pc = 0x7ED444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ED440u;
    // 0x7ed444: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C23C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C23C0u, 0x7ED440u, 0x7ED448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ED448u;
label_7ed448:
    // 0x7ed448: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7ed448u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ed44c: 0xc1fb84a  jal         func_7EE128
    ctx->pc = 0x7ED44Cu;
    SET_GPR_U32(ctx, 31, 0x7ED454u);
    ctx->pc = 0x7ED450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ED44Cu;
    // 0x7ed450: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EE128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EE128u, 0x7ED44Cu, 0x7ED454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ED454u;
label_7ed454:
    // 0x7ed454: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7ED454u;
    {
        const bool branch_taken_0x7ed454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ED458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ED454u;
        // 0x7ed458: 0x3c020100  lui         $v0, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ed454) {
            ctx->pc = 0x7ED46Cu;
            goto label_7ed46c;
        }
    }
    ctx->pc = 0x7ED45Cu;
label_7ed45c:
    // 0x7ed45c: 0xc1f0904  jal         func_7C2410
    ctx->pc = 0x7ED45Cu;
    SET_GPR_U32(ctx, 31, 0x7ED464u);
    ctx->pc = 0x7ED460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ED45Cu;
    // 0x7ed460: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2410u, 0x7ED45Cu, 0x7ED464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ED464u;
label_7ed464:
    // 0x7ed464: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7ed464u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ed468: 0x3c020100  lui         $v0, 0x100
    ctx->pc = 0x7ed468u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
label_7ed46c:
    // 0x7ed46c: 0x3c036e01  lui         $v1, 0x6E01
    ctx->pc = 0x7ed46cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28161 << 16));
    // 0x7ed470: 0x3c046504  lui         $a0, 0x6504
    ctx->pc = 0x7ed470u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25860 << 16));
    // 0x7ed474: 0x3c051000  lui         $a1, 0x1000
    ctx->pc = 0x7ed474u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    // 0x7ed478: 0x34a50005  ori         $a1, $a1, 0x5
    ctx->pc = 0x7ed478u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)5);
    // 0x7ed47c: 0x34420103  ori         $v0, $v0, 0x103
    ctx->pc = 0x7ed47cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)259);
    // 0x7ed480: 0x34638000  ori         $v1, $v1, 0x8000
    ctx->pc = 0x7ed480u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32768);
    // 0x7ed484: 0x24080104  addiu       $t0, $zero, 0x104
    ctx->pc = 0x7ed484u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 260));
    // 0x7ed488: 0x34848001  ori         $a0, $a0, 0x8001
    ctx->pc = 0x7ed488u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)32769);
    // 0x7ed48c: 0xfe050000  sd          $a1, 0x0($s0)
    ctx->pc = 0x7ed48cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 5));
    // 0x7ed490: 0x3c066e04  lui         $a2, 0x6E04
    ctx->pc = 0x7ed490u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28164 << 16));
    // 0x7ed494: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x7ed494u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x7ed498: 0x3c050000  lui         $a1, 0x0
    ctx->pc = 0x7ed498u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)0 << 16));
    // 0x7ed49c: 0xae080010  sw          $t0, 0x10($s0)
    ctx->pc = 0x7ed49cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 8));
    // 0x7ed4a0: 0x24a50538  addiu       $a1, $a1, 0x538
    ctx->pc = 0x7ed4a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1336));
    // 0x7ed4a4: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x7ed4a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x7ed4a8: 0x3c021400  lui         $v0, 0x1400
    ctx->pc = 0x7ed4a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)5120 << 16));
    // 0x7ed4ac: 0xae040014  sw          $a0, 0x14($s0)
    ctx->pc = 0x7ed4acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 4));
    // 0x7ed4b0: 0x528c2  srl         $a1, $a1, 3
    ctx->pc = 0x7ed4b0u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 3));
    // 0x7ed4b4: 0xa22825  or          $a1, $a1, $v0
    ctx->pc = 0x7ed4b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
    // 0x7ed4b8: 0x34c6c002  ori         $a2, $a2, 0xC002
    ctx->pc = 0x7ed4b8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)49154);
    // 0x7ed4bc: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x7ed4bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x7ed4c0: 0x3c076904  lui         $a3, 0x6904
    ctx->pc = 0x7ed4c0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)26884 << 16));
    // 0x7ed4c4: 0x34e78003  ori         $a3, $a3, 0x8003
    ctx->pc = 0x7ed4c4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)32771);
    // 0x7ed4c8: 0x3c081100  lui         $t0, 0x1100
    ctx->pc = 0x7ed4c8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)4352 << 16));
    // 0x7ed4cc: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x7ed4ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
    // 0x7ed4d0: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x7ed4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x7ed4d4: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x7ed4d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    // 0x7ed4d8: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x7ed4d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x7ed4dc: 0xae030020  sw          $v1, 0x20($s0)
    ctx->pc = 0x7ed4dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
    // 0x7ed4e0: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x7ed4e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x7ed4e4: 0xae060028  sw          $a2, 0x28($s0)
    ctx->pc = 0x7ed4e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 6));
    // 0x7ed4e8: 0xae040024  sw          $a0, 0x24($s0)
    ctx->pc = 0x7ed4e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 4));
    // 0x7ed4ec: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x7ed4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7ed4f0: 0x531025  or          $v0, $v0, $s3
    ctx->pc = 0x7ed4f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 19));
    // 0x7ed4f4: 0xae02002c  sw          $v0, 0x2C($s0)
    ctx->pc = 0x7ed4f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
    // 0x7ed4f8: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x7ed4f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x7ed4fc: 0x731825  or          $v1, $v1, $s3
    ctx->pc = 0x7ed4fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 19));
    // 0x7ed500: 0xae030030  sw          $v1, 0x30($s0)
    ctx->pc = 0x7ed500u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 3));
    // 0x7ed504: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x7ed504u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x7ed508: 0x531025  or          $v0, $v0, $s3
    ctx->pc = 0x7ed508u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 19));
    // 0x7ed50c: 0xae020034  sw          $v0, 0x34($s0)
    ctx->pc = 0x7ed50cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
    // 0x7ed510: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x7ed510u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x7ed514: 0xae07003c  sw          $a3, 0x3C($s0)
    ctx->pc = 0x7ed514u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 7));
    // 0x7ed518: 0x731825  or          $v1, $v1, $s3
    ctx->pc = 0x7ed518u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 19));
    // 0x7ed51c: 0xae030038  sw          $v1, 0x38($s0)
    ctx->pc = 0x7ed51cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 3));
    // 0x7ed520: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x7ed520u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x7ed524: 0xae020040  sw          $v0, 0x40($s0)
    ctx->pc = 0x7ed524u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 2));
    // 0x7ed528: 0x8e230024  lw          $v1, 0x24($s1)
    ctx->pc = 0x7ed528u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x7ed52c: 0xae030044  sw          $v1, 0x44($s0)
    ctx->pc = 0x7ed52cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 3));
    // 0x7ed530: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x7ed530u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x7ed534: 0xae020048  sw          $v0, 0x48($s0)
    ctx->pc = 0x7ed534u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 2));
    // 0x7ed538: 0x8e23002c  lw          $v1, 0x2C($s1)
    ctx->pc = 0x7ed538u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x7ed53c: 0xae03004c  sw          $v1, 0x4C($s0)
    ctx->pc = 0x7ed53cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 3));
    // 0x7ed540: 0x8e220030  lw          $v0, 0x30($s1)
    ctx->pc = 0x7ed540u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x7ed544: 0xae020050  sw          $v0, 0x50($s0)
    ctx->pc = 0x7ed544u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 2));
    // 0x7ed548: 0x8e230034  lw          $v1, 0x34($s1)
    ctx->pc = 0x7ed548u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x7ed54c: 0xae030054  sw          $v1, 0x54($s0)
    ctx->pc = 0x7ed54cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 3));
    // 0x7ed550: 0xae050058  sw          $a1, 0x58($s0)
    ctx->pc = 0x7ed550u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 5));
    // 0x7ed554: 0xae08005c  sw          $t0, 0x5C($s0)
    ctx->pc = 0x7ed554u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 8));
    // 0x7ed558: 0x26100060  addiu       $s0, $s0, 0x60
    ctx->pc = 0x7ed558u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    // 0x7ed55c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7ed55cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7ed560: 0xaf901c40  sw          $s0, 0x1C40($gp)
    ctx->pc = 0x7ed560u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7232), GPR_U32(ctx, 16));
    // 0x7ed564: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7ed564u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7ed568: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7ed568u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7ed56c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7ed56cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7ed570: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ed570u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ed574: 0x3e00008  jr          $ra
    ctx->pc = 0x7ED574u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7ED578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ED574u;
        // 0x7ed578: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7ED574u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7ED57Cu;
    // 0x7ed57c: 0x0  nop
    ctx->pc = 0x7ed57cu;
    // NOP
}
