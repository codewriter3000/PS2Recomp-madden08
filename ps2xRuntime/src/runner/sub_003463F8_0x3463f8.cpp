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

// Function: sub_003463F8
// Address: 0x3463f8 - 0x346650
void sub_003463F8_0x3463f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003463F8_0x3463f8");
#endif

    switch (ctx->pc) {
        case 0x346434u: goto label_346434;
        case 0x346440u: goto label_346440;
        case 0x346448u: goto label_346448;
        case 0x346450u: goto label_346450;
        case 0x34647cu: goto label_34647c;
        case 0x346488u: goto label_346488;
        case 0x346490u: goto label_346490;
        case 0x3464a8u: goto label_3464a8;
        case 0x3464b4u: goto label_3464b4;
        case 0x3464bcu: goto label_3464bc;
        case 0x3464c4u: goto label_3464c4;
        case 0x346524u: goto label_346524;
        case 0x34654cu: goto label_34654c;
        case 0x346578u: goto label_346578;
        case 0x3465b0u: goto label_3465b0;
        case 0x3465c4u: goto label_3465c4;
        case 0x3465d8u: goto label_3465d8;
        case 0x346604u: goto label_346604;
        case 0x346628u: goto label_346628;
        default: break;
    }

    ctx->pc = 0x3463f8u;

    // 0x3463f8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3463f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3463fc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3463fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x346400: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x346400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x346404: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x346404u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346408: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x346408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x34640c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x34640cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x346410: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x346410u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x346414: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x346414u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x346418: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x346418u;
    {
        const bool branch_taken_0x346418 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x34641Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346418u;
        // 0x34641c: 0x3c020098  lui         $v0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x346418) {
            ctx->pc = 0x3464C4u;
            goto label_3464c4;
        }
    }
    ctx->pc = 0x346420u;
    // 0x346420: 0x24120003  addiu       $s2, $zero, 0x3
    ctx->pc = 0x346420u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x346424: 0x2451b310  addiu       $s1, $v0, -0x4CF0
    ctx->pc = 0x346424u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947600));
    // 0x346428: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x346428u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34642c: 0xc0d159e  jal         func_345678
    ctx->pc = 0x34642Cu;
    SET_GPR_U32(ctx, 31, 0x346434u);
    ctx->pc = 0x346430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34642Cu;
    // 0x346430: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345678u, 0x34642Cu, 0x346434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346434u;
label_346434:
    // 0x346434: 0xae1200c0  sw          $s2, 0xC0($s0)
    ctx->pc = 0x346434u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 192), GPR_U32(ctx, 18));
    // 0x346438: 0xc0d15a6  jal         func_345698
    ctx->pc = 0x346438u;
    SET_GPR_U32(ctx, 31, 0x346440u);
    ctx->pc = 0x34643Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346438u;
    // 0x34643c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345698u, 0x346438u, 0x346440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346440u;
label_346440:
    // 0x346440: 0xc208c76  jal         func_8231D8
    ctx->pc = 0x346440u;
    SET_GPR_U32(ctx, 31, 0x346448u);
    ctx->pc = 0x346444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346440u;
    // 0x346444: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8231D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8231D8u, 0x346440u, 0x346448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346448u;
label_346448:
    // 0x346448: 0xc0d159e  jal         func_345678
    ctx->pc = 0x346448u;
    SET_GPR_U32(ctx, 31, 0x346450u);
    ctx->pc = 0x34644Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346448u;
    // 0x34644c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345678u, 0x346448u, 0x346450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346450u;
label_346450:
    // 0x346450: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x346450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x346454: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x346454u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x346458: 0xae0200c8  sw          $v0, 0xC8($s0)
    ctx->pc = 0x346458u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 200), GPR_U32(ctx, 2));
    // 0x34645c: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x34645cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x346460: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x346460u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x346464: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x346464u;
    {
        const bool branch_taken_0x346464 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x346468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346464u;
        // 0x346468: 0xae0000c0  sw          $zero, 0xC0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 192), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x346464) {
            ctx->pc = 0x346498u;
            goto label_346498;
        }
    }
    ctx->pc = 0x34646Cu;
    // 0x34646c: 0xae120010  sw          $s2, 0x10($s0)
    ctx->pc = 0x34646cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 18));
    // 0x346470: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x346470u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346474: 0xc0d15a6  jal         func_345698
    ctx->pc = 0x346474u;
    SET_GPR_U32(ctx, 31, 0x34647Cu);
    ctx->pc = 0x346478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346474u;
    // 0x346478: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345698u, 0x346474u, 0x34647Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34647Cu;
