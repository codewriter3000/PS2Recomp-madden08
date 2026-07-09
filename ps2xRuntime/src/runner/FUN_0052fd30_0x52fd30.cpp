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

// Function: FUN_0052fd30
// Address: 0x52fd30 - 0x530468
void FUN_0052fd30_0x52fd30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0052fd30_0x52fd30");
#endif

    switch (ctx->pc) {
        case 0x52fd80u: goto label_52fd80;
        case 0x52fd8cu: goto label_52fd8c;
        case 0x52fd94u: goto label_52fd94;
        case 0x52fda0u: goto label_52fda0;
        case 0x52fda8u: goto label_52fda8;
        case 0x52fddcu: goto label_52fddc;
        case 0x52fdf4u: goto label_52fdf4;
        case 0x52fe48u: goto label_52fe48;
        case 0x52fe5cu: goto label_52fe5c;
        case 0x52fe74u: goto label_52fe74;
        case 0x52fea8u: goto label_52fea8;
        case 0x52fec4u: goto label_52fec4;
        case 0x52fee4u: goto label_52fee4;
        case 0x52ff04u: goto label_52ff04;
        case 0x52ff2cu: goto label_52ff2c;
        case 0x52ff4cu: goto label_52ff4c;
        case 0x52ff6cu: goto label_52ff6c;
        case 0x52ff7cu: goto label_52ff7c;
        case 0x52ff8cu: goto label_52ff8c;
        case 0x52ff98u: goto label_52ff98;
        case 0x52ffa8u: goto label_52ffa8;
        case 0x52ffbcu: goto label_52ffbc;
        case 0x52ffd4u: goto label_52ffd4;
        case 0x530008u: goto label_530008;
        case 0x53001cu: goto label_53001c;
        case 0x530034u: goto label_530034;
        case 0x530070u: goto label_530070;
        case 0x530080u: goto label_530080;
        case 0x530094u: goto label_530094;
        case 0x5300acu: goto label_5300ac;
        case 0x5300e8u: goto label_5300e8;
        case 0x5300f8u: goto label_5300f8;
        case 0x530100u: goto label_530100;
        case 0x530124u: goto label_530124;
        case 0x530148u: goto label_530148;
        case 0x53015cu: goto label_53015c;
        case 0x530170u: goto label_530170;
        case 0x53017cu: goto label_53017c;
        case 0x53018cu: goto label_53018c;
        case 0x53019cu: goto label_53019c;
        case 0x5301a8u: goto label_5301a8;
        case 0x5301b4u: goto label_5301b4;
        case 0x5301bcu: goto label_5301bc;
        case 0x5301c8u: goto label_5301c8;
        case 0x5301d4u: goto label_5301d4;
        case 0x5301f0u: goto label_5301f0;
        case 0x530200u: goto label_530200;
        case 0x53024cu: goto label_53024c;
        case 0x530278u: goto label_530278;
        case 0x5302a4u: goto label_5302a4;
        case 0x5302d0u: goto label_5302d0;
        case 0x5302d8u: goto label_5302d8;
        case 0x5302e0u: goto label_5302e0;
        case 0x5302ecu: goto label_5302ec;
        case 0x5302f4u: goto label_5302f4;
        case 0x530304u: goto label_530304;
        case 0x530334u: goto label_530334;
        case 0x530354u: goto label_530354;
        case 0x530370u: goto label_530370;
        case 0x53037cu: goto label_53037c;
        case 0x530398u: goto label_530398;
        case 0x5303a8u: goto label_5303a8;
        case 0x5303bcu: goto label_5303bc;
        case 0x5303dcu: goto label_5303dc;
        case 0x5303fcu: goto label_5303fc;
        case 0x530408u: goto label_530408;
        case 0x530418u: goto label_530418;
        case 0x530420u: goto label_530420;
        case 0x530428u: goto label_530428;
        default: break;
    }

    ctx->pc = 0x52fd30u;

    // 0x52fd30: 0x27bdfe00  addiu       $sp, $sp, -0x200
    ctx->pc = 0x52fd30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966784));
    // 0x52fd34: 0x7fb001d0  sq          $s0, 0x1D0($sp)
    ctx->pc = 0x52fd34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 16));
    // 0x52fd38: 0x7fb60170  sq          $s6, 0x170($sp)
    ctx->pc = 0x52fd38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 22));
    // 0x52fd3c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x52fd3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52fd40: 0x7fb70160  sq          $s7, 0x160($sp)
    ctx->pc = 0x52fd40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 23));
    // 0x52fd44: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x52fd44u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52fd48: 0xe7b401e0  swc1        $f20, 0x1E0($sp)
    ctx->pc = 0x52fd48u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 480), bits); }
    // 0x52fd4c: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x52fd4cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52fd50: 0x7fbe0150  sq          $fp, 0x150($sp)
    ctx->pc = 0x52fd50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 30));
    // 0x52fd54: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x52fd54u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x52fd58: 0xe7b501e8  swc1        $f21, 0x1E8($sp)
    ctx->pc = 0x52fd58u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 488), bits); }
    // 0x52fd5c: 0x7fb101c0  sq          $s1, 0x1C0($sp)
    ctx->pc = 0x52fd5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 17));
    // 0x52fd60: 0x7fb201b0  sq          $s2, 0x1B0($sp)
    ctx->pc = 0x52fd60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 18));
    // 0x52fd64: 0x7fb301a0  sq          $s3, 0x1A0($sp)
    ctx->pc = 0x52fd64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 19));
    // 0x52fd68: 0x7fb40190  sq          $s4, 0x190($sp)
    ctx->pc = 0x52fd68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 20));
    // 0x52fd6c: 0x7fb50180  sq          $s5, 0x180($sp)
    ctx->pc = 0x52fd6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 21));
    // 0x52fd70: 0xffbf0140  sd          $ra, 0x140($sp)
    ctx->pc = 0x52fd70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 31));
    // 0x52fd74: 0xe7b701f8  swc1        $f23, 0x1F8($sp)
    ctx->pc = 0x52fd74u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 504), bits); }
    // 0x52fd78: 0xc1eb0a8  jal         func_7AC2A0
    ctx->pc = 0x52FD78u;
    SET_GPR_U32(ctx, 31, 0x52FD80u);
    ctx->pc = 0x52FD7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52FD78u;
    // 0x52fd7c: 0xe7b601f0  swc1        $f22, 0x1F0($sp) (Delay Slot)
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 496), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AC2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AC2A0u, 0x52FD78u, 0x52FD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52FD80u;
label_52fd80:
    // 0x52fd80: 0x4600a543  div.s       $f21, $f20, $f0
    ctx->pc = 0x52fd80u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = copysignf(INFINITY, ctx->f[20] * 0.0f); } else ctx->f[21] = ctx->f[20] / ctx->f[0];
    // 0x52fd84: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x52FD84u;
    SET_GPR_U32(ctx, 31, 0x52FD8Cu);
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x52FD84u, 0x52FD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52FD8Cu;
label_52fd8c:
    // 0x52fd8c: 0xc1f1092  jal         func_7C4248
    ctx->pc = 0x52FD8Cu;
    SET_GPR_U32(ctx, 31, 0x52FD94u);
    ctx->pc = 0x7C4248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4248u, 0x52FD8Cu, 0x52FD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52FD94u;
