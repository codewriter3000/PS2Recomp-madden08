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

// Function: sub_005D63A8
// Address: 0x5d63a8 - 0x5d67a0
void sub_005D63A8_0x5d63a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005D63A8_0x5d63a8");
#endif

    switch (ctx->pc) {
        case 0x5d63d0u: goto label_5d63d0;
        case 0x5d63fcu: goto label_5d63fc;
        case 0x5d6448u: goto label_5d6448;
        case 0x5d6458u: goto label_5d6458;
        case 0x5d6464u: goto label_5d6464;
        case 0x5d6498u: goto label_5d6498;
        case 0x5d64a0u: goto label_5d64a0;
        case 0x5d64a8u: goto label_5d64a8;
        case 0x5d64b0u: goto label_5d64b0;
        case 0x5d64b8u: goto label_5d64b8;
        case 0x5d64c0u: goto label_5d64c0;
        case 0x5d64c8u: goto label_5d64c8;
        case 0x5d64dcu: goto label_5d64dc;
        case 0x5d64e4u: goto label_5d64e4;
        case 0x5d64ecu: goto label_5d64ec;
        case 0x5d64f4u: goto label_5d64f4;
        case 0x5d6508u: goto label_5d6508;
        case 0x5d6510u: goto label_5d6510;
        case 0x5d6520u: goto label_5d6520;
        case 0x5d6530u: goto label_5d6530;
        case 0x5d6568u: goto label_5d6568;
        case 0x5d6584u: goto label_5d6584;
        case 0x5d658cu: goto label_5d658c;
        case 0x5d65a4u: goto label_5d65a4;
        case 0x5d65b4u: goto label_5d65b4;
        case 0x5d65c4u: goto label_5d65c4;
        case 0x5d65d4u: goto label_5d65d4;
        case 0x5d65e8u: goto label_5d65e8;
        case 0x5d65f0u: goto label_5d65f0;
        case 0x5d65f8u: goto label_5d65f8;
        case 0x5d6600u: goto label_5d6600;
        case 0x5d6608u: goto label_5d6608;
        case 0x5d6610u: goto label_5d6610;
        case 0x5d6618u: goto label_5d6618;
        case 0x5d6620u: goto label_5d6620;
        case 0x5d6628u: goto label_5d6628;
        case 0x5d6640u: goto label_5d6640;
        case 0x5d665cu: goto label_5d665c;
        case 0x5d6664u: goto label_5d6664;
        case 0x5d6680u: goto label_5d6680;
        case 0x5d669cu: goto label_5d669c;
        case 0x5d66bcu: goto label_5d66bc;
        case 0x5d66d0u: goto label_5d66d0;
        case 0x5d66e0u: goto label_5d66e0;
        case 0x5d66e8u: goto label_5d66e8;
        case 0x5d66f0u: goto label_5d66f0;
        case 0x5d66f8u: goto label_5d66f8;
        case 0x5d6700u: goto label_5d6700;
        case 0x5d6708u: goto label_5d6708;
        case 0x5d6710u: goto label_5d6710;
        case 0x5d6718u: goto label_5d6718;
        case 0x5d6724u: goto label_5d6724;
        case 0x5d672cu: goto label_5d672c;
        case 0x5d6734u: goto label_5d6734;
        case 0x5d6748u: goto label_5d6748;
        case 0x5d6774u: goto label_5d6774;
        case 0x5d677cu: goto label_5d677c;
        default: break;
    }

    ctx->pc = 0x5d63a8u;

    // 0x5d63a8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x5d63a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x5d63ac: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x5d63acu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x5d63b0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5d63b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5d63b4: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x5d63b4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x5d63b8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5d63b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x5d63bc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5d63bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5d63c0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5d63c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5d63c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5d63c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5d63c8: 0xc187750  jal         func_61DD40
    ctx->pc = 0x5D63C8u;
    SET_GPR_U32(ctx, 31, 0x5D63D0u);
    ctx->pc = 0x5D63CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D63C8u;
    // 0x5d63cc: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x5D63C8u, 0x5D63D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D63D0u;
