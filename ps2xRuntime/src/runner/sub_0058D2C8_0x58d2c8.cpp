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

// Function: sub_0058D2C8
// Address: 0x58d2c8 - 0x58d6e8
void sub_0058D2C8_0x58d2c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0058D2C8_0x58d2c8");
#endif

    switch (ctx->pc) {
        case 0x58d344u: goto label_58d344;
        case 0x58d350u: goto label_58d350;
        case 0x58d378u: goto label_58d378;
        case 0x58d384u: goto label_58d384;
        case 0x58d390u: goto label_58d390;
        case 0x58d3c0u: goto label_58d3c0;
        case 0x58d3e8u: goto label_58d3e8;
        case 0x58d438u: goto label_58d438;
        case 0x58d468u: goto label_58d468;
        case 0x58d490u: goto label_58d490;
        case 0x58d4a4u: goto label_58d4a4;
        case 0x58d4b4u: goto label_58d4b4;
        case 0x58d4d4u: goto label_58d4d4;
        case 0x58d4dcu: goto label_58d4dc;
        case 0x58d4ecu: goto label_58d4ec;
        case 0x58d4f4u: goto label_58d4f4;
        case 0x58d504u: goto label_58d504;
        case 0x58d50cu: goto label_58d50c;
        case 0x58d514u: goto label_58d514;
        case 0x58d528u: goto label_58d528;
        case 0x58d530u: goto label_58d530;
        case 0x58d53cu: goto label_58d53c;
        case 0x58d544u: goto label_58d544;
        case 0x58d550u: goto label_58d550;
        case 0x58d558u: goto label_58d558;
        case 0x58d570u: goto label_58d570;
        case 0x58d578u: goto label_58d578;
        case 0x58d580u: goto label_58d580;
        case 0x58d588u: goto label_58d588;
        case 0x58d5a8u: goto label_58d5a8;
        case 0x58d5b0u: goto label_58d5b0;
        case 0x58d5ccu: goto label_58d5cc;
        case 0x58d5dcu: goto label_58d5dc;
        case 0x58d5e4u: goto label_58d5e4;
        case 0x58d5ecu: goto label_58d5ec;
        case 0x58d604u: goto label_58d604;
        case 0x58d60cu: goto label_58d60c;
        case 0x58d618u: goto label_58d618;
        case 0x58d620u: goto label_58d620;
        case 0x58d630u: goto label_58d630;
        case 0x58d638u: goto label_58d638;
        case 0x58d640u: goto label_58d640;
        case 0x58d648u: goto label_58d648;
        case 0x58d650u: goto label_58d650;
        case 0x58d678u: goto label_58d678;
        case 0x58d680u: goto label_58d680;
        case 0x58d68cu: goto label_58d68c;
        case 0x58d694u: goto label_58d694;
        case 0x58d69cu: goto label_58d69c;
        case 0x58d6a4u: goto label_58d6a4;
        case 0x58d6acu: goto label_58d6ac;
        case 0x58d6b8u: goto label_58d6b8;
        default: break;
    }

    ctx->pc = 0x58d2c8u;

