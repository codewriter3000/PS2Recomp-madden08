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

// Function: sub_0070D350
// Address: 0x70d350 - 0x70d4b0
void sub_0070D350_0x70d350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0070D350_0x70d350");
#endif

    switch (ctx->pc) {
        case 0x70d364u: goto label_70d364;
        case 0x70d3bcu: goto label_70d3bc;
        case 0x70d3d4u: goto label_70d3d4;
        case 0x70d3e4u: goto label_70d3e4;
        case 0x70d3fcu: goto label_70d3fc;
        case 0x70d40cu: goto label_70d40c;
        case 0x70d424u: goto label_70d424;
        case 0x70d434u: goto label_70d434;
        case 0x70d448u: goto label_70d448;
        case 0x70d458u: goto label_70d458;
        case 0x70d468u: goto label_70d468;
        case 0x70d47cu: goto label_70d47c;
        case 0x70d488u: goto label_70d488;
        case 0x70d498u: goto label_70d498;
        default: break;
    }

    ctx->pc = 0x70d350u;

    // 0x70d350: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x70d350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x70d354: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x70d354u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x70d358: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x70d358u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x70d35c: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x70D35Cu;
    SET_GPR_U32(ctx, 31, 0x70D364u);
    ctx->pc = 0x70D360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70D35Cu;
    // 0x70d360: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x70D35Cu, 0x70D364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D364u;
label_70d364:
    // 0x70d364: 0x1040004d  beqz        $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x70D364u;
    {
        const bool branch_taken_0x70d364 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x70D368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D364u;
        // 0x70d368: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70d364) {
            ctx->pc = 0x70D49Cu;
            goto label_70d49c;
        }
    }
    ctx->pc = 0x70D36Cu;
    // 0x70d36c: 0x96030020  lhu         $v1, 0x20($s0)
    ctx->pc = 0x70d36cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x70d370: 0x10620024  beq         $v1, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x70D370u;
    {
        const bool branch_taken_0x70d370 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x70D374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D370u;
        // 0x70d374: 0x2862001a  slti        $v0, $v1, 0x1A (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)26) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x70d370) {
            ctx->pc = 0x70D404u;
            goto label_70d404;
        }
    }
    ctx->pc = 0x70D378u;
    // 0x70d378: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x70D378u;
    {
        const bool branch_taken_0x70d378 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x70D37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D378u;
        // 0x70d37c: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70d378) {
            ctx->pc = 0x70D398u;
            goto label_70d398;
        }
    }
    ctx->pc = 0x70D380u;
    // 0x70d380: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x70D380u;
    {
        const bool branch_taken_0x70d380 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x70D384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D380u;
        // 0x70d384: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70d380) {
            ctx->pc = 0x70D3B4u;
            goto label_70d3b4;
        }
    }
    ctx->pc = 0x70D388u;
    // 0x70d388: 0x10620035  beq         $v1, $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x70D388u;
    {
        const bool branch_taken_0x70d388 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x70d388) {
            ctx->pc = 0x70D460u;
            goto label_70d460;
        }
    }
    ctx->pc = 0x70D390u;
    // 0x70d390: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x70D390u;
    {
        const bool branch_taken_0x70d390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70D394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D390u;
        // 0x70d394: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70d390) {
            ctx->pc = 0x70D4A0u;
            goto label_70d4a0;
        }
    }
    ctx->pc = 0x70D398u;
label_70d398:
    // 0x70d398: 0x2402001a  addiu       $v0, $zero, 0x1A
    ctx->pc = 0x70d398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x70d39c: 0x1062001e  beq         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x70D39Cu;
    {
        const bool branch_taken_0x70d39c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x70D3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D39Cu;
        // 0x70d3a0: 0x24020077  addiu       $v0, $zero, 0x77 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 119));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70d39c) {
            ctx->pc = 0x70D418u;
            goto label_70d418;
        }
    }
    ctx->pc = 0x70D3A4u;
    // 0x70d3a4: 0x1062003a  beq         $v1, $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x70D3A4u;
    {
        const bool branch_taken_0x70d3a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x70D3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D3A4u;
        // 0x70d3a8: 0x26050004  addiu       $a1, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70d3a4) {
            ctx->pc = 0x70D490u;
            goto label_70d490;
        }
    }
    ctx->pc = 0x70D3ACu;
    // 0x70d3ac: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x70D3ACu;
    {
        const bool branch_taken_0x70d3ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70D3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D3ACu;
        // 0x70d3b0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70d3ac) {
            ctx->pc = 0x70D4A0u;
            goto label_70d4a0;
        }
    }
    ctx->pc = 0x70D3B4u;