label_34647c:
    // 0x34647c: 0x8e0500e4  lw          $a1, 0xE4($s0)
    ctx->pc = 0x34647cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 228)));
    // 0x346480: 0xc0d1848  jal         func_346120
    ctx->pc = 0x346480u;
    SET_GPR_U32(ctx, 31, 0x346488u);
    ctx->pc = 0x346484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346480u;
    // 0x346484: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x346120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x346120u, 0x346480u, 0x346488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346488u;
label_346488:
    // 0x346488: 0xc0d159e  jal         func_345678
    ctx->pc = 0x346488u;
    SET_GPR_U32(ctx, 31, 0x346490u);
    ctx->pc = 0x34648Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346488u;
    // 0x34648c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345678u, 0x346488u, 0x346490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346490u;
label_346490:
    // 0x346490: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x346490u;
    {
        const bool branch_taken_0x346490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x346490) {
            ctx->pc = 0x3464BCu;
            goto label_3464bc;
        }
    }
    ctx->pc = 0x346498u;
label_346498:
    // 0x346498: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x346498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34649c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34649cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3464a0: 0xc0d15a6  jal         func_345698
    ctx->pc = 0x3464A0u;
    SET_GPR_U32(ctx, 31, 0x3464A8u);
    ctx->pc = 0x3464A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3464A0u;
    // 0x3464a4: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345698u, 0x3464A0u, 0x3464A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3464A8u;
label_3464a8:
    // 0x3464a8: 0x8e0500e4  lw          $a1, 0xE4($s0)
    ctx->pc = 0x3464a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 228)));
    // 0x3464ac: 0xc0d1848  jal         func_346120
    ctx->pc = 0x3464ACu;
    SET_GPR_U32(ctx, 31, 0x3464B4u);
    ctx->pc = 0x3464B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3464ACu;
    // 0x3464b0: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x346120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x346120u, 0x3464ACu, 0x3464B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3464B4u;
label_3464b4:
    // 0x3464b4: 0xc0d159e  jal         func_345678
    ctx->pc = 0x3464B4u;
    SET_GPR_U32(ctx, 31, 0x3464BCu);
    ctx->pc = 0x3464B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3464B4u;
    // 0x3464b8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345678u, 0x3464B4u, 0x3464BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3464BCu;
label_3464bc:
    // 0x3464bc: 0xc0d15a6  jal         func_345698
    ctx->pc = 0x3464BCu;
    SET_GPR_U32(ctx, 31, 0x3464C4u);
    ctx->pc = 0x3464C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3464BCu;
    // 0x3464c0: 0x2664b310  addiu       $a0, $s3, -0x4CF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4294947600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345698u, 0x3464BCu, 0x3464C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3464C4u;
label_3464c4:
    // 0x3464c4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3464c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3464c8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3464c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3464cc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3464ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3464d0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3464d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3464d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3464d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3464d8: 0x3e00008  jr          $ra
    ctx->pc = 0x3464D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3464DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3464D8u;
        // 0x3464dc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3464D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3464E0u;
    // 0x3464e0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3464e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3464e4: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x3464e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
    // 0x3464e8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3464e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x3464ec: 0x2484e6b8  addiu       $a0, $a0, -0x1948
    ctx->pc = 0x3464ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960824));
    // 0x3464f0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3464f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3464f4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3464f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x3464f8: 0x3c055550  lui         $a1, 0x5550
    ctx->pc = 0x3464f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21840 << 16));
    // 0x3464fc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3464fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x346500: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x346500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x346504: 0x34a54301  ori         $a1, $a1, 0x4301
    ctx->pc = 0x346504u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17153);
    // 0x346508: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x346508u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x34650c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x34650cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346510: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x346510u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x346514: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x346514u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346518: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x346518u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34651c: 0xc208ec8  jal         func_823B20
    ctx->pc = 0x34651Cu;
    SET_GPR_U32(ctx, 31, 0x346524u);
    ctx->pc = 0x346520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34651Cu;
    // 0x346520: 0x24090004  addiu       $t1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x823B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x823B20u, 0x34651Cu, 0x346524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346524u;