label_5d63d0:
    // 0x5d63d0: 0xc78099c0  lwc1        $f0, -0x6640($gp)
    ctx->pc = 0x5d63d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294941120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5d63d4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5d63d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d63d8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5d63d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5d63dc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5d63dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5d63e0: 0x46140300  add.s       $f12, $f0, $f20
    ctx->pc = 0x5d63e0u;
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x5d63e4: 0x46016034  c.lt.s      $f12, $f1
    ctx->pc = 0x5d63e4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5d63e8: 0x0  nop
    ctx->pc = 0x5d63e8u;
    // NOP
    // 0x5d63ec: 0x450100e3  bc1t        . + 4 + (0xE3 << 2)
    ctx->pc = 0x5D63ECu;
    {
        const bool branch_taken_0x5d63ec = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5D63F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D63ECu;
        // 0x5d63f0: 0xe78c99c0  swc1        $f12, -0x6640($gp) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294941120), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d63ec) {
            ctx->pc = 0x5D677Cu;
            goto label_5d677c;
        }
    }
    ctx->pc = 0x5D63F4u;
    // 0x5d63f4: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x5D63F4u;
    SET_GPR_U32(ctx, 31, 0x5D63FCu);
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x5D63F4u, 0x5D63FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D63FCu;
label_5d63fc:
    // 0x5d63fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5d63fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d6400: 0x6000006  bltz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5D6400u;
    {
        const bool branch_taken_0x5d6400 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x5D6404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6400u;
        // 0x5d6404: 0xc78099c0  lwc1        $f0, -0x6640($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294941120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d6400) {
            ctx->pc = 0x5D641Cu;
            goto label_5d641c;
        }
    }
    ctx->pc = 0x5D6408u;
    // 0x5d6408: 0x44900800  mtc1        $s0, $f1
    ctx->pc = 0x5d6408u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5d640c: 0x0  nop
    ctx->pc = 0x5d640cu;
    // NOP
    // 0x5d6410: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5d6410u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5d6414: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x5D6414u;
    {
        const bool branch_taken_0x5d6414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D6418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6414u;
        // 0x5d6418: 0x24120006  addiu       $s2, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d6414) {
            ctx->pc = 0x5D643Cu;
            goto label_5d643c;
        }
    }
    ctx->pc = 0x5D641Cu;
label_5d641c:
    // 0x5d641c: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x5d641cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x5d6420: 0x101842  srl         $v1, $s0, 1
    ctx->pc = 0x5d6420u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
    // 0x5d6424: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5d6424u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5d6428: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x5d6428u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5d642c: 0x0  nop
    ctx->pc = 0x5d642cu;
    // NOP
    // 0x5d6430: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5d6430u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5d6434: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x5d6434u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
    // 0x5d6438: 0x24120006  addiu       $s2, $zero, 0x6
    ctx->pc = 0x5d6438u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_5d643c:
    // 0x5d643c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x5d643cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x5d6440: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x5D6440u;
    SET_GPR_U32(ctx, 31, 0x5D6448u);
    ctx->pc = 0x5D6444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D6440u;
    // 0x5d6444: 0xe78099c0  swc1        $f0, -0x6640($gp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294941120), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x5D6440u, 0x5D6448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6448u;
label_5d6448:
    // 0x5d6448: 0x10520004  beq         $v0, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x5D6448u;
    {
        const bool branch_taken_0x5d6448 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        if (branch_taken_0x5d6448) {
            ctx->pc = 0x5D645Cu;
            goto label_5d645c;
        }
    }
    ctx->pc = 0x5D6450u;
    // 0x5d6450: 0xc175694  jal         func_5D5A50
    ctx->pc = 0x5D6450u;
    SET_GPR_U32(ctx, 31, 0x5D6458u);
    ctx->pc = 0x5D6454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D6450u;
    // 0x5d6454: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5A50u, 0x5D6450u, 0x5D6458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6458u;
label_5d6458:
    // 0x5d6458: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x5d6458u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5d645c:
    // 0x5d645c: 0xc175864  jal         func_5D6190
    ctx->pc = 0x5D645Cu;
    SET_GPR_U32(ctx, 31, 0x5D6464u);
    ctx->pc = 0x5D6460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D645Cu;
    // 0x5d6460: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D6190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6190u, 0x5D645Cu, 0x5D6464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6464u;
label_5d6464:
    // 0x5d6464: 0x32620002  andi        $v0, $s3, 0x2
    ctx->pc = 0x5d6464u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)2);
    // 0x5d6468: 0x10400049  beqz        $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x5D6468u;
    {
        const bool branch_taken_0x5d6468 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D646Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6468u;
        // 0x5d646c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d6468) {
            ctx->pc = 0x5D6590u;
            goto label_5d6590;
        }
    }
    ctx->pc = 0x5D6470u;
    // 0x5d6470: 0x12220047  beq         $s1, $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x5D6470u;
    {
        const bool branch_taken_0x5d6470 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x5D6474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6470u;
        // 0x5d6474: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d6470) {
            ctx->pc = 0x5D6590u;
            goto label_5d6590;
        }
    }
    ctx->pc = 0x5D6478u;
    // 0x5d6478: 0x12220045  beq         $s1, $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x5D6478u;
    {
        const bool branch_taken_0x5d6478 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x5D647Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6478u;
        // 0x5d647c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d6478) {
            ctx->pc = 0x5D6590u;
            goto label_5d6590;
        }
    }
    ctx->pc = 0x5D6480u;
    // 0x5d6480: 0x12220044  beq         $s1, $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x5D6480u;
    {
        const bool branch_taken_0x5d6480 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x5D6484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6480u;
        // 0x5d6484: 0x32620001  andi        $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d6480) {
            ctx->pc = 0x5D6594u;
            goto label_5d6594;
        }
    }
    ctx->pc = 0x5D6488u;
    // 0x5d6488: 0x12320042  beq         $s1, $s2, . + 4 + (0x42 << 2)
    ctx->pc = 0x5D6488u;
    {
        const bool branch_taken_0x5d6488 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 18));
        if (branch_taken_0x5d6488) {
            ctx->pc = 0x5D6594u;
            goto label_5d6594;
        }
    }
    ctx->pc = 0x5D6490u;
    // 0x5d6490: 0xc177886  jal         func_5DE218
    ctx->pc = 0x5D6490u;
    SET_GPR_U32(ctx, 31, 0x5D6498u);
    ctx->pc = 0x5DE218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DE218u, 0x5D6490u, 0x5D6498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6498u;
