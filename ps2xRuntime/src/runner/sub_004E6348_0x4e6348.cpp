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

// Function: sub_004E6348
// Address: 0x4e6348 - 0x4e6568
void sub_004E6348_0x4e6348(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004E6348_0x4e6348");
#endif

    switch (ctx->pc) {
        case 0x4e638cu: goto label_4e638c;
        case 0x4e6418u: goto label_4e6418;
        case 0x4e643cu: goto label_4e643c;
        case 0x4e6450u: goto label_4e6450;
        case 0x4e6464u: goto label_4e6464;
        case 0x4e6470u: goto label_4e6470;
        case 0x4e6478u: goto label_4e6478;
        case 0x4e6480u: goto label_4e6480;
        case 0x4e6494u: goto label_4e6494;
        case 0x4e64f8u: goto label_4e64f8;
        case 0x4e6514u: goto label_4e6514;
        case 0x4e651cu: goto label_4e651c;
        case 0x4e6554u: goto label_4e6554;
        default: break;
    }

    ctx->pc = 0x4e6348u;

    // 0x4e6348: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4e6348u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x4e634c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4e634cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x4e6350: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4e6350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x4e6354: 0x3c1000ff  lui         $s0, 0xFF
    ctx->pc = 0x4e6354u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)255 << 16));
    // 0x4e6358: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x4e6358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x4e635c: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x4e635cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x4e6360: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x4e6360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x4e6364: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4e6364u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e6368: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4e6368u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4e636c: 0x26510150  addiu       $s1, $s2, 0x150
    ctx->pc = 0x4e636cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 336));
    // 0x4e6370: 0x265301b0  addiu       $s3, $s2, 0x1B0
    ctx->pc = 0x4e6370u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x4e6374: 0x8e43031c  lw          $v1, 0x31C($s2)
    ctx->pc = 0x4e6374u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4e6378: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x4e6378u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x4e637c: 0x21440  sll         $v0, $v0, 17
    ctx->pc = 0x4e637cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 17));
    // 0x4e6380: 0x501024  and         $v0, $v0, $s0
    ctx->pc = 0x4e6380u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 16));
    // 0x4e6384: 0xc17835c  jal         func_5E0D70
    ctx->pc = 0x4E6384u;
    SET_GPR_U32(ctx, 31, 0x4E638Cu);
    ctx->pc = 0x4E6388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E6384u;
    // 0x4e6388: 0xae220010  sw          $v0, 0x10($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D70u, 0x4E6384u, 0x4E638Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E638Cu;
label_4e638c:
    // 0x4e638c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4E638Cu;
    {
        const bool branch_taken_0x4e638c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E6390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E638Cu;
        // 0x4e6390: 0x3c030080  lui         $v1, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e638c) {
            ctx->pc = 0x4E63A4u;
            goto label_4e63a4;
        }
    }
    ctx->pc = 0x4E6394u;
    // 0x4e6394: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x4e6394u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x4e6398: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4e6398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4e639c: 0x501024  and         $v0, $v0, $s0
    ctx->pc = 0x4e639cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 16));
    // 0x4e63a0: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x4e63a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
label_4e63a4:
    // 0x4e63a4: 0x8e43031c  lw          $v1, 0x31C($s2)
    ctx->pc = 0x4e63a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4e63a8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4e63a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e63ac: 0x3c013e00  lui         $at, 0x3E00
    ctx->pc = 0x4e63acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15872 << 16));
    // 0x4e63b0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4e63b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4e63b4: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x4e63b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x4e63b8: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x4e63b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x4e63bc: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x4e63bcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x4e63c0: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4e63c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4e63c4: 0x30430007  andi        $v1, $v0, 0x7
    ctx->pc = 0x4e63c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x4e63c8: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x4e63c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x4e63cc: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x4e63ccu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4e63d0: 0x0  nop
    ctx->pc = 0x4e63d0u;
    // NOP
    // 0x4e63d4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4e63d4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x4e63d8: 0x210c2  srl         $v0, $v0, 3
    ctx->pc = 0x4e63d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
    // 0x4e63dc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4e63dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e63e0: 0x0  nop
    ctx->pc = 0x4e63e0u;
    // NOP
    // 0x4e63e4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4e63e4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4e63e8: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x4e63e8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x4e63ec: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4e63ecu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x4e63f0: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x4e63f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x4e63f4: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x4e63f4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x4e63f8: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x4e63f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4e63fc: 0x90430003  lbu         $v1, 0x3($v0)
    ctx->pc = 0x4e63fcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x4e6400: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x4e6400u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e6404: 0x0  nop
    ctx->pc = 0x4e6404u;
    // NOP
    // 0x4e6408: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4e6408u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4e640c: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x4e640cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x4e6410: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x4E6410u;
    SET_GPR_U32(ctx, 31, 0x4E6418u);
    ctx->pc = 0x4E6414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E6410u;
    // 0x4e6414: 0xe620000c  swc1        $f0, 0xC($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x4E6410u, 0x4E6418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E6418u;
