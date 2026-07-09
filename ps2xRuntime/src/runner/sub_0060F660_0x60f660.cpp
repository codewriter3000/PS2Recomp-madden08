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

// Function: sub_0060F660
// Address: 0x60f660 - 0x60fdf8
void sub_0060F660_0x60f660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0060F660_0x60f660");
#endif

    switch (ctx->pc) {
        case 0x60f6a0u: goto label_60f6a0;
        case 0x60f6a8u: goto label_60f6a8;
        case 0x60f6d4u: goto label_60f6d4;
        case 0x60f6e4u: goto label_60f6e4;
        case 0x60f6f0u: goto label_60f6f0;
        case 0x60f700u: goto label_60f700;
        case 0x60f70cu: goto label_60f70c;
        case 0x60f78cu: goto label_60f78c;
        case 0x60f7a0u: goto label_60f7a0;
        case 0x60f854u: goto label_60f854;
        case 0x60f8a8u: goto label_60f8a8;
        case 0x60f948u: goto label_60f948;
        case 0x60f9f0u: goto label_60f9f0;
        case 0x60fab0u: goto label_60fab0;
        case 0x60fad8u: goto label_60fad8;
        case 0x60fb7cu: goto label_60fb7c;
        case 0x60fbc0u: goto label_60fbc0;
        case 0x60fcacu: goto label_60fcac;
        case 0x60fcf4u: goto label_60fcf4;
        case 0x60fd8cu: goto label_60fd8c;
        case 0x60fd94u: goto label_60fd94;
        case 0x60fda0u: goto label_60fda0;
        case 0x60fda8u: goto label_60fda8;
        default: break;
    }

    ctx->pc = 0x60f660u;

    // 0x60f660: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x60f660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x60f664: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x60f664u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x60f668: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x60f668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x60f66c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x60f66cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60f670: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x60f670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x60f674: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x60f674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x60f678: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x60f678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x60f67c: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x60f67cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x60f680: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x60f680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x60f684: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x60f684u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x60f688: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x60f688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x60f68c: 0xe7b400e0  swc1        $f20, 0xE0($sp)
    ctx->pc = 0x60f68cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x60f690: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x60f690u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60f694: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x60f694u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x60f698: 0xc184416  jal         func_611058
    ctx->pc = 0x60F698u;
    SET_GPR_U32(ctx, 31, 0x60F6A0u);
    ctx->pc = 0x60F69Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60F698u;
    // 0x60f69c: 0xafa00048  sw          $zero, 0x48($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x611058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x611058u, 0x60F698u, 0x60F6A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60F6A0u;
label_60f6a0:
    // 0x60f6a0: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x60F6A0u;
    SET_GPR_U32(ctx, 31, 0x60F6A8u);
    ctx->pc = 0x60F6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60F6A0u;
    // 0x60f6a4: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x60F6A0u, 0x60F6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60F6A8u;
label_60f6a8:
    // 0x60f6a8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x60f6a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x60f6ac: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x60f6acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x60f6b0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x60f6b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x60f6b4: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x60f6b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x60f6b8: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x60f6b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x60f6bc: 0x6ba20037  ldl         $v0, 0x37($sp)
    ctx->pc = 0x60f6bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x60f6c0: 0x6fa20030  ldr         $v0, 0x30($sp)
    ctx->pc = 0x60f6c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x60f6c4: 0xb3a20027  sdl         $v0, 0x27($sp)
    ctx->pc = 0x60f6c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x60f6c8: 0xb7a20020  sdr         $v0, 0x20($sp)
    ctx->pc = 0x60f6c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x60f6cc: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x60F6CCu;
    SET_GPR_U32(ctx, 31, 0x60F6D4u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x60F6CCu, 0x60F6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60F6D4u;
label_60f6d4:
    // 0x60f6d4: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x60f6d4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60f6d8: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x60f6d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x60f6dc: 0xc147552  jal         func_51D548
    ctx->pc = 0x60F6DCu;
    SET_GPR_U32(ctx, 31, 0x60F6E4u);
    ctx->pc = 0x60F6E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60F6DCu;
    // 0x60f6e0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D548u, 0x60F6DCu, 0x60F6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60F6E4u;
label_60f6e4:
    // 0x60f6e4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x60f6e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60f6e8: 0xc1475a8  jal         func_51D6A0
    ctx->pc = 0x60F6E8u;
    SET_GPR_U32(ctx, 31, 0x60F6F0u);
    ctx->pc = 0x60F6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60F6E8u;
    // 0x60f6ec: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D6A0u, 0x60F6E8u, 0x60F6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60F6F0u;
label_60f6f0:
    // 0x60f6f0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x60f6f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60f6f4: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x60f6f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x60f6f8: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x60F6F8u;
    SET_GPR_U32(ctx, 31, 0x60F700u);
    ctx->pc = 0x60F6FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60F6F8u;
    // 0x60f6fc: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x60F6F8u, 0x60F700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60F700u;
label_60f700:
    // 0x60f700: 0x8e23031c  lw          $v1, 0x31C($s1)
    ctx->pc = 0x60f700u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x60f704: 0xc1474a8  jal         func_51D2A0
    ctx->pc = 0x60F704u;
    SET_GPR_U32(ctx, 31, 0x60F70Cu);
    ctx->pc = 0x60F708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60F704u;
    // 0x60f708: 0x90700000  lbu         $s0, 0x0($v1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2A0u, 0x60F704u, 0x60F70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60F70Cu;
label_60f70c:
    // 0x60f70c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x60f70cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60f710: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x60f710u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x60f714: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x60f714u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x60f718: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x60f718u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x60f71c: 0x86220ba0  lh          $v0, 0xBA0($s1)
    ctx->pc = 0x60f71cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2976)));
    // 0x60f720: 0x24030026  addiu       $v1, $zero, 0x26
    ctx->pc = 0x60f720u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x60f724: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x60f724u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60f728: 0x0  nop
    ctx->pc = 0x60f728u;
    // NOP
    // 0x60f72c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x60f72cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x60f730: 0x120300ce  beq         $s0, $v1, . + 4 + (0xCE << 2)
    ctx->pc = 0x60F730u;
    {
        const bool branch_taken_0x60f730 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x60F734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60F730u;
        // 0x60f734: 0x46010502  mul.s       $f20, $f0, $f1 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x60f730) {
            ctx->pc = 0x60FA6Cu;
            goto label_60fa6c;
        }
    }
    ctx->pc = 0x60F738u;
    // 0x60f738: 0x2a020027  slti        $v0, $s0, 0x27
    ctx->pc = 0x60f738u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)39) ? 1 : 0);
    // 0x60f73c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x60F73Cu;
    {
        const bool branch_taken_0x60f73c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60F740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60F73Cu;
        // 0x60f740: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60f73c) {
            ctx->pc = 0x60F75Cu;
            goto label_60f75c;
        }
    }
    ctx->pc = 0x60F744u;
    // 0x60f744: 0x1202000f  beq         $s0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x60F744u;
    {
        const bool branch_taken_0x60f744 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x60F748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60F744u;
        // 0x60f748: 0x24020025  addiu       $v0, $zero, 0x25 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60f744) {
            ctx->pc = 0x60F784u;
            goto label_60f784;
        }
    }
    ctx->pc = 0x60F74Cu;
    // 0x60f74c: 0x12020079  beq         $s0, $v0, . + 4 + (0x79 << 2)
    ctx->pc = 0x60F74Cu;
    {
        const bool branch_taken_0x60f74c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x60F750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60F74Cu;
        // 0x60f750: 0x8fa30040  lw          $v1, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60f74c) {
            ctx->pc = 0x60F934u;
            goto label_60f934;
        }
    }
    ctx->pc = 0x60F754u;
    // 0x60f754: 0x1000017c  b           . + 4 + (0x17C << 2)
    ctx->pc = 0x60F754u;
    {
        const bool branch_taken_0x60f754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x60f754) {
            ctx->pc = 0x60FD48u;
            goto label_60fd48;
        }
    }
    ctx->pc = 0x60F75Cu;
