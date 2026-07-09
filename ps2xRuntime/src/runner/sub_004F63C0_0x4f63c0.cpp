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

// Function: sub_004F63C0
// Address: 0x4f63c0 - 0x4f6648
void sub_004F63C0_0x4f63c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004F63C0_0x4f63c0");
#endif

    switch (ctx->pc) {
        case 0x4f6418u: goto label_4f6418;
        case 0x4f6428u: goto label_4f6428;
        case 0x4f6430u: goto label_4f6430;
        case 0x4f6474u: goto label_4f6474;
        case 0x4f64d0u: goto label_4f64d0;
        case 0x4f64e0u: goto label_4f64e0;
        case 0x4f6548u: goto label_4f6548;
        case 0x4f6580u: goto label_4f6580;
        default: break;
    }

    ctx->pc = 0x4f63c0u;

    // 0x4f63c0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x4f63c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x4f63c4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4f63c4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f63c8: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x4f63c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x4f63cc: 0x73c00  sll         $a3, $a3, 16
    ctx->pc = 0x4f63ccu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
    // 0x4f63d0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x4f63d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x4f63d4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x4f63d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f63d8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x4f63d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x4f63dc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4f63dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f63e0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x4f63e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x4f63e4: 0x79403  sra         $s2, $a3, 16
    ctx->pc = 0x4f63e4u;
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 7), 16));
    // 0x4f63e8: 0xe7b50088  swc1        $f21, 0x88($sp)
    ctx->pc = 0x4f63e8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x4f63ec: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x4f63ecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f63f0: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x4f63f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x4f63f4: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x4f63f4u;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x4f63f8: 0xe7b60090  swc1        $f22, 0x90($sp)
    ctx->pc = 0x4f63f8u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x4f63fc: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x4f63fcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f6400: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4f6400u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4f6404: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x4f6404u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x4f6408: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x4f6408u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x4f640c: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x4f640cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x4f6410: 0xc16dc1a  jal         func_5B7068
    ctx->pc = 0x4F6410u;
    SET_GPR_U32(ctx, 31, 0x4F6418u);
    ctx->pc = 0x4F6414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F6410u;
    // 0x4f6414: 0xe7a00018  swc1        $f0, 0x18($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7068u, 0x4F6410u, 0x4F6418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F6418u;
label_4f6418:
    // 0x4f6418: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4f6418u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f641c: 0x262501b0  addiu       $a1, $s1, 0x1B0
    ctx->pc = 0x4f641cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x4f6420: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x4F6420u;
    SET_GPR_U32(ctx, 31, 0x4F6428u);
    ctx->pc = 0x4F6424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F6420u;
    // 0x4f6424: 0x266601b0  addiu       $a2, $s3, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x4F6420u, 0x4F6428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F6428u;
label_4f6428:
    // 0x4f6428: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x4F6428u;
    SET_GPR_U32(ctx, 31, 0x4F6430u);
    ctx->pc = 0x4F642Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F6428u;
    // 0x4f642c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x4F6428u, 0x4F6430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F6430u;
label_4f6430:
    // 0x4f6430: 0x86040000  lh          $a0, 0x0($s0)
    ctx->pc = 0x4f6430u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4f6434: 0x46000586  mov.s       $f22, $f0
    ctx->pc = 0x4f6434u;
    ctx->f[22] = FPU_MOV_S(ctx->f[0]);
    // 0x4f6438: 0x28820005  slti        $v0, $a0, 0x5
    ctx->pc = 0x4f6438u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x4f643c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4F643Cu;
    {
        const bool branch_taken_0x4f643c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F6440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F643Cu;
        // 0x4f6440: 0x96030000  lhu         $v1, 0x0($s0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f643c) {
            ctx->pc = 0x4F6458u;
            goto label_4f6458;
        }
    }
    ctx->pc = 0x4F6444u;
    // 0x4f6444: 0x244102a  slt         $v0, $s2, $a0
    ctx->pc = 0x4f6444u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x4f6448: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x4F6448u;
    {
        const bool branch_taken_0x4f6448 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f6448) {
            ctx->pc = 0x4F644Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F6448u;
            // 0x4f644c: 0x240182d  daddu       $v1, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F645Cu;
            goto label_4f645c;
        }
    }
    ctx->pc = 0x4F6450u;
    // 0x4f6450: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4F6450u;
    {
        const bool branch_taken_0x4f6450 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F6454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F6450u;
        // 0x4f6454: 0xa6030000  sh          $v1, 0x0($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f6450) {
            ctx->pc = 0x4F6460u;
            goto label_4f6460;
        }
    }
    ctx->pc = 0x4F6458u;
