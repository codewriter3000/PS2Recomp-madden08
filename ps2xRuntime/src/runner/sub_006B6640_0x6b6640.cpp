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

// Function: sub_006B6640
// Address: 0x6b6640 - 0x6b6828
void sub_006B6640_0x6b6640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006B6640_0x6b6640");
#endif

    switch (ctx->pc) {
        case 0x6b66f4u: goto label_6b66f4;
        case 0x6b66fcu: goto label_6b66fc;
        case 0x6b6724u: goto label_6b6724;
        case 0x6b6798u: goto label_6b6798;
        case 0x6b67f0u: goto label_6b67f0;
        case 0x6b6808u: goto label_6b6808;
        default: break;
    }

    ctx->pc = 0x6b6640u;

    // 0x6b6640: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6b6640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6b6644: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x6b6644u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x6b6648: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6b6648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6b664c: 0x30c20001  andi        $v0, $a2, 0x1
    ctx->pc = 0x6b664cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x6b6650: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6b6650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6b6654: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6b6654u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b6658: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x6b6658u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x6b665c: 0xe7b50068  swc1        $f21, 0x68($sp)
    ctx->pc = 0x6b665cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x6b6660: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x6b6660u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x6b6664: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6B6664u;
    {
        const bool branch_taken_0x6b6664 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B6668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B6664u;
        // 0x6b6668: 0xffa40000  sd          $a0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b6664) {
            ctx->pc = 0x6B6690u;
            goto label_6b6690;
        }
    }
    ctx->pc = 0x6B666Cu;
    // 0x6b666c: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x6b666cu;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6b6670: 0x0  nop
    ctx->pc = 0x6b6670u;
    // NOP
    // 0x6b6674: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6b6674u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6b6678: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x6b6678u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x6b667c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6b667cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6b6680: 0x0  nop
    ctx->pc = 0x6b6680u;
    // NOP
    // 0x6b6684: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x6b6684u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x6b6688: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x6B6688u;
    {
        const bool branch_taken_0x6b6688 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B668Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B6688u;
        // 0x6b668c: 0x46010000  add.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b6688) {
            ctx->pc = 0x6B66C8u;
            goto label_6b66c8;
        }
    }
    ctx->pc = 0x6B6690u;
label_6b6690:
    // 0x6b6690: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x6b6690u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6b6694: 0x0  nop
    ctx->pc = 0x6b6694u;
    // NOP
    // 0x6b6698: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6b6698u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6b669c: 0x3c013eaa  lui         $at, 0x3EAA
    ctx->pc = 0x6b669cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16042 << 16));
    // 0x6b66a0: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x6b66a0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x6b66a4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6b66a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6b66a8: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x6b66a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x6b66ac: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x6b66acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x6b66b0: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x6b66b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x6b66b4: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x6b66b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x6b66b8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x6b66b8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x6b66bc: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x6b66bcu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x6b66c0: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x6b66c0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x6b66c4: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x6b66c4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
label_6b66c8:
    // 0x6b66c8: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x6b66c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x6b66cc: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x6b66ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6b66d0: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x6b66d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6b66d4: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x6b66d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x6b66d8: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x6b66d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x6b66dc: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x6b66dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6b66e0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6b66e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b66e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6b66e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b66e8: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x6b66e8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x6b66ec: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x6B66ECu;
    SET_GPR_U32(ctx, 31, 0x6B66F4u);
    ctx->pc = 0x6B66F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B66ECu;
    // 0x6b66f0: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x6B66ECu, 0x6B66F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B66F4u;
label_6b66f4:
    // 0x6b66f4: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x6B66F4u;
    SET_GPR_U32(ctx, 31, 0x6B66FCu);
    ctx->pc = 0x6B66F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B66F4u;
    // 0x6b66f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x6B66F4u, 0x6B66FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B66FCu;