label_52fd94:
    // 0x52fd94: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x52fd94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x52fd98: 0xc1f12c0  jal         func_7C4B00
    ctx->pc = 0x52FD98u;
    SET_GPR_U32(ctx, 31, 0x52FDA0u);
    ctx->pc = 0x52FD9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52FD98u;
    // 0x52fd9c: 0x80f02d  daddu       $fp, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4B00u, 0x52FD98u, 0x52FDA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52FDA0u;
label_52fda0:
    // 0x52fda0: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x52FDA0u;
    SET_GPR_U32(ctx, 31, 0x52FDA8u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x52FDA0u, 0x52FDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52FDA8u;
label_52fda8:
    // 0x52fda8: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x52fda8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x52fdac: 0x5040019f  beql        $v0, $zero, . + 4 + (0x19F << 2)
    ctx->pc = 0x52FDACu;
    {
        const bool branch_taken_0x52fdac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x52fdac) {
            ctx->pc = 0x52FDB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52FDACu;
            // 0x52fdb0: 0x7bb001d0  lq          $s0, 0x1D0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 464)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x53042Cu;
            goto label_53042c;
        }
    }
    ctx->pc = 0x52FDB4u;
    // 0x52fdb4: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x52fdb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x52fdb8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x52fdb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x52fdbc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x52fdbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x52fdc0: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x52FDC0u;
    {
        const bool branch_taken_0x52fdc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x52fdc0) {
            ctx->pc = 0x52FDD4u;
            goto label_52fdd4;
        }
    }
    ctx->pc = 0x52FDC8u;
    // 0x52fdc8: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x52fdc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x52fdcc: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x52FDCCu;
    {
        const bool branch_taken_0x52fdcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x52fdcc) {
            ctx->pc = 0x52FDD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52FDCCu;
            // 0x52fdd0: 0x96070008  lhu         $a3, 0x8($s0) (Delay Slot)
            SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x52FDE4u;
            goto label_52fde4;
        }
    }
    ctx->pc = 0x52FDD4u;
label_52fdd4:
    // 0x52fdd4: 0xc1eb108  jal         func_7AC420
    ctx->pc = 0x52FDD4u;
    SET_GPR_U32(ctx, 31, 0x52FDDCu);
    ctx->pc = 0x52FDD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52FDD4u;
    // 0x52fdd8: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AC420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AC420u, 0x52FDD4u, 0x52FDDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52FDDCu;
label_52fddc:
    // 0x52fddc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x52FDDCu;
    {
        const bool branch_taken_0x52fddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52FDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52FDDCu;
        // 0x52fde0: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52fddc) {
            ctx->pc = 0x52FDF8u;
            goto label_52fdf8;
        }
    }
    ctx->pc = 0x52FDE4u;
label_52fde4:
    // 0x52fde4: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x52fde4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52fde8: 0x96060004  lhu         $a2, 0x4($s0)
    ctx->pc = 0x52fde8u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x52fdec: 0xc1eb0e8  jal         func_7AC3A0
    ctx->pc = 0x52FDECu;
    SET_GPR_U32(ctx, 31, 0x52FDF4u);
    ctx->pc = 0x52FDF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52FDECu;
    // 0x52fdf0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AC3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AC3A0u, 0x52FDECu, 0x52FDF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52FDF4u;
label_52fdf4:
    // 0x52fdf4: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x52fdf4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_52fdf8:
    // 0x52fdf8: 0x12a0018b  beqz        $s5, . + 4 + (0x18B << 2)
    ctx->pc = 0x52FDF8u;
    {
        const bool branch_taken_0x52fdf8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x52FDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52FDF8u;
        // 0x52fdfc: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x52fdf8) {
            ctx->pc = 0x530428u;
            goto label_530428;
        }
    }
    ctx->pc = 0x52FE00u;
    // 0x52fe00: 0xc6a00000  lwc1        $f0, 0x0($s5)
    ctx->pc = 0x52fe00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52fe04: 0x26a4009c  addiu       $a0, $s5, 0x9C
    ctx->pc = 0x52fe04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 156));
    // 0x52fe08: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x52fe08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52fe0c: 0xe7a00060  swc1        $f0, 0x60($sp)
    ctx->pc = 0x52fe0cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x52fe10: 0x3c014736  lui         $at, 0x4736
    ctx->pc = 0x52fe10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18230 << 16));
    // 0x52fe14: 0x34210b61  ori         $at, $at, 0xB61
    ctx->pc = 0x52fe14u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2913);
    // 0x52fe18: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x52fe18u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x52fe1c: 0xc6a00008  lwc1        $f0, 0x8($s5)
    ctx->pc = 0x52fe1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52fe20: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x52fe20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x52fe24: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x52fe24u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x52fe28: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x52fe28u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x52fe2c: 0x3c0138d1  lui         $at, 0x38D1
    ctx->pc = 0x52fe2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14545 << 16));
    // 0x52fe30: 0x3421b717  ori         $at, $at, 0xB717
    ctx->pc = 0x52fe30u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)46871);
    // 0x52fe34: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x52fe34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x52fe38: 0xe7a00064  swc1        $f0, 0x64($sp)
    ctx->pc = 0x52fe38u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    // 0x52fe3c: 0xc6a10004  lwc1        $f1, 0x4($s5)
    ctx->pc = 0x52fe3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52fe40: 0xc1ec3c6  jal         func_7B0F18
    ctx->pc = 0x52FE40u;
    SET_GPR_U32(ctx, 31, 0x52FE48u);
    ctx->pc = 0x52FE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52FE40u;
    // 0x52fe44: 0xe7a10068  swc1        $f1, 0x68($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0F18u, 0x52FE40u, 0x52FE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52FE48u;
label_52fe48:
    // 0x52fe48: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x52fe48u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x52fe4c: 0x26a400ac  addiu       $a0, $s5, 0xAC
    ctx->pc = 0x52fe4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 172));
    // 0x52fe50: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x52fe50u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x52fe54: 0xc1ec3c6  jal         func_7B0F18
    ctx->pc = 0x52FE54u;
    SET_GPR_U32(ctx, 31, 0x52FE5Cu);
    ctx->pc = 0x52FE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52FE54u;
    // 0x52fe58: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0F18u, 0x52FE54u, 0x52FE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52FE5Cu;
label_52fe5c:
    // 0x52fe5c: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x52fe5cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x52fe60: 0x26a400bc  addiu       $a0, $s5, 0xBC
    ctx->pc = 0x52fe60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 188));
    // 0x52fe64: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x52fe64u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x52fe68: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x52fe68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52fe6c: 0xc1ec3c6  jal         func_7B0F18
    ctx->pc = 0x52FE6Cu;
    SET_GPR_U32(ctx, 31, 0x52FE74u);
    ctx->pc = 0x52FE70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52FE6Cu;
    // 0x52fe70: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0F18u, 0x52FE6Cu, 0x52FE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52FE74u;