label_4f6458:
    // 0x4f6458: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x4f6458u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_4f645c:
    // 0x4f645c: 0xa6030000  sh          $v1, 0x0($s0)
    ctx->pc = 0x4f645cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 3));
label_4f6460:
    // 0x4f6460: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x4f6460u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x4f6464: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4f6464u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f6468: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x4f6468u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x4f646c: 0xc11d91a  jal         func_476468
    ctx->pc = 0x4F646Cu;
    SET_GPR_U32(ctx, 31, 0x4F6474u);
    ctx->pc = 0x4F6470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F646Cu;
    // 0x4f6470: 0x38840001  xori        $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x476468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476468u, 0x4F646Cu, 0x4F6474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F6474u;
label_4f6474:
    // 0x4f6474: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4F6474u;
    {
        const bool branch_taken_0x4f6474 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F6478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F6474u;
        // 0x4f6478: 0x2642fffb  addiu       $v0, $s2, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f6474) {
            ctx->pc = 0x4F6488u;
            goto label_4f6488;
        }
    }
    ctx->pc = 0x4F647Cu;
    // 0x4f647c: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x4f647cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4f6480: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4F6480u;
    {
        const bool branch_taken_0x4f6480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F6484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F6480u;
        // 0x4f6484: 0x4615a502  mul.s       $f20, $f20, $f21 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f6480) {
            ctx->pc = 0x4F64ACu;
            goto label_4f64ac;
        }
    }
    ctx->pc = 0x4F6488u;
label_4f6488:
    // 0x4f6488: 0x86020000  lh          $v0, 0x0($s0)
    ctx->pc = 0x4f6488u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4f648c: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x4f648cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x4f6490: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f6490u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f6494: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4f6494u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f6498: 0x0  nop
    ctx->pc = 0x4f6498u;
    // NOP
    // 0x4f649c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4f649cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4f64a0: 0x46010501  sub.s       $f20, $f0, $f1
    ctx->pc = 0x4f64a0u;
    ctx->f[20] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4f64a4: 0x2642fffb  addiu       $v0, $s2, -0x5
    ctx->pc = 0x4f64a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967291));
    // 0x4f64a8: 0x4615a502  mul.s       $f20, $f20, $f21
    ctx->pc = 0x4f64a8u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[21]);
label_4f64ac:
    // 0x4f64ac: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4f64acu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f64b0: 0x0  nop
    ctx->pc = 0x4f64b0u;
    // NOP
    // 0x4f64b4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4f64b4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4f64b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4f64b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f64bc: 0x0  nop
    ctx->pc = 0x4f64bcu;
    // NOP
    // 0x4f64c0: 0x0  nop
    ctx->pc = 0x4f64c0u;
    // NOP
    // 0x4f64c4: 0x4600a503  div.s       $f20, $f20, $f0
    ctx->pc = 0x4f64c4u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = copysignf(INFINITY, ctx->f[20] * 0.0f); } else ctx->f[20] = ctx->f[20] / ctx->f[0];
    // 0x4f64c8: 0xc13cc44  jal         func_4F3110
    ctx->pc = 0x4F64C8u;
    SET_GPR_U32(ctx, 31, 0x4F64D0u);
    ctx->pc = 0x4F64CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F64C8u;
    // 0x4f64cc: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F3110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F3110u, 0x4F64C8u, 0x4F64D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F64D0u;
label_4f64d0:
    // 0x4f64d0: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x4f64d0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x4f64d4: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x4f64d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x4f64d8: 0xc11d91a  jal         func_476468
    ctx->pc = 0x4F64D8u;
    SET_GPR_U32(ctx, 31, 0x4F64E0u);
    ctx->pc = 0x4F64DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F64D8u;
    // 0x4f64dc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476468u, 0x4F64D8u, 0x4F64E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F64E0u;