label_346524:
    // 0x346524: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x346524u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x346528: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x346528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34652c: 0x8e330004  lw          $s3, 0x4($s1)
    ctx->pc = 0x34652cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x346530: 0x1662002b  bne         $s3, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x346530u;
    {
        const bool branch_taken_0x346530 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x346534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346530u;
        // 0x346534: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x346530) {
            ctx->pc = 0x3465E0u;
            goto label_3465e0;
        }
    }
    ctx->pc = 0x346538u;
    // 0x346538: 0x3c050098  lui         $a1, 0x98
    ctx->pc = 0x346538u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)152 << 16));
    // 0x34653c: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x34653cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x346540: 0x24a5b2b8  addiu       $a1, $a1, -0x4D48
    ctx->pc = 0x346540u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947512));
    // 0x346544: 0xc1eb944  jal         func_7AE510
    ctx->pc = 0x346544u;
    SET_GPR_U32(ctx, 31, 0x34654Cu);
    ctx->pc = 0x346548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346544u;
    // 0x346548: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x346544u, 0x34654Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34654Cu;
label_34654c:
    // 0x34654c: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x34654Cu;
    {
        const bool branch_taken_0x34654c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x346550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34654Cu;
        // 0x346550: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34654c) {
            ctx->pc = 0x3465CCu;
            goto label_3465cc;
        }
    }
    ctx->pc = 0x346554u;
    // 0x346554: 0x3c030098  lui         $v1, 0x98
    ctx->pc = 0x346554u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)152 << 16));
    // 0x346558: 0x8c62b2f8  lw          $v0, -0x4D08($v1)
    ctx->pc = 0x346558u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x97B2F8u));
    // 0x34655c: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x34655cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x346560: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x346560u;
    {
        const bool branch_taken_0x346560 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x346564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346560u;
        // 0x346564: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x346560) {
            ctx->pc = 0x3465B8u;
            goto label_3465b8;
        }
    }
    ctx->pc = 0x346568u;
    // 0x346568: 0x3c100098  lui         $s0, 0x98
    ctx->pc = 0x346568u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)152 << 16));
    // 0x34656c: 0x2610b310  addiu       $s0, $s0, -0x4CF0
    ctx->pc = 0x34656cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294947600));
    // 0x346570: 0xc0d159e  jal         func_345678
    ctx->pc = 0x346570u;
    SET_GPR_U32(ctx, 31, 0x346578u);
    ctx->pc = 0x346574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346570u;
    // 0x346574: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345678u, 0x346570u, 0x346578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346578u;
label_346578:
    // 0x346578: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x346578u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x34657c: 0x3c050098  lui         $a1, 0x98
    ctx->pc = 0x34657cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)152 << 16));
    // 0x346580: 0x24a5b308  addiu       $a1, $a1, -0x4CF8
    ctx->pc = 0x346580u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947592));
    // 0x346584: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x346584u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346588: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x346588u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x34658c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x34658cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x346590: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x346590u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x346594: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x346594u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    // 0x346598: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x346598u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x34659c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x34659cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x3465a0: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x3465a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x3465a4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3465a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3465a8: 0xc0d15a6  jal         func_345698
    ctx->pc = 0x3465A8u;
    SET_GPR_U32(ctx, 31, 0x3465B0u);
    ctx->pc = 0x3465ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3465A8u;
    // 0x3465ac: 0xac730000  sw          $s3, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345698u, 0x3465A8u, 0x3465B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3465B0u;
label_3465b0:
    // 0x3465b0: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x3465B0u;
    {
        const bool branch_taken_0x3465b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3465B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3465B0u;
        // 0x3465b4: 0xae320000  sw          $s2, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3465b0) {
            ctx->pc = 0x34662Cu;
            goto label_34662c;
        }
    }
    ctx->pc = 0x3465B8u;