label_52fe74:
    // 0x52fe74: 0xc7a30000  lwc1        $f3, 0x0($sp)
    ctx->pc = 0x52fe74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x52fe78: 0x26a400cc  addiu       $a0, $s5, 0xCC
    ctx->pc = 0x52fe78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 204));
    // 0x52fe7c: 0xc7a20004  lwc1        $f2, 0x4($sp)
    ctx->pc = 0x52fe7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x52fe80: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x52fe80u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x52fe84: 0xc6c100f4  lwc1        $f1, 0xF4($s6)
    ctx->pc = 0x52fe84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 244)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52fe88: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x52fe88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52fe8c: 0x460118c2  mul.s       $f3, $f3, $f1
    ctx->pc = 0x52fe8cu;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x52fe90: 0x46011082  mul.s       $f2, $f2, $f1
    ctx->pc = 0x52fe90u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x52fe94: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x52fe94u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x52fe98: 0xe7a30000  swc1        $f3, 0x0($sp)
    ctx->pc = 0x52fe98u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x52fe9c: 0xe7a20004  swc1        $f2, 0x4($sp)
    ctx->pc = 0x52fe9cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x52fea0: 0xc1ec3c6  jal         func_7B0F18
    ctx->pc = 0x52FEA0u;
    SET_GPR_U32(ctx, 31, 0x52FEA8u);
    ctx->pc = 0x52FEA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52FEA0u;
    // 0x52fea4: 0xe7a00008  swc1        $f0, 0x8($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0F18u, 0x52FEA0u, 0x52FEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52FEA8u;
label_52fea8:
    // 0x52fea8: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x52fea8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x52feac: 0x26a400ec  addiu       $a0, $s5, 0xEC
    ctx->pc = 0x52feacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 236));
    // 0x52feb0: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x52feb0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x52feb4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x52feb4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x52feb8: 0xe7a10090  swc1        $f1, 0x90($sp)
    ctx->pc = 0x52feb8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x52febc: 0xc1ec3c6  jal         func_7B0F18
    ctx->pc = 0x52FEBCu;
    SET_GPR_U32(ctx, 31, 0x52FEC4u);
    ctx->pc = 0x52FEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52FEBCu;
    // 0x52fec0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0F18u, 0x52FEBCu, 0x52FEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52FEC4u;
label_52fec4:
    // 0x52fec4: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x52fec4u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x52fec8: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x52fec8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x52fecc: 0x26a400dc  addiu       $a0, $s5, 0xDC
    ctx->pc = 0x52feccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 220));
    // 0x52fed0: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x52fed0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x52fed4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x52fed4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x52fed8: 0xe7a10094  swc1        $f1, 0x94($sp)
    ctx->pc = 0x52fed8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 148), bits); }
    // 0x52fedc: 0xc1ec3c6  jal         func_7B0F18
    ctx->pc = 0x52FEDCu;
    SET_GPR_U32(ctx, 31, 0x52FEE4u);
    ctx->pc = 0x52FEE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52FEDCu;
    // 0x52fee0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0F18u, 0x52FEDCu, 0x52FEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52FEE4u;
label_52fee4:
    // 0x52fee4: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x52fee4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x52fee8: 0x27b20120  addiu       $s2, $sp, 0x120
    ctx->pc = 0x52fee8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x52feec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x52feecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52fef0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x52fef0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52fef4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x52fef4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x52fef8: 0xe7a10098  swc1        $f1, 0x98($sp)
    ctx->pc = 0x52fef8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    // 0x52fefc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x52FEFCu;
    SET_GPR_U32(ctx, 31, 0x52FF04u);
    ctx->pc = 0x52FF00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52FEFCu;
    // 0x52ff00: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x52FEFCu, 0x52FF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52FF04u;
label_52ff04:
    // 0x52ff04: 0x27b00130  addiu       $s0, $sp, 0x130
    ctx->pc = 0x52ff04u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x52ff08: 0x27b400f0  addiu       $s4, $sp, 0xF0
    ctx->pc = 0x52ff08u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x52ff0c: 0x8fa60090  lw          $a2, 0x90($sp)
    ctx->pc = 0x52ff0cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x52ff10: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x52ff10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52ff14: 0xe7b6012c  swc1        $f22, 0x12C($sp)
    ctx->pc = 0x52ff14u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 300), bits); }
    // 0x52ff18: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x52ff18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52ff1c: 0xe7b60130  swc1        $f22, 0x130($sp)
    ctx->pc = 0x52ff1cu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 304), bits); }
    // 0x52ff20: 0xafa00134  sw          $zero, 0x134($sp)
    ctx->pc = 0x52ff20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 0));
    // 0x52ff24: 0xc1f4cd2  jal         func_7D3348
    ctx->pc = 0x52FF24u;
    SET_GPR_U32(ctx, 31, 0x52FF2Cu);
    ctx->pc = 0x52FF28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52FF24u;
    // 0x52ff28: 0xafa00138  sw          $zero, 0x138($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 312), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3348u, 0x52FF24u, 0x52FF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52FF2Cu;
label_52ff2c:
    // 0x52ff2c: 0x27b30100  addiu       $s3, $sp, 0x100
    ctx->pc = 0x52ff2cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x52ff30: 0x8fa60094  lw          $a2, 0x94($sp)
    ctx->pc = 0x52ff30u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x52ff34: 0xafa00130  sw          $zero, 0x130($sp)
    ctx->pc = 0x52ff34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 0));
    // 0x52ff38: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x52ff38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52ff3c: 0xe7b60134  swc1        $f22, 0x134($sp)
    ctx->pc = 0x52ff3cu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 308), bits); }
    // 0x52ff40: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x52ff40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52ff44: 0xc1f4cd2  jal         func_7D3348
    ctx->pc = 0x52FF44u;
    SET_GPR_U32(ctx, 31, 0x52FF4Cu);
    ctx->pc = 0x52FF48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52FF44u;
    // 0x52ff48: 0xafa00138  sw          $zero, 0x138($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 312), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3348u, 0x52FF44u, 0x52FF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52FF4Cu;