label_60f75c:
    // 0x60f75c: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x60f75cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x60f760: 0x12020141  beq         $s0, $v0, . + 4 + (0x141 << 2)
    ctx->pc = 0x60F760u;
    {
        const bool branch_taken_0x60f760 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x60F764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60F760u;
        // 0x60f764: 0x2a020028  slti        $v0, $s0, 0x28 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)40) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x60f760) {
            ctx->pc = 0x60FC68u;
            goto label_60fc68;
        }
    }
    ctx->pc = 0x60F768u;
    // 0x60f768: 0x144000e8  bnez        $v0, . + 4 + (0xE8 << 2)
    ctx->pc = 0x60F768u;
    {
        const bool branch_taken_0x60f768 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x60F76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60F768u;
        // 0x60f76c: 0x8fa20040  lw          $v0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60f768) {
            ctx->pc = 0x60FB0Cu;
            goto label_60fb0c;
        }
    }
    ctx->pc = 0x60F770u;
    // 0x60f770: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x60f770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x60f774: 0x120200be  beq         $s0, $v0, . + 4 + (0xBE << 2)
    ctx->pc = 0x60F774u;
    {
        const bool branch_taken_0x60f774 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x60F778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60F774u;
        // 0x60f778: 0x8fa20040  lw          $v0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60f774) {
            ctx->pc = 0x60FA70u;
            goto label_60fa70;
        }
    }
    ctx->pc = 0x60F77Cu;
    // 0x60f77c: 0x10000172  b           . + 4 + (0x172 << 2)
    ctx->pc = 0x60F77Cu;
    {
        const bool branch_taken_0x60f77c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x60f77c) {
            ctx->pc = 0x60FD48u;
            goto label_60fd48;
        }
    }
    ctx->pc = 0x60F784u;
label_60f784:
    // 0x60f784: 0xc14df20  jal         func_537C80
    ctx->pc = 0x60F784u;
    SET_GPR_U32(ctx, 31, 0x60F78Cu);
    ctx->pc = 0x60F788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60F784u;
    // 0x60f788: 0x26240150  addiu       $a0, $s1, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x60F784u, 0x60F78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60F78Cu;
label_60f78c:
    // 0x60f78c: 0x3c05002a  lui         $a1, 0x2A
    ctx->pc = 0x60f78cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)42 << 16));
    // 0x60f790: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x60f790u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60f794: 0x34a5aaaa  ori         $a1, $a1, 0xAAAA
    ctx->pc = 0x60f794u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)43690);
    // 0x60f798: 0xc183d24  jal         func_60F490
    ctx->pc = 0x60F798u;
    SET_GPR_U32(ctx, 31, 0x60F7A0u);
    ctx->pc = 0x60F79Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60F798u;
    // 0x60f79c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60F490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60F490u, 0x60F798u, 0x60F7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60F7A0u;
label_60f7a0:
    // 0x60f7a0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x60f7a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60f7a4: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x60f7a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x60f7a8: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x60f7a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x60f7ac: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x60F7ACu;
    {
        const bool branch_taken_0x60f7ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x60f7ac) {
            ctx->pc = 0x60F7C4u;
            goto label_60f7c4;
        }
    }
    ctx->pc = 0x60F7B4u;
    // 0x60f7b4: 0x52400003  beql        $s2, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x60F7B4u;
    {
        const bool branch_taken_0x60f7b4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x60f7b4) {
            ctx->pc = 0x60F7B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60F7B4u;
            // 0x60f7b8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60F7C4u;
            goto label_60f7c4;
        }
    }
    ctx->pc = 0x60F7BCu;
    // 0x60f7bc: 0x56500001  bnel        $s2, $s0, . + 4 + (0x1 << 2)
    ctx->pc = 0x60F7BCu;
    {
        const bool branch_taken_0x60f7bc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 16));
        if (branch_taken_0x60f7bc) {
            ctx->pc = 0x60F7C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60F7BCu;
            // 0x60f7c0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60F7C4u;
            goto label_60f7c4;
        }
    }
    ctx->pc = 0x60F7C4u;
label_60f7c4:
    // 0x60f7c4: 0x12600160  beqz        $s3, . + 4 + (0x160 << 2)
    ctx->pc = 0x60F7C4u;
    {
        const bool branch_taken_0x60f7c4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x60f7c4) {
            ctx->pc = 0x60FD48u;
            goto label_60fd48;
        }
    }
    ctx->pc = 0x60F7CCu;
    // 0x60f7cc: 0x12400015  beqz        $s2, . + 4 + (0x15 << 2)
    ctx->pc = 0x60F7CCu;
    {
        const bool branch_taken_0x60f7cc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x60f7cc) {
            ctx->pc = 0x60F824u;
            goto label_60f824;
        }
    }
    ctx->pc = 0x60F7D4u;
    // 0x60f7d4: 0x12800007  beqz        $s4, . + 4 + (0x7 << 2)
    ctx->pc = 0x60F7D4u;
    {
        const bool branch_taken_0x60f7d4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x60f7d4) {
            ctx->pc = 0x60F7F4u;
            goto label_60f7f4;
        }
    }
    ctx->pc = 0x60F7DCu;
    // 0x60f7dc: 0x12540005  beq         $s2, $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x60F7DCu;
    {
        const bool branch_taken_0x60f7dc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 20));
        if (branch_taken_0x60f7dc) {
            ctx->pc = 0x60F7F4u;
            goto label_60f7f4;
        }
    }
    ctx->pc = 0x60F7E4u;
    // 0x60f7e4: 0x12500003  beq         $s2, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x60F7E4u;
    {
        const bool branch_taken_0x60f7e4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 16));
        if (branch_taken_0x60f7e4) {
            ctx->pc = 0x60F7F4u;
            goto label_60f7f4;
        }
    }
    ctx->pc = 0x60F7ECu;
    // 0x60f7ec: 0x10000156  b           . + 4 + (0x156 << 2)
    ctx->pc = 0x60F7ECu;
    {
        const bool branch_taken_0x60f7ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60F7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60F7ECu;
        // 0x60f7f0: 0xafa00048  sw          $zero, 0x48($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60f7ec) {
            ctx->pc = 0x60FD48u;
            goto label_60fd48;
        }
    }
    ctx->pc = 0x60F7F4u;
label_60f7f4:
    // 0x60f7f4: 0x1240000b  beqz        $s2, . + 4 + (0xB << 2)
    ctx->pc = 0x60F7F4u;
    {
        const bool branch_taken_0x60f7f4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x60f7f4) {
            ctx->pc = 0x60F824u;
            goto label_60f824;
        }
    }
    ctx->pc = 0x60F7FCu;
    // 0x60f7fc: 0x16540005  bne         $s2, $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x60F7FCu;
    {
        const bool branch_taken_0x60f7fc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 20));
        if (branch_taken_0x60f7fc) {
            ctx->pc = 0x60F814u;
            goto label_60f814;
        }
    }
    ctx->pc = 0x60F804u;
    // 0x60f804: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x60f804u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x60f808: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x60f808u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60f80c: 0x1000014e  b           . + 4 + (0x14E << 2)
    ctx->pc = 0x60F80Cu;
    {
        const bool branch_taken_0x60f80c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60F810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60F80Cu;
        // 0x60f810: 0xe7a00048  swc1        $f0, 0x48($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x60f80c) {
            ctx->pc = 0x60FD48u;
            goto label_60fd48;
        }
    }
    ctx->pc = 0x60F814u;