label_3465b8:
    // 0x3465b8: 0x24120016  addiu       $s2, $zero, 0x16
    ctx->pc = 0x3465b8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x3465bc: 0xc0d1848  jal         func_346120
    ctx->pc = 0x3465BCu;
    SET_GPR_U32(ctx, 31, 0x3465C4u);
    ctx->pc = 0x3465C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3465BCu;
    // 0x3465c0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x346120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x346120u, 0x3465BCu, 0x3465C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3465C4u;
label_3465c4:
    // 0x3465c4: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x3465C4u;
    {
        const bool branch_taken_0x3465c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3465C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3465C4u;
        // 0x3465c8: 0xae320000  sw          $s2, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3465c4) {
            ctx->pc = 0x34662Cu;
            goto label_34662c;
        }
    }
    ctx->pc = 0x3465CCu;
label_3465cc:
    // 0x3465cc: 0x24120016  addiu       $s2, $zero, 0x16
    ctx->pc = 0x3465ccu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x3465d0: 0xc0d1848  jal         func_346120
    ctx->pc = 0x3465D0u;
    SET_GPR_U32(ctx, 31, 0x3465D8u);
    ctx->pc = 0x3465D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3465D0u;
    // 0x3465d4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x346120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x346120u, 0x3465D0u, 0x3465D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3465D8u;
label_3465d8:
    // 0x3465d8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x3465D8u;
    {
        const bool branch_taken_0x3465d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3465DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3465D8u;
        // 0x3465dc: 0xae320000  sw          $s2, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3465d8) {
            ctx->pc = 0x34662Cu;
            goto label_34662c;
        }
    }
    ctx->pc = 0x3465E0u;
label_3465e0:
    // 0x3465e0: 0x3c030098  lui         $v1, 0x98
    ctx->pc = 0x3465e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)152 << 16));
    // 0x3465e4: 0x8c62b2f8  lw          $v0, -0x4D08($v1)
    ctx->pc = 0x3465e4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x97B2F8u));
    // 0x3465e8: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x3465e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3465ec: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x3465ECu;
    {
        const bool branch_taken_0x3465ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3465F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3465ECu;
        // 0x3465f0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3465ec) {
            ctx->pc = 0x346628u;
            goto label_346628;
        }
    }
    ctx->pc = 0x3465F4u;
    // 0x3465f4: 0x3c100098  lui         $s0, 0x98
    ctx->pc = 0x3465f4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)152 << 16));
    // 0x3465f8: 0x2610b310  addiu       $s0, $s0, -0x4CF0
    ctx->pc = 0x3465f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294947600));
    // 0x3465fc: 0xc0d159e  jal         func_345678
    ctx->pc = 0x3465FCu;
    SET_GPR_U32(ctx, 31, 0x346604u);
    ctx->pc = 0x346600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3465FCu;
    // 0x346600: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345678u, 0x3465FCu, 0x346604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346604u;
label_346604:
    // 0x346604: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x346604u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x346608: 0x3c030098  lui         $v1, 0x98
    ctx->pc = 0x346608u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)152 << 16));
    // 0x34660c: 0x2463b308  addiu       $v1, $v1, -0x4CF8
    ctx->pc = 0x34660cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947592));
    // 0x346610: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x346610u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346614: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x346614u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x346618: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x346618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x34661c: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x34661cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x346620: 0xc0d15a6  jal         func_345698
    ctx->pc = 0x346620u;
    SET_GPR_U32(ctx, 31, 0x346628u);
    ctx->pc = 0x346624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346620u;
    // 0x346624: 0xaca00000  sw          $zero, 0x0($a1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345698u, 0x346620u, 0x346628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346628u;
label_346628:
    // 0x346628: 0xae320000  sw          $s2, 0x0($s1)
    ctx->pc = 0x346628u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 18));
label_34662c:
    // 0x34662c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x34662cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346630: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x346630u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x346634: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x346634u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x346638: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x346638u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x34663c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x34663cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x346640: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x346640u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x346644: 0x3e00008  jr          $ra
    ctx->pc = 0x346644u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x346648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346644u;
        // 0x346648: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x346644u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34664Cu;
    // 0x34664c: 0x0  nop
    ctx->pc = 0x34664cu;
    // NOP
}