label_5d6498:
    // 0x5d6498: 0xc175b0a  jal         func_5D6C28
    ctx->pc = 0x5D6498u;
    SET_GPR_U32(ctx, 31, 0x5D64A0u);
    ctx->pc = 0x5D649Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D6498u;
    // 0x5d649c: 0x24040200  addiu       $a0, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6C28u, 0x5D6498u, 0x5D64A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D64A0u;
label_5d64a0:
    // 0x5d64a0: 0xc17574e  jal         func_5D5D38
    ctx->pc = 0x5D64A0u;
    SET_GPR_U32(ctx, 31, 0x5D64A8u);
    ctx->pc = 0x5D64A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D64A0u;
    // 0x5d64a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5D38u, 0x5D64A0u, 0x5D64A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D64A8u;
label_5d64a8:
    // 0x5d64a8: 0xc1a54a2  jal         func_695288
    ctx->pc = 0x5D64A8u;
    SET_GPR_U32(ctx, 31, 0x5D64B0u);
    ctx->pc = 0x5D64ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D64A8u;
    // 0x5d64ac: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x695288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x695288u, 0x5D64A8u, 0x5D64B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D64B0u;
label_5d64b0:
    // 0x5d64b0: 0xc15769e  jal         func_55DA78
    ctx->pc = 0x5D64B0u;
    SET_GPR_U32(ctx, 31, 0x5D64B8u);
    ctx->pc = 0x5D64B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D64B0u;
    // 0x5d64b4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55DA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55DA78u, 0x5D64B0u, 0x5D64B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D64B8u;
label_5d64b8:
    // 0x5d64b8: 0xc175b00  jal         func_5D6C00
    ctx->pc = 0x5D64B8u;
    SET_GPR_U32(ctx, 31, 0x5D64C0u);
    ctx->pc = 0x5D64BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D64B8u;
    // 0x5d64bc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D6C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6C00u, 0x5D64B8u, 0x5D64C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D64C0u;
label_5d64c0:
    // 0x5d64c0: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x5D64C0u;
    SET_GPR_U32(ctx, 31, 0x5D64C8u);
    ctx->pc = 0x5D64C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D64C0u;
    // 0x5d64c4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x5D64C0u, 0x5D64C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D64C8u;