label_58d2c8:
    // 0x58d2c8: 0x3e00008  jr          $ra
    ctx->pc = 0x58D2C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58D2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58D2C8u;
        // 0x58d2cc: 0x93829685  lbu         $v0, -0x697B($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294940293)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58D2C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58D2D0u;
    // 0x58d2d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x58d2d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x58d2d4: 0x3c013d38  lui         $at, 0x3D38
    ctx->pc = 0x58d2d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15672 << 16));
    // 0x58d2d8: 0x342151ec  ori         $at, $at, 0x51EC
    ctx->pc = 0x58d2d8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20972);
    // 0x58d2dc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x58d2dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x58d2e0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x58d2e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x58d2e4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x58d2e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x58d2e8: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x58d2e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x58d2ec: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x58d2ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x58d2f0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x58d2f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58d2f4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x58d2f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x58d2f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58d2f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58d2fc: 0xe620000c  swc1        $f0, 0xC($s1)
    ctx->pc = 0x58d2fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
    // 0x58d300: 0xe62100b8  swc1        $f1, 0xB8($s1)
    ctx->pc = 0x58d300u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 184), bits); }
    // 0x58d304: 0xae220018  sw          $v0, 0x18($s1)
    ctx->pc = 0x58d304u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
    // 0x58d308: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x58d308u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    // 0x58d30c: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x58d30cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x58d310: 0xae200014  sw          $zero, 0x14($s1)
    ctx->pc = 0x58d310u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 0));
    // 0x58d314: 0xae2000b4  sw          $zero, 0xB4($s1)
    ctx->pc = 0x58d314u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 180), GPR_U32(ctx, 0));
    // 0x58d318: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x58d318u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x58d31c: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x58D31Cu;
    {
        const bool branch_taken_0x58d31c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x58D320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58D31Cu;
        // 0x58d320: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58d31c) {
            ctx->pc = 0x58D358u;
            goto label_58d358;
        }
    }
    ctx->pc = 0x58D324u;
    // 0x58d324: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x58d324u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x58d328: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x58d328u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x58d32c: 0xae24001c  sw          $a0, 0x1C($s1)
    ctx->pc = 0x58d32cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 4));
    // 0x58d330: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x58d330u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x58d334: 0xae2000b0  sw          $zero, 0xB0($s1)
    ctx->pc = 0x58d334u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 176), GPR_U32(ctx, 0));
    // 0x58d338: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x58d338u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58d33c: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x58D33Cu;
    SET_GPR_U32(ctx, 31, 0x58D344u);
    ctx->pc = 0x58D340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58D33Cu;
    // 0x58d340: 0xae220020  sw          $v0, 0x20($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x58D33Cu, 0x58D344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D344u;
label_58d344:
    // 0x58d344: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x58d344u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58d348: 0xc206380  jal         func_818E00
    ctx->pc = 0x58D348u;
    SET_GPR_U32(ctx, 31, 0x58D350u);
    ctx->pc = 0x58D34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58D348u;
    // 0x58d34c: 0xae2200b0  sw          $v0, 0xB0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 176), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818E00u, 0x58D348u, 0x58D350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D350u;
label_58d350:
    // 0x58d350: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x58D350u;
    {
        const bool branch_taken_0x58d350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58D354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58D350u;
        // 0x58d354: 0x26300030  addiu       $s0, $s1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58d350) {
            ctx->pc = 0x58D36Cu;
            goto label_58d36c;
        }
    }
    ctx->pc = 0x58D358u;
label_58d358:
    // 0x58d358: 0xae220018  sw          $v0, 0x18($s1)
    ctx->pc = 0x58d358u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
    // 0x58d35c: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x58d35cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x58d360: 0x8c6200b0  lw          $v0, 0xB0($v1)
    ctx->pc = 0x58d360u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 176)));
    // 0x58d364: 0xae2200b0  sw          $v0, 0xB0($s1)
    ctx->pc = 0x58d364u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 176), GPR_U32(ctx, 2));
    // 0x58d368: 0x26300030  addiu       $s0, $s1, 0x30
    ctx->pc = 0x58d368u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
label_58d36c:
    // 0x58d36c: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x58d36cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x58d370: 0xc205f4e  jal         func_817D38
    ctx->pc = 0x58D370u;
    SET_GPR_U32(ctx, 31, 0x58D378u);
    ctx->pc = 0x58D374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58D370u;
    // 0x58d374: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817D38u, 0x58D370u, 0x58D378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D378u;
label_58d378:
    // 0x58d378: 0x8e2500b0  lw          $a1, 0xB0($s1)
    ctx->pc = 0x58d378u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
    // 0x58d37c: 0xc205fcc  jal         func_817F30
    ctx->pc = 0x58D37Cu;
    SET_GPR_U32(ctx, 31, 0x58D384u);
    ctx->pc = 0x58D380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58D37Cu;
    // 0x58d380: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817F30u, 0x58D37Cu, 0x58D384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D384u;
label_58d384:
    // 0x58d384: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x58d384u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58d388: 0xc2061dc  jal         func_818770
    ctx->pc = 0x58D388u;
    SET_GPR_U32(ctx, 31, 0x58D390u);
    ctx->pc = 0x58D38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58D388u;
    // 0x58d38c: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818770u, 0x58D388u, 0x58D390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D390u;
