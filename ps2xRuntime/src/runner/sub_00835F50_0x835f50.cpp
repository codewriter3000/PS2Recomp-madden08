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

// Function: sub_00835F50
// Address: 0x835f50 - 0x8361e8
void sub_00835F50_0x835f50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00835F50_0x835f50");
#endif

    switch (ctx->pc) {
        case 0x835fa8u: goto label_835fa8;
        default: break;
    }

    ctx->pc = 0x835f50u;

    // 0x835f50: 0x44026000  mfc1        $v0, $f12
    ctx->pc = 0x835f50u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x835f54: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x835f54u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x835f58: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x835f58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x835f5c: 0x3c037fff  lui         $v1, 0x7FFF
    ctx->pc = 0x835f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32767 << 16));
    // 0x835f60: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x835f60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x835f64: 0x3c02317f  lui         $v0, 0x317F
    ctx->pc = 0x835f64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12671 << 16));
    // 0x835f68: 0xc32824  and         $a1, $a2, $v1
    ctx->pc = 0x835f68u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x835f6c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x835f6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x835f70: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x835f70u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x835f74: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x835F74u;
    {
        const bool branch_taken_0x835f74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x835F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x835F74u;
        // 0x835f78: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x835f74) {
            ctx->pc = 0x835FF4u;
            goto label_835ff4;
        }
    }
    ctx->pc = 0x835F7Cu;
    // 0x835f7c: 0x46006024  .word       0x46006024                   # cvt.w.s     $f0, $f12 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x835f7cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[12]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x835f80: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x835f80u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x835f84: 0x0  nop
    ctx->pc = 0x835f84u;
    // NOP
    // 0x835f88: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x835F88u;
    {
        const bool branch_taken_0x835f88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x835F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x835F88u;
        // 0x835f8c: 0x3c023f2c  lui         $v0, 0x3F2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16172 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x835f88) {
            ctx->pc = 0x835FF8u;
            goto label_835ff8;
        }
    }
    ctx->pc = 0x835F90u;
    // 0x835f90: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x835f90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x835f94: 0xa21025  or          $v0, $a1, $v0
    ctx->pc = 0x835f94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
    // 0x835f98: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x835F98u;
    {
        const bool branch_taken_0x835f98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x835F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x835F98u;
        // 0x835f9c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x835f98) {
            ctx->pc = 0x835FC8u;
            goto label_835fc8;
        }
    }
    ctx->pc = 0x835FA0u;
    // 0x835fa0: 0xc1e23f8  jal         func_788FE0
    ctx->pc = 0x835FA0u;
    SET_GPR_U32(ctx, 31, 0x835FA8u);
    ctx->pc = 0x788FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x788FE0u, 0x835FA0u, 0x835FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x835FA8u;
label_835fa8:
    // 0x835fa8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x835fa8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x835fac: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x835facu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x835fb0: 0x0  nop
    ctx->pc = 0x835fb0u;
    // NOP
    // 0x835fb4: 0x0  nop
    ctx->pc = 0x835fb4u;
    // NOP
    // 0x835fb8: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x835fb8u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[0] = ctx->f[1] / ctx->f[0];
    // 0x835fbc: 0x10000087  b           . + 4 + (0x87 << 2)
    ctx->pc = 0x835FBCu;
    {
        const bool branch_taken_0x835fbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x835FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x835FBCu;
        // 0x835fc0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x835fbc) {
            ctx->pc = 0x8361DCu;
            goto label_8361dc;
        }
    }
    ctx->pc = 0x835FC4u;
    // 0x835fc4: 0x0  nop
    ctx->pc = 0x835fc4u;
    // NOP
label_835fc8:
    // 0x835fc8: 0x10820008  beq         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x835FC8u;
    {
        const bool branch_taken_0x835fc8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x835FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x835FC8u;
        // 0x835fcc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x835fc8) {
            ctx->pc = 0x835FECu;
            goto label_835fec;
        }
    }
    ctx->pc = 0x835FD0u;
    // 0x835fd0: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x835fd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x835fd4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x835fd4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x835fd8: 0x0  nop
    ctx->pc = 0x835fd8u;
    // NOP
    // 0x835fdc: 0x0  nop
    ctx->pc = 0x835fdcu;
    // NOP
    // 0x835fe0: 0x460c0003  div.s       $f0, $f0, $f12
    ctx->pc = 0x835fe0u;
    if (ctx->f[12] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[12];
    // 0x835fe4: 0x1000007d  b           . + 4 + (0x7D << 2)
    ctx->pc = 0x835FE4u;
    {
        const bool branch_taken_0x835fe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x835fe4) {
            ctx->pc = 0x8361DCu;
            goto label_8361dc;
        }
    }
    ctx->pc = 0x835FECu;