label_52ff4c:
    // 0x52ff4c: 0x27b10110  addiu       $s1, $sp, 0x110
    ctx->pc = 0x52ff4cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x52ff50: 0x8fa60098  lw          $a2, 0x98($sp)
    ctx->pc = 0x52ff50u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x52ff54: 0xafa00130  sw          $zero, 0x130($sp)
    ctx->pc = 0x52ff54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 0));
    // 0x52ff58: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x52ff58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52ff5c: 0xafa00134  sw          $zero, 0x134($sp)
    ctx->pc = 0x52ff5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 0));
    // 0x52ff60: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x52ff60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52ff64: 0xc1f4cd2  jal         func_7D3348
    ctx->pc = 0x52FF64u;
    SET_GPR_U32(ctx, 31, 0x52FF6Cu);
    ctx->pc = 0x52FF68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52FF64u;
    // 0x52ff68: 0xe7b60138  swc1        $f22, 0x138($sp) (Delay Slot)
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 312), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3348u, 0x52FF64u, 0x52FF6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52FF6Cu;
label_52ff6c:
    // 0x52ff6c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x52ff6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52ff70: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x52ff70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52ff74: 0xc1f4b72  jal         func_7D2DC8
    ctx->pc = 0x52FF74u;
    SET_GPR_U32(ctx, 31, 0x52FF7Cu);
    ctx->pc = 0x52FF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52FF74u;
    // 0x52ff78: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D2DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D2DC8u, 0x52FF74u, 0x52FF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52FF7Cu;
label_52ff7c:
    // 0x52ff7c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x52ff7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52ff80: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x52ff80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52ff84: 0xc1f4b72  jal         func_7D2DC8
    ctx->pc = 0x52FF84u;
    SET_GPR_U32(ctx, 31, 0x52FF8Cu);
    ctx->pc = 0x52FF88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52FF84u;
    // 0x52ff88: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D2DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D2DC8u, 0x52FF84u, 0x52FF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52FF8Cu;
label_52ff8c:
    // 0x52ff8c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x52ff8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52ff90: 0xc1f4bee  jal         func_7D2FB8
    ctx->pc = 0x52FF90u;
    SET_GPR_U32(ctx, 31, 0x52FF98u);
    ctx->pc = 0x52FF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52FF90u;
    // 0x52ff94: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D2FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D2FB8u, 0x52FF90u, 0x52FF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52FF98u;
label_52ff98:
    // 0x52ff98: 0x26a4000c  addiu       $a0, $s5, 0xC
    ctx->pc = 0x52ff98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 12));
    // 0x52ff9c: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x52ff9cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x52ffa0: 0xc1ec3c6  jal         func_7B0F18
    ctx->pc = 0x52FFA0u;
    SET_GPR_U32(ctx, 31, 0x52FFA8u);
    ctx->pc = 0x52FFA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52FFA0u;
    // 0x52ffa4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0F18u, 0x52FFA0u, 0x52FFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52FFA8u;
label_52ffa8:
    // 0x52ffa8: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x52ffa8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x52ffac: 0x26a4002c  addiu       $a0, $s5, 0x2C
    ctx->pc = 0x52ffacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 44));
    // 0x52ffb0: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x52ffb0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x52ffb4: 0xc1ec3c6  jal         func_7B0F18
    ctx->pc = 0x52FFB4u;
    SET_GPR_U32(ctx, 31, 0x52FFBCu);
    ctx->pc = 0x52FFB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52FFB4u;
    // 0x52ffb8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0F18u, 0x52FFB4u, 0x52FFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52FFBCu;
label_52ffbc:
    // 0x52ffbc: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x52ffbcu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x52ffc0: 0x26a4001c  addiu       $a0, $s5, 0x1C
    ctx->pc = 0x52ffc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 28));
    // 0x52ffc4: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x52ffc4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x52ffc8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x52ffc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52ffcc: 0xc1ec3c6  jal         func_7B0F18
    ctx->pc = 0x52FFCCu;
    SET_GPR_U32(ctx, 31, 0x52FFD4u);
    ctx->pc = 0x52FFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52FFCCu;
    // 0x52ffd0: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0F18u, 0x52FFCCu, 0x52FFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52FFD4u;
label_52ffd4:
    // 0x52ffd4: 0xc7a30010  lwc1        $f3, 0x10($sp)
    ctx->pc = 0x52ffd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x52ffd8: 0x26a4006c  addiu       $a0, $s5, 0x6C
    ctx->pc = 0x52ffd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 108));
    // 0x52ffdc: 0xc7a20014  lwc1        $f2, 0x14($sp)
    ctx->pc = 0x52ffdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x52ffe0: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x52ffe0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x52ffe4: 0xc6c100f4  lwc1        $f1, 0xF4($s6)
    ctx->pc = 0x52ffe4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 244)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52ffe8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x52ffe8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52ffec: 0x460118c2  mul.s       $f3, $f3, $f1
    ctx->pc = 0x52ffecu;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x52fff0: 0x46011082  mul.s       $f2, $f2, $f1
    ctx->pc = 0x52fff0u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x52fff4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x52fff4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x52fff8: 0xe7a30010  swc1        $f3, 0x10($sp)
    ctx->pc = 0x52fff8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x52fffc: 0xe7a20014  swc1        $f2, 0x14($sp)
    ctx->pc = 0x52fffcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x530000: 0xc1ec3c6  jal         func_7B0F18
    ctx->pc = 0x530000u;
    SET_GPR_U32(ctx, 31, 0x530008u);
    ctx->pc = 0x530004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530000u;
    // 0x530004: 0xe7a00018  swc1        $f0, 0x18($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0F18u, 0x530000u, 0x530008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530008u;
label_530008:
    // 0x530008: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x530008u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x53000c: 0x26a4008c  addiu       $a0, $s5, 0x8C
    ctx->pc = 0x53000cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 140));
    // 0x530010: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x530010u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x530014: 0xc1ec3c6  jal         func_7B0F18
    ctx->pc = 0x530014u;
    SET_GPR_U32(ctx, 31, 0x53001Cu);
    ctx->pc = 0x530018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530014u;
    // 0x530018: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0F18u, 0x530014u, 0x53001Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53001Cu;
label_53001c:
    // 0x53001c: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x53001cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x530020: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x530020u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x530024: 0x26a4007c  addiu       $a0, $s5, 0x7C
    ctx->pc = 0x530024u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 124));
    // 0x530028: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x530028u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53002c: 0xc1ec3c6  jal         func_7B0F18
    ctx->pc = 0x53002Cu;
    SET_GPR_U32(ctx, 31, 0x530034u);
    ctx->pc = 0x530030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53002Cu;
    // 0x530030: 0xe7a00044  swc1        $f0, 0x44($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0F18u, 0x53002Cu, 0x530034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530034u;
label_530034:
    // 0x530034: 0xc6c100f4  lwc1        $f1, 0xF4($s6)
    ctx->pc = 0x530034u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 244)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x530038: 0x27b40010  addiu       $s4, $sp, 0x10
    ctx->pc = 0x530038u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x53003c: 0xc7a30040  lwc1        $f3, 0x40($sp)
    ctx->pc = 0x53003cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x530040: 0x27b30040  addiu       $s3, $sp, 0x40
    ctx->pc = 0x530040u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x530044: 0xc7a20044  lwc1        $f2, 0x44($sp)
    ctx->pc = 0x530044u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x530048: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x530048u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x53004c: 0x460118c2  mul.s       $f3, $f3, $f1
    ctx->pc = 0x53004cu;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x530050: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x530050u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530054: 0x46011082  mul.s       $f2, $f2, $f1
    ctx->pc = 0x530054u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x530058: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x530058u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53005c: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x53005cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x530060: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x530060u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530064: 0xe7a30040  swc1        $f3, 0x40($sp)
    ctx->pc = 0x530064u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x530068: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x530068u;
    SET_GPR_U32(ctx, 31, 0x530070u);
    ctx->pc = 0x53006Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530068u;
    // 0x53006c: 0xe7a20044  swc1        $f2, 0x44($sp) (Delay Slot)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x530068u, 0x530070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530070u;