label_58d390:
    // 0x58d390: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x58d390u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x58d394: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x58d394u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x58d398: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58d398u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58d39c: 0x3e00008  jr          $ra
    ctx->pc = 0x58D39Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58D3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58D39Cu;
        // 0x58d3a0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58D39Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58D3A4u;
    // 0x58d3a4: 0x0  nop
    ctx->pc = 0x58d3a4u;
    // NOP
    // 0x58d3a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x58d3a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x58d3ac: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x58d3acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x58d3b0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x58d3b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58d3b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58d3b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58d3b8: 0xc205f86  jal         func_817E18
    ctx->pc = 0x58D3B8u;
    SET_GPR_U32(ctx, 31, 0x58D3C0u);
    ctx->pc = 0x58D3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58D3B8u;
    // 0x58d3bc: 0x26040030  addiu       $a0, $s0, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817E18u, 0x58D3B8u, 0x58D3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D3C0u;
label_58d3c0:
    // 0x58d3c0: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x58d3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x58d3c4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x58d3c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x58d3c8: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x58D3C8u;
    {
        const bool branch_taken_0x58d3c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x58d3c8) {
            ctx->pc = 0x58D3CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58D3C8u;
            // 0x58d3cc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x58D3ECu;
            goto label_58d3ec;
        }
    }
    ctx->pc = 0x58D3D0u;
    // 0x58d3d0: 0x8e0200b0  lw          $v0, 0xB0($s0)
    ctx->pc = 0x58d3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 176)));
    // 0x58d3d4: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x58D3D4u;
    {
        const bool branch_taken_0x58d3d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x58d3d4) {
            ctx->pc = 0x58D3D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58D3D4u;
            // 0x58d3d8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x58D3ECu;
            goto label_58d3ec;
        }
    }
    ctx->pc = 0x58D3DCu;
    // 0x58d3dc: 0x8e050020  lw          $a1, 0x20($s0)
    ctx->pc = 0x58d3dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x58d3e0: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x58D3E0u;
    SET_GPR_U32(ctx, 31, 0x58D3E8u);
    ctx->pc = 0x58D3E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58D3E0u;
    // 0x58d3e4: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x58D3E0u, 0x58D3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D3E8u;
label_58d3e8:
    // 0x58d3e8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x58d3e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_58d3ec:
    // 0x58d3ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58d3ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58d3f0: 0x3e00008  jr          $ra
    ctx->pc = 0x58D3F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58D3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58D3F0u;
        // 0x58d3f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58D3F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58D3F8u;
    // 0x58d3f8: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x58d3f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x58d3fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x58d3fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58d400: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x58d400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x58d404: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x58d404u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x58d408: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x58d408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x58d40c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x58d40cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58d410: 0x27b40030  addiu       $s4, $sp, 0x30
    ctx->pc = 0x58d410u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x58d414: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x58d414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x58d418: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x58d418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x58d41c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x58d41cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58d420: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x58d420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x58d424: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x58d424u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x58d428: 0xe7b600f0  swc1        $f22, 0xF0($sp)
    ctx->pc = 0x58d428u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
    // 0x58d42c: 0xe7b500e8  swc1        $f21, 0xE8($sp)
    ctx->pc = 0x58d42cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
    // 0x58d430: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x58D430u;
    SET_GPR_U32(ctx, 31, 0x58D438u);
    ctx->pc = 0x58D434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58D430u;
    // 0x58d434: 0xe7b400e0  swc1        $f20, 0xE0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x58D430u, 0x58D438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D438u;