label_5d64c8:
    // 0x5d64c8: 0x2c420078  sltiu       $v0, $v0, 0x78
    ctx->pc = 0x5d64c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)120) ? 1 : 0);
    // 0x5d64cc: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x5D64CCu;
    {
        const bool branch_taken_0x5d64cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D64D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D64CCu;
        // 0x5d64d0: 0x32620001  andi        $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d64cc) {
            ctx->pc = 0x5D6594u;
            goto label_5d6594;
        }
    }
    ctx->pc = 0x5D64D4u;
    // 0x5d64d4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5D64D4u;
    SET_GPR_U32(ctx, 31, 0x5D64DCu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5D64D4u, 0x5D64DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D64DCu;
label_5d64dc:
    // 0x5d64dc: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x5D64DCu;
    SET_GPR_U32(ctx, 31, 0x5D64E4u);
    ctx->pc = 0x5D64E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D64DCu;
    // 0x5d64e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x5D64DCu, 0x5D64E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D64E4u;
label_5d64e4:
    // 0x5d64e4: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5D64E4u;
    SET_GPR_U32(ctx, 31, 0x5D64ECu);
    ctx->pc = 0x5D64E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D64E4u;
    // 0x5d64e8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5D64E4u, 0x5D64ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D64ECu;
label_5d64ec:
    // 0x5d64ec: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x5D64ECu;
    SET_GPR_U32(ctx, 31, 0x5D64F4u);
    ctx->pc = 0x5D64F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D64ECu;
    // 0x5d64f0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x5D64ECu, 0x5D64F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D64F4u;
label_5d64f4:
    // 0x5d64f4: 0x202802b  sltu        $s0, $s0, $v0
    ctx->pc = 0x5d64f4u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5d64f8: 0x12000026  beqz        $s0, . + 4 + (0x26 << 2)
    ctx->pc = 0x5D64F8u;
    {
        const bool branch_taken_0x5d64f8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D64FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D64F8u;
        // 0x5d64fc: 0x32620001  andi        $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d64f8) {
            ctx->pc = 0x5D6594u;
            goto label_5d6594;
        }
    }
    ctx->pc = 0x5D6500u;
    // 0x5d6500: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5D6500u;
    SET_GPR_U32(ctx, 31, 0x5D6508u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5D6500u, 0x5D6508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6508u;
label_5d6508:
    // 0x5d6508: 0xc175ddc  jal         func_5D7770
    ctx->pc = 0x5D6508u;
    SET_GPR_U32(ctx, 31, 0x5D6510u);
    ctx->pc = 0x5D650Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D6508u;
    // 0x5d650c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D7770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7770u, 0x5D6508u, 0x5D6510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6510u;
label_5d6510:
    // 0x5d6510: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x5D6510u;
    {
        const bool branch_taken_0x5d6510 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D6514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6510u;
        // 0x5d6514: 0x32620001  andi        $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d6510) {
            ctx->pc = 0x5D6594u;
            goto label_5d6594;
        }
    }
    ctx->pc = 0x5D6518u;
    // 0x5d6518: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5D6518u;
    SET_GPR_U32(ctx, 31, 0x5D6520u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5D6518u, 0x5D6520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6520u;
label_5d6520:
    // 0x5d6520: 0x1052001c  beq         $v0, $s2, . + 4 + (0x1C << 2)
    ctx->pc = 0x5D6520u;
    {
        const bool branch_taken_0x5d6520 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x5D6524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6520u;
        // 0x5d6524: 0x32620001  andi        $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d6520) {
            ctx->pc = 0x5D6594u;
            goto label_5d6594;
        }
    }
    ctx->pc = 0x5D6528u;
    // 0x5d6528: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5D6528u;
    SET_GPR_U32(ctx, 31, 0x5D6530u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5D6528u, 0x5D6530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6530u;
label_5d6530:
    // 0x5d6530: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5d6530u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5d6534: 0x3c014140  lui         $at, 0x4140
    ctx->pc = 0x5d6534u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16704 << 16));
    // 0x5d6538: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5d6538u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5d653c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5d653cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5d6540: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5d6540u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5d6544: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x5d6544u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x5d6548: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x5d6548u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x5d654c: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x5d654cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5d6550: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x5d6550u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5d6554: 0x0  nop
    ctx->pc = 0x5d6554u;
    // NOP
    // 0x5d6558: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x5D6558u;
    {
        const bool branch_taken_0x5d6558 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5D655Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6558u;
        // 0x5d655c: 0x32620001  andi        $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d6558) {
            ctx->pc = 0x5D6594u;
            goto label_5d6594;
        }
    }
    ctx->pc = 0x5D6560u;
    // 0x5d6560: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x5D6560u;
    SET_GPR_U32(ctx, 31, 0x5D6568u);
    ctx->pc = 0x5D6564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D6560u;
    // 0x5d6564: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x5D6560u, 0x5D6568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6568u;
label_5d6568:
    // 0x5d6568: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5d6568u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d656c: 0x2ca2000a  sltiu       $v0, $a1, 0xA
    ctx->pc = 0x5d656cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x5d6570: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5D6570u;
    {
        const bool branch_taken_0x5d6570 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D6574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6570u;
        // 0x5d6574: 0x24a5fff6  addiu       $a1, $a1, -0xA (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967286));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d6570) {
            ctx->pc = 0x5D657Cu;
            goto label_5d657c;
        }
    }
    ctx->pc = 0x5D6578u;
    // 0x5d6578: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5d6578u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5d657c:
    // 0x5d657c: 0xc17576c  jal         func_5D5DB0
    ctx->pc = 0x5D657Cu;
    SET_GPR_U32(ctx, 31, 0x5D6584u);
    ctx->pc = 0x5D6580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D657Cu;
    // 0x5d6580: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DB0u, 0x5D657Cu, 0x5D6584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6584u;
label_5d6584:
    // 0x5d6584: 0xc175694  jal         func_5D5A50
    ctx->pc = 0x5D6584u;
    SET_GPR_U32(ctx, 31, 0x5D658Cu);
    ctx->pc = 0x5D6588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D6584u;
    // 0x5d6588: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5A50u, 0x5D6584u, 0x5D658Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D658Cu;
label_5d658c:
    // 0x5d658c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x5d658cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5d6590:
    // 0x5d6590: 0x32620001  andi        $v0, $s3, 0x1
    ctx->pc = 0x5d6590u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
