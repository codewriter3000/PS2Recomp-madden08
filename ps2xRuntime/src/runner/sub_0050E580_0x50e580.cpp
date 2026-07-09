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

// Function: sub_0050E580
// Address: 0x50e580 - 0x50e730
void sub_0050E580_0x50e580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0050E580_0x50e580");
#endif

    switch (ctx->pc) {
        case 0x50e608u: goto label_50e608;
        default: break;
    }

    ctx->pc = 0x50e580u;

    // 0x50e580: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x50e580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x50e584: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x50e584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x50e588: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x50e588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x50e58c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x50e58cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50e590: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x50e590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x50e594: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x50e594u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50e598: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x50e598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x50e59c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x50e59cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50e5a0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x50e5a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x50e5a4: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x50e5a4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50e5a8: 0xe7b70078  swc1        $f23, 0x78($sp)
    ctx->pc = 0x50e5a8u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x50e5ac: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x50e5acu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50e5b0: 0xe7b60070  swc1        $f22, 0x70($sp)
    ctx->pc = 0x50e5b0u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x50e5b4: 0x46006dc6  mov.s       $f23, $f13
    ctx->pc = 0x50e5b4u;
    ctx->f[23] = FPU_MOV_S(ctx->f[13]);
    // 0x50e5b8: 0xe7b50068  swc1        $f21, 0x68($sp)
    ctx->pc = 0x50e5b8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x50e5bc: 0x46006586  mov.s       $f22, $f12
    ctx->pc = 0x50e5bcu;
    ctx->f[22] = FPU_MOV_S(ctx->f[12]);
    // 0x50e5c0: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x50e5c0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x50e5c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x50e5c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50e5c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x50e5c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x50e5cc: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x50e5ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x50e5d0: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x50e5d0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x50e5d4: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x50e5d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x50e5d8: 0x86020ba0  lh          $v0, 0xBA0($s0)
    ctx->pc = 0x50e5d8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2976)));
    // 0x50e5dc: 0x86030b9a  lh          $v1, 0xB9A($s0)
    ctx->pc = 0x50e5dcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2970)));
    // 0x50e5e0: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x50e5e0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x50e5e4: 0x0  nop
    ctx->pc = 0x50e5e4u;
    // NOP
    // 0x50e5e8: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x50e5e8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x50e5ec: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x50e5ecu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50e5f0: 0x0  nop
    ctx->pc = 0x50e5f0u;
    // NOP
    // 0x50e5f4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x50e5f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x50e5f8: 0x4615a502  mul.s       $f20, $f20, $f21
    ctx->pc = 0x50e5f8u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[21]);
    // 0x50e5fc: 0x46150002  mul.s       $f0, $f0, $f21
    ctx->pc = 0x50e5fcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    // 0x50e600: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x50E600u;
    SET_GPR_U32(ctx, 31, 0x50E608u);
    ctx->pc = 0x50E604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50E600u;
    // 0x50e604: 0x4600a500  add.s       $f20, $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x50E600u, 0x50E608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50E608u;