label_835fec:
    // 0x835fec: 0x1000007a  b           . + 4 + (0x7A << 2)
    ctx->pc = 0x835FECu;
    {
        const bool branch_taken_0x835fec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x835FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x835FECu;
        // 0x835ff0: 0x46006006  mov.s       $f0, $f12 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x835fec) {
            ctx->pc = 0x8361D8u;
            goto label_8361d8;
        }
    }
    ctx->pc = 0x835FF4u;
label_835ff4:
    // 0x835ff4: 0x3c023f2c  lui         $v0, 0x3F2C
    ctx->pc = 0x835ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16172 << 16));
label_835ff8:
    // 0x835ff8: 0x3442a13f  ori         $v0, $v0, 0xA13F
    ctx->pc = 0x835ff8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)41279);
    // 0x835ffc: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x835ffcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x836000: 0x50400010  beql        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x836000u;
    {
        const bool branch_taken_0x836000 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x836000) {
            ctx->pc = 0x836004u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x836000u;
            // 0x836004: 0x460c6382  mul.s       $f14, $f12, $f12 (Delay Slot)
            ctx->f[14] = FPU_MUL_S(ctx->f[12], ctx->f[12]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x836044u;
            goto label_836044;
        }
    }
    ctx->pc = 0x836008u;
    // 0x836008: 0x4c10003  bgez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x836008u;
    {
        const bool branch_taken_0x836008 = (GPR_S32(ctx, 6) >= 0);
        if (branch_taken_0x836008) {
            ctx->pc = 0x836018u;
            goto label_836018;
        }
    }
    ctx->pc = 0x836010u;
    // 0x836010: 0x46006307  neg.s       $f12, $f12
    ctx->pc = 0x836010u;
    ctx->f[12] = FPU_NEG_S(ctx->f[12]);
    // 0x836014: 0x46006b47  neg.s       $f13, $f13
    ctx->pc = 0x836014u;
    ctx->f[13] = FPU_NEG_S(ctx->f[13]);
label_836018:
    // 0x836018: 0x3c013f49  lui         $at, 0x3F49
    ctx->pc = 0x836018u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16201 << 16));
    // 0x83601c: 0x34210fda  ori         $at, $at, 0xFDA
    ctx->pc = 0x83601cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4058);
    // 0x836020: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x836020u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x836024: 0x3c013322  lui         $at, 0x3322
    ctx->pc = 0x836024u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13090 << 16));
    // 0x836028: 0x34212168  ori         $at, $at, 0x2168
    ctx->pc = 0x836028u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)8552);
    // 0x83602c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x83602cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x836030: 0x460c0381  sub.s       $f14, $f0, $f12
    ctx->pc = 0x836030u;
    ctx->f[14] = FPU_SUB_S(ctx->f[0], ctx->f[12]);
    // 0x836034: 0x460d0ac1  sub.s       $f11, $f1, $f13
    ctx->pc = 0x836034u;
    ctx->f[11] = FPU_SUB_S(ctx->f[1], ctx->f[13]);
    // 0x836038: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x836038u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x83603c: 0x460b7300  add.s       $f12, $f14, $f11
    ctx->pc = 0x83603cu;
    ctx->f[12] = FPU_ADD_S(ctx->f[14], ctx->f[11]);
    // 0x836040: 0x460c6382  mul.s       $f14, $f12, $f12
    ctx->pc = 0x836040u;
    ctx->f[14] = FPU_MUL_S(ctx->f[12], ctx->f[12]);