label_60f814:
    // 0x60f814: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x60F814u;
    {
        const bool branch_taken_0x60f814 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x60f814) {
            ctx->pc = 0x60F824u;
            goto label_60f824;
        }
    }
    ctx->pc = 0x60F81Cu;
    // 0x60f81c: 0x12500009  beq         $s2, $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x60F81Cu;
    {
        const bool branch_taken_0x60f81c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 16));
        if (branch_taken_0x60f81c) {
            ctx->pc = 0x60F844u;
            goto label_60f844;
        }
    }
    ctx->pc = 0x60F824u;
label_60f824:
    // 0x60f824: 0x1250003c  beq         $s2, $s0, . + 4 + (0x3C << 2)
    ctx->pc = 0x60F824u;
    {
        const bool branch_taken_0x60f824 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 16));
        if (branch_taken_0x60f824) {
            ctx->pc = 0x60F918u;
            goto label_60f918;
        }
    }
    ctx->pc = 0x60F82Cu;
    // 0x60f82c: 0x1200003a  beqz        $s0, . + 4 + (0x3A << 2)
    ctx->pc = 0x60F82Cu;
    {
        const bool branch_taken_0x60f82c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x60F830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60F82Cu;
        // 0x60f830: 0x24040017  addiu       $a0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60f82c) {
            ctx->pc = 0x60F918u;
            goto label_60f918;
        }
    }
    ctx->pc = 0x60F834u;
    // 0x60f834: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x60f834u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x60f838: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x60f838u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x60f83c: 0x14640036  bne         $v1, $a0, . + 4 + (0x36 << 2)
    ctx->pc = 0x60F83Cu;
    {
        const bool branch_taken_0x60f83c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x60f83c) {
            ctx->pc = 0x60F918u;
            goto label_60f918;
        }
    }
    ctx->pc = 0x60F844u;
label_60f844:
    // 0x60f844: 0x14a00009  bnez        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x60F844u;
    {
        const bool branch_taken_0x60f844 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x60f844) {
            ctx->pc = 0x60F86Cu;
            goto label_60f86c;
        }
    }
    ctx->pc = 0x60F84Cu;
    // 0x60f84c: 0xc183d46  jal         func_60F518
    ctx->pc = 0x60F84Cu;
    SET_GPR_U32(ctx, 31, 0x60F854u);
    ctx->pc = 0x60F850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60F84Cu;
    // 0x60f850: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60F518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60F518u, 0x60F84Cu, 0x60F854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60F854u;
label_60f854:
    // 0x60f854: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x60F854u;
    {
        const bool branch_taken_0x60f854 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x60F858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60F854u;
        // 0x60f858: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60f854) {
            ctx->pc = 0x60F86Cu;
            goto label_60f86c;
        }
    }
    ctx->pc = 0x60F85Cu;
    // 0x60f85c: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x60f85cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x60f860: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x60f860u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x60f864: 0x14640006  bne         $v1, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x60F864u;
    {
        const bool branch_taken_0x60f864 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x60F868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60F864u;
        // 0x60f868: 0xc7a10018  lwc1        $f1, 0x18($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x60f864) {
            ctx->pc = 0x60F880u;
            goto label_60f880;
        }
    }
    ctx->pc = 0x60F86Cu;
label_60f86c:
    // 0x60f86c: 0x3c013f19  lui         $at, 0x3F19
    ctx->pc = 0x60f86cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16153 << 16));
    // 0x60f870: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x60f870u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x60f874: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x60f874u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60f878: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x60F878u;
    {
        const bool branch_taken_0x60f878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60F87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60F878u;
        // 0x60f87c: 0xe7a00048  swc1        $f0, 0x48($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x60f878) {
            ctx->pc = 0x60F8ECu;
            goto label_60f8ec;
        }
    }
    ctx->pc = 0x60F880u;
label_60f880:
    // 0x60f880: 0x3c0133d6  lui         $at, 0x33D6
    ctx->pc = 0x60f880u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13270 << 16));
    // 0x60f884: 0x3421bf95  ori         $at, $at, 0xBF95
    ctx->pc = 0x60f884u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49045);
    // 0x60f888: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x60f888u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60f88c: 0x0  nop
    ctx->pc = 0x60f88cu;
    // NOP
    // 0x60f890: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x60f890u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60f894: 0x0  nop
    ctx->pc = 0x60f894u;
    // NOP
    // 0x60f898: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x60F898u;
    {
        const bool branch_taken_0x60f898 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x60F89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60F898u;
        // 0x60f89c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60f898) {
            ctx->pc = 0x60F8D8u;
            goto label_60f8d8;
        }
    }
    ctx->pc = 0x60F8A0u;
    // 0x60f8a0: 0xc1475bc  jal         func_51D6F0
    ctx->pc = 0x60F8A0u;
    SET_GPR_U32(ctx, 31, 0x60F8A8u);
    ctx->pc = 0x60F8A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60F8A0u;
    // 0x60f8a4: 0x27a50044  addiu       $a1, $sp, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D6F0u, 0x60F8A0u, 0x60F8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60F8A8u;
label_60f8a8:
    // 0x60f8a8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x60F8A8u;
    {
        const bool branch_taken_0x60f8a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60F8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60F8A8u;
        // 0x60f8ac: 0xc7a00044  lwc1        $f0, 0x44($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x60f8a8) {
            ctx->pc = 0x60F8ECu;
            goto label_60f8ec;
        }
    }
    ctx->pc = 0x60F8B0u;
    // 0x60f8b0: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x60f8b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x60f8b4: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x60f8b4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x60f8b8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x60f8b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x60f8bc: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x60f8bcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x60f8c0: 0x3c013e0c  lui         $at, 0x3E0C
    ctx->pc = 0x60f8c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15884 << 16));
    // 0x60f8c4: 0x34218c8d  ori         $at, $at, 0x8C8D
    ctx->pc = 0x60f8c4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)35981);
    // 0x60f8c8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x60f8c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x60f8cc: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x60f8ccu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x60f8d0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x60F8D0u;
    {
        const bool branch_taken_0x60f8d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60F8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60F8D0u;
        // 0x60f8d4: 0x46010029  min.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x60f8d0) {
            ctx->pc = 0x60F8E4u;
            goto label_60f8e4;
        }
    }
    ctx->pc = 0x60F8D8u;
label_60f8d8:
    // 0x60f8d8: 0x3c013da3  lui         $at, 0x3DA3
    ctx->pc = 0x60f8d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15779 << 16));
    // 0x60f8dc: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x60f8dcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x60f8e0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x60f8e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_60f8e4:
    // 0x60f8e4: 0x0  nop
    ctx->pc = 0x60f8e4u;
    // NOP
    // 0x60f8e8: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x60f8e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