label_5d6594:
    // 0x5d6594: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x5D6594u;
    {
        const bool branch_taken_0x5d6594 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d6594) {
            ctx->pc = 0x5D665Cu;
            goto label_5d665c;
        }
    }
    ctx->pc = 0x5D659Cu;
    // 0x5d659c: 0xc175b06  jal         func_5D6C18
    ctx->pc = 0x5D659Cu;
    SET_GPR_U32(ctx, 31, 0x5D65A4u);
    ctx->pc = 0x5D65A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D659Cu;
    // 0x5d65a0: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D6C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6C18u, 0x5D659Cu, 0x5D65A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D65A4u;
label_5d65a4:
    // 0x5d65a4: 0x1440002d  bnez        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x5D65A4u;
    {
        const bool branch_taken_0x5d65a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5d65a4) {
            ctx->pc = 0x5D665Cu;
            goto label_5d665c;
        }
    }
    ctx->pc = 0x5D65ACu;
    // 0x5d65ac: 0xc175dfa  jal         func_5D77E8
    ctx->pc = 0x5D65ACu;
    SET_GPR_U32(ctx, 31, 0x5D65B4u);
    ctx->pc = 0x5D77E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D77E8u, 0x5D65ACu, 0x5D65B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D65B4u;
label_5d65b4:
    // 0x5d65b4: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x5D65B4u;
    {
        const bool branch_taken_0x5d65b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d65b4) {
            ctx->pc = 0x5D665Cu;
            goto label_5d665c;
        }
    }
    ctx->pc = 0x5D65BCu;
    // 0x5d65bc: 0xc175e36  jal         func_5D78D8
    ctx->pc = 0x5D65BCu;
    SET_GPR_U32(ctx, 31, 0x5D65C4u);
    ctx->pc = 0x5D78D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D78D8u, 0x5D65BCu, 0x5D65C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D65C4u;
label_5d65c4:
    // 0x5d65c4: 0x14400025  bnez        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x5D65C4u;
    {
        const bool branch_taken_0x5d65c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5d65c4) {
            ctx->pc = 0x5D665Cu;
            goto label_5d665c;
        }
    }
    ctx->pc = 0x5D65CCu;
    // 0x5d65cc: 0xc15709a  jal         func_55C268
    ctx->pc = 0x5D65CCu;
    SET_GPR_U32(ctx, 31, 0x5D65D4u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x5D65CCu, 0x5D65D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D65D4u;
label_5d65d4:
    // 0x5d65d4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5d65d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5d65d8: 0x10430020  beq         $v0, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x5D65D8u;
    {
        const bool branch_taken_0x5d65d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5d65d8) {
            ctx->pc = 0x5D665Cu;
            goto label_5d665c;
        }
    }
    ctx->pc = 0x5D65E0u;
    // 0x5d65e0: 0xc17574e  jal         func_5D5D38
    ctx->pc = 0x5D65E0u;
    SET_GPR_U32(ctx, 31, 0x5D65E8u);
    ctx->pc = 0x5D65E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D65E0u;
    // 0x5d65e4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5D38u, 0x5D65E0u, 0x5D65E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D65E8u;
label_5d65e8:
    // 0x5d65e8: 0xc17574e  jal         func_5D5D38
    ctx->pc = 0x5D65E8u;
    SET_GPR_U32(ctx, 31, 0x5D65F0u);
    ctx->pc = 0x5D65ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D65E8u;
    // 0x5d65ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5D38u, 0x5D65E8u, 0x5D65F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D65F0u;
label_5d65f0:
    // 0x5d65f0: 0xc175b00  jal         func_5D6C00
    ctx->pc = 0x5D65F0u;
    SET_GPR_U32(ctx, 31, 0x5D65F8u);
    ctx->pc = 0x5D65F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D65F0u;
    // 0x5d65f4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D6C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6C00u, 0x5D65F0u, 0x5D65F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D65F8u;
label_5d65f8:
    // 0x5d65f8: 0xc1782ca  jal         func_5E0B28
    ctx->pc = 0x5D65F8u;
    SET_GPR_U32(ctx, 31, 0x5D6600u);
    ctx->pc = 0x5E0B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B28u, 0x5D65F8u, 0x5D6600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6600u;
label_5d6600:
    // 0x5d6600: 0xc1a0076  jal         func_6801D8
    ctx->pc = 0x5D6600u;
    SET_GPR_U32(ctx, 31, 0x5D6608u);
    ctx->pc = 0x5D6604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D6600u;
    // 0x5d6604: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6801D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6801D8u, 0x5D6600u, 0x5D6608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6608u;
