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

// Function: sub_00619300
// Address: 0x619300 - 0x619540
void sub_00619300_0x619300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00619300_0x619300");
#endif

    switch (ctx->pc) {
        case 0x61934cu: goto label_61934c;
        case 0x619368u: goto label_619368;
        case 0x619398u: goto label_619398;
        case 0x6193a8u: goto label_6193a8;
        case 0x6193b8u: goto label_6193b8;
        case 0x619408u: goto label_619408;
        case 0x619474u: goto label_619474;
        case 0x61948cu: goto label_61948c;
        case 0x6194a4u: goto label_6194a4;
        case 0x6194fcu: goto label_6194fc;
        case 0x619514u: goto label_619514;
        default: break;
    }

    ctx->pc = 0x619300u;

    // 0x619300: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x619300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x619304: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x619304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x619308: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x619308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x61930c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x61930cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x619310: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x619310u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x619314: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x619314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x619318: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x619318u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x61931c: 0xe7b60060  swc1        $f22, 0x60($sp)
    ctx->pc = 0x61931cu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x619320: 0xe7b50058  swc1        $f21, 0x58($sp)
    ctx->pc = 0x619320u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x619324: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x619324u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x619328: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x619328u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x61932c: 0x1462007a  bne         $v1, $v0, . + 4 + (0x7A << 2)
    ctx->pc = 0x61932Cu;
    {
        const bool branch_taken_0x61932c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x619330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61932Cu;
        // 0x619330: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61932c) {
            ctx->pc = 0x619518u;
            goto label_619518;
        }
    }
    ctx->pc = 0x619334u;
    // 0x619334: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x619334u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x619338: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x619338u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x61933c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x61933Cu;
    {
        const bool branch_taken_0x61933c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x619340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61933Cu;
        // 0x619340: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61933c) {
            ctx->pc = 0x619354u;
            goto label_619354;
        }
    }
    ctx->pc = 0x619344u;
    // 0x619344: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x619344u;
    SET_GPR_U32(ctx, 31, 0x61934Cu);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x619344u, 0x61934Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61934Cu;
label_61934c:
    // 0x61934c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x61934Cu;
    {
        const bool branch_taken_0x61934c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x619350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61934Cu;
        // 0x619350: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61934c) {
            ctx->pc = 0x619358u;
            goto label_619358;
        }
    }
    ctx->pc = 0x619354u;
label_619354:
    // 0x619354: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x619354u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_619358:
    // 0x619358: 0x14400070  bnez        $v0, . + 4 + (0x70 << 2)
    ctx->pc = 0x619358u;
    {
        const bool branch_taken_0x619358 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x61935Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619358u;
        // 0x61935c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x619358) {
            ctx->pc = 0x61951Cu;
            goto label_61951c;
        }
    }
    ctx->pc = 0x619360u;
    // 0x619360: 0xc179d00  jal         func_5E7400
    ctx->pc = 0x619360u;
    SET_GPR_U32(ctx, 31, 0x619368u);
    ctx->pc = 0x5E7400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7400u, 0x619360u, 0x619368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x619368u;
label_619368:
    // 0x619368: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x619368u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x61936c: 0x1443006b  bne         $v0, $v1, . + 4 + (0x6B << 2)
    ctx->pc = 0x61936Cu;
    {
        const bool branch_taken_0x61936c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x619370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61936Cu;
        // 0x619370: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61936c) {
            ctx->pc = 0x61951Cu;
            goto label_61951c;
        }
    }
    ctx->pc = 0x619374u;
    // 0x619374: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x619374u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x619378: 0x8c42e130  lw          $v0, -0x1ED0($v0)
    ctx->pc = 0x619378u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E130u));
    // 0x61937c: 0x54400068  bnel        $v0, $zero, . + 4 + (0x68 << 2)
    ctx->pc = 0x61937Cu;
    {
        const bool branch_taken_0x61937c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x61937c) {
            ctx->pc = 0x619380u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61937Cu;
            // 0x619380: 0x7bb10030  lq          $s1, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x619520u;
            goto label_619520;
        }
    }
    ctx->pc = 0x619384u;
    // 0x619384: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x619384u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x619388: 0x8c8459dc  lw          $a0, 0x59DC($a0)
    ctx->pc = 0x619388u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9059DCu));
    // 0x61938c: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x61938cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x619390: 0xc11bc4e  jal         func_46F138
    ctx->pc = 0x619390u;
    SET_GPR_U32(ctx, 31, 0x619398u);
    ctx->pc = 0x619394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x619390u;
    // 0x619394: 0x92250001  lbu         $a1, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F138u, 0x619390u, 0x619398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x619398u;
label_619398:
    // 0x619398: 0x14400060  bnez        $v0, . + 4 + (0x60 << 2)
    ctx->pc = 0x619398u;
    {
        const bool branch_taken_0x619398 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x61939Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619398u;
        // 0x61939c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x619398) {
            ctx->pc = 0x61951Cu;
            goto label_61951c;
        }
    }
    ctx->pc = 0x6193A0u;
    // 0x6193a0: 0xc1783f0  jal         func_5E0FC0
    ctx->pc = 0x6193A0u;
    SET_GPR_U32(ctx, 31, 0x6193A8u);
    ctx->pc = 0x5E0FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0FC0u, 0x6193A0u, 0x6193A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6193A8u;