label_58d438:
    // 0x58d438: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x58d438u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x58d43c: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x58d43cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x58d440: 0x5060009e  beql        $v1, $zero, . + 4 + (0x9E << 2)
    ctx->pc = 0x58D440u;
    {
        const bool branch_taken_0x58d440 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x58d440) {
            ctx->pc = 0x58D444u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58D440u;
            // 0x58d444: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x58D6BCu;
            goto label_58d6bc;
        }
    }
    ctx->pc = 0x58D448u;
    // 0x58d448: 0x8e0200b0  lw          $v0, 0xB0($s0)
    ctx->pc = 0x58d448u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 176)));
    // 0x58d44c: 0x5040009b  beql        $v0, $zero, . + 4 + (0x9B << 2)
    ctx->pc = 0x58D44Cu;
    {
        const bool branch_taken_0x58d44c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x58d44c) {
            ctx->pc = 0x58D450u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58D44Cu;
            // 0x58d450: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x58D6BCu;
            goto label_58d6bc;
        }
    }
    ctx->pc = 0x58D454u;
    // 0x58d454: 0x8e0200b4  lw          $v0, 0xB4($s0)
    ctx->pc = 0x58d454u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 180)));
    // 0x58d458: 0x50400098  beql        $v0, $zero, . + 4 + (0x98 << 2)
    ctx->pc = 0x58D458u;
    {
        const bool branch_taken_0x58d458 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x58d458) {
            ctx->pc = 0x58D45Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58D458u;
            // 0x58d45c: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x58D6BCu;
            goto label_58d6bc;
        }
    }
    ctx->pc = 0x58D460u;
    // 0x58d460: 0xc1ecbda  jal         func_7B2F68
    ctx->pc = 0x58D460u;
    SET_GPR_U32(ctx, 31, 0x58D468u);
    ctx->pc = 0x58D464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58D460u;
    // 0x58d464: 0x26120030  addiu       $s2, $s0, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2F68u, 0x58D460u, 0x58D468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D468u;
label_58d468:
    // 0x58d468: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x58d468u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x58d46c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x58d46cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x58d470: 0xc60c00b8  lwc1        $f12, 0xB8($s0)
    ctx->pc = 0x58d470u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x58d474: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x58d474u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58d478: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x58d478u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58d47c: 0x4600a3c6  mov.s       $f15, $f20
    ctx->pc = 0x58d47cu;
    ctx->f[15] = FPU_MOV_S(ctx->f[20]);
    // 0x58d480: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x58d480u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x58d484: 0x46006386  mov.s       $f14, $f12
    ctx->pc = 0x58d484u;
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    // 0x58d488: 0xc2061f2  jal         func_8187C8
    ctx->pc = 0x58D488u;
    SET_GPR_U32(ctx, 31, 0x58D490u);
    ctx->pc = 0x58D48Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58D488u;
    // 0x58d48c: 0x26110004  addiu       $s1, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8187C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8187C8u, 0x58D488u, 0x58D490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D490u;
label_58d490:
    // 0x58d490: 0x27b30020  addiu       $s3, $sp, 0x20
    ctx->pc = 0x58d490u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x58d494: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x58d494u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58d498: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x58d498u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x58d49c: 0xc1635ba  jal         func_58D6E8
    ctx->pc = 0x58D49Cu;
    SET_GPR_U32(ctx, 31, 0x58D4A4u);
    ctx->pc = 0x58D4A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58D49Cu;
    // 0x58d4a0: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58D6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58D6E8u, 0x58D49Cu, 0x58D4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D4A4u;
label_58d4a4:
    // 0x58d4a4: 0x10400060  beqz        $v0, . + 4 + (0x60 << 2)
    ctx->pc = 0x58D4A4u;
    {
        const bool branch_taken_0x58d4a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x58d4a4) {
            ctx->pc = 0x58D628u;
            goto label_58d628;
        }
    }
    ctx->pc = 0x58D4ACu;
    // 0x58d4ac: 0xc1fd296  jal         func_7F4A58
    ctx->pc = 0x58D4ACu;
    SET_GPR_U32(ctx, 31, 0x58D4B4u);
    ctx->pc = 0x7F4A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A58u, 0x58D4ACu, 0x58D4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D4B4u;
label_58d4b4:
    // 0x58d4b4: 0x3c013b4c  lui         $at, 0x3B4C
    ctx->pc = 0x58d4b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15180 << 16));
    // 0x58d4b8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x58d4b8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x58d4bc: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x58d4bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x58d4c0: 0x3c01bb92  lui         $at, 0xBB92
    ctx->pc = 0x58d4c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48018 << 16));
    // 0x58d4c4: 0x34214925  ori         $at, $at, 0x4925
    ctx->pc = 0x58d4c4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)18725);
    // 0x58d4c8: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x58d4c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x58d4cc: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x58D4CCu;
    SET_GPR_U32(ctx, 31, 0x58D4D4u);
    ctx->pc = 0x58D4D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58D4CCu;
    // 0x58d4d0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x58D4CCu, 0x58D4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D4D4u;