label_5d6608:
    // 0x5d6608: 0xc175b00  jal         func_5D6C00
    ctx->pc = 0x5D6608u;
    SET_GPR_U32(ctx, 31, 0x5D6610u);
    ctx->pc = 0x5D660Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D6608u;
    // 0x5d660c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D6C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6C00u, 0x5D6608u, 0x5D6610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6610u;
label_5d6610:
    // 0x5d6610: 0xc175b0a  jal         func_5D6C28
    ctx->pc = 0x5D6610u;
    SET_GPR_U32(ctx, 31, 0x5D6618u);
    ctx->pc = 0x5D6614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D6610u;
    // 0x5d6614: 0x24040100  addiu       $a0, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6C28u, 0x5D6610u, 0x5D6618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6618u;
label_5d6618:
    // 0x5d6618: 0xc1586f2  jal         func_561BC8
    ctx->pc = 0x5D6618u;
    SET_GPR_U32(ctx, 31, 0x5D6620u);
    ctx->pc = 0x561BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561BC8u, 0x5D6618u, 0x5D6620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6620u;
label_5d6620:
    // 0x5d6620: 0xc15769e  jal         func_55DA78
    ctx->pc = 0x5D6620u;
    SET_GPR_U32(ctx, 31, 0x5D6628u);
    ctx->pc = 0x5D6624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D6620u;
    // 0x5d6624: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55DA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55DA78u, 0x5D6620u, 0x5D6628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6628u;
label_5d6628:
    // 0x5d6628: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5d6628u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5d662c: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x5d662cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E088u));
    // 0x5d6630: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5D6630u;
    {
        const bool branch_taken_0x5d6630 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D6634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6630u;
        // 0x5d6634: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d6630) {
            ctx->pc = 0x5D6648u;
            goto label_5d6648;
        }
    }
    ctx->pc = 0x5D6638u;
    // 0x5d6638: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x5D6638u;
    SET_GPR_U32(ctx, 31, 0x5D6640u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x5D6638u, 0x5D6640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6640u;
label_5d6640:
    // 0x5d6640: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5D6640u;
    {
        const bool branch_taken_0x5d6640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D6644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6640u;
        // 0x5d6644: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d6640) {
            ctx->pc = 0x5D664Cu;
            goto label_5d664c;
        }
    }
    ctx->pc = 0x5D6648u;
label_5d6648:
    // 0x5d6648: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5d6648u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5d664c:
    // 0x5d664c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5D664Cu;
    {
        const bool branch_taken_0x5d664c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d664c) {
            ctx->pc = 0x5D665Cu;
            goto label_5d665c;
        }
    }
    ctx->pc = 0x5D6654u;
    // 0x5d6654: 0xc1040be  jal         func_4102F8
    ctx->pc = 0x5D6654u;
    SET_GPR_U32(ctx, 31, 0x5D665Cu);
    ctx->pc = 0x4102F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102F8u, 0x5D6654u, 0x5D665Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D665Cu;
label_5d665c:
    // 0x5d665c: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x5D665Cu;
    SET_GPR_U32(ctx, 31, 0x5D6664u);
    ctx->pc = 0x5D6660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D665Cu;
    // 0x5d6660: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x5D665Cu, 0x5D6664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6664u;
label_5d6664:
    // 0x5d6664: 0x2c420079  sltiu       $v0, $v0, 0x79
    ctx->pc = 0x5d6664u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)121) ? 1 : 0);
    // 0x5d6668: 0x10400044  beqz        $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x5D6668u;
    {
        const bool branch_taken_0x5d6668 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D666Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6668u;
        // 0x5d666c: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d6668) {
            ctx->pc = 0x5D677Cu;
            goto label_5d677c;
        }
    }
    ctx->pc = 0x5D6670u;
    // 0x5d6670: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5D6670u;
    {
        const bool branch_taken_0x5d6670 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D6674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6670u;
        // 0x5d6674: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d6670) {
            ctx->pc = 0x5D6688u;
            goto label_5d6688;
        }
    }
    ctx->pc = 0x5D6678u;
    // 0x5d6678: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x5D6678u;
    SET_GPR_U32(ctx, 31, 0x5D6680u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x5D6678u, 0x5D6680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6680u;
label_5d6680:
    // 0x5d6680: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5D6680u;
    {
        const bool branch_taken_0x5d6680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D6684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6680u;
        // 0x5d6684: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d6680) {
            ctx->pc = 0x5D668Cu;
            goto label_5d668c;
        }
    }
    ctx->pc = 0x5D6688u;
label_5d6688:
    // 0x5d6688: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5d6688u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5d668c:
    // 0x5d668c: 0x1440003c  bnez        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x5D668Cu;
    {
        const bool branch_taken_0x5d668c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D6690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D668Cu;
        // 0x5d6690: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d668c) {
            ctx->pc = 0x5D6780u;
            goto label_5d6780;
        }
    }
    ctx->pc = 0x5D6694u;
    // 0x5d6694: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x5D6694u;
    SET_GPR_U32(ctx, 31, 0x5D669Cu);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x5D6694u, 0x5D669Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D669Cu;