label_50e608:
    // 0x50e608: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x50e608u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x50e60c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x50e60cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x50e610: 0x0  nop
    ctx->pc = 0x50e610u;
    // NOP
    // 0x50e614: 0x4601a502  mul.s       $f20, $f20, $f1
    ctx->pc = 0x50e614u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x50e618: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x50e618u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50e61c: 0x0  nop
    ctx->pc = 0x50e61cu;
    // NOP
    // 0x50e620: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x50E620u;
    {
        const bool branch_taken_0x50e620 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x50E624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50E620u;
        // 0x50e624: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50e620) {
            ctx->pc = 0x50E62Cu;
            goto label_50e62c;
        }
    }
    ctx->pc = 0x50E628u;
    // 0x50e628: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x50e628u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_50e62c:
    // 0x50e62c: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x50E62Cu;
    {
        const bool branch_taken_0x50e62c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50E630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50E62Cu;
        // 0x50e630: 0x3c02003c  lui         $v0, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50e62c) {
            ctx->pc = 0x50E6F8u;
            goto label_50e6f8;
        }
    }
    ctx->pc = 0x50E634u;
    // 0x50e634: 0x344271c6  ori         $v0, $v0, 0x71C6
    ctx->pc = 0x50e634u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29126);
    // 0x50e638: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x50e638u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x50e63c: 0x1440002f  bnez        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x50E63Cu;
    {
        const bool branch_taken_0x50e63c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50E640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50E63Cu;
        // 0x50e640: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50e63c) {
            ctx->pc = 0x50E6FCu;
            goto label_50e6fc;
        }
    }
    ctx->pc = 0x50E644u;
    // 0x50e644: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x50e644u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x50e648: 0x3442c71c  ori         $v0, $v0, 0xC71C
    ctx->pc = 0x50e648u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)50972);
    // 0x50e64c: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x50e64cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x50e650: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x50E650u;
    {
        const bool branch_taken_0x50e650 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50E654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50E650u;
        // 0x50e654: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50e650) {
            ctx->pc = 0x50E6FCu;
            goto label_50e6fc;
        }
    }
    ctx->pc = 0x50E658u;
    // 0x50e658: 0x3c013d8f  lui         $at, 0x3D8F
    ctx->pc = 0x50e658u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15759 << 16));
    // 0x50e65c: 0x34215c29  ori         $at, $at, 0x5C29
    ctx->pc = 0x50e65cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)23593);
    // 0x50e660: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50e660u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50e664: 0x0  nop
    ctx->pc = 0x50e664u;
    // NOP
    // 0x50e668: 0x46160036  c.le.s      $f0, $f22
    ctx->pc = 0x50e668u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50e66c: 0x0  nop
    ctx->pc = 0x50e66cu;
    // NOP
    // 0x50e670: 0x45000021  bc1f        . + 4 + (0x21 << 2)
    ctx->pc = 0x50E670u;
    {
        const bool branch_taken_0x50e670 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x50E674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50E670u;
        // 0x50e674: 0x3c02000e  lui         $v0, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50e670) {
            ctx->pc = 0x50E6F8u;
            goto label_50e6f8;
        }
    }
    ctx->pc = 0x50E678u;
    // 0x50e678: 0x344238e3  ori         $v0, $v0, 0x38E3
    ctx->pc = 0x50e678u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14563);
    // 0x50e67c: 0x52102a  slt         $v0, $v0, $s2
    ctx->pc = 0x50e67cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x50e680: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x50E680u;
    {
        const bool branch_taken_0x50e680 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50E684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50E680u;
        // 0x50e684: 0x3c02003f  lui         $v0, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)63 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50e680) {
            ctx->pc = 0x50E6F8u;
            goto label_50e6f8;
        }
    }
    ctx->pc = 0x50E688u;
    // 0x50e688: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x50e688u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x50e68c: 0x52102a  slt         $v0, $v0, $s2
    ctx->pc = 0x50e68cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x50e690: 0x5440001a  bnel        $v0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x50E690u;
    {
        const bool branch_taken_0x50e690 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x50e690) {
            ctx->pc = 0x50E694u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50E690u;
            // 0x50e694: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50E6FCu;
            goto label_50e6fc;
        }
    }
    ctx->pc = 0x50E698u;
    // 0x50e698: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x50e698u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x50e69c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50e69cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50e6a0: 0x0  nop
    ctx->pc = 0x50e6a0u;
    // NOP
    // 0x50e6a4: 0x4600b836  c.le.s      $f23, $f0
    ctx->pc = 0x50e6a4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[23], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50e6a8: 0x0  nop
    ctx->pc = 0x50e6a8u;
    // NOP
    // 0x50e6ac: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x50E6ACu;
    {
        const bool branch_taken_0x50e6ac = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x50E6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50E6ACu;
        // 0x50e6b0: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50e6ac) {
            ctx->pc = 0x50E6F8u;
            goto label_50e6f8;
        }
    }
    ctx->pc = 0x50E6B4u;
    // 0x50e6b4: 0x3c013f33  lui         $at, 0x3F33
    ctx->pc = 0x50e6b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16179 << 16));
    // 0x50e6b8: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x50e6b8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x50e6bc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x50e6bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x50e6c0: 0xae830000  sw          $v1, 0x0($s4)
    ctx->pc = 0x50e6c0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 3));
    // 0x50e6c4: 0x86020b9a  lh          $v0, 0xB9A($s0)
    ctx->pc = 0x50e6c4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2970)));
    // 0x50e6c8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x50e6c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50e6cc: 0x0  nop
    ctx->pc = 0x50e6ccu;
    // NOP
    // 0x50e6d0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x50e6d0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x50e6d4: 0x46150002  mul.s       $f0, $f0, $f21
    ctx->pc = 0x50e6d4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    // 0x50e6d8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x50e6d8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50e6dc: 0x0  nop
    ctx->pc = 0x50e6dcu;
    // NOP
    // 0x50e6e0: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x50E6E0u;
    {
        const bool branch_taken_0x50e6e0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x50E6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50E6E0u;
        // 0x50e6e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50e6e0) {
            ctx->pc = 0x50E6ECu;
            goto label_50e6ec;
        }
    }
    ctx->pc = 0x50E6E8u;
    // 0x50e6e8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x50e6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_50e6ec:
    // 0x50e6ec: 0xa2620000  sb          $v0, 0x0($s3)
    ctx->pc = 0x50e6ecu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x50e6f0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x50E6F0u;
    {
        const bool branch_taken_0x50e6f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50E6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50E6F0u;
        // 0x50e6f4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50e6f0) {
            ctx->pc = 0x50E6FCu;
            goto label_50e6fc;
        }
    }
    ctx->pc = 0x50E6F8u;
label_50e6f8:
    // 0x50e6f8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x50e6f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_50e6fc:
    // 0x50e6fc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x50e6fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x50e700: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x50e700u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x50e704: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x50e704u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x50e708: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x50e708u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x50e70c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x50e70cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x50e710: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x50e710u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x50e714: 0xc7b70078  lwc1        $f23, 0x78($sp)
    ctx->pc = 0x50e714u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x50e718: 0xc7b60070  lwc1        $f22, 0x70($sp)
    ctx->pc = 0x50e718u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x50e71c: 0xc7b50068  lwc1        $f21, 0x68($sp)
    ctx->pc = 0x50e71cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x50e720: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x50e720u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x50e724: 0x3e00008  jr          $ra
    ctx->pc = 0x50E724u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x50E728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50E724u;
        // 0x50e728: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x50E724u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x50E72Cu;
    // 0x50e72c: 0x0  nop
    ctx->pc = 0x50e72cu;
    // NOP
}