label_70d3b4:
    // 0x70d3b4: 0xc1c597c  jal         func_7165F0
    ctx->pc = 0x70D3B4u;
    SET_GPR_U32(ctx, 31, 0x70D3BCu);
    ctx->pc = 0x70D3B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70D3B4u;
    // 0x70d3b8: 0x92100010  lbu         $s0, 0x10($s0) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x70D3B4u, 0x70D3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D3BCu;
label_70d3bc:
    // 0x70d3bc: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x70d3bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x70d3c0: 0x30630020  andi        $v1, $v1, 0x20
    ctx->pc = 0x70d3c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x70d3c4: 0x54600036  bnel        $v1, $zero, . + 4 + (0x36 << 2)
    ctx->pc = 0x70D3C4u;
    {
        const bool branch_taken_0x70d3c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x70d3c4) {
            ctx->pc = 0x70D3C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x70D3C4u;
            // 0x70d3c8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x70D4A0u;
            goto label_70d4a0;
        }
    }
    ctx->pc = 0x70D3CCu;
    // 0x70d3cc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x70D3CCu;
    SET_GPR_U32(ctx, 31, 0x70D3D4u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x70D3CCu, 0x70D3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D3D4u;
label_70d3d4:
    // 0x70d3d4: 0x16020032  bne         $s0, $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x70D3D4u;
    {
        const bool branch_taken_0x70d3d4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x70D3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D3D4u;
        // 0x70d3d8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70d3d4) {
            ctx->pc = 0x70D4A0u;
            goto label_70d4a0;
        }
    }
    ctx->pc = 0x70D3DCu;
    // 0x70d3dc: 0xc1c597e  jal         func_7165F8
    ctx->pc = 0x70D3DCu;
    SET_GPR_U32(ctx, 31, 0x70D3E4u);
    ctx->pc = 0x7165F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F8u, 0x70D3DCu, 0x70D3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D3E4u;
label_70d3e4:
    // 0x70d3e4: 0x30420400  andi        $v0, $v0, 0x400
    ctx->pc = 0x70d3e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
    // 0x70d3e8: 0x1440002d  bnez        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x70D3E8u;
    {
        const bool branch_taken_0x70d3e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x70D3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D3E8u;
        // 0x70d3ec: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70d3e8) {
            ctx->pc = 0x70D4A0u;
            goto label_70d4a0;
        }
    }
    ctx->pc = 0x70D3F0u;
    // 0x70d3f0: 0x24040052  addiu       $a0, $zero, 0x52
    ctx->pc = 0x70d3f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x70d3f4: 0xc1c46a0  jal         func_711A80
    ctx->pc = 0x70D3F4u;
    SET_GPR_U32(ctx, 31, 0x70D3FCu);
    ctx->pc = 0x70D3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70D3F4u;
    // 0x70d3f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711A80u, 0x70D3F4u, 0x70D3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D3FCu;
label_70d3fc:
    // 0x70d3fc: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x70D3FCu;
    {
        const bool branch_taken_0x70d3fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70D400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D3FCu;
        // 0x70d400: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70d3fc) {
            ctx->pc = 0x70D4A0u;
            goto label_70d4a0;
        }
    }
    ctx->pc = 0x70D404u;
label_70d404:
    // 0x70d404: 0xc1c31d6  jal         func_70C758
    ctx->pc = 0x70D404u;
    SET_GPR_U32(ctx, 31, 0x70D40Cu);
    ctx->pc = 0x70C758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70C758u, 0x70D404u, 0x70D40Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D40Cu;
label_70d40c:
    // 0x70d40c: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x70d40cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x70d410: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x70D410u;
    {
        const bool branch_taken_0x70d410 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70D414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D410u;
        // 0x70d414: 0x24040053  addiu       $a0, $zero, 0x53 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70d410) {
            ctx->pc = 0x70D450u;
            goto label_70d450;
        }
    }
    ctx->pc = 0x70D418u;
label_70d418:
    // 0x70d418: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x70d418u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70d41c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x70D41Cu;
    SET_GPR_U32(ctx, 31, 0x70D424u);
    ctx->pc = 0x70D420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70D41Cu;
    // 0x70d420: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x70D41Cu, 0x70D424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D424u;
label_70d424:
    // 0x70d424: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x70D424u;
    {
        const bool branch_taken_0x70d424 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x70d424) {
            ctx->pc = 0x70D440u;
            goto label_70d440;
        }
    }
    ctx->pc = 0x70D42Cu;
    // 0x70d42c: 0xc1c31d6  jal         func_70C758
    ctx->pc = 0x70D42Cu;
    SET_GPR_U32(ctx, 31, 0x70D434u);
    ctx->pc = 0x70C758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70C758u, 0x70D42Cu, 0x70D434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D434u;