label_58d4d4:
    // 0x58d4d4: 0xc1f107a  jal         func_7C41E8
    ctx->pc = 0x58D4D4u;
    SET_GPR_U32(ctx, 31, 0x58D4DCu);
    ctx->pc = 0x7C41E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41E8u, 0x58D4D4u, 0x58D4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D4DCu;
label_58d4dc:
    // 0x58d4dc: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x58d4dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x58d4e0: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x58d4e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x58d4e4: 0xc1f137e  jal         func_7C4DF8
    ctx->pc = 0x58D4E4u;
    SET_GPR_U32(ctx, 31, 0x58D4ECu);
    ctx->pc = 0x58D4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58D4E4u;
    // 0x58d4e8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4DF8u, 0x58D4E4u, 0x58D4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D4ECu;
label_58d4ec:
    // 0x58d4ec: 0xc1f1392  jal         func_7C4E48
    ctx->pc = 0x58D4ECu;
    SET_GPR_U32(ctx, 31, 0x58D4F4u);
    ctx->pc = 0x58D4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58D4ECu;
    // 0x58d4f0: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4E48u, 0x58D4ECu, 0x58D4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D4F4u;
label_58d4f4:
    // 0x58d4f4: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x58d4f4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x58d4f8: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x58d4f8u;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x58d4fc: 0xc1f1264  jal         func_7C4990
    ctx->pc = 0x58D4FCu;
    SET_GPR_U32(ctx, 31, 0x58D504u);
    ctx->pc = 0x58D500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58D4FCu;
    // 0x58d500: 0x4600a386  mov.s       $f14, $f20 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4990u, 0x58D4FCu, 0x58D504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D504u;
label_58d504:
    // 0x58d504: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x58D504u;
    SET_GPR_U32(ctx, 31, 0x58D50Cu);
    ctx->pc = 0x58D508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58D504u;
    // 0x58d508: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x58D504u, 0x58D50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D50Cu;
label_58d50c:
    // 0x58d50c: 0xc1f11f4  jal         func_7C47D0
    ctx->pc = 0x58D50Cu;
    SET_GPR_U32(ctx, 31, 0x58D514u);
    ctx->pc = 0x58D510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58D50Cu;
    // 0x58d510: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C47D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C47D0u, 0x58D50Cu, 0x58D514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D514u;
label_58d514:
    // 0x58d514: 0x3c014282  lui         $at, 0x4282
    ctx->pc = 0x58d514u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17026 << 16));
    // 0x58d518: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x58d518u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x58d51c: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x58d51cu;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x58d520: 0xc1f1264  jal         func_7C4990
    ctx->pc = 0x58D520u;
    SET_GPR_U32(ctx, 31, 0x58D528u);
    ctx->pc = 0x58D524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58D520u;
    // 0x58d524: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4990u, 0x58D520u, 0x58D528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D528u;
label_58d528:
    // 0x58d528: 0xc1ecbda  jal         func_7B2F68
    ctx->pc = 0x58D528u;
    SET_GPR_U32(ctx, 31, 0x58D530u);
    ctx->pc = 0x7B2F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2F68u, 0x58D528u, 0x58D530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D530u;
label_58d530:
    // 0x58d530: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x58d530u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58d534: 0xc206010  jal         func_818040
    ctx->pc = 0x58D534u;
    SET_GPR_U32(ctx, 31, 0x58D53Cu);
    ctx->pc = 0x58D538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58D534u;
    // 0x58d538: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818040u, 0x58D534u, 0x58D53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D53Cu;
label_58d53c:
    // 0x58d53c: 0xc1ecbda  jal         func_7B2F68
    ctx->pc = 0x58D53Cu;
    SET_GPR_U32(ctx, 31, 0x58D544u);
    ctx->pc = 0x7B2F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2F68u, 0x58D53Cu, 0x58D544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D544u;
label_58d544:
    // 0x58d544: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x58d544u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58d548: 0xc20612c  jal         func_8184B0
    ctx->pc = 0x58D548u;
    SET_GPR_U32(ctx, 31, 0x58D550u);
    ctx->pc = 0x58D54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58D548u;
    // 0x58d54c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8184B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8184B0u, 0x58D548u, 0x58D550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D550u;