label_60f8ec:
    // 0x60f8ec: 0x16500116  bne         $s2, $s0, . + 4 + (0x116 << 2)
    ctx->pc = 0x60F8ECu;
    {
        const bool branch_taken_0x60f8ec = (GPR_U64(ctx, 18) != GPR_U64(ctx, 16));
        ctx->pc = 0x60F8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60F8ECu;
        // 0x60f8f0: 0x24040017  addiu       $a0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60f8ec) {
            ctx->pc = 0x60FD48u;
            goto label_60fd48;
        }
    }
    ctx->pc = 0x60F8F4u;
    // 0x60f8f4: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x60f8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x60f8f8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x60f8f8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x60f8fc: 0x14640112  bne         $v1, $a0, . + 4 + (0x112 << 2)
    ctx->pc = 0x60F8FCu;
    {
        const bool branch_taken_0x60f8fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x60F900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60F8FCu;
        // 0x60f900: 0xc7a00048  lwc1        $f0, 0x48($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x60f8fc) {
            ctx->pc = 0x60FD48u;
            goto label_60fd48;
        }
    }
    ctx->pc = 0x60F904u;
    // 0x60f904: 0x3c013f19  lui         $at, 0x3F19
    ctx->pc = 0x60f904u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16153 << 16));
    // 0x60f908: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x60f908u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x60f90c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x60f90cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x60f910: 0x1000010b  b           . + 4 + (0x10B << 2)
    ctx->pc = 0x60F910u;
    {
        const bool branch_taken_0x60f910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60F914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60F910u;
        // 0x60f914: 0x46010000  add.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x60f910) {
            ctx->pc = 0x60FD40u;
            goto label_60fd40;
        }
    }
    ctx->pc = 0x60F918u;
label_60f918:
    // 0x60f918: 0x10a0010b  beqz        $a1, . + 4 + (0x10B << 2)
    ctx->pc = 0x60F918u;
    {
        const bool branch_taken_0x60f918 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x60f918) {
            ctx->pc = 0x60FD48u;
            goto label_60fd48;
        }
    }
    ctx->pc = 0x60F920u;
    // 0x60f920: 0x3c013e23  lui         $at, 0x3E23
    ctx->pc = 0x60f920u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15907 << 16));
    // 0x60f924: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x60f924u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x60f928: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x60f928u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60f92c: 0x10000106  b           . + 4 + (0x106 << 2)
    ctx->pc = 0x60F92Cu;
    {
        const bool branch_taken_0x60f92c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60F930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60F92Cu;
        // 0x60f930: 0xe7a00048  swc1        $f0, 0x48($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x60f92c) {
            ctx->pc = 0x60FD48u;
            goto label_60fd48;
        }
    }
    ctx->pc = 0x60F934u;
label_60f934:
    // 0x60f934: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x60f934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x60f938: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x60F938u;
    {
        const bool branch_taken_0x60f938 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x60F93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60F938u;
        // 0x60f93c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60f938) {
            ctx->pc = 0x60F964u;
            goto label_60f964;
        }
    }
    ctx->pc = 0x60F940u;
    // 0x60f940: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x60F940u;
    SET_GPR_U32(ctx, 31, 0x60F948u);
    ctx->pc = 0x60F944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60F940u;
    // 0x60f944: 0x262501b0  addiu       $a1, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x60F940u, 0x60F948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60F948u;
label_60f948:
    // 0x60f948: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x60f948u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x60f94c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x60f94cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x60f950: 0x0  nop
    ctx->pc = 0x60f950u;
    // NOP
    // 0x60f954: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x60f954u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60f958: 0x0  nop
    ctx->pc = 0x60f958u;
    // NOP
    // 0x60f95c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x60F95Cu;
    {
        const bool branch_taken_0x60f95c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x60f95c) {
            ctx->pc = 0x60F960u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60F95Cu;
            // 0x60f960: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60F964u;
            goto label_60f964;
        }
    }
    ctx->pc = 0x60F964u;
label_60f964:
    // 0x60f964: 0x126000f8  beqz        $s3, . + 4 + (0xF8 << 2)
    ctx->pc = 0x60F964u;
    {
        const bool branch_taken_0x60f964 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x60f964) {
            ctx->pc = 0x60FD48u;
            goto label_60fd48;
        }
    }
    ctx->pc = 0x60F96Cu;
    // 0x60f96c: 0x12400013  beqz        $s2, . + 4 + (0x13 << 2)
    ctx->pc = 0x60F96Cu;
    {
        const bool branch_taken_0x60f96c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x60f96c) {
            ctx->pc = 0x60F9BCu;
            goto label_60f9bc;
        }
    }
    ctx->pc = 0x60F974u;
    // 0x60f974: 0x16540005  bne         $s2, $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x60F974u;
    {
        const bool branch_taken_0x60f974 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 20));
        if (branch_taken_0x60f974) {
            ctx->pc = 0x60F98Cu;
            goto label_60f98c;
        }
    }
    ctx->pc = 0x60F97Cu;
    // 0x60f97c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x60f97cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x60f980: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x60f980u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60f984: 0x100000f0  b           . + 4 + (0xF0 << 2)
    ctx->pc = 0x60F984u;
    {
        const bool branch_taken_0x60f984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60F988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60F984u;
        // 0x60f988: 0xe7a00048  swc1        $f0, 0x48($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x60f984) {
            ctx->pc = 0x60FD48u;
            goto label_60fd48;
        }
    }
    ctx->pc = 0x60F98Cu;
label_60f98c:
    // 0x60f98c: 0x1240000b  beqz        $s2, . + 4 + (0xB << 2)
    ctx->pc = 0x60F98Cu;
    {
        const bool branch_taken_0x60f98c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x60f98c) {
            ctx->pc = 0x60F9BCu;
            goto label_60f9bc;
        }
    }
    ctx->pc = 0x60F994u;
    // 0x60f994: 0xc64001b0  lwc1        $f0, 0x1B0($s2)
    ctx->pc = 0x60f994u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x60f998: 0xc62101b0  lwc1        $f1, 0x1B0($s1)
    ctx->pc = 0x60f998u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x60f99c: 0x3c014140  lui         $at, 0x4140
    ctx->pc = 0x60f99cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16704 << 16));
    // 0x60f9a0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x60f9a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x60f9a4: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x60f9a4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x60f9a8: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x60f9a8u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x60f9ac: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x60f9acu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60f9b0: 0x0  nop
    ctx->pc = 0x60f9b0u;
    // NOP
    // 0x60f9b4: 0x450000e4  bc1f        . + 4 + (0xE4 << 2)
    ctx->pc = 0x60F9B4u;
    {
        const bool branch_taken_0x60f9b4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x60f9b4) {
            ctx->pc = 0x60FD48u;
            goto label_60fd48;
        }
    }
    ctx->pc = 0x60F9BCu;
label_60f9bc:
    // 0x60f9bc: 0x12c000e2  beqz        $s6, . + 4 + (0xE2 << 2)
    ctx->pc = 0x60F9BCu;
    {
        const bool branch_taken_0x60f9bc = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x60F9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60F9BCu;
        // 0x60f9c0: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x60f9bc) {
            ctx->pc = 0x60FD48u;
            goto label_60fd48;
        }
    }
    ctx->pc = 0x60F9C4u;
    // 0x60f9c4: 0xc7a10020  lwc1        $f1, 0x20($sp)
    ctx->pc = 0x60f9c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x60f9c8: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x60f9c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x60f9cc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x60f9ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x60f9d0: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x60f9d0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x60f9d4: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x60f9d4u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x60f9d8: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x60f9d8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60f9dc: 0x0  nop
    ctx->pc = 0x60f9dcu;
    // NOP
    // 0x60f9e0: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x60F9E0u;
    {
        const bool branch_taken_0x60f9e0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x60F9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60F9E0u;
        // 0x60f9e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60f9e0) {
            ctx->pc = 0x60FA24u;
            goto label_60fa24;
        }
    }
    ctx->pc = 0x60F9E8u;
    // 0x60f9e8: 0xc183d24  jal         func_60F490
    ctx->pc = 0x60F9E8u;
    SET_GPR_U32(ctx, 31, 0x60F9F0u);
    ctx->pc = 0x60F9ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60F9E8u;
    // 0x60f9ec: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60F490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60F490u, 0x60F9E8u, 0x60F9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60F9F0u;