label_70d434:
    // 0x70d434: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x70d434u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x70d438: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x70D438u;
    {
        const bool branch_taken_0x70d438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70D43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D438u;
        // 0x70d43c: 0x24040054  addiu       $a0, $zero, 0x54 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70d438) {
            ctx->pc = 0x70D450u;
            goto label_70d450;
        }
    }
    ctx->pc = 0x70D440u;
label_70d440:
    // 0x70d440: 0xc1c31d6  jal         func_70C758
    ctx->pc = 0x70D440u;
    SET_GPR_U32(ctx, 31, 0x70D448u);
    ctx->pc = 0x70C758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70C758u, 0x70D440u, 0x70D448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D448u;
label_70d448:
    // 0x70d448: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x70d448u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x70d44c: 0x24040055  addiu       $a0, $zero, 0x55
    ctx->pc = 0x70d44cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
label_70d450:
    // 0x70d450: 0xc1c46b4  jal         func_711AD0
    ctx->pc = 0x70D450u;
    SET_GPR_U32(ctx, 31, 0x70D458u);
    ctx->pc = 0x70D454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70D450u;
    // 0x70d454: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711AD0u, 0x70D450u, 0x70D458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D458u;
label_70d458:
    // 0x70d458: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x70D458u;
    {
        const bool branch_taken_0x70d458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70D45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D458u;
        // 0x70d45c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70d458) {
            ctx->pc = 0x70D4A0u;
            goto label_70d4a0;
        }
    }
    ctx->pc = 0x70D460u;
label_70d460:
    // 0x70d460: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x70D460u;
    SET_GPR_U32(ctx, 31, 0x70D468u);
    ctx->pc = 0x70D464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70D460u;
    // 0x70d464: 0x92100010  lbu         $s0, 0x10($s0) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x70D460u, 0x70D468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D468u;
label_70d468:
    // 0x70d468: 0x1602000d  bne         $s0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x70D468u;
    {
        const bool branch_taken_0x70d468 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x70D46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D468u;
        // 0x70d46c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70d468) {
            ctx->pc = 0x70D4A0u;
            goto label_70d4a0;
        }
    }
    ctx->pc = 0x70D470u;
    // 0x70d470: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x70d470u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70d474: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x70D474u;
    SET_GPR_U32(ctx, 31, 0x70D47Cu);
    ctx->pc = 0x70D478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70D474u;
    // 0x70d478: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x70D474u, 0x70D47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D47Cu;
label_70d47c:
    // 0x70d47c: 0x2444005b  addiu       $a0, $v0, 0x5B
    ctx->pc = 0x70d47cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 91));
    // 0x70d480: 0xc1c46a0  jal         func_711A80
    ctx->pc = 0x70D480u;
    SET_GPR_U32(ctx, 31, 0x70D488u);
    ctx->pc = 0x70D484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70D480u;
    // 0x70d484: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711A80u, 0x70D480u, 0x70D488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D488u;
label_70d488:
    // 0x70d488: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x70D488u;
    {
        const bool branch_taken_0x70d488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70D48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D488u;
        // 0x70d48c: 0xaf82caec  sw          $v0, -0x3514($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953708), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70d488) {
            ctx->pc = 0x70D49Cu;
            goto label_70d49c;
        }
    }
    ctx->pc = 0x70D490u;
label_70d490:
    // 0x70d490: 0xc1c46a0  jal         func_711A80
    ctx->pc = 0x70D490u;
    SET_GPR_U32(ctx, 31, 0x70D498u);
    ctx->pc = 0x70D494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70D490u;
    // 0x70d494: 0x24040055  addiu       $a0, $zero, 0x55 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711A80u, 0x70D490u, 0x70D498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D498u;
label_70d498:
    // 0x70d498: 0xaf80cb4c  sw          $zero, -0x34B4($gp)
    ctx->pc = 0x70d498u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953804), GPR_U32(ctx, 0));
label_70d49c:
    // 0x70d49c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x70d49cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_70d4a0:
    // 0x70d4a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x70d4a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x70d4a4: 0x3e00008  jr          $ra
    ctx->pc = 0x70D4A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70D4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D4A4u;
        // 0x70d4a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70D4A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70D4ACu;
    // 0x70d4ac: 0x0  nop
    ctx->pc = 0x70d4acu;
    // NOP
}