label_58d550:
    // 0x58d550: 0xc16348a  jal         func_58D228
    ctx->pc = 0x58D550u;
    SET_GPR_U32(ctx, 31, 0x58D558u);
    ctx->pc = 0x58D228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58D228u, 0x58D550u, 0x58D558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D558u;
label_58d558:
    // 0x58d558: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x58D558u;
    {
        const bool branch_taken_0x58d558 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58D55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58D558u;
        // 0x58d55c: 0x8f829690  lw          $v0, -0x6970($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58d558) {
            ctx->pc = 0x58D60Cu;
            goto label_58d60c;
        }
    }
    ctx->pc = 0x58D560u;
    // 0x58d560: 0x1450002b  bne         $v0, $s0, . + 4 + (0x2B << 2)
    ctx->pc = 0x58D560u;
    {
        const bool branch_taken_0x58d560 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x58D564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58D560u;
        // 0x58d564: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58d560) {
            ctx->pc = 0x58D610u;
            goto label_58d610;
        }
    }
    ctx->pc = 0x58D568u;
    // 0x58d568: 0xc1f032c  jal         func_7C0CB0
    ctx->pc = 0x58D568u;
    SET_GPR_U32(ctx, 31, 0x58D570u);
    ctx->pc = 0x58D56Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58D568u;
    // 0x58d56c: 0x24040017  addiu       $a0, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CB0u, 0x58D568u, 0x58D570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D570u;
label_58d570:
    // 0x58d570: 0xc1f0332  jal         func_7C0CC8
    ctx->pc = 0x58D570u;
    SET_GPR_U32(ctx, 31, 0x58D578u);
    ctx->pc = 0x58D574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58D570u;
    // 0x58d574: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CC8u, 0x58D570u, 0x58D578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D578u;
label_58d578:
    // 0x58d578: 0xc1ef260  jal         func_7BC980
    ctx->pc = 0x58D578u;
    SET_GPR_U32(ctx, 31, 0x58D580u);
    ctx->pc = 0x7BC980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BC980u, 0x58D578u, 0x58D580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D580u;
label_58d580:
    // 0x58d580: 0xc1634b2  jal         func_58D2C8
    ctx->pc = 0x58D580u;
    SET_GPR_U32(ctx, 31, 0x58D588u);
    ctx->pc = 0x58D2C8u;
    goto label_58d2c8;
    ctx->pc = 0x58D588u;
label_58d588:
    // 0x58d588: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x58D588u;
    {
        const bool branch_taken_0x58d588 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58D58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58D588u;
        // 0x58d58c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58d588) {
            ctx->pc = 0x58D5A8u;
            goto label_58d5a8;
        }
    }
    ctx->pc = 0x58D590u;
    // 0x58d590: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x58d590u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x58d594: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x58d594u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x58d598: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x58d598u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58d59c: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x58d59cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x58d5a0: 0xc1ef276  jal         func_7BC9D8
    ctx->pc = 0x58D5A0u;
    SET_GPR_U32(ctx, 31, 0x58D5A8u);
    ctx->pc = 0x58D5A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58D5A0u;
    // 0x58d5a4: 0xe7b4000c  swc1        $f20, 0xC($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BC9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BC9D8u, 0x58D5A0u, 0x58D5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D5A8u;
label_58d5a8:
    // 0x58d5a8: 0xc1ef6e8  jal         func_7BDBA0
    ctx->pc = 0x58D5A8u;
    SET_GPR_U32(ctx, 31, 0x58D5B0u);
    ctx->pc = 0x7BDBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BDBA0u, 0x58D5A8u, 0x58D5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D5B0u;
label_58d5b0:
    // 0x58d5b0: 0x3c01c110  lui         $at, 0xC110
    ctx->pc = 0x58d5b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49424 << 16));
    // 0x58d5b4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x58d5b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x58d5b8: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x58d5b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x58d5bc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x58d5bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x58d5c0: 0xe7a00034  swc1        $f0, 0x34($sp)
    ctx->pc = 0x58d5c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x58d5c4: 0xc1f107a  jal         func_7C41E8
    ctx->pc = 0x58D5C4u;
    SET_GPR_U32(ctx, 31, 0x58D5CCu);
    ctx->pc = 0x58D5C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58D5C4u;
    // 0x58d5c8: 0xe7a10030  swc1        $f1, 0x30($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C41E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41E8u, 0x58D5C4u, 0x58D5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D5CCu;