label_4f64e0:
    // 0x4f64e0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4F64E0u;
    {
        const bool branch_taken_0x4f64e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F64E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F64E0u;
        // 0x4f64e4: 0xc7a00010  lwc1        $f0, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f64e0) {
            ctx->pc = 0x4F64F0u;
            goto label_4f64f0;
        }
    }
    ctx->pc = 0x4F64E8u;
    // 0x4f64e8: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x4f64e8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x4f64ec: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x4f64ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
label_4f64f0:
    // 0x4f64f0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4f64f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4f64f4: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x4f64f4u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f64f8: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4f64f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4f64fc: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4f64fcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4f6500: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4f6500u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4f6504: 0xc66001cc  lwc1        $f0, 0x1CC($s3)
    ctx->pc = 0x4f6504u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f6508: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x4f6508u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x4f650c: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x4f650cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
    // 0x4f6510: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x4f6510u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x4f6514: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4f6514u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4f6518: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x4f6518u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x4f651c: 0x46030036  c.le.s      $f0, $f3
    ctx->pc = 0x4f651cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f6520: 0x0  nop
    ctx->pc = 0x4f6520u;
    // NOP
    // 0x4f6524: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4F6524u;
    {
        const bool branch_taken_0x4f6524 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f6524) {
            ctx->pc = 0x4F6528u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F6524u;
            // 0x4f6528: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F652Cu;
            goto label_4f652c;
        }
    }
    ctx->pc = 0x4F652Cu;
label_4f652c:
    // 0x4f652c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4f652cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4f6530: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x4f6530u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f6534: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4f6534u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f6538: 0x27a50014  addiu       $a1, $sp, 0x14
    ctx->pc = 0x4f6538u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x4f653c: 0x27a60018  addiu       $a2, $sp, 0x18
    ctx->pc = 0x4f653cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x4f6540: 0xc13cc5c  jal         func_4F3170
    ctx->pc = 0x4F6540u;
    SET_GPR_U32(ctx, 31, 0x4F6548u);
    ctx->pc = 0x4F6544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F6540u;
    // 0x4f6544: 0x4600b346  mov.s       $f13, $f22 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F3170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F3170u, 0x4F6540u, 0x4F6548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F6548u;
label_4f6548:
    // 0x4f6548: 0xc7a30014  lwc1        $f3, 0x14($sp)
    ctx->pc = 0x4f6548u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x4f654c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4f654cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f6550: 0xc7a10018  lwc1        $f1, 0x18($sp)
    ctx->pc = 0x4f6550u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f6554: 0xc7a20010  lwc1        $f2, 0x10($sp)
    ctx->pc = 0x4f6554u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4f6558: 0x46030841  sub.s       $f1, $f1, $f3
    ctx->pc = 0x4f6558u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x4f655c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4f655cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4f6560: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f6560u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f6564: 0x0  nop
    ctx->pc = 0x4f6564u;
    // NOP
    // 0x4f6568: 0x46150001  sub.s       $f0, $f0, $f21
    ctx->pc = 0x4f6568u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
    // 0x4f656c: 0x46011082  mul.s       $f2, $f2, $f1
    ctx->pc = 0x4f656cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x4f6570: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4f6570u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4f6574: 0x46031500  add.s       $f20, $f2, $f3
    ctx->pc = 0x4f6574u;
    ctx->f[20] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
    // 0x4f6578: 0xc18646c  jal         func_6191B0
    ctx->pc = 0x4F6578u;
    SET_GPR_U32(ctx, 31, 0x4F6580u);
    ctx->pc = 0x4F657Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F6578u;
    // 0x4f657c: 0x4600a501  sub.s       $f20, $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6191B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6191B0u, 0x4F6578u, 0x4F6580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F6580u;