label_6b66fc:
    // 0x6b66fc: 0x3c014020  lui         $at, 0x4020
    ctx->pc = 0x6b66fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x6b6700: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6b6700u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6b6704: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x6b6704u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x6b6708: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x6b6708u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x6b670c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6b670cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6b6710: 0x4601ad68  max.s       $f21, $f21, $f1
    ctx->pc = 0x6b6710u;
    ctx->f[21] = std::max(ctx->f[21], ctx->f[1]);
    // 0x6b6714: 0xc7ac0024  lwc1        $f12, 0x24($sp)
    ctx->pc = 0x6b6714u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x6b6718: 0xc7ad0020  lwc1        $f13, 0x20($sp)
    ctx->pc = 0x6b6718u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x6b671c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x6B671Cu;
    SET_GPR_U32(ctx, 31, 0x6B6724u);
    ctx->pc = 0x6B6720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B671Cu;
    // 0x6b6720: 0x4600ad69  min.s       $f21, $f21, $f0 (Delay Slot)
    ctx->f[21] = std::min(ctx->f[21], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x6B671Cu, 0x6B6724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B6724u;
label_6b6724:
    // 0x6b6724: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x6b6724u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6b6728: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x6b6728u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x6b672c: 0x3c013fd0  lui         $at, 0x3FD0
    ctx->pc = 0x6b672cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16336 << 16));
    // 0x6b6730: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6b6730u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6b6734: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x6b6734u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x6b6738: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x6b6738u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x6b673c: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x6b673cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x6b6740: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x6b6740u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6b6744: 0x0  nop
    ctx->pc = 0x6b6744u;
    // NOP
    // 0x6b6748: 0x45000021  bc1f        . + 4 + (0x21 << 2)
    ctx->pc = 0x6B6748u;
    {
        const bool branch_taken_0x6b6748 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6B674Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B6748u;
        // 0x6b674c: 0x438024  and         $s0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b6748) {
            ctx->pc = 0x6B67D0u;
            goto label_6b67d0;
        }
    }
    ctx->pc = 0x6B6750u;
    // 0x6b6750: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x6b6750u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6b6754: 0x3c01c060  lui         $at, 0xC060
    ctx->pc = 0x6b6754u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49248 << 16));
    // 0x6b6758: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6b6758u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6b675c: 0x0  nop
    ctx->pc = 0x6b675cu;
    // NOP
    // 0x6b6760: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x6b6760u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6b6764: 0x0  nop
    ctx->pc = 0x6b6764u;
    // NOP
    // 0x6b6768: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x6B6768u;
    {
        const bool branch_taken_0x6b6768 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x6B676Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B6768u;
        // 0x6b676c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b6768) {
            ctx->pc = 0x6B678Cu;
            goto label_6b678c;
        }
    }
    ctx->pc = 0x6B6770u;
    // 0x6b6770: 0x3c014060  lui         $at, 0x4060
    ctx->pc = 0x6b6770u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16480 << 16));
    // 0x6b6774: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6b6774u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6b6778: 0x0  nop
    ctx->pc = 0x6b6778u;
    // NOP
    // 0x6b677c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x6b677cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6b6780: 0x0  nop
    ctx->pc = 0x6b6780u;
    // NOP
    // 0x6b6784: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x6B6784u;
    {
        const bool branch_taken_0x6b6784 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6b6784) {
            ctx->pc = 0x6B67D0u;
            goto label_6b67d0;
        }
    }
    ctx->pc = 0x6B678Cu;
label_6b678c:
    // 0x6b678c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6b678cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b6790: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6B6790u;
    SET_GPR_U32(ctx, 31, 0x6B6798u);
    ctx->pc = 0x6B6794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B6790u;
    // 0x6b6794: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6B6790u, 0x6B6798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B6798u;
label_6b6798:
    // 0x6b6798: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x6b6798u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6b679c: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x6b679cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x6b67a0: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x6b67a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x6b67a4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6b67a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6b67a8: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x6b67a8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x6b67ac: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x6b67acu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x6b67b0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6b67b0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x6b67b4: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x6b67b4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x6b67b8: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x6b67b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x6b67bc: 0x2c420033  sltiu       $v0, $v0, 0x33
    ctx->pc = 0x6b67bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)51) ? 1 : 0);
    // 0x6b67c0: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6B67C0u;
    {
        const bool branch_taken_0x6b67c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6b67c0) {
            ctx->pc = 0x6B67C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B67C0u;
            // 0x6b67c4: 0x24030032  addiu       $v1, $zero, 0x32 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B67C8u;
            goto label_6b67c8;
        }
    }
    ctx->pc = 0x6B67C8u;
label_6b67c8:
    // 0x6b67c8: 0xa2230001  sb          $v1, 0x1($s1)
    ctx->pc = 0x6b67c8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x6b67cc: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x6b67ccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_6b67d0:
    // 0x6b67d0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6b67d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6b67d4: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x6b67d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x6b67d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6b67d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b67dc: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x6b67dcu;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x6b67e0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6b67e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b67e4: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x6b67e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x6b67e8: 0xc1ad962  jal         func_6B6588
    ctx->pc = 0x6B67E8u;
    SET_GPR_U32(ctx, 31, 0x6B67F0u);
    ctx->pc = 0x6B67ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B67E8u;
    // 0x6b67ec: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B6588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B6588u, 0x6B67E8u, 0x6B67F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B67F0u;
label_6b67f0:
    // 0x6b67f0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x6b67f0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6b67f4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6b67f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b67f8: 0x24050082  addiu       $a1, $zero, 0x82
    ctx->pc = 0x6b67f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
    // 0x6b67fc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6b67fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b6800: 0xc1ad962  jal         func_6B6588
    ctx->pc = 0x6B6800u;
    SET_GPR_U32(ctx, 31, 0x6B6808u);
    ctx->pc = 0x6B6804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B6800u;
    // 0x6b6804: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B6588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B6588u, 0x6B6800u, 0x6B6808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B6808u;
label_6b6808:
    // 0x6b6808: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6b6808u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6b680c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6b680cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6b6810: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x6b6810u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6b6814: 0xc7b50068  lwc1        $f21, 0x68($sp)
    ctx->pc = 0x6b6814u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x6b6818: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x6b6818u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x6b681c: 0x3e00008  jr          $ra
    ctx->pc = 0x6B681Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B6820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B681Cu;
        // 0x6b6820: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B681Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B6824u;
    // 0x6b6824: 0x0  nop
    ctx->pc = 0x6b6824u;
    // NOP
}