label_530070:
    // 0x530070: 0x26a4003c  addiu       $a0, $s5, 0x3C
    ctx->pc = 0x530070u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 60));
    // 0x530074: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x530074u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x530078: 0xc1ec3c6  jal         func_7B0F18
    ctx->pc = 0x530078u;
    SET_GPR_U32(ctx, 31, 0x530080u);
    ctx->pc = 0x53007Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530078u;
    // 0x53007c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0F18u, 0x530078u, 0x530080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530080u;
label_530080:
    // 0x530080: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x530080u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x530084: 0x26a4005c  addiu       $a0, $s5, 0x5C
    ctx->pc = 0x530084u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 92));
    // 0x530088: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x530088u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x53008c: 0xc1ec3c6  jal         func_7B0F18
    ctx->pc = 0x53008Cu;
    SET_GPR_U32(ctx, 31, 0x530094u);
    ctx->pc = 0x530090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53008Cu;
    // 0x530090: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0F18u, 0x53008Cu, 0x530094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530094u;
label_530094:
    // 0x530094: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x530094u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x530098: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x530098u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x53009c: 0x26a4004c  addiu       $a0, $s5, 0x4C
    ctx->pc = 0x53009cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 76));
    // 0x5300a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5300a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5300a4: 0xc1ec3c6  jal         func_7B0F18
    ctx->pc = 0x5300A4u;
    SET_GPR_U32(ctx, 31, 0x5300ACu);
    ctx->pc = 0x5300A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5300A4u;
    // 0x5300a8: 0xe7a00034  swc1        $f0, 0x34($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0F18u, 0x5300A4u, 0x5300ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5300ACu;
label_5300ac:
    // 0x5300ac: 0xc6c100f4  lwc1        $f1, 0xF4($s6)
    ctx->pc = 0x5300acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 244)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5300b0: 0x27b20030  addiu       $s2, $sp, 0x30
    ctx->pc = 0x5300b0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x5300b4: 0xc7a30030  lwc1        $f3, 0x30($sp)
    ctx->pc = 0x5300b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5300b8: 0x27b500e0  addiu       $s5, $sp, 0xE0
    ctx->pc = 0x5300b8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x5300bc: 0xc7a20034  lwc1        $f2, 0x34($sp)
    ctx->pc = 0x5300bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5300c0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5300c0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5300c4: 0x460118c2  mul.s       $f3, $f3, $f1
    ctx->pc = 0x5300c4u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x5300c8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x5300c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5300cc: 0x46011082  mul.s       $f2, $f2, $f1
    ctx->pc = 0x5300ccu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x5300d0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x5300d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5300d4: 0xe7a00038  swc1        $f0, 0x38($sp)
    ctx->pc = 0x5300d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x5300d8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x5300d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5300dc: 0xe7a30030  swc1        $f3, 0x30($sp)
    ctx->pc = 0x5300dcu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x5300e0: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x5300E0u;
    SET_GPR_U32(ctx, 31, 0x5300E8u);
    ctx->pc = 0x5300E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5300E0u;
    // 0x5300e4: 0xe7a20034  swc1        $f2, 0x34($sp) (Delay Slot)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x5300E0u, 0x5300E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5300E8u;
label_5300e8:
    // 0x5300e8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5300e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5300ec: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5300ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5300f0: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x5300F0u;
    SET_GPR_U32(ctx, 31, 0x5300F8u);
    ctx->pc = 0x5300F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5300F0u;
    // 0x5300f4: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x5300F0u, 0x5300F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5300F8u;
label_5300f8:
    // 0x5300f8: 0xc1fcd88  jal         func_7F3620
    ctx->pc = 0x5300F8u;
    SET_GPR_U32(ctx, 31, 0x530100u);
    ctx->pc = 0x5300FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5300F8u;
    // 0x5300fc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3620u, 0x5300F8u, 0x530100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530100u;
label_530100:
    // 0x530100: 0x46170034  c.lt.s      $f0, $f23
    ctx->pc = 0x530100u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x530104: 0x0  nop
    ctx->pc = 0x530104u;
    // NOP
    // 0x530108: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x530108u;
    {
        const bool branch_taken_0x530108 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x530108) {
            ctx->pc = 0x53011Cu;
            goto label_53011c;
        }
    }
    ctx->pc = 0x530110u;
    // 0x530110: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x530110u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x530114: 0xe7b60034  swc1        $f22, 0x34($sp)
    ctx->pc = 0x530114u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x530118: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x530118u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
label_53011c:
    // 0x53011c: 0xc1fcd88  jal         func_7F3620
    ctx->pc = 0x53011Cu;
    SET_GPR_U32(ctx, 31, 0x530124u);
    ctx->pc = 0x530120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53011Cu;
    // 0x530120: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3620u, 0x53011Cu, 0x530124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530124u;
label_530124:
    // 0x530124: 0x46170034  c.lt.s      $f0, $f23
    ctx->pc = 0x530124u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x530128: 0x0  nop
    ctx->pc = 0x530128u;
    // NOP
    // 0x53012c: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x53012Cu;
    {
        const bool branch_taken_0x53012c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x53012c) {
            ctx->pc = 0x530140u;
            goto label_530140;
        }
    }
    ctx->pc = 0x530134u;
    // 0x530134: 0xe7b60048  swc1        $f22, 0x48($sp)
    ctx->pc = 0x530134u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x530138: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x530138u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x53013c: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x53013cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
label_530140:
    // 0x530140: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x530140u;
    SET_GPR_U32(ctx, 31, 0x530148u);
    ctx->pc = 0x530144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530140u;
    // 0x530144: 0x3c110040  lui         $s1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x530140u, 0x530148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530148u;
label_530148:
    // 0x530148: 0x3c014a22  lui         $at, 0x4A22
    ctx->pc = 0x530148u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18978 << 16));
    // 0x53014c: 0x3421f983  ori         $at, $at, 0xF983
    ctx->pc = 0x53014cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)63875);
    // 0x530150: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x530150u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x530154: 0xc1f1134  jal         func_7C44D0
    ctx->pc = 0x530154u;
    SET_GPR_U32(ctx, 31, 0x53015Cu);
    ctx->pc = 0x530158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530154u;
    // 0x530158: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C44D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C44D0u, 0x530154u, 0x53015Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53015Cu;
label_53015c:
    // 0x53015c: 0x27b00060  addiu       $s0, $sp, 0x60
    ctx->pc = 0x53015cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x530160: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x530160u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530164: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x530164u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530168: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x530168u;
    SET_GPR_U32(ctx, 31, 0x530170u);
    ctx->pc = 0x53016Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530168u;
    // 0x53016c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x530168u, 0x530170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530170u;