label_58d5cc:
    // 0x58d5cc: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x58d5ccu;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x58d5d0: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x58d5d0u;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x58d5d4: 0xc1f1264  jal         func_7C4990
    ctx->pc = 0x58D5D4u;
    SET_GPR_U32(ctx, 31, 0x58D5DCu);
    ctx->pc = 0x58D5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58D5D4u;
    // 0x58d5d8: 0x4600a386  mov.s       $f14, $f20 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4990u, 0x58D5D4u, 0x58D5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D5DCu;
label_58d5dc:
    // 0x58d5dc: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x58D5DCu;
    SET_GPR_U32(ctx, 31, 0x58D5E4u);
    ctx->pc = 0x58D5E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58D5DCu;
    // 0x58d5e0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x58D5DCu, 0x58D5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D5E4u;
label_58d5e4:
    // 0x58d5e4: 0xc16348a  jal         func_58D228
    ctx->pc = 0x58D5E4u;
    SET_GPR_U32(ctx, 31, 0x58D5ECu);
    ctx->pc = 0x58D228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58D228u, 0x58D5E4u, 0x58D5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D5ECu;
label_58d5ec:
    // 0x58d5ec: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x58d5ecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x58d5f0: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x58d5f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58d5f4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x58d5f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58d5f8: 0x260500bc  addiu       $a1, $s0, 0xBC
    ctx->pc = 0x58d5f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 188));
    // 0x58d5fc: 0xc1ef688  jal         func_7BDA20
    ctx->pc = 0x58D5FCu;
    SET_GPR_U32(ctx, 31, 0x58D604u);
    ctx->pc = 0x58D600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58D5FCu;
    // 0x58d600: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BDA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BDA20u, 0x58D5FCu, 0x58D604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D604u;
label_58d604:
    // 0x58d604: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x58D604u;
    SET_GPR_U32(ctx, 31, 0x58D60Cu);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x58D604u, 0x58D60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D60Cu;
label_58d60c:
    // 0x58d60c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x58d60cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_58d610:
    // 0x58d610: 0xc1f1372  jal         func_7C4DC8
    ctx->pc = 0x58D610u;
    SET_GPR_U32(ctx, 31, 0x58D618u);
    ctx->pc = 0x58D614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58D610u;
    // 0x58d614: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4DC8u, 0x58D610u, 0x58D618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D618u;
label_58d618:
    // 0x58d618: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x58D618u;
    SET_GPR_U32(ctx, 31, 0x58D620u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x58D618u, 0x58D620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D620u;
label_58d620:
    // 0x58d620: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x58D620u;
    {
        const bool branch_taken_0x58d620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58D624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58D620u;
        // 0x58d624: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58d620) {
            ctx->pc = 0x58D6BCu;
            goto label_58d6bc;
        }
    }
    ctx->pc = 0x58D628u;
label_58d628:
    // 0x58d628: 0xc1fd296  jal         func_7F4A58
    ctx->pc = 0x58D628u;
    SET_GPR_U32(ctx, 31, 0x58D630u);
    ctx->pc = 0x7F4A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A58u, 0x58D628u, 0x58D630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D630u;
label_58d630:
    // 0x58d630: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x58D630u;
    SET_GPR_U32(ctx, 31, 0x58D638u);
    ctx->pc = 0x58D634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58D630u;
    // 0x58d634: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x58D630u, 0x58D638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D638u;
label_58d638:
    // 0x58d638: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x58D638u;
    SET_GPR_U32(ctx, 31, 0x58D640u);
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x58D638u, 0x58D640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D640u;
label_58d640:
    // 0x58d640: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x58D640u;
    SET_GPR_U32(ctx, 31, 0x58D648u);
    ctx->pc = 0x58D644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58D640u;
    // 0x58d644: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x58D640u, 0x58D648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D648u;