label_836044:
    // 0x836044: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x836044u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x836048: 0x24624770  addiu       $v0, $v1, 0x4770
    ctx->pc = 0x836048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 18288));
    // 0x83604c: 0xc4694770  lwc1        $f9, 0x4770($v1)
    ctx->pc = 0x83604cu;
    { uint32_t bits = FAST_READ32(0x904770u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x836050: 0xc4440030  lwc1        $f4, 0x30($v0)
    ctx->pc = 0x836050u;
    { uint32_t bits = FAST_READ32(0x9047A0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x836054: 0x3c033f2c  lui         $v1, 0x3F2C
    ctx->pc = 0x836054u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16172 << 16));
    // 0x836058: 0x460e72c2  mul.s       $f11, $f14, $f14
    ctx->pc = 0x836058u;
    ctx->f[11] = FPU_MUL_S(ctx->f[14], ctx->f[14]);
    // 0x83605c: 0xc445002c  lwc1        $f5, 0x2C($v0)
    ctx->pc = 0x83605cu;
    { uint32_t bits = FAST_READ32(0x90479Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x836060: 0xc4460028  lwc1        $f6, 0x28($v0)
    ctx->pc = 0x836060u;
    { uint32_t bits = FAST_READ32(0x904798u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x836064: 0x460c73c2  mul.s       $f15, $f14, $f12
    ctx->pc = 0x836064u;
    ctx->f[15] = FPU_MUL_S(ctx->f[14], ctx->f[12]);
    // 0x836068: 0xc4420024  lwc1        $f2, 0x24($v0)
    ctx->pc = 0x836068u;
    { uint32_t bits = FAST_READ32(0x904794u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x83606c: 0x3463a13f  ori         $v1, $v1, 0xA13F
    ctx->pc = 0x83606cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)41279);
    // 0x836070: 0x46045902  mul.s       $f4, $f11, $f4
    ctx->pc = 0x836070u;
    ctx->f[4] = FPU_MUL_S(ctx->f[11], ctx->f[4]);
    // 0x836074: 0xc4430020  lwc1        $f3, 0x20($v0)
    ctx->pc = 0x836074u;
    { uint32_t bits = FAST_READ32(0x904790u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x836078: 0x46055942  mul.s       $f5, $f11, $f5
    ctx->pc = 0x836078u;
    ctx->f[5] = FPU_MUL_S(ctx->f[11], ctx->f[5]);
    // 0x83607c: 0xc440001c  lwc1        $f0, 0x1C($v0)
    ctx->pc = 0x83607cu;
    { uint32_t bits = FAST_READ32(0x90478Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x836080: 0xc4470018  lwc1        $f7, 0x18($v0)
    ctx->pc = 0x836080u;
    { uint32_t bits = FAST_READ32(0x904788u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x836084: 0x460f4a42  mul.s       $f9, $f9, $f15
    ctx->pc = 0x836084u;
    ctx->f[9] = FPU_MUL_S(ctx->f[9], ctx->f[15]);
    // 0x836088: 0x46043180  add.s       $f6, $f6, $f4
    ctx->pc = 0x836088u;
    ctx->f[6] = FPU_ADD_S(ctx->f[6], ctx->f[4]);
    // 0x83608c: 0xc4410014  lwc1        $f1, 0x14($v0)
    ctx->pc = 0x83608cu;
    { uint32_t bits = FAST_READ32(0x904784u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x836090: 0x46051080  add.s       $f2, $f2, $f5
    ctx->pc = 0x836090u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[5]);
    // 0x836094: 0xc4440010  lwc1        $f4, 0x10($v0)
    ctx->pc = 0x836094u;
    { uint32_t bits = FAST_READ32(0x904780u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x836098: 0xc445000c  lwc1        $f5, 0xC($v0)
    ctx->pc = 0x836098u;
    { uint32_t bits = FAST_READ32(0x90477Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x83609c: 0x65182a  slt         $v1, $v1, $a1
    ctx->pc = 0x83609cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x8360a0: 0x46065982  mul.s       $f6, $f11, $f6
    ctx->pc = 0x8360a0u;
    ctx->f[6] = FPU_MUL_S(ctx->f[11], ctx->f[6]);
    // 0x8360a4: 0xc4480008  lwc1        $f8, 0x8($v0)
    ctx->pc = 0x8360a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x8360a8: 0x46025882  mul.s       $f2, $f11, $f2
    ctx->pc = 0x8360a8u;
    ctx->f[2] = FPU_MUL_S(ctx->f[11], ctx->f[2]);
    // 0x8360ac: 0xc44a0004  lwc1        $f10, 0x4($v0)
    ctx->pc = 0x8360acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x8360b0: 0x460618c0  add.s       $f3, $f3, $f6
    ctx->pc = 0x8360b0u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[6]);
    // 0x8360b4: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x8360b4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x8360b8: 0x460358c2  mul.s       $f3, $f11, $f3
    ctx->pc = 0x8360b8u;
    ctx->f[3] = FPU_MUL_S(ctx->f[11], ctx->f[3]);
    // 0x8360bc: 0x46005802  mul.s       $f0, $f11, $f0
    ctx->pc = 0x8360bcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[11], ctx->f[0]);
    // 0x8360c0: 0x460339c0  add.s       $f7, $f7, $f3
    ctx->pc = 0x8360c0u;
    ctx->f[7] = FPU_ADD_S(ctx->f[7], ctx->f[3]);
    // 0x8360c4: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x8360c4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x8360c8: 0x460759c2  mul.s       $f7, $f11, $f7
    ctx->pc = 0x8360c8u;
    ctx->f[7] = FPU_MUL_S(ctx->f[11], ctx->f[7]);
    // 0x8360cc: 0x46015842  mul.s       $f1, $f11, $f1
    ctx->pc = 0x8360ccu;
    ctx->f[1] = FPU_MUL_S(ctx->f[11], ctx->f[1]);
    // 0x8360d0: 0x46072100  add.s       $f4, $f4, $f7
    ctx->pc = 0x8360d0u;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[7]);
    // 0x8360d4: 0x46012940  add.s       $f5, $f5, $f1
    ctx->pc = 0x8360d4u;
    ctx->f[5] = FPU_ADD_S(ctx->f[5], ctx->f[1]);
    // 0x8360d8: 0x46045902  mul.s       $f4, $f11, $f4
    ctx->pc = 0x8360d8u;
    ctx->f[4] = FPU_MUL_S(ctx->f[11], ctx->f[4]);
    // 0x8360dc: 0x46055942  mul.s       $f5, $f11, $f5
    ctx->pc = 0x8360dcu;
    ctx->f[5] = FPU_MUL_S(ctx->f[11], ctx->f[5]);
    // 0x8360e0: 0x46044200  add.s       $f8, $f8, $f4
    ctx->pc = 0x8360e0u;
    ctx->f[8] = FPU_ADD_S(ctx->f[8], ctx->f[4]);
    // 0x8360e4: 0x460550c0  add.s       $f3, $f10, $f5
    ctx->pc = 0x8360e4u;
    ctx->f[3] = FPU_ADD_S(ctx->f[10], ctx->f[5]);
    // 0x8360e8: 0x46087102  mul.s       $f4, $f14, $f8
    ctx->pc = 0x8360e8u;
    ctx->f[4] = FPU_MUL_S(ctx->f[14], ctx->f[8]);
    // 0x8360ec: 0x46041800  add.s       $f0, $f3, $f4
    ctx->pc = 0x8360ecu;
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[4]);
    // 0x8360f0: 0x46007802  mul.s       $f0, $f15, $f0
    ctx->pc = 0x8360f0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[15], ctx->f[0]);
    // 0x8360f4: 0x460d0000  add.s       $f0, $f0, $f13
    ctx->pc = 0x8360f4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[13]);
    // 0x8360f8: 0x46007002  mul.s       $f0, $f14, $f0
    ctx->pc = 0x8360f8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[14], ctx->f[0]);
    // 0x8360fc: 0x460068c0  add.s       $f3, $f13, $f0
    ctx->pc = 0x8360fcu;
    ctx->f[3] = FPU_ADD_S(ctx->f[13], ctx->f[0]);
    // 0x836100: 0x460918c0  add.s       $f3, $f3, $f9
    ctx->pc = 0x836100u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[9]);
    // 0x836104: 0x10600014  beqz        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x836104u;
    {
        const bool branch_taken_0x836104 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x836108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836104u;
        // 0x836108: 0x460362c0  add.s       $f11, $f12, $f3 (Delay Slot)
        ctx->f[11] = FPU_ADD_S(ctx->f[12], ctx->f[3]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x836104) {
            ctx->pc = 0x836158u;
            goto label_836158;
        }
    }
    ctx->pc = 0x83610Cu;
    // 0x83610c: 0x44842000  mtc1        $a0, $f4
    ctx->pc = 0x83610cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x836110: 0x46802120  cvt.s.w     $f4, $f4
    ctx->pc = 0x836110u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x836114: 0x61f83  sra         $v1, $a2, 30
    ctx->pc = 0x836114u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 6), 30));
    // 0x836118: 0x460b5802  mul.s       $f0, $f11, $f11
    ctx->pc = 0x836118u;
    ctx->f[0] = FPU_MUL_S(ctx->f[11], ctx->f[11]);
    // 0x83611c: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x83611cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x836120: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x836120u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x836124: 0x46045840  add.s       $f1, $f11, $f4
    ctx->pc = 0x836124u;
    ctx->f[1] = FPU_ADD_S(ctx->f[11], ctx->f[4]);
    // 0x836128: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x836128u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x83612c: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x83612cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x836130: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x836130u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x836134: 0x0  nop
    ctx->pc = 0x836134u;
    // NOP
    // 0x836138: 0x0  nop
    ctx->pc = 0x836138u;
    // NOP
    // 0x83613c: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x83613cu;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x836140: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x836140u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x836144: 0x46006001  sub.s       $f0, $f12, $f0
    ctx->pc = 0x836144u;
    ctx->f[0] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
    // 0x836148: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x836148u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x83614c: 0x46002001  sub.s       $f0, $f4, $f0
    ctx->pc = 0x83614cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[4], ctx->f[0]);
    // 0x836150: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x836150u;
    {
        const bool branch_taken_0x836150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x836154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836150u;
        // 0x836154: 0x46001002  mul.s       $f0, $f2, $f0 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x836150) {
            ctx->pc = 0x8361D8u;
            goto label_8361d8;
        }
    }
    ctx->pc = 0x836158u;
label_836158:
    // 0x836158: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x836158u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83615c: 0x1082001e  beq         $a0, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x83615Cu;
    {
        const bool branch_taken_0x83615c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x836160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83615Cu;
        // 0x836160: 0x46005806  mov.s       $f0, $f11 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[11]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x83615c) {
            ctx->pc = 0x8361D8u;
            goto label_8361d8;
        }
    }
    ctx->pc = 0x836164u;
    // 0x836164: 0x44025800  mfc1        $v0, $f11
    ctx->pc = 0x836164u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[11], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x836168: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x836168u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83616c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x83616cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x836170: 0x3442f000  ori         $v0, $v0, 0xF000
    ctx->pc = 0x836170u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
    // 0x836174: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x836174u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x836178: 0x44837000  mtc1        $v1, $f14
    ctx->pc = 0x836178u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x83617c: 0x460c7041  sub.s       $f1, $f14, $f12
    ctx->pc = 0x83617cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[14], ctx->f[12]);
    // 0x836180: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x836180u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x836184: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x836184u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x836188: 0x0  nop
    ctx->pc = 0x836188u;
    // NOP
    // 0x83618c: 0x0  nop
    ctx->pc = 0x83618cu;
    // NOP
    // 0x836190: 0x460b0003  div.s       $f0, $f0, $f11
    ctx->pc = 0x836190u;
    if (ctx->f[11] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[11];
    // 0x836194: 0x46011901  sub.s       $f4, $f3, $f1
    ctx->pc = 0x836194u;
    ctx->f[4] = FPU_SUB_S(ctx->f[3], ctx->f[1]);
    // 0x836198: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x836198u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x83619c: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x83619cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8361a0: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x8361a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x8361a4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x8361a4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x8361a8: 0x460e0042  mul.s       $f1, $f0, $f14
    ctx->pc = 0x8361a8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[14]);
    // 0x8361ac: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x8361acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x8361b0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x8361b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x8361b4: 0x46000bc0  add.s       $f15, $f1, $f0
    ctx->pc = 0x8361b4u;
    ctx->f[15] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x8361b8: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x8361b8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x8361bc: 0x46040802  mul.s       $f0, $f1, $f4
    ctx->pc = 0x8361bcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x8361c0: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x8361c0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x8361c4: 0x46007800  add.s       $f0, $f15, $f0
    ctx->pc = 0x8361c4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[15], ctx->f[0]);
    // 0x8361c8: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x8361c8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x8361cc: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x8361ccu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x8361d0: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x8361d0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x8361d4: 0x0  nop
    ctx->pc = 0x8361d4u;
    // NOP
label_8361d8:
    // 0x8361d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8361d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_8361dc:
    // 0x8361dc: 0x3e00008  jr          $ra
    ctx->pc = 0x8361DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8361E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8361DCu;
        // 0x8361e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8361DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8361E4u;
    // 0x8361e4: 0x0  nop
    ctx->pc = 0x8361e4u;
    // NOP
}