label_60f9f0:
    // 0x60f9f0: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x60F9F0u;
    {
        const bool branch_taken_0x60f9f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60F9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60F9F0u;
        // 0x60f9f4: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x60f9f0) {
            ctx->pc = 0x60FA24u;
            goto label_60fa24;
        }
    }
    ctx->pc = 0x60F9F8u;
    // 0x60f9f8: 0xc62101b0  lwc1        $f1, 0x1B0($s1)
    ctx->pc = 0x60f9f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x60f9fc: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x60f9fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x60fa00: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x60fa00u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x60fa04: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x60fa04u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x60fa08: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x60fa08u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x60fa0c: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x60fa0cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60fa10: 0x3c013f33  lui         $at, 0x3F33
    ctx->pc = 0x60fa10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16179 << 16));
    // 0x60fa14: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x60fa14u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x60fa18: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x60fa18u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60fa1c: 0x450300ca  bc1tl       . + 4 + (0xCA << 2)
    ctx->pc = 0x60FA1Cu;
    {
        const bool branch_taken_0x60fa1c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x60fa1c) {
            ctx->pc = 0x60FA20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60FA1Cu;
            // 0x60fa20: 0xe7a00048  swc1        $f0, 0x48($sp) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x60FD48u;
            goto label_60fd48;
        }
    }
    ctx->pc = 0x60FA24u;
label_60fa24:
    // 0x60fa24: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x60fa24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x60fa28: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x60fa28u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x60fa2c: 0x3c013f19  lui         $at, 0x3F19
    ctx->pc = 0x60fa2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16153 << 16));
    // 0x60fa30: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x60fa30u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x60fa34: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x60fa34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x60fa38: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x60fa38u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60fa3c: 0x0  nop
    ctx->pc = 0x60fa3cu;
    // NOP
    // 0x60fa40: 0x450000c1  bc1f        . + 4 + (0xC1 << 2)
    ctx->pc = 0x60FA40u;
    {
        const bool branch_taken_0x60fa40 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x60FA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60FA40u;
        // 0x60fa44: 0xe7a20048  swc1        $f2, 0x48($sp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x60fa40) {
            ctx->pc = 0x60FD48u;
            goto label_60fd48;
        }
    }
    ctx->pc = 0x60FA48u;
    // 0x60fa48: 0xc62001b4  lwc1        $f0, 0x1B4($s1)
    ctx->pc = 0x60fa48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x60fa4c: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x60fa4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x60fa50: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x60fa50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x60fa54: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x60fa54u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x60fa58: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x60fa58u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x60fa5c: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x60fa5cu;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x60fa60: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x60fa60u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60fa64: 0x1000007b  b           . + 4 + (0x7B << 2)
    ctx->pc = 0x60FA64u;
    {
        const bool branch_taken_0x60fa64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x60fa64) {
            ctx->pc = 0x60FC54u;
            goto label_60fc54;
        }
    }
    ctx->pc = 0x60FA6Cu;
label_60fa6c:
    // 0x60fa6c: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x60fa6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_60fa70:
    // 0x60fa70: 0x38420007  xori        $v0, $v0, 0x7
    ctx->pc = 0x60fa70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)7);
    // 0x60fa74: 0x2980a  movz        $s3, $zero, $v0
    ctx->pc = 0x60fa74u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
    // 0x60fa78: 0x126000b3  beqz        $s3, . + 4 + (0xB3 << 2)
    ctx->pc = 0x60FA78u;
    {
        const bool branch_taken_0x60fa78 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x60fa78) {
            ctx->pc = 0x60FD48u;
            goto label_60fd48;
        }
    }
    ctx->pc = 0x60FA80u;
    // 0x60fa80: 0x12400013  beqz        $s2, . + 4 + (0x13 << 2)
    ctx->pc = 0x60FA80u;
    {
        const bool branch_taken_0x60fa80 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x60FA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60FA80u;
        // 0x60fa84: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60fa80) {
            ctx->pc = 0x60FAD0u;
            goto label_60fad0;
        }
    }
    ctx->pc = 0x60FA88u;
    // 0x60fa88: 0x16540005  bne         $s2, $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x60FA88u;
    {
        const bool branch_taken_0x60fa88 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 20));
        if (branch_taken_0x60fa88) {
            ctx->pc = 0x60FAA0u;
            goto label_60faa0;
        }
    }
    ctx->pc = 0x60FA90u;
    // 0x60fa90: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x60fa90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x60fa94: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x60fa94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60fa98: 0x100000ab  b           . + 4 + (0xAB << 2)
    ctx->pc = 0x60FA98u;
    {
        const bool branch_taken_0x60fa98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60FA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60FA98u;
        // 0x60fa9c: 0xe7a00048  swc1        $f0, 0x48($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x60fa98) {
            ctx->pc = 0x60FD48u;
            goto label_60fd48;
        }
    }
    ctx->pc = 0x60FAA0u;
label_60faa0:
    // 0x60faa0: 0x1240000a  beqz        $s2, . + 4 + (0xA << 2)
    ctx->pc = 0x60FAA0u;
    {
        const bool branch_taken_0x60faa0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x60FAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60FAA0u;
        // 0x60faa4: 0x264401b0  addiu       $a0, $s2, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60faa0) {
            ctx->pc = 0x60FACCu;
            goto label_60facc;
        }
    }
    ctx->pc = 0x60FAA8u;
    // 0x60faa8: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x60FAA8u;
    SET_GPR_U32(ctx, 31, 0x60FAB0u);
    ctx->pc = 0x60FAACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60FAA8u;
    // 0x60faac: 0x262501b0  addiu       $a1, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x60FAA8u, 0x60FAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60FAB0u;
label_60fab0:
    // 0x60fab0: 0x3c014244  lui         $at, 0x4244
    ctx->pc = 0x60fab0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16964 << 16));
    // 0x60fab4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x60fab4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x60fab8: 0x0  nop
    ctx->pc = 0x60fab8u;
    // NOP
    // 0x60fabc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x60fabcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60fac0: 0x0  nop
    ctx->pc = 0x60fac0u;
    // NOP
    // 0x60fac4: 0x4501009b  bc1t        . + 4 + (0x9B << 2)
    ctx->pc = 0x60FAC4u;
    {
        const bool branch_taken_0x60fac4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x60fac4) {
            ctx->pc = 0x60FD34u;
            goto label_60fd34;
        }
    }
    ctx->pc = 0x60FACCu;
label_60facc:
    // 0x60facc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x60faccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_60fad0:
    // 0x60fad0: 0xc183d24  jal         func_60F490
    ctx->pc = 0x60FAD0u;
    SET_GPR_U32(ctx, 31, 0x60FAD8u);
    ctx->pc = 0x60FAD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60FAD0u;
    // 0x60fad4: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60F490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60F490u, 0x60FAD0u, 0x60FAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60FAD8u;