label_530170:
    // 0x530170: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x530170u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530174: 0xc1fd024  jal         func_7F4090
    ctx->pc = 0x530174u;
    SET_GPR_U32(ctx, 31, 0x53017Cu);
    ctx->pc = 0x530178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530174u;
    // 0x530178: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4090u, 0x530174u, 0x53017Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53017Cu;
label_53017c:
    // 0x53017c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x53017cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530180: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x530180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530184: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x530184u;
    SET_GPR_U32(ctx, 31, 0x53018Cu);
    ctx->pc = 0x530188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530184u;
    // 0x530188: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x530184u, 0x53018Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53018Cu;
label_53018c:
    // 0x53018c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x53018cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530190: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x530190u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530194: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x530194u;
    SET_GPR_U32(ctx, 31, 0x53019Cu);
    ctx->pc = 0x530198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530194u;
    // 0x530198: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x530194u, 0x53019Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53019Cu;
label_53019c:
    // 0x53019c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x53019cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5301a0: 0xc1fd024  jal         func_7F4090
    ctx->pc = 0x5301A0u;
    SET_GPR_U32(ctx, 31, 0x5301A8u);
    ctx->pc = 0x5301A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5301A0u;
    // 0x5301a4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4090u, 0x5301A0u, 0x5301A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5301A8u;
label_5301a8:
    // 0x5301a8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5301a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5301ac: 0xc1fd024  jal         func_7F4090
    ctx->pc = 0x5301ACu;
    SET_GPR_U32(ctx, 31, 0x5301B4u);
    ctx->pc = 0x5301B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5301ACu;
    // 0x5301b0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4090u, 0x5301ACu, 0x5301B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5301B4u;
label_5301b4:
    // 0x5301b4: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x5301B4u;
    SET_GPR_U32(ctx, 31, 0x5301BCu);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x5301B4u, 0x5301BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5301BCu;
label_5301bc:
    // 0x5301bc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5301bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5301c0: 0xc1fcf26  jal         func_7F3C98
    ctx->pc = 0x5301C0u;
    SET_GPR_U32(ctx, 31, 0x5301C8u);
    ctx->pc = 0x5301C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5301C0u;
    // 0x5301c4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C98u, 0x5301C0u, 0x5301C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5301C8u;
label_5301c8:
    // 0x5301c8: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x5301c8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x5301cc: 0xc1fcd88  jal         func_7F3620
    ctx->pc = 0x5301CCu;
    SET_GPR_U32(ctx, 31, 0x5301D4u);
    ctx->pc = 0x5301D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5301CCu;
    // 0x5301d0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3620u, 0x5301CCu, 0x5301D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5301D4u;
label_5301d4:
    // 0x5301d4: 0x0  nop
    ctx->pc = 0x5301d4u;
    // NOP
    // 0x5301d8: 0x0  nop
    ctx->pc = 0x5301d8u;
    // NOP
    // 0x5301dc: 0x4600a303  div.s       $f12, $f20, $f0
    ctx->pc = 0x5301dcu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[20] * 0.0f); } else ctx->f[12] = ctx->f[20] / ctx->f[0];
    // 0x5301e0: 0x27b00050  addiu       $s0, $sp, 0x50
    ctx->pc = 0x5301e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x5301e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5301e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5301e8: 0xc1fcdde  jal         func_7F3778
    ctx->pc = 0x5301E8u;
    SET_GPR_U32(ctx, 31, 0x5301F0u);
    ctx->pc = 0x5301ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5301E8u;
    // 0x5301ec: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3778u, 0x5301E8u, 0x5301F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5301F0u;
label_5301f0:
    // 0x5301f0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x5301f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5301f4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5301f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5301f8: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x5301F8u;
    SET_GPR_U32(ctx, 31, 0x530200u);
    ctx->pc = 0x5301FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5301F8u;
    // 0x5301fc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x5301F8u, 0x530200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530200u;
label_530200:
    // 0x530200: 0x8ee20018  lw          $v0, 0x18($s7)
    ctx->pc = 0x530200u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 24)));
    // 0x530204: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x530204u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530208: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x530208u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x53020c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x53020cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530210: 0xc4400034  lwc1        $f0, 0x34($v0)
    ctx->pc = 0x530210u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x530214: 0x8ec60110  lw          $a2, 0x110($s6)
    ctx->pc = 0x530214u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 272)));
    // 0x530218: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x530218u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x53021c: 0xc7a20014  lwc1        $f2, 0x14($sp)
    ctx->pc = 0x53021cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x530220: 0xe7a10010  swc1        $f1, 0x10($sp)
    ctx->pc = 0x530220u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x530224: 0xc440003c  lwc1        $f0, 0x3C($v0)
    ctx->pc = 0x530224u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x530228: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x530228u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x53022c: 0xe7a20014  swc1        $f2, 0x14($sp)
    ctx->pc = 0x53022cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x530230: 0xc4400030  lwc1        $f0, 0x30($v0)
    ctx->pc = 0x530230u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x530234: 0x46150002  mul.s       $f0, $f0, $f21
    ctx->pc = 0x530234u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    // 0x530238: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x530238u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x53023c: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x53023cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x530240: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x530240u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x530244: 0xc1fce2c  jal         func_7F38B0
    ctx->pc = 0x530244u;
    SET_GPR_U32(ctx, 31, 0x53024Cu);
    ctx->pc = 0x530248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530244u;
    // 0x530248: 0xd13021  addu        $a2, $a2, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F38B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F38B0u, 0x530244u, 0x53024Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53024Cu;
label_53024c:
    // 0x53024c: 0x8ee20018  lw          $v0, 0x18($s7)
    ctx->pc = 0x53024cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 24)));
    // 0x530250: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x530250u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530254: 0x8ec60110  lw          $a2, 0x110($s6)
    ctx->pc = 0x530254u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 272)));
    // 0x530258: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x530258u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53025c: 0xc4400030  lwc1        $f0, 0x30($v0)
    ctx->pc = 0x53025cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x530260: 0x46150002  mul.s       $f0, $f0, $f21
    ctx->pc = 0x530260u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    // 0x530264: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x530264u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x530268: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x530268u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x53026c: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x53026cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x530270: 0xc1fce2c  jal         func_7F38B0
    ctx->pc = 0x530270u;
    SET_GPR_U32(ctx, 31, 0x530278u);
    ctx->pc = 0x530274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530270u;
    // 0x530274: 0xd13021  addu        $a2, $a2, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F38B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F38B0u, 0x530270u, 0x530278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530278u;
