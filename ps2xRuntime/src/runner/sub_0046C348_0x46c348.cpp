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

// Function: sub_0046C348
// Address: 0x46c348 - 0x46c458
void sub_0046C348_0x46c348(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0046C348_0x46c348");
#endif

    switch (ctx->pc) {
        case 0x46c360u: goto label_46c360;
        case 0x46c36cu: goto label_46c36c;
        case 0x46c378u: goto label_46c378;
        case 0x46c3acu: goto label_46c3ac;
        case 0x46c3b8u: goto label_46c3b8;
        case 0x46c3c4u: goto label_46c3c4;
        case 0x46c3d0u: goto label_46c3d0;
        case 0x46c3e4u: goto label_46c3e4;
        default: break;
    }

    ctx->pc = 0x46c348u;

    // 0x46c348: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x46c348u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x46c34c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x46c34cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46c350: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x46c350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x46c354: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46c354u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46c358: 0xc11b0b6  jal         func_46C2D8
    ctx->pc = 0x46C358u;
    SET_GPR_U32(ctx, 31, 0x46C360u);
    ctx->pc = 0x46C35Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46C358u;
    // 0x46c35c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46C2D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46C2D8u, 0x46C358u, 0x46C360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46C360u;
label_46c360:
    // 0x46c360: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x46c360u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46c364: 0xc11b0b6  jal         func_46C2D8
    ctx->pc = 0x46C364u;
    SET_GPR_U32(ctx, 31, 0x46C36Cu);
    ctx->pc = 0x46C368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46C364u;
    // 0x46c368: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46C2D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46C2D8u, 0x46C364u, 0x46C36Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46C36Cu;
label_46c36c:
    // 0x46c36c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x46c36cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46c370: 0xc11b0b6  jal         func_46C2D8
    ctx->pc = 0x46C370u;
    SET_GPR_U32(ctx, 31, 0x46C378u);
    ctx->pc = 0x46C374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46C370u;
    // 0x46c374: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46C2D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46C2D8u, 0x46C370u, 0x46C378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46C378u;
label_46c378:
    // 0x46c378: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x46c378u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46c37c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46c37cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46c380: 0x3e00008  jr          $ra
    ctx->pc = 0x46C380u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46C384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46C380u;
        // 0x46c384: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46C380u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46C388u;
    // 0x46c388: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x46c388u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x46c38c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x46c38cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x46c390: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x46c390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x46c394: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x46c394u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46c398: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x46c398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x46c39c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x46c39cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x46c3a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46c3a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46c3a4: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x46C3A4u;
    SET_GPR_U32(ctx, 31, 0x46C3ACu);
    ctx->pc = 0x46C3A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46C3A4u;
    // 0x46c3a8: 0xc60c0004  lwc1        $f12, 0x4($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x46C3A4u, 0x46C3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46C3ACu;
label_46c3ac:
    // 0x46c3ac: 0xc60c0008  lwc1        $f12, 0x8($s0)
    ctx->pc = 0x46c3acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x46c3b0: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x46C3B0u;
    SET_GPR_U32(ctx, 31, 0x46C3B8u);
    ctx->pc = 0x46C3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46C3B0u;
    // 0x46c3b4: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x46C3B0u, 0x46C3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46C3B8u;
label_46c3b8:
    // 0x46c3b8: 0xc60c0014  lwc1        $f12, 0x14($s0)
    ctx->pc = 0x46c3b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x46c3bc: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x46C3BCu;
    SET_GPR_U32(ctx, 31, 0x46C3C4u);
    ctx->pc = 0x46C3C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46C3BCu;
    // 0x46c3c0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x46C3BCu, 0x46C3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46C3C4u;
label_46c3c4:
    // 0x46c3c4: 0xc60c0018  lwc1        $f12, 0x18($s0)
    ctx->pc = 0x46c3c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x46c3c8: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x46C3C8u;
    SET_GPR_U32(ctx, 31, 0x46C3D0u);
    ctx->pc = 0x46C3CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46C3C8u;
    // 0x46c3cc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x46C3C8u, 0x46C3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46C3D0u;
label_46c3d0:
    // 0x46c3d0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x46c3d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46c3d4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x46c3d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46c3d8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x46c3d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46c3dc: 0xc1d322e  jal         func_74C8B8
    ctx->pc = 0x46C3DCu;
    SET_GPR_U32(ctx, 31, 0x46C3E4u);
    ctx->pc = 0x46C3E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46C3DCu;
    // 0x46c3e0: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74C8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74C8B8u, 0x46C3DCu, 0x46C3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46C3E4u;
label_46c3e4:
    // 0x46c3e4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x46c3e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x46c3e8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x46c3e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x46c3ec: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x46c3ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x46c3f0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x46c3f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46c3f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46c3f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46c3f8: 0x3e00008  jr          $ra
    ctx->pc = 0x46C3F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46C3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46C3F8u;
        // 0x46c3fc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46C3F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46C400u;
    // 0x46c400: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x46c400u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x46c404: 0x90c20000  lbu         $v0, 0x0($a2)
    ctx->pc = 0x46c404u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x46c408: 0x2c42000b  sltiu       $v0, $v0, 0xB
    ctx->pc = 0x46c408u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x46c40c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x46C40Cu;
    {
        const bool branch_taken_0x46c40c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x46c40c) {
            ctx->pc = 0x46C44Cu;
            goto label_46c44c;
        }
    }
    ctx->pc = 0x46C414u;
    // 0x46c414: 0x90a20004  lbu         $v0, 0x4($a1)
    ctx->pc = 0x46c414u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x46c418: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x46C418u;
    {
        const bool branch_taken_0x46c418 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x46C41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46C418u;
        // 0x46c41c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46c418) {
            ctx->pc = 0x46C434u;
            goto label_46c434;
        }
    }
    ctx->pc = 0x46C420u;
    // 0x46c420: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x46c420u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x46c424: 0x8cc40014  lw          $a0, 0x14($a2)
    ctx->pc = 0x46c424u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x46c428: 0x431804  sllv        $v1, $v1, $v0
    ctx->pc = 0x46c428u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
    // 0x46c42c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x46C42Cu;
    {
        const bool branch_taken_0x46c42c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46C430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46C42Cu;
        // 0x46c430: 0x832025  or          $a0, $a0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46c42c) {
            ctx->pc = 0x46C448u;
            goto label_46c448;
        }
    }
    ctx->pc = 0x46C434u;
label_46c434:
    // 0x46c434: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x46c434u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x46c438: 0x8cc40014  lw          $a0, 0x14($a2)
    ctx->pc = 0x46c438u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x46c43c: 0x431804  sllv        $v1, $v1, $v0
    ctx->pc = 0x46c43cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
    // 0x46c440: 0x31827  nor         $v1, $zero, $v1
    ctx->pc = 0x46c440u;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 3)));
    // 0x46c444: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x46c444u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
label_46c448:
    // 0x46c448: 0xacc40014  sw          $a0, 0x14($a2)
    ctx->pc = 0x46c448u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 4));
label_46c44c:
    // 0x46c44c: 0x3e00008  jr          $ra
    ctx->pc = 0x46C44Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46C450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46C44Cu;
        // 0x46c450: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46C44Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46C454u;
    // 0x46c454: 0x0  nop
    ctx->pc = 0x46c454u;
    // NOP
}