label_5d669c:
    // 0x5d669c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5d669cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d66a0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5d66a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5d66a4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5D66A4u;
    {
        const bool branch_taken_0x5d66a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5D66A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D66A4u;
        // 0x5d66a8: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d66a4) {
            ctx->pc = 0x5D66B4u;
            goto label_5d66b4;
        }
    }
    ctx->pc = 0x5D66ACu;
    // 0x5d66ac: 0x14620034  bne         $v1, $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x5D66ACu;
    {
        const bool branch_taken_0x5d66ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5D66B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D66ACu;
        // 0x5d66b0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d66ac) {
            ctx->pc = 0x5D6780u;
            goto label_5d6780;
        }
    }
    ctx->pc = 0x5D66B4u;
label_5d66b4:
    // 0x5d66b4: 0xc15709a  jal         func_55C268
    ctx->pc = 0x5D66B4u;
    SET_GPR_U32(ctx, 31, 0x5D66BCu);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x5D66B4u, 0x5D66BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D66BCu;
label_5d66bc:
    // 0x5d66bc: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5d66bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5d66c0: 0x1043002f  beq         $v0, $v1, . + 4 + (0x2F << 2)
    ctx->pc = 0x5D66C0u;
    {
        const bool branch_taken_0x5d66c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5D66C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D66C0u;
        // 0x5d66c4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d66c0) {
            ctx->pc = 0x5D6780u;
            goto label_5d6780;
        }
    }
    ctx->pc = 0x5D66C8u;
    // 0x5d66c8: 0xc175b06  jal         func_5D6C18
    ctx->pc = 0x5D66C8u;
    SET_GPR_U32(ctx, 31, 0x5D66D0u);
    ctx->pc = 0x5D66CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D66C8u;
    // 0x5d66cc: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D6C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6C18u, 0x5D66C8u, 0x5D66D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D66D0u;
label_5d66d0:
    // 0x5d66d0: 0x1440002b  bnez        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x5D66D0u;
    {
        const bool branch_taken_0x5d66d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D66D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D66D0u;
        // 0x5d66d4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d66d0) {
            ctx->pc = 0x5D6780u;
            goto label_5d6780;
        }
    }
    ctx->pc = 0x5D66D8u;
    // 0x5d66d8: 0xc17574e  jal         func_5D5D38
    ctx->pc = 0x5D66D8u;
    SET_GPR_U32(ctx, 31, 0x5D66E0u);
    ctx->pc = 0x5D66DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D66D8u;
    // 0x5d66dc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5D38u, 0x5D66D8u, 0x5D66E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D66E0u;
label_5d66e0:
    // 0x5d66e0: 0xc17574e  jal         func_5D5D38
    ctx->pc = 0x5D66E0u;
    SET_GPR_U32(ctx, 31, 0x5D66E8u);
    ctx->pc = 0x5D66E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D66E0u;
    // 0x5d66e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5D38u, 0x5D66E0u, 0x5D66E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D66E8u;
label_5d66e8:
    // 0x5d66e8: 0xc175b00  jal         func_5D6C00
    ctx->pc = 0x5D66E8u;
    SET_GPR_U32(ctx, 31, 0x5D66F0u);
    ctx->pc = 0x5D66ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D66E8u;
    // 0x5d66ec: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D6C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6C00u, 0x5D66E8u, 0x5D66F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D66F0u;
label_5d66f0:
    // 0x5d66f0: 0xc175b0a  jal         func_5D6C28
    ctx->pc = 0x5D66F0u;
    SET_GPR_U32(ctx, 31, 0x5D66F8u);
    ctx->pc = 0x5D66F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D66F0u;
    // 0x5d66f4: 0x24040100  addiu       $a0, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6C28u, 0x5D66F0u, 0x5D66F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D66F8u;
label_5d66f8:
    // 0x5d66f8: 0xc175b00  jal         func_5D6C00
    ctx->pc = 0x5D66F8u;
    SET_GPR_U32(ctx, 31, 0x5D6700u);
    ctx->pc = 0x5D66FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D66F8u;
    // 0x5d66fc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D6C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6C00u, 0x5D66F8u, 0x5D6700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6700u;
label_5d6700:
    // 0x5d6700: 0xc1782ca  jal         func_5E0B28
    ctx->pc = 0x5D6700u;
    SET_GPR_U32(ctx, 31, 0x5D6708u);
    ctx->pc = 0x5E0B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B28u, 0x5D6700u, 0x5D6708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6708u;