label_530278:
    // 0x530278: 0x8ee20018  lw          $v0, 0x18($s7)
    ctx->pc = 0x530278u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 24)));
    // 0x53027c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x53027cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530280: 0x8ec60110  lw          $a2, 0x110($s6)
    ctx->pc = 0x530280u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 272)));
    // 0x530284: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x530284u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530288: 0xc4400030  lwc1        $f0, 0x30($v0)
    ctx->pc = 0x530288u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x53028c: 0x46150002  mul.s       $f0, $f0, $f21
    ctx->pc = 0x53028cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    // 0x530290: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x530290u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x530294: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x530294u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x530298: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x530298u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x53029c: 0xc1fce2c  jal         func_7F38B0
    ctx->pc = 0x53029Cu;
    SET_GPR_U32(ctx, 31, 0x5302A4u);
    ctx->pc = 0x5302A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53029Cu;
    // 0x5302a0: 0xd13021  addu        $a2, $a2, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F38B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F38B0u, 0x53029Cu, 0x5302A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5302A4u;
label_5302a4:
    // 0x5302a4: 0x8ee20018  lw          $v0, 0x18($s7)
    ctx->pc = 0x5302a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 24)));
    // 0x5302a8: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x5302a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5302ac: 0x8ec60110  lw          $a2, 0x110($s6)
    ctx->pc = 0x5302acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 272)));
    // 0x5302b0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x5302b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5302b4: 0xc4400030  lwc1        $f0, 0x30($v0)
    ctx->pc = 0x5302b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5302b8: 0x46150002  mul.s       $f0, $f0, $f21
    ctx->pc = 0x5302b8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    // 0x5302bc: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5302bcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5302c0: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x5302c0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x5302c4: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x5302c4u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x5302c8: 0xc1fce2c  jal         func_7F38B0
    ctx->pc = 0x5302C8u;
    SET_GPR_U32(ctx, 31, 0x5302D0u);
    ctx->pc = 0x5302CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5302C8u;
    // 0x5302cc: 0xd13021  addu        $a2, $a2, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F38B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F38B0u, 0x5302C8u, 0x5302D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5302D0u;
label_5302d0:
    // 0x5302d0: 0xc1f107a  jal         func_7C41E8
    ctx->pc = 0x5302D0u;
    SET_GPR_U32(ctx, 31, 0x5302D8u);
    ctx->pc = 0x7C41E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41E8u, 0x5302D0u, 0x5302D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5302D8u;
label_5302d8:
    // 0x5302d8: 0xc1f11f4  jal         func_7C47D0
    ctx->pc = 0x5302D8u;
    SET_GPR_U32(ctx, 31, 0x5302E0u);
    ctx->pc = 0x5302DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5302D8u;
    // 0x5302dc: 0x3c040040  lui         $a0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C47D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C47D0u, 0x5302D8u, 0x5302E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5302E0u;
label_5302e0:
    // 0x5302e0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x5302e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5302e4: 0xc1fd024  jal         func_7F4090
    ctx->pc = 0x5302E4u;
    SET_GPR_U32(ctx, 31, 0x5302ECu);
    ctx->pc = 0x5302E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5302E4u;
    // 0x5302e8: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4090u, 0x5302E4u, 0x5302ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5302ECu;
label_5302ec:
    // 0x5302ec: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x5302ECu;
    SET_GPR_U32(ctx, 31, 0x5302F4u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x5302ECu, 0x5302F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5302F4u;
label_5302f4:
    // 0x5302f4: 0xc7ac00e4  lwc1        $f12, 0xE4($sp)
    ctx->pc = 0x5302f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5302f8: 0xc7ad00e0  lwc1        $f13, 0xE0($sp)
    ctx->pc = 0x5302f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x5302fc: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5302FCu;
    SET_GPR_U32(ctx, 31, 0x530304u);
    ctx->pc = 0x530300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5302FCu;
    // 0x530300: 0xafa00074  sw          $zero, 0x74($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5302FCu, 0x530304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530304u;
label_530304:
    // 0x530304: 0xc7ad00e0  lwc1        $f13, 0xE0($sp)
    ctx->pc = 0x530304u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x530308: 0xc7a000e4  lwc1        $f0, 0xE4($sp)
    ctx->pc = 0x530308u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x53030c: 0x460d6b42  mul.s       $f13, $f13, $f13
    ctx->pc = 0x53030cu;
    ctx->f[13] = FPU_MUL_S(ctx->f[13], ctx->f[13]);
    // 0x530310: 0xc7ac00e8  lwc1        $f12, 0xE8($sp)
    ctx->pc = 0x530310u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x530314: 0x46000002  mul.s       $f0, $f0, $f0
    ctx->pc = 0x530314u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[0]);
    // 0x530318: 0xafa20078  sw          $v0, 0x78($sp)
    ctx->pc = 0x530318u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 2));
    // 0x53031c: 0x46006b40  add.s       $f13, $f13, $f0
    ctx->pc = 0x53031cu;
    ctx->f[13] = FPU_ADD_S(ctx->f[13], ctx->f[0]);
    // 0x530320: 0x0  nop
    ctx->pc = 0x530320u;
    // NOP
    // 0x530324: 0x0  nop
    ctx->pc = 0x530324u;
    // NOP
    // 0x530328: 0x460d0344  c1          0xD0344
    ctx->pc = 0x530328u;
    ctx->f[13] = FPU_SQRT_S(ctx->f[0]);
    // 0x53032c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x53032Cu;
    SET_GPR_U32(ctx, 31, 0x530334u);
    ctx->pc = 0x530330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53032Cu;
    // 0x530330: 0x46006307  neg.s       $f12, $f12 (Delay Slot)
    ctx->f[12] = FPU_NEG_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x53032Cu, 0x530334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530334u;
label_530334:
    // 0x530334: 0x8fa60078  lw          $a2, 0x78($sp)
    ctx->pc = 0x530334u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x530338: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x530338u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53033c: 0xafa20070  sw          $v0, 0x70($sp)
    ctx->pc = 0x53033cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 2));
    // 0x530340: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x530340u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530344: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x530344u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530348: 0x63023  negu        $a2, $a2
    ctx->pc = 0x530348u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 6)));
    // 0x53034c: 0xc1fce7a  jal         func_7F39E8
    ctx->pc = 0x53034Cu;
    SET_GPR_U32(ctx, 31, 0x530354u);
    ctx->pc = 0x530350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53034Cu;
    // 0x530350: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F39E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F39E8u, 0x53034Cu, 0x530354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530354u;
label_530354:
    // 0x530354: 0x8fa80070  lw          $t0, 0x70($sp)
    ctx->pc = 0x530354u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x530358: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x530358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53035c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x53035cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530360: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x530360u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530364: 0x84023  negu        $t0, $t0
    ctx->pc = 0x530364u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 8)));
    // 0x530368: 0xc1fce7a  jal         func_7F39E8
    ctx->pc = 0x530368u;
    SET_GPR_U32(ctx, 31, 0x530370u);
    ctx->pc = 0x53036Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530368u;
    // 0x53036c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F39E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F39E8u, 0x530368u, 0x530370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530370u;
label_530370:
    // 0x530370: 0xc7ac0048  lwc1        $f12, 0x48($sp)
    ctx->pc = 0x530370u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x530374: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x530374u;
    SET_GPR_U32(ctx, 31, 0x53037Cu);
    ctx->pc = 0x530378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530374u;
    // 0x530378: 0xc7ad0040  lwc1        $f13, 0x40($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x530374u, 0x53037Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53037Cu;