label_60fad8:
    // 0x60fad8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x60FAD8u;
    {
        const bool branch_taken_0x60fad8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x60FADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60FAD8u;
        // 0x60fadc: 0xc7a10018  lwc1        $f1, 0x18($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x60fad8) {
            ctx->pc = 0x60FAF8u;
            goto label_60faf8;
        }
    }
    ctx->pc = 0x60FAE0u;
    // 0x60fae0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x60fae0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60fae4: 0x0  nop
    ctx->pc = 0x60fae4u;
    // NOP
    // 0x60fae8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x60fae8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60faec: 0x0  nop
    ctx->pc = 0x60faecu;
    // NOP
    // 0x60faf0: 0x45000095  bc1f        . + 4 + (0x95 << 2)
    ctx->pc = 0x60FAF0u;
    {
        const bool branch_taken_0x60faf0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x60faf0) {
            ctx->pc = 0x60FD48u;
            goto label_60fd48;
        }
    }
    ctx->pc = 0x60FAF8u;
label_60faf8:
    // 0x60faf8: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x60faf8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x60fafc: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x60fafcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x60fb00: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x60fb00u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60fb04: 0x10000090  b           . + 4 + (0x90 << 2)
    ctx->pc = 0x60FB04u;
    {
        const bool branch_taken_0x60fb04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60FB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60FB04u;
        // 0x60fb08: 0xe7a00048  swc1        $f0, 0x48($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x60fb04) {
            ctx->pc = 0x60FD48u;
            goto label_60fd48;
        }
    }
    ctx->pc = 0x60FB0Cu;
label_60fb0c:
    // 0x60fb0c: 0x38420007  xori        $v0, $v0, 0x7
    ctx->pc = 0x60fb0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)7);
    // 0x60fb10: 0x2980a  movz        $s3, $zero, $v0
    ctx->pc = 0x60fb10u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
    // 0x60fb14: 0x1260008c  beqz        $s3, . + 4 + (0x8C << 2)
    ctx->pc = 0x60FB14u;
    {
        const bool branch_taken_0x60fb14 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x60fb14) {
            ctx->pc = 0x60FD48u;
            goto label_60fd48;
        }
    }
    ctx->pc = 0x60FB1Cu;
    // 0x60fb1c: 0x12400013  beqz        $s2, . + 4 + (0x13 << 2)
    ctx->pc = 0x60FB1Cu;
    {
        const bool branch_taken_0x60fb1c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x60fb1c) {
            ctx->pc = 0x60FB6Cu;
            goto label_60fb6c;
        }
    }
    ctx->pc = 0x60FB24u;
    // 0x60fb24: 0x16540005  bne         $s2, $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x60FB24u;
    {
        const bool branch_taken_0x60fb24 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 20));
        if (branch_taken_0x60fb24) {
            ctx->pc = 0x60FB3Cu;
            goto label_60fb3c;
        }
    }
    ctx->pc = 0x60FB2Cu;
    // 0x60fb2c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x60fb2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x60fb30: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x60fb30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60fb34: 0x10000084  b           . + 4 + (0x84 << 2)
    ctx->pc = 0x60FB34u;
    {
        const bool branch_taken_0x60fb34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60FB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60FB34u;
        // 0x60fb38: 0xe7a00048  swc1        $f0, 0x48($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x60fb34) {
            ctx->pc = 0x60FD48u;
            goto label_60fd48;
        }
    }
    ctx->pc = 0x60FB3Cu;
label_60fb3c:
    // 0x60fb3c: 0x1240000b  beqz        $s2, . + 4 + (0xB << 2)
    ctx->pc = 0x60FB3Cu;
    {
        const bool branch_taken_0x60fb3c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x60fb3c) {
            ctx->pc = 0x60FB6Cu;
            goto label_60fb6c;
        }
    }
    ctx->pc = 0x60FB44u;
    // 0x60fb44: 0xc64001b0  lwc1        $f0, 0x1B0($s2)
    ctx->pc = 0x60fb44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x60fb48: 0xc62101b0  lwc1        $f1, 0x1B0($s1)
    ctx->pc = 0x60fb48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x60fb4c: 0x3c014140  lui         $at, 0x4140
    ctx->pc = 0x60fb4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16704 << 16));
    // 0x60fb50: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x60fb50u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x60fb54: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x60fb54u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x60fb58: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x60fb58u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x60fb5c: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x60fb5cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60fb60: 0x0  nop
    ctx->pc = 0x60fb60u;
    // NOP
    // 0x60fb64: 0x45000078  bc1f        . + 4 + (0x78 << 2)
    ctx->pc = 0x60FB64u;
    {
        const bool branch_taken_0x60fb64 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x60fb64) {
            ctx->pc = 0x60FD48u;
            goto label_60fd48;
        }
    }
    ctx->pc = 0x60FB6Cu;
label_60fb6c:
    // 0x60fb6c: 0x12c00076  beqz        $s6, . + 4 + (0x76 << 2)
    ctx->pc = 0x60FB6Cu;
    {
        const bool branch_taken_0x60fb6c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x60fb6c) {
            ctx->pc = 0x60FD48u;
            goto label_60fd48;
        }
    }
    ctx->pc = 0x60FB74u;
    // 0x60fb74: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x60FB74u;
    SET_GPR_U32(ctx, 31, 0x60FB7Cu);
    ctx->pc = 0x60FB78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60FB74u;
    // 0x60fb78: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x60FB74u, 0x60FB7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60FB7Cu;
label_60fb7c:
    // 0x60fb7c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x60fb7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x60fb80: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x60fb80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x60fb84: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x60fb84u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x60fb88: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x60fb88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x60fb8c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x60fb8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x60fb90: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x60fb90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x60fb94: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x60fb94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x60fb98: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x60fb98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x60fb9c: 0xc7a10030  lwc1        $f1, 0x30($sp)
    ctx->pc = 0x60fb9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x60fba0: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x60fba0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x60fba4: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x60fba4u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x60fba8: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x60fba8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60fbac: 0x0  nop
    ctx->pc = 0x60fbacu;
    // NOP
    // 0x60fbb0: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x60FBB0u;
    {
        const bool branch_taken_0x60fbb0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x60FBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60FBB0u;
        // 0x60fbb4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60fbb0) {
            ctx->pc = 0x60FBECu;
            goto label_60fbec;
        }
    }
    ctx->pc = 0x60FBB8u;
    // 0x60fbb8: 0xc183d24  jal         func_60F490
    ctx->pc = 0x60FBB8u;
    SET_GPR_U32(ctx, 31, 0x60FBC0u);
    ctx->pc = 0x60FBBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60FBB8u;
    // 0x60fbbc: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60F490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60F490u, 0x60FBB8u, 0x60FBC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60FBC0u;
label_60fbc0:
    // 0x60fbc0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x60FBC0u;
    {
        const bool branch_taken_0x60fbc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60FBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60FBC0u;
        // 0x60fbc4: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x60fbc0) {
            ctx->pc = 0x60FBECu;
            goto label_60fbec;
        }
    }
    ctx->pc = 0x60FBC8u;
    // 0x60fbc8: 0xc62101b0  lwc1        $f1, 0x1B0($s1)
    ctx->pc = 0x60fbc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x60fbcc: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x60fbccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x60fbd0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x60fbd0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x60fbd4: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x60fbd4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x60fbd8: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x60fbd8u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x60fbdc: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x60fbdcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60fbe0: 0x0  nop
    ctx->pc = 0x60fbe0u;
    // NOP
    // 0x60fbe4: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x60FBE4u;
    {
        const bool branch_taken_0x60fbe4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x60fbe4) {
            ctx->pc = 0x60FBE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60FBE4u;
            // 0x60fbe8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60FBECu;
            goto label_60fbec;
        }
    }
    ctx->pc = 0x60FBECu;