label_6193a8:
    // 0x6193a8: 0x1440005c  bnez        $v0, . + 4 + (0x5C << 2)
    ctx->pc = 0x6193A8u;
    {
        const bool branch_taken_0x6193a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6193ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6193A8u;
        // 0x6193ac: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6193a8) {
            ctx->pc = 0x61951Cu;
            goto label_61951c;
        }
    }
    ctx->pc = 0x6193B0u;
    // 0x6193b0: 0xc1862f4  jal         func_618BD0
    ctx->pc = 0x6193B0u;
    SET_GPR_U32(ctx, 31, 0x6193B8u);
    ctx->pc = 0x6193B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6193B0u;
    // 0x6193b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x618BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x618BD0u, 0x6193B0u, 0x6193B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6193B8u;
label_6193b8:
    // 0x6193b8: 0x96230bbe  lhu         $v1, 0xBBE($s1)
    ctx->pc = 0x6193b8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 3006)));
    // 0x6193bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6193bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6193c0: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x6193c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x6193c4: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x6193c4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x6193c8: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x6193c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x6193cc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6193ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6193d0: 0x31400  sll         $v0, $v1, 16
    ctx->pc = 0x6193d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x6193d4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6193d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6193d8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6193d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6193dc: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x6193dcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x6193e0: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x6193e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x6193e4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x6193e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x6193e8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6193e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6193ec: 0x0  nop
    ctx->pc = 0x6193ecu;
    // NOP
    // 0x6193f0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6193f0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6193f4: 0xa6030012  sh          $v1, 0x12($s0)
    ctx->pc = 0x6193f4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 18), (uint16_t)GPR_U32(ctx, 3));
    // 0x6193f8: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x6193f8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x6193fc: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x6193fcu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x619400: 0xc175782  jal         func_5D5E08
    ctx->pc = 0x619400u;
    SET_GPR_U32(ctx, 31, 0x619408u);
    ctx->pc = 0x619404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x619400u;
    // 0x619404: 0x46020d42  mul.s       $f21, $f1, $f2 (Delay Slot)
    ctx->f[21] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5E08u, 0x619400u, 0x619408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x619408u;
label_619408:
    // 0x619408: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x619408u;
    {
        const bool branch_taken_0x619408 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x61940Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619408u;
        // 0x61940c: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x619408) {
            ctx->pc = 0x619424u;
            goto label_619424;
        }
    }
    ctx->pc = 0x619410u;
    // 0x619410: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x619410u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x619414: 0x0  nop
    ctx->pc = 0x619414u;
    // NOP
    // 0x619418: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x619418u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x61941c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x61941Cu;
    {
        const bool branch_taken_0x61941c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x61941c) {
            ctx->pc = 0x61943Cu;
            goto label_61943c;
        }
    }
    ctx->pc = 0x619424u;
label_619424:
    // 0x619424: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x619424u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x619428: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x619428u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x61942c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x61942cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x619430: 0x0  nop
    ctx->pc = 0x619430u;
    // NOP
    // 0x619434: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x619434u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x619438: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x619438u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_61943c:
    // 0x61943c: 0x3c013a91  lui         $at, 0x3A91
    ctx->pc = 0x61943cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14993 << 16));
    // 0x619440: 0x3421a2b4  ori         $at, $at, 0xA2B4
    ctx->pc = 0x619440u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)41652);
    // 0x619444: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x619444u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x619448: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x619448u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61944c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x61944cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x619450: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x619450u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x619454: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x619454u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x619458: 0x46140502  mul.s       $f20, $f0, $f20
    ctx->pc = 0x619458u;
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x61945c: 0x3c013eaa  lui         $at, 0x3EAA
    ctx->pc = 0x61945cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16042 << 16));
    // 0x619460: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x619460u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x619464: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x619464u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x619468: 0x4614b501  sub.s       $f20, $f22, $f20
    ctx->pc = 0x619468u;
    ctx->f[20] = FPU_SUB_S(ctx->f[22], ctx->f[20]);
    // 0x61946c: 0xc1860cc  jal         func_618330
    ctx->pc = 0x61946Cu;
    SET_GPR_U32(ctx, 31, 0x619474u);
    ctx->pc = 0x619470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61946Cu;
    // 0x619470: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x618330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x618330u, 0x61946Cu, 0x619474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x619474u;