label_4e6418:
    // 0x4e6418: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x4e6418u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e641c: 0xc64101b0  lwc1        $f1, 0x1B0($s2)
    ctx->pc = 0x4e641cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e6420: 0xc7a20004  lwc1        $f2, 0x4($sp)
    ctx->pc = 0x4e6420u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4e6424: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x4e6424u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x4e6428: 0xe6410150  swc1        $f1, 0x150($s2)
    ctx->pc = 0x4e6428u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 336), bits); }
    // 0x4e642c: 0xc6600004  lwc1        $f0, 0x4($s3)
    ctx->pc = 0x4e642cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e6430: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x4e6430u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x4e6434: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4E6434u;
    SET_GPR_U32(ctx, 31, 0x4E643Cu);
    ctx->pc = 0x4E6438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E6434u;
    // 0x4e6438: 0xe6200004  swc1        $f0, 0x4($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4E6434u, 0x4E643Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E643Cu;
label_4e643c:
    // 0x4e643c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4e643cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4e6440: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x4E6440u;
    {
        const bool branch_taken_0x4e6440 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4E6444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E6440u;
        // 0x4e6444: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e6440) {
            ctx->pc = 0x4E645Cu;
            goto label_4e645c;
        }
    }
    ctx->pc = 0x4E6448u;
    // 0x4e6448: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4E6448u;
    SET_GPR_U32(ctx, 31, 0x4E6450u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4E6448u, 0x4E6450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E6450u;
label_4e6450:
    // 0x4e6450: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4e6450u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4e6454: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4E6454u;
    {
        const bool branch_taken_0x4e6454 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4E6458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E6454u;
        // 0x4e6458: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e6454) {
            ctx->pc = 0x4E6468u;
            goto label_4e6468;
        }
    }
    ctx->pc = 0x4E645Cu;
label_4e645c:
    // 0x4e645c: 0xc139842  jal         func_4E6108
    ctx->pc = 0x4E645Cu;
    SET_GPR_U32(ctx, 31, 0x4E6464u);
    ctx->pc = 0x4E6460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E645Cu;
    // 0x4e6460: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E6108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E6108u, 0x4E645Cu, 0x4E6464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E6464u;
label_4e6464:
    // 0x4e6464: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4e6464u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4e6468:
    // 0x4e6468: 0xc13987a  jal         func_4E61E8
    ctx->pc = 0x4E6468u;
    SET_GPR_U32(ctx, 31, 0x4E6470u);
    ctx->pc = 0x4E646Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E6468u;
    // 0x4e646c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E61E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E61E8u, 0x4E6468u, 0x4E6470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E6470u;
label_4e6470:
    // 0x4e6470: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4E6470u;
    SET_GPR_U32(ctx, 31, 0x4E6478u);
    ctx->pc = 0x4E6474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E6470u;
    // 0x4e6474: 0xa2220016  sb          $v0, 0x16($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 22), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4E6470u, 0x4E6478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E6478u;
label_4e6478:
    // 0x4e6478: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x4E6478u;
    SET_GPR_U32(ctx, 31, 0x4E6480u);
    ctx->pc = 0x4E647Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E6478u;
    // 0x4e647c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x4E6478u, 0x4E6480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E6480u;