label_60fbec:
    // 0x60fbec: 0x16000051  bnez        $s0, . + 4 + (0x51 << 2)
    ctx->pc = 0x60FBECu;
    {
        const bool branch_taken_0x60fbec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x60FBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60FBECu;
        // 0x60fbf0: 0xc7a20004  lwc1        $f2, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x60fbec) {
            ctx->pc = 0x60FD34u;
            goto label_60fd34;
        }
    }
    ctx->pc = 0x60FBF4u;
    // 0x60fbf4: 0xc62301b4  lwc1        $f3, 0x1B4($s1)
    ctx->pc = 0x60fbf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x60fbf8: 0x3c014140  lui         $at, 0x4140
    ctx->pc = 0x60fbf8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16704 << 16));
    // 0x60fbfc: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x60fbfcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x60fc00: 0x0  nop
    ctx->pc = 0x60fc00u;
    // NOP
    // 0x60fc04: 0x46041800  add.s       $f0, $f3, $f4
    ctx->pc = 0x60fc04u;
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[4]);
    // 0x60fc08: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x60fc08u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60fc0c: 0x0  nop
    ctx->pc = 0x60fc0cu;
    // NOP
    // 0x60fc10: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x60FC10u;
    {
        const bool branch_taken_0x60fc10 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x60FC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60FC10u;
        // 0x60fc14: 0xc7a10018  lwc1        $f1, 0x18($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x60fc10) {
            ctx->pc = 0x60FC30u;
            goto label_60fc30;
        }
    }
    ctx->pc = 0x60FC18u;
    // 0x60fc18: 0x3c013ee6  lui         $at, 0x3EE6
    ctx->pc = 0x60fc18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16102 << 16));
    // 0x60fc1c: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x60fc1cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x60fc20: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x60fc20u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60fc24: 0x0  nop
    ctx->pc = 0x60fc24u;
    // NOP
    // 0x60fc28: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x60fc28u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x60fc2c: 0xc7a10018  lwc1        $f1, 0x18($sp)
    ctx->pc = 0x60fc2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_60fc30:
    // 0x60fc30: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x60fc30u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60fc34: 0x0  nop
    ctx->pc = 0x60fc34u;
    // NOP
    // 0x60fc38: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x60fc38u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60fc3c: 0x0  nop
    ctx->pc = 0x60fc3cu;
    // NOP
    // 0x60fc40: 0x45000041  bc1f        . + 4 + (0x41 << 2)
    ctx->pc = 0x60FC40u;
    {
        const bool branch_taken_0x60fc40 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x60fc40) {
            ctx->pc = 0x60FD48u;
            goto label_60fd48;
        }
    }
    ctx->pc = 0x60FC48u;
    // 0x60fc48: 0x46031001  sub.s       $f0, $f2, $f3
    ctx->pc = 0x60fc48u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
    // 0x60fc4c: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x60fc4cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x60fc50: 0x46040034  c.lt.s      $f0, $f4
    ctx->pc = 0x60fc50u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_60fc54:
    // 0x60fc54: 0x0  nop
    ctx->pc = 0x60fc54u;
    // NOP
    // 0x60fc58: 0x4503003b  bc1tl       . + 4 + (0x3B << 2)
    ctx->pc = 0x60FC58u;
    {
        const bool branch_taken_0x60fc58 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x60fc58) {
            ctx->pc = 0x60FC5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60FC58u;
            // 0x60fc5c: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60FD48u;
            goto label_60fd48;
        }
    }
    ctx->pc = 0x60FC60u;
    // 0x60fc60: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x60FC60u;
    {
        const bool branch_taken_0x60fc60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x60fc60) {
            ctx->pc = 0x60FD48u;
            goto label_60fd48;
        }
    }
    ctx->pc = 0x60FC68u;
label_60fc68:
    // 0x60fc68: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x60fc68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x60fc6c: 0x38420007  xori        $v0, $v0, 0x7
    ctx->pc = 0x60fc6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)7);
    // 0x60fc70: 0x2980a  movz        $s3, $zero, $v0
    ctx->pc = 0x60fc70u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
    // 0x60fc74: 0x12600034  beqz        $s3, . + 4 + (0x34 << 2)
    ctx->pc = 0x60FC74u;
    {
        const bool branch_taken_0x60fc74 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x60fc74) {
            ctx->pc = 0x60FD48u;
            goto label_60fd48;
        }
    }
    ctx->pc = 0x60FC7Cu;
    // 0x60fc7c: 0x12400007  beqz        $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x60FC7Cu;
    {
        const bool branch_taken_0x60fc7c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x60fc7c) {
            ctx->pc = 0x60FC9Cu;
            goto label_60fc9c;
        }
    }
    ctx->pc = 0x60FC84u;
    // 0x60fc84: 0x16540005  bne         $s2, $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x60FC84u;
    {
        const bool branch_taken_0x60fc84 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 20));
        if (branch_taken_0x60fc84) {
            ctx->pc = 0x60FC9Cu;
            goto label_60fc9c;
        }
    }
    ctx->pc = 0x60FC8Cu;
    // 0x60fc8c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x60fc8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x60fc90: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x60fc90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60fc94: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x60FC94u;
    {
        const bool branch_taken_0x60fc94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60FC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60FC94u;
        // 0x60fc98: 0xe7a00048  swc1        $f0, 0x48($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x60fc94) {
            ctx->pc = 0x60FD48u;
            goto label_60fd48;
        }
    }
    ctx->pc = 0x60FC9Cu;
label_60fc9c:
    // 0x60fc9c: 0x12c0002a  beqz        $s6, . + 4 + (0x2A << 2)
    ctx->pc = 0x60FC9Cu;
    {
        const bool branch_taken_0x60fc9c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x60fc9c) {
            ctx->pc = 0x60FD48u;
            goto label_60fd48;
        }
    }
    ctx->pc = 0x60FCA4u;
    // 0x60fca4: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x60FCA4u;
    SET_GPR_U32(ctx, 31, 0x60FCACu);
    ctx->pc = 0x60FCA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60FCA4u;
    // 0x60fca8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x60FCA4u, 0x60FCACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60FCACu;
label_60fcac:
    // 0x60fcac: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x60fcacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x60fcb0: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x60fcb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x60fcb4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x60fcb4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x60fcb8: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x60fcb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x60fcbc: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x60fcbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x60fcc0: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x60fcc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x60fcc4: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x60fcc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x60fcc8: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x60fcc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x60fccc: 0xc7a10030  lwc1        $f1, 0x30($sp)
    ctx->pc = 0x60fcccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x60fcd0: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x60fcd0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x60fcd4: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x60fcd4u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x60fcd8: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x60fcd8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60fcdc: 0x0  nop
    ctx->pc = 0x60fcdcu;
    // NOP
    // 0x60fce0: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x60FCE0u;
    {
        const bool branch_taken_0x60fce0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x60FCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60FCE0u;
        // 0x60fce4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60fce0) {
            ctx->pc = 0x60FD20u;
            goto label_60fd20;
        }
    }
    ctx->pc = 0x60FCE8u;
    // 0x60fce8: 0x3c050047  lui         $a1, 0x47
    ctx->pc = 0x60fce8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)71 << 16));
    // 0x60fcec: 0xc183d24  jal         func_60F490
    ctx->pc = 0x60FCECu;
    SET_GPR_U32(ctx, 31, 0x60FCF4u);
    ctx->pc = 0x60FCF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60FCECu;
    // 0x60fcf0: 0x34a51c72  ori         $a1, $a1, 0x1C72 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)7282);
    ctx->in_delay_slot = false;
    ctx->pc = 0x60F490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60F490u, 0x60FCECu, 0x60FCF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60FCF4u;