label_619474:
    // 0x619474: 0x46150042  mul.s       $f1, $f0, $f21
    ctx->pc = 0x619474u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    // 0x619478: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x619478u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x61947c: 0x46000d40  add.s       $f21, $f1, $f0
    ctx->pc = 0x61947cu;
    ctx->f[21] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x619480: 0x4614ad02  mul.s       $f20, $f21, $f20
    ctx->pc = 0x619480u;
    ctx->f[20] = FPU_MUL_S(ctx->f[21], ctx->f[20]);
    // 0x619484: 0xc186b0a  jal         func_61AC28
    ctx->pc = 0x619484u;
    SET_GPR_U32(ctx, 31, 0x61948Cu);
    ctx->pc = 0x619488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x619484u;
    // 0x619488: 0x4614ab00  add.s       $f12, $f21, $f20 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[21], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x61AC28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61AC28u, 0x619484u, 0x61948Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61948Cu;
label_61948c:
    // 0x61948c: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x61948cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x619490: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x619490u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x619494: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x619494u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x619498: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x619498u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61949c: 0xc11d91a  jal         func_476468
    ctx->pc = 0x61949Cu;
    SET_GPR_U32(ctx, 31, 0x6194A4u);
    ctx->pc = 0x6194A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61949Cu;
    // 0x6194a0: 0x38840001  xori        $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x476468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476468u, 0x61949Cu, 0x6194A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6194A4u;
label_6194a4:
    // 0x6194a4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6194A4u;
    {
        const bool branch_taken_0x6194a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6194A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6194A4u;
        // 0x6194a8: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6194a4) {
            ctx->pc = 0x6194B4u;
            goto label_6194b4;
        }
    }
    ctx->pc = 0x6194ACu;
    // 0x6194ac: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x6194acu;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x6194b0: 0x4600ad40  add.s       $f21, $f21, $f0
    ctx->pc = 0x6194b0u;
    ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[0]);
label_6194b4:
    // 0x6194b4: 0xc602000c  lwc1        $f2, 0xC($s0)
    ctx->pc = 0x6194b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x6194b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6194b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6194bc: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x6194bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6194c0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6194c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6194c4: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x6194c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x6194c8: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x6194c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x6194cc: 0x46151080  add.s       $f2, $f2, $f21
    ctx->pc = 0x6194ccu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[21]);
    // 0x6194d0: 0x46150840  add.s       $f1, $f1, $f21
    ctx->pc = 0x6194d0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[21]);
    // 0x6194d4: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x6194d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6194d8: 0x4603ad42  mul.s       $f21, $f21, $f3
    ctx->pc = 0x6194d8u;
    ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[3]);
    // 0x6194dc: 0xe602000c  swc1        $f2, 0xC($s0)
    ctx->pc = 0x6194dcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x6194e0: 0x46160869  min.s       $f1, $f1, $f22
    ctx->pc = 0x6194e0u;
    ctx->f[1] = std::min(ctx->f[1], ctx->f[22]);
    // 0x6194e4: 0x4616ad69  min.s       $f21, $f21, $f22
    ctx->pc = 0x6194e4u;
    ctx->f[21] = std::min(ctx->f[21], ctx->f[22]);
    // 0x6194e8: 0xe6010000  swc1        $f1, 0x0($s0)
    ctx->pc = 0x6194e8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x6194ec: 0x46150000  add.s       $f0, $f0, $f21
    ctx->pc = 0x6194ecu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[21]);
    // 0x6194f0: 0x46160029  min.s       $f0, $f0, $f22
    ctx->pc = 0x6194f0u;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[22]);
    // 0x6194f4: 0xc1861f8  jal         func_6187E0
    ctx->pc = 0x6194F4u;
    SET_GPR_U32(ctx, 31, 0x6194FCu);
    ctx->pc = 0x6194F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6194F4u;
    // 0x6194f8: 0xe6000004  swc1        $f0, 0x4($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x6187E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6187E0u, 0x6194F4u, 0x6194FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6194FCu;
label_6194fc:
    // 0x6194fc: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x6194fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x619500: 0x56420006  bnel        $s2, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x619500u;
    {
        const bool branch_taken_0x619500 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x619500) {
            ctx->pc = 0x619504u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x619500u;
            // 0x619504: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x61951Cu;
            goto label_61951c;
        }
    }
    ctx->pc = 0x619508u;
    // 0x619508: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x619508u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61950c: 0xc186148  jal         func_618520
    ctx->pc = 0x61950Cu;
    SET_GPR_U32(ctx, 31, 0x619514u);
    ctx->pc = 0x619510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61950Cu;
    // 0x619510: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x618520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x618520u, 0x61950Cu, 0x619514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x619514u;
label_619514:
    // 0x619514: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x619514u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_619518:
    // 0x619518: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x619518u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_61951c:
    // 0x61951c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x61951cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_619520:
    // 0x619520: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x619520u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x619524: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x619524u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x619528: 0xc7b60060  lwc1        $f22, 0x60($sp)
    ctx->pc = 0x619528u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x61952c: 0xc7b50058  lwc1        $f21, 0x58($sp)
    ctx->pc = 0x61952cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x619530: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x619530u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x619534: 0x3e00008  jr          $ra
    ctx->pc = 0x619534u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x619538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619534u;
        // 0x619538: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x619534u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61953Cu;
    // 0x61953c: 0x0  nop
    ctx->pc = 0x61953cu;
    // NOP
}