label_4f6580:
    // 0x4f6580: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4f6580u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4f6584: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x4f6584u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x4f6588: 0x0  nop
    ctx->pc = 0x4f6588u;
    // NOP
    // 0x4f658c: 0x46002036  c.le.s      $f4, $f0
    ctx->pc = 0x4f658cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f6590: 0x0  nop
    ctx->pc = 0x4f6590u;
    // NOP
    // 0x4f6594: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x4F6594u;
    {
        const bool branch_taken_0x4f6594 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f6594) {
            ctx->pc = 0x4F65DCu;
            goto label_4f65dc;
        }
    }
    ctx->pc = 0x4F659Cu;
    // 0x4f659c: 0x46040001  sub.s       $f0, $f0, $f4
    ctx->pc = 0x4f659cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x4f65a0: 0x3c013df5  lui         $at, 0x3DF5
    ctx->pc = 0x4f65a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15861 << 16));
    // 0x4f65a4: 0x3421c290  ori         $at, $at, 0xC290
    ctx->pc = 0x4f65a4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49808);
    // 0x4f65a8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f65a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f65ac: 0x3c013ca3  lui         $at, 0x3CA3
    ctx->pc = 0x4f65acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15523 << 16));
    // 0x4f65b0: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x4f65b0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x4f65b4: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4f65b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4f65b8: 0x3c013e9e  lui         $at, 0x3E9E
    ctx->pc = 0x4f65b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16030 << 16));
    // 0x4f65bc: 0x3421b852  ori         $at, $at, 0xB852
    ctx->pc = 0x4f65bcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)47186);
    // 0x4f65c0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4f65c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4f65c4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4f65c4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4f65c8: 0x0  nop
    ctx->pc = 0x4f65c8u;
    // NOP
    // 0x4f65cc: 0x46040003  div.s       $f0, $f0, $f4
    ctx->pc = 0x4f65ccu;
    if (ctx->f[4] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[4];
    // 0x4f65d0: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x4f65d0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x4f65d4: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x4f65d4u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x4f65d8: 0x4602a528  max.s       $f20, $f20, $f2
    ctx->pc = 0x4f65d8u;
    ctx->f[20] = std::max(ctx->f[20], ctx->f[2]);
label_4f65dc:
    // 0x4f65dc: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x4f65dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x4f65e0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f65e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f65e4: 0x0  nop
    ctx->pc = 0x4f65e4u;
    // NOP
    // 0x4f65e8: 0x4600b034  c.lt.s      $f22, $f0
    ctx->pc = 0x4f65e8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f65ec: 0x0  nop
    ctx->pc = 0x4f65ecu;
    // NOP
    // 0x4f65f0: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x4F65F0u;
    {
        const bool branch_taken_0x4f65f0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F65F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F65F0u;
        // 0x4f65f4: 0xc780c884  lwc1        $f0, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f65f0) {
            ctx->pc = 0x4F6614u;
            goto label_4f6614;
        }
    }
    ctx->pc = 0x4F65F8u;
    // 0x4f65f8: 0x3c013ee6  lui         $at, 0x3EE6
    ctx->pc = 0x4f65f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16102 << 16));
    // 0x4f65fc: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x4f65fcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x4f6600: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f6600u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f6604: 0x0  nop
    ctx->pc = 0x4f6604u;
    // NOP
    // 0x4f6608: 0x4600a529  min.s       $f20, $f20, $f0
    ctx->pc = 0x4f6608u;
    ctx->f[20] = std::min(ctx->f[20], ctx->f[0]);
    // 0x4f660c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4f660cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4f6610: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x4f6610u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4f6614:
    // 0x4f6614: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x4f6614u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4f6618: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x4f6618u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x4f661c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x4f661cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4f6620: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x4f6620u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4f6624: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x4f6624u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4f6628: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x4f6628u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4f662c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4f662cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4f6630: 0xc7b60090  lwc1        $f22, 0x90($sp)
    ctx->pc = 0x4f6630u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x4f6634: 0xc7b50088  lwc1        $f21, 0x88($sp)
    ctx->pc = 0x4f6634u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4f6638: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x4f6638u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4f663c: 0x3e00008  jr          $ra
    ctx->pc = 0x4F663Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F6640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F663Cu;
        // 0x4f6640: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F663Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F6644u;
    // 0x4f6644: 0x0  nop
    ctx->pc = 0x4f6644u;
    // NOP
}