label_5d6708:
    // 0x5d6708: 0xc157e7c  jal         func_55F9F0
    ctx->pc = 0x5D6708u;
    SET_GPR_U32(ctx, 31, 0x5D6710u);
    ctx->pc = 0x55F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F9F0u, 0x5D6708u, 0x5D6710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6710u;
label_5d6710:
    // 0x5d6710: 0xc15769e  jal         func_55DA78
    ctx->pc = 0x5D6710u;
    SET_GPR_U32(ctx, 31, 0x5D6718u);
    ctx->pc = 0x5D6714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D6710u;
    // 0x5d6714: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55DA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55DA78u, 0x5D6710u, 0x5D6718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6718u;
label_5d6718:
    // 0x5d6718: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5d6718u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d671c: 0xc1c3e10  jal         func_70F840
    ctx->pc = 0x5D671Cu;
    SET_GPR_U32(ctx, 31, 0x5D6724u);
    ctx->pc = 0x5D6720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D671Cu;
    // 0x5d6720: 0x2404005e  addiu       $a0, $zero, 0x5E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F840u, 0x5D671Cu, 0x5D6724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6724u;
label_5d6724:
    // 0x5d6724: 0xc1a54a2  jal         func_695288
    ctx->pc = 0x5D6724u;
    SET_GPR_U32(ctx, 31, 0x5D672Cu);
    ctx->pc = 0x5D6728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D6724u;
    // 0x5d6728: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x695288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x695288u, 0x5D6724u, 0x5D672Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D672Cu;
label_5d672c:
    // 0x5d672c: 0xc175782  jal         func_5D5E08
    ctx->pc = 0x5D672Cu;
    SET_GPR_U32(ctx, 31, 0x5D6734u);
    ctx->pc = 0x5D6730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D672Cu;
    // 0x5d6730: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5E08u, 0x5D672Cu, 0x5D6734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6734u;
label_5d6734:
    // 0x5d6734: 0x2c420079  sltiu       $v0, $v0, 0x79
    ctx->pc = 0x5d6734u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)121) ? 1 : 0);
    // 0x5d6738: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x5D6738u;
    {
        const bool branch_taken_0x5d6738 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5d6738) {
            ctx->pc = 0x5D6774u;
            goto label_5d6774;
        }
    }
    ctx->pc = 0x5D6740u;
    // 0x5d6740: 0xc158650  jal         func_561940
    ctx->pc = 0x5D6740u;
    SET_GPR_U32(ctx, 31, 0x5D6748u);
    ctx->pc = 0x561940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561940u, 0x5D6740u, 0x5D6748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6748u;
label_5d6748:
    // 0x5d6748: 0x3c04005d  lui         $a0, 0x5D
    ctx->pc = 0x5d6748u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)93 << 16));
    // 0x5d674c: 0x3c03005d  lui         $v1, 0x5D
    ctx->pc = 0x5d674cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)93 << 16));
    // 0x5d6750: 0x248462c0  addiu       $a0, $a0, 0x62C0
    ctx->pc = 0x5d6750u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25280));
    // 0x5d6754: 0x3c05005d  lui         $a1, 0x5D
    ctx->pc = 0x5d6754u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)93 << 16));
    // 0x5d6758: 0x24636288  addiu       $v1, $v1, 0x6288
    ctx->pc = 0x5d6758u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 25224));
    // 0x5d675c: 0x24a56318  addiu       $a1, $a1, 0x6318
    ctx->pc = 0x5d675cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25368));
    // 0x5d6760: 0xac440004  sw          $a0, 0x4($v0)
    ctx->pc = 0x5d6760u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
    // 0x5d6764: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x5d6764u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x5d6768: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5d6768u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d676c: 0xc158658  jal         func_561960
    ctx->pc = 0x5D676Cu;
    SET_GPR_U32(ctx, 31, 0x5D6774u);
    ctx->pc = 0x5D6770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D676Cu;
    // 0x5d6770: 0xac450008  sw          $a1, 0x8($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x561960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561960u, 0x5D676Cu, 0x5D6774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6774u;
label_5d6774:
    // 0x5d6774: 0xc1865d2  jal         func_619748
    ctx->pc = 0x5D6774u;
    SET_GPR_U32(ctx, 31, 0x5D677Cu);
    ctx->pc = 0x5D6778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D6774u;
    // 0x5d6778: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619748u, 0x5D6774u, 0x5D677Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D677Cu;
label_5d677c:
    // 0x5d677c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5d677cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_5d6780:
    // 0x5d6780: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5d6780u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5d6784: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5d6784u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5d6788: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5d6788u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5d678c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5d678cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5d6790: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x5d6790u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5d6794: 0x3e00008  jr          $ra
    ctx->pc = 0x5D6794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D6798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6794u;
        // 0x5d6798: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D6794u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D679Cu;
    // 0x5d679c: 0x0  nop
    ctx->pc = 0x5d679cu;
    // NOP
}