label_4e6480:
    // 0x4e6480: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x4e6480u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4e6484: 0x14430023  bne         $v0, $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x4E6484u;
    {
        const bool branch_taken_0x4e6484 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4e6484) {
            ctx->pc = 0x4E6514u;
            goto label_4e6514;
        }
    }
    ctx->pc = 0x4E648Cu;
    // 0x4e648c: 0xc147480  jal         func_51D200
    ctx->pc = 0x4E648Cu;
    SET_GPR_U32(ctx, 31, 0x4E6494u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4E648Cu, 0x4E6494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E6494u;
label_4e6494:
    // 0x4e6494: 0x1452001f  bne         $v0, $s2, . + 4 + (0x1F << 2)
    ctx->pc = 0x4E6494u;
    {
        const bool branch_taken_0x4e6494 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x4E6498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E6494u;
        // 0x4e6498: 0x24030012  addiu       $v1, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e6494) {
            ctx->pc = 0x4E6514u;
            goto label_4e6514;
        }
    }
    ctx->pc = 0x4E649Cu;
    // 0x4e649c: 0x8e44031c  lw          $a0, 0x31C($s2)
    ctx->pc = 0x4e649cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4e64a0: 0x90820004  lbu         $v0, 0x4($a0)
    ctx->pc = 0x4e64a0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x4e64a4: 0x1443001b  bne         $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x4E64A4u;
    {
        const bool branch_taken_0x4e64a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4E64A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E64A4u;
        // 0x4e64a8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e64a4) {
            ctx->pc = 0x4E6514u;
            goto label_4e6514;
        }
    }
    ctx->pc = 0x4E64ACu;
    // 0x4e64ac: 0x90830005  lbu         $v1, 0x5($a0)
    ctx->pc = 0x4e64acu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x4e64b0: 0x14620018  bne         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x4E64B0u;
    {
        const bool branch_taken_0x4e64b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4E64B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E64B0u;
        // 0x4e64b4: 0x3c05ffc0  lui         $a1, 0xFFC0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65472 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e64b0) {
            ctx->pc = 0x4E6514u;
            goto label_4e6514;
        }
    }
    ctx->pc = 0x4E64B8u;
    // 0x4e64b8: 0x90820007  lbu         $v0, 0x7($a0)
    ctx->pc = 0x4e64b8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 7)));
    // 0x4e64bc: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x4e64bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x4e64c0: 0x3c03007f  lui         $v1, 0x7F
    ctx->pc = 0x4e64c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)127 << 16));
    // 0x4e64c4: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x4e64c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x4e64c8: 0x21440  sll         $v0, $v0, 17
    ctx->pc = 0x4e64c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 17));
    // 0x4e64cc: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x4e64ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x4e64d0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4e64d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4e64d4: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x4e64d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x4e64d8: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x4e64d8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4e64dc: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x4E64DCu;
    {
        const bool branch_taken_0x4e64dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E64E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E64DCu;
        // 0x4e64e0: 0x24040056  addiu       $a0, $zero, 0x56 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e64dc) {
            ctx->pc = 0x4E6500u;
            goto label_4e6500;
        }
    }
    ctx->pc = 0x4E64E4u;
    // 0x4e64e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4e64e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e64e8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x4e64e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e64ec: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x4e64ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e64f0: 0xc1c3e2e  jal         func_70F8B8
    ctx->pc = 0x4E64F0u;
    SET_GPR_U32(ctx, 31, 0x4E64F8u);
    ctx->pc = 0x4E64F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E64F0u;
    // 0x4e64f4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F8B8u, 0x4E64F0u, 0x4E64F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E64F8u;
label_4e64f8:
    // 0x4e64f8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4E64F8u;
    {
        const bool branch_taken_0x4e64f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e64f8) {
            ctx->pc = 0x4E6514u;
            goto label_4e6514;
        }
    }
    ctx->pc = 0x4E6500u;
label_4e6500:
    // 0x4e6500: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4e6500u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e6504: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x4e6504u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4e6508: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x4e6508u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e650c: 0xc1c3e2e  jal         func_70F8B8
    ctx->pc = 0x4E650Cu;
    SET_GPR_U32(ctx, 31, 0x4E6514u);
    ctx->pc = 0x4E6510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E650Cu;
    // 0x4e6510: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F8B8u, 0x4E650Cu, 0x4E6514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E6514u;
label_4e6514:
    // 0x4e6514: 0xc1397da  jal         func_4E5F68
    ctx->pc = 0x4E6514u;
    SET_GPR_U32(ctx, 31, 0x4E651Cu);
    ctx->pc = 0x4E6518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E6514u;
    // 0x4e6518: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E5F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E5F68u, 0x4E6514u, 0x4E651Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E651Cu;
label_4e651c:
    // 0x4e651c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x4e651cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4e6520: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x4e6520u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4e6524: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x4e6524u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4e6528: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x4e6528u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4e652c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x4e652cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4e6530: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4e6530u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4e6534: 0x3e00008  jr          $ra
    ctx->pc = 0x4E6534u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E6538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E6534u;
        // 0x4e6538: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E6534u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E653Cu;
    // 0x4e653c: 0x0  nop
    ctx->pc = 0x4e653cu;
    // NOP
    // 0x4e6540: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4e6540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4e6544: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4E6544u;
    {
        const bool branch_taken_0x4e6544 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E6548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E6544u;
        // 0x4e6548: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e6544) {
            ctx->pc = 0x4E6554u;
            goto label_4e6554;
        }
    }
    ctx->pc = 0x4E654Cu;
    // 0x4e654c: 0xc139ac0  jal         func_4E6B00
    ctx->pc = 0x4E654Cu;
    SET_GPR_U32(ctx, 31, 0x4E6554u);
    ctx->pc = 0x4E6B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E6B00u, 0x4E654Cu, 0x4E6554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E6554u;
label_4e6554:
    // 0x4e6554: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4e6554u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4e6558: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4e6558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e655c: 0x3e00008  jr          $ra
    ctx->pc = 0x4E655Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E6560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E655Cu;
        // 0x4e6560: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E655Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E6564u;
    // 0x4e6564: 0x0  nop
    ctx->pc = 0x4e6564u;
    // NOP
}