label_60fcf4:
    // 0x60fcf4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x60FCF4u;
    {
        const bool branch_taken_0x60fcf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60FCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60FCF4u;
        // 0x60fcf8: 0xc7a10000  lwc1        $f1, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x60fcf4) {
            ctx->pc = 0x60FD20u;
            goto label_60fd20;
        }
    }
    ctx->pc = 0x60FCFCu;
    // 0x60fcfc: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x60fcfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x60fd00: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x60fd00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x60fd04: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x60fd04u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x60fd08: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x60fd08u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x60fd0c: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x60fd0cu;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x60fd10: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x60fd10u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60fd14: 0x0  nop
    ctx->pc = 0x60fd14u;
    // NOP
    // 0x60fd18: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x60FD18u;
    {
        const bool branch_taken_0x60fd18 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x60fd18) {
            ctx->pc = 0x60FD1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60FD18u;
            // 0x60fd1c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60FD20u;
            goto label_60fd20;
        }
    }
    ctx->pc = 0x60FD20u;
label_60fd20:
    // 0x60fd20: 0x3c013f33  lui         $at, 0x3F33
    ctx->pc = 0x60fd20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16179 << 16));
    // 0x60fd24: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x60fd24u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x60fd28: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x60fd28u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60fd2c: 0x56000006  bnel        $s0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x60FD2Cu;
    {
        const bool branch_taken_0x60fd2c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x60fd2c) {
            ctx->pc = 0x60FD30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60FD2Cu;
            // 0x60fd30: 0xe7a00048  swc1        $f0, 0x48($sp) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x60FD48u;
            goto label_60fd48;
        }
    }
    ctx->pc = 0x60FD34u;
label_60fd34:
    // 0x60fd34: 0x3c013f19  lui         $at, 0x3F19
    ctx->pc = 0x60fd34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16153 << 16));
    // 0x60fd38: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x60fd38u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x60fd3c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x60fd3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_60fd40:
    // 0x60fd40: 0x0  nop
    ctx->pc = 0x60fd40u;
    // NOP
    // 0x60fd44: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x60fd44u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
label_60fd48:
    // 0x60fd48: 0x16400006  bnez        $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x60FD48u;
    {
        const bool branch_taken_0x60fd48 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x60FD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60FD48u;
        // 0x60fd4c: 0xc7a00048  lwc1        $f0, 0x48($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x60fd48) {
            ctx->pc = 0x60FD64u;
            goto label_60fd64;
        }
    }
    ctx->pc = 0x60FD50u;
    // 0x60fd50: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x60fd50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x60fd54: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x60fd54u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x60fd58: 0x0  nop
    ctx->pc = 0x60fd58u;
    // NOP
    // 0x60fd5c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x60fd5cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x60fd60: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x60fd60u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
label_60fd64:
    // 0x60fd64: 0x16e00017  bnez        $s7, . + 4 + (0x17 << 2)
    ctx->pc = 0x60FD64u;
    {
        const bool branch_taken_0x60fd64 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x60FD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60FD64u;
        // 0x60fd68: 0x2e0102d  daddu       $v0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60fd64) {
            ctx->pc = 0x60FDC4u;
            goto label_60fdc4;
        }
    }
    ctx->pc = 0x60FD6Cu;
    // 0x60fd6c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x60fd6cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x60fd70: 0xc7a00048  lwc1        $f0, 0x48($sp)
    ctx->pc = 0x60fd70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x60fd74: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x60fd74u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60fd78: 0x0  nop
    ctx->pc = 0x60fd78u;
    // NOP
    // 0x60fd7c: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x60FD7Cu;
    {
        const bool branch_taken_0x60fd7c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x60FD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60FD7Cu;
        // 0x60fd80: 0x27b00048  addiu       $s0, $sp, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60fd7c) {
            ctx->pc = 0x60FDC4u;
            goto label_60fdc4;
        }
    }
    ctx->pc = 0x60FD84u;
    // 0x60fd84: 0xc183f7e  jal         func_60FDF8
    ctx->pc = 0x60FD84u;
    SET_GPR_U32(ctx, 31, 0x60FD8Cu);
    ctx->pc = 0x60FD88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60FD84u;
    // 0x60fd88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60FDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60FDF8u, 0x60FD84u, 0x60FD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60FD8Cu;
label_60fd8c:
    // 0x60fd8c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x60FD8Cu;
    SET_GPR_U32(ctx, 31, 0x60FD94u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x60FD8Cu, 0x60FD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60FD94u;
label_60fd94:
    // 0x60fd94: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x60fd94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60fd98: 0xc186b30  jal         func_61ACC0
    ctx->pc = 0x60FD98u;
    SET_GPR_U32(ctx, 31, 0x60FDA0u);
    ctx->pc = 0x60FD9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60FD98u;
    // 0x60fd9c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61ACC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61ACC0u, 0x60FD98u, 0x60FDA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60FDA0u;
label_60fda0:
    // 0x60fda0: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x60FDA0u;
    SET_GPR_U32(ctx, 31, 0x60FDA8u);
    ctx->pc = 0x60FDA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60FDA0u;
    // 0x60fda4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x60FDA0u, 0x60FDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60FDA8u;
label_60fda8:
    // 0x60fda8: 0xc7a10048  lwc1        $f1, 0x48($sp)
    ctx->pc = 0x60fda8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x60fdac: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x60fdacu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x60fdb0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x60fdb0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60fdb4: 0x0  nop
    ctx->pc = 0x60fdb4u;
    // NOP
    // 0x60fdb8: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x60FDB8u;
    {
        const bool branch_taken_0x60fdb8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x60fdb8) {
            ctx->pc = 0x60FDBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60FDB8u;
            // 0x60fdbc: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60FDC0u;
            goto label_60fdc0;
        }
    }
    ctx->pc = 0x60FDC0u;
label_60fdc0:
    // 0x60fdc0: 0x2e0102d  daddu       $v0, $s7, $zero
    ctx->pc = 0x60fdc0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_60fdc4:
    // 0x60fdc4: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x60fdc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x60fdc8: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x60fdc8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x60fdcc: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x60fdccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x60fdd0: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x60fdd0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x60fdd4: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x60fdd4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x60fdd8: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x60fdd8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x60fddc: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x60fddcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x60fde0: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x60fde0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x60fde4: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x60fde4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x60fde8: 0xc7b400e0  lwc1        $f20, 0xE0($sp)
    ctx->pc = 0x60fde8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x60fdec: 0x3e00008  jr          $ra
    ctx->pc = 0x60FDECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x60FDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60FDECu;
        // 0x60fdf0: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60FDECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x60FDF4u;
    // 0x60fdf4: 0x0  nop
    ctx->pc = 0x60fdf4u;
    // NOP
}