label_58d648:
    // 0x58d648: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x58D648u;
    SET_GPR_U32(ctx, 31, 0x58D650u);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x58D648u, 0x58D650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D650u;
label_58d650:
    // 0x58d650: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x58D650u;
    {
        const bool branch_taken_0x58d650 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58D654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58D650u;
        // 0x58d654: 0x3c030080  lui         $v1, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58d650) {
            ctx->pc = 0x58D670u;
            goto label_58d670;
        }
    }
    ctx->pc = 0x58D658u;
    // 0x58d658: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x58d658u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x58d65c: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x58d65cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x58d660: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x58d660u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x58d664: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x58d664u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x58d668: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x58d668u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x58d66c: 0xae030014  sw          $v1, 0x14($s0)
    ctx->pc = 0x58d66cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 3));
label_58d670:
    // 0x58d670: 0xc1f11f4  jal         func_7C47D0
    ctx->pc = 0x58D670u;
    SET_GPR_U32(ctx, 31, 0x58D678u);
    ctx->pc = 0x58D674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58D670u;
    // 0x58d674: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C47D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C47D0u, 0x58D670u, 0x58D678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D678u;
label_58d678:
    // 0x58d678: 0xc1ecbda  jal         func_7B2F68
    ctx->pc = 0x58D678u;
    SET_GPR_U32(ctx, 31, 0x58D680u);
    ctx->pc = 0x7B2F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2F68u, 0x58D678u, 0x58D680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D680u;
label_58d680:
    // 0x58d680: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x58d680u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58d684: 0xc206010  jal         func_818040
    ctx->pc = 0x58D684u;
    SET_GPR_U32(ctx, 31, 0x58D68Cu);
    ctx->pc = 0x58D688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58D684u;
    // 0x58d688: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818040u, 0x58D684u, 0x58D68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D68Cu;
label_58d68c:
    // 0x58d68c: 0xc1fd296  jal         func_7F4A58
    ctx->pc = 0x58D68Cu;
    SET_GPR_U32(ctx, 31, 0x58D694u);
    ctx->pc = 0x7F4A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A58u, 0x58D68Cu, 0x58D694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D694u;
label_58d694:
    // 0x58d694: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x58D694u;
    SET_GPR_U32(ctx, 31, 0x58D69Cu);
    ctx->pc = 0x58D698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58D694u;
    // 0x58d698: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x58D694u, 0x58D69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D69Cu;
label_58d69c:
    // 0x58d69c: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x58D69Cu;
    SET_GPR_U32(ctx, 31, 0x58D6A4u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x58D69Cu, 0x58D6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D6A4u;
label_58d6a4:
    // 0x58d6a4: 0xc1ecbda  jal         func_7B2F68
    ctx->pc = 0x58D6A4u;
    SET_GPR_U32(ctx, 31, 0x58D6ACu);
    ctx->pc = 0x7B2F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2F68u, 0x58D6A4u, 0x58D6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D6ACu;
label_58d6ac:
    // 0x58d6ac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x58d6acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58d6b0: 0xc20612c  jal         func_8184B0
    ctx->pc = 0x58D6B0u;
    SET_GPR_U32(ctx, 31, 0x58D6B8u);
    ctx->pc = 0x58D6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58D6B0u;
    // 0x58d6b4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8184B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8184B0u, 0x58D6B0u, 0x58D6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D6B8u;
label_58d6b8:
    // 0x58d6b8: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x58d6b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_58d6bc:
    // 0x58d6bc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x58d6bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58d6c0: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x58d6c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x58d6c4: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x58d6c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x58d6c8: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x58d6c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x58d6cc: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x58d6ccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x58d6d0: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x58d6d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x58d6d4: 0xc7b600f0  lwc1        $f22, 0xF0($sp)
    ctx->pc = 0x58d6d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x58d6d8: 0xc7b500e8  lwc1        $f21, 0xE8($sp)
    ctx->pc = 0x58d6d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x58d6dc: 0xc7b400e0  lwc1        $f20, 0xE0($sp)
    ctx->pc = 0x58d6dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x58d6e0: 0x3e00008  jr          $ra
    ctx->pc = 0x58D6E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58D6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58D6E0u;
        // 0x58d6e4: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58D6E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58D6E8u;
}