label_53037c:
    // 0x53037c: 0x511023  subu        $v0, $v0, $s1
    ctx->pc = 0x53037cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x530380: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x530380u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x530384: 0xafa20074  sw          $v0, 0x74($sp)
    ctx->pc = 0x530384u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 2));
    // 0x530388: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x530388u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53038c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x53038cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530390: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x530390u;
    SET_GPR_U32(ctx, 31, 0x530398u);
    ctx->pc = 0x530394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530390u;
    // 0x530394: 0x26c500f8  addiu       $a1, $s6, 0xF8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x530390u, 0x530398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530398u;
label_530398:
    // 0x530398: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x530398u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x53039c: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x53039cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x5303a0: 0xc14bf0e  jal         func_52FC38
    ctx->pc = 0x5303A0u;
    SET_GPR_U32(ctx, 31, 0x5303A8u);
    ctx->pc = 0x5303A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5303A0u;
    // 0x5303a4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52FC38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52FC38u, 0x5303A0u, 0x5303A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5303A8u;
label_5303a8:
    // 0x5303a8: 0x93828d7c  lbu         $v0, -0x7284($gp)
    ctx->pc = 0x5303a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937980)));
    // 0x5303ac: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5303ACu;
    {
        const bool branch_taken_0x5303ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5303ac) {
            ctx->pc = 0x5303E4u;
            goto label_5303e4;
        }
    }
    ctx->pc = 0x5303B4u;
    // 0x5303b4: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x5303B4u;
    SET_GPR_U32(ctx, 31, 0x5303BCu);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x5303B4u, 0x5303BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5303BCu;
label_5303bc:
    // 0x5303bc: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5303BCu;
    {
        const bool branch_taken_0x5303bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5303bc) {
            ctx->pc = 0x5303E4u;
            goto label_5303e4;
        }
    }
    ctx->pc = 0x5303C4u;
    // 0x5303c4: 0x3c01420d  lui         $at, 0x420D
    ctx->pc = 0x5303c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16909 << 16));
    // 0x5303c8: 0x34212407  ori         $at, $at, 0x2407
    ctx->pc = 0x5303c8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)9223);
    // 0x5303cc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5303ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5303d0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x5303d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5303d4: 0xc1ebce0  jal         func_7AF380
    ctx->pc = 0x5303D4u;
    SET_GPR_U32(ctx, 31, 0x5303DCu);
    ctx->pc = 0x5303D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5303D4u;
    // 0x5303d8: 0xc6cd0024  lwc1        $f13, 0x24($s6) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF380u, 0x5303D4u, 0x5303DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5303DCu;
label_5303dc:
    // 0x5303dc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5303DCu;
    {
        const bool branch_taken_0x5303dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5303E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5303DCu;
        // 0x5303e0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5303dc) {
            ctx->pc = 0x530400u;
            goto label_530400;
        }
    }
    ctx->pc = 0x5303E4u;
label_5303e4:
    // 0x5303e4: 0x3c014213  lui         $at, 0x4213
    ctx->pc = 0x5303e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16915 << 16));
    // 0x5303e8: 0x342117fb  ori         $at, $at, 0x17FB
    ctx->pc = 0x5303e8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)6139);
    // 0x5303ec: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5303ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5303f0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x5303f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5303f4: 0xc1ebce0  jal         func_7AF380
    ctx->pc = 0x5303F4u;
    SET_GPR_U32(ctx, 31, 0x5303FCu);
    ctx->pc = 0x5303F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5303F4u;
    // 0x5303f8: 0xc6cd0024  lwc1        $f13, 0x24($s6) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF380u, 0x5303F4u, 0x5303FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5303FCu;
label_5303fc:
    // 0x5303fc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5303fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_530400:
    // 0x530400: 0xc148b32  jal         func_522CC8
    ctx->pc = 0x530400u;
    SET_GPR_U32(ctx, 31, 0x530408u);
    ctx->pc = 0x530404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530400u;
    // 0x530404: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522CC8u, 0x530400u, 0x530408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530408u;
label_530408:
    // 0x530408: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x530408u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53040c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x53040cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530410: 0xc148b44  jal         func_522D10
    ctx->pc = 0x530410u;
    SET_GPR_U32(ctx, 31, 0x530418u);
    ctx->pc = 0x530414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530410u;
    // 0x530414: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522D10u, 0x530410u, 0x530418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530418u;
label_530418:
    // 0x530418: 0xc148bf4  jal         func_522FD0
    ctx->pc = 0x530418u;
    SET_GPR_U32(ctx, 31, 0x530420u);
    ctx->pc = 0x53041Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530418u;
    // 0x53041c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522FD0u, 0x530418u, 0x530420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530420u;
label_530420:
    // 0x530420: 0xc14c3ca  jal         func_530F28
    ctx->pc = 0x530420u;
    SET_GPR_U32(ctx, 31, 0x530428u);
    ctx->pc = 0x530424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530420u;
    // 0x530424: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x530F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x530F28u, 0x530420u, 0x530428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530428u;
label_530428:
    // 0x530428: 0x7bb001d0  lq          $s0, 0x1D0($sp)
    ctx->pc = 0x530428u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 464)));
label_53042c:
    // 0x53042c: 0x7bb101c0  lq          $s1, 0x1C0($sp)
    ctx->pc = 0x53042cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x530430: 0x7bb201b0  lq          $s2, 0x1B0($sp)
    ctx->pc = 0x530430u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x530434: 0x7bb301a0  lq          $s3, 0x1A0($sp)
    ctx->pc = 0x530434u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x530438: 0x7bb40190  lq          $s4, 0x190($sp)
    ctx->pc = 0x530438u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x53043c: 0x7bb50180  lq          $s5, 0x180($sp)
    ctx->pc = 0x53043cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x530440: 0x7bb60170  lq          $s6, 0x170($sp)
    ctx->pc = 0x530440u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x530444: 0x7bb70160  lq          $s7, 0x160($sp)
    ctx->pc = 0x530444u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x530448: 0x7bbe0150  lq          $fp, 0x150($sp)
    ctx->pc = 0x530448u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x53044c: 0xdfbf0140  ld          $ra, 0x140($sp)
    ctx->pc = 0x53044cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x530450: 0xc7b701f8  lwc1        $f23, 0x1F8($sp)
    ctx->pc = 0x530450u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 504)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x530454: 0xc7b601f0  lwc1        $f22, 0x1F0($sp)
    ctx->pc = 0x530454u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 496)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x530458: 0xc7b501e8  lwc1        $f21, 0x1E8($sp)
    ctx->pc = 0x530458u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 488)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x53045c: 0xc7b401e0  lwc1        $f20, 0x1E0($sp)
    ctx->pc = 0x53045cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 480)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x530460: 0x3e00008  jr          $ra
    ctx->pc = 0x530460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x530464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x530460u;
        // 0x530464: 0x27bd0200  addiu       $sp, $sp, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x530460u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x530468u;
}
