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

// Function: sub_0055A890
// Address: 0x55a890 - 0x55ab20
void sub_0055A890_0x55a890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0055A890_0x55a890");
#endif

    switch (ctx->pc) {
        case 0x55a8e8u: goto label_55a8e8;
        case 0x55a8f0u: goto label_55a8f0;
        case 0x55a8fcu: goto label_55a8fc;
        case 0x55a930u: goto label_55a930;
        case 0x55a938u: goto label_55a938;
        case 0x55a980u: goto label_55a980;
        case 0x55a990u: goto label_55a990;
        case 0x55a998u: goto label_55a998;
        case 0x55a9a0u: goto label_55a9a0;
        case 0x55a9acu: goto label_55a9ac;
        case 0x55a9b4u: goto label_55a9b4;
        case 0x55a9c0u: goto label_55a9c0;
        case 0x55a9c8u: goto label_55a9c8;
        case 0x55aa58u: goto label_55aa58;
        case 0x55aa60u: goto label_55aa60;
        case 0x55aa68u: goto label_55aa68;
        case 0x55aa78u: goto label_55aa78;
        case 0x55aa80u: goto label_55aa80;
        case 0x55aa88u: goto label_55aa88;
        case 0x55aa90u: goto label_55aa90;
        case 0x55aaa4u: goto label_55aaa4;
        case 0x55aab8u: goto label_55aab8;
        case 0x55aac0u: goto label_55aac0;
        case 0x55aac8u: goto label_55aac8;
        case 0x55aae0u: goto label_55aae0;
        case 0x55aafcu: goto label_55aafc;
        case 0x55ab10u: goto label_55ab10;
        default: break;
    }

    ctx->pc = 0x55a890u;

    // 0x55a890: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x55a890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x55a894: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x55a894u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55a898: 0xe7b60080  swc1        $f22, 0x80($sp)
    ctx->pc = 0x55a898u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x55a89c: 0xe7b50078  swc1        $f21, 0x78($sp)
    ctx->pc = 0x55a89cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x55a8a0: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x55a8a0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x55a8a4: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x55a8a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x55a8a8: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x55a8a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x55a8ac: 0x2414fffe  addiu       $s4, $zero, -0x2
    ctx->pc = 0x55a8acu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x55a8b0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x55a8b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x55a8b4: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x55a8b4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x55a8b8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x55a8b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x55a8bc: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x55a8bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x55a8c0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x55a8c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x55a8c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55a8c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55a8c8: 0x3c01425c  lui         $at, 0x425C
    ctx->pc = 0x55a8c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16988 << 16));
    // 0x55a8cc: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x55a8ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x55a8d0: 0x3c01c2c8  lui         $at, 0xC2C8
    ctx->pc = 0x55a8d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49864 << 16));
    // 0x55a8d4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x55a8d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x55a8d8: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x55a8d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x55a8dc: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x55a8dcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x55a8e0: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x55a8e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x55a8e4: 0x24930001  addiu       $s3, $a0, 0x1
    ctx->pc = 0x55a8e4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_55a8e8:
    // 0x55a8e8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x55a8e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55a8ec: 0x309200ff  andi        $s2, $a0, 0xFF
    ctx->pc = 0x55a8ecu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_55a8f0:
    // 0x55a8f0: 0x3225ffff  andi        $a1, $s1, 0xFFFF
    ctx->pc = 0x55a8f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x55a8f4: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x55A8F4u;
    SET_GPR_U32(ctx, 31, 0x55A8FCu);
    ctx->pc = 0x55A8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55A8F4u;
    // 0x55a8f8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x55A8F4u, 0x55A8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A8FCu;
label_55a8fc:
    // 0x55a8fc: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x55a8fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x55a900: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x55a900u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55a904: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x55a904u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55a908: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x55a908u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x55a90c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x55a90cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55a910: 0xe61501b0  swc1        $f21, 0x1B0($s0)
    ctx->pc = 0x55a910u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 432), bits); }
    // 0x55a914: 0xe61401b4  swc1        $f20, 0x1B4($s0)
    ctx->pc = 0x55a914u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 436), bits); }
    // 0x55a918: 0xe4740008  swc1        $f20, 0x8($v1)
    ctx->pc = 0x55a918u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x55a91c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x55a91cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x55a920: 0xe4750004  swc1        $f21, 0x4($v1)
    ctx->pc = 0x55a920u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x55a924: 0x541024  and         $v0, $v0, $s4
    ctx->pc = 0x55a924u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 20));
    // 0x55a928: 0xc1816b2  jal         func_605AC8
    ctx->pc = 0x55A928u;
    SET_GPR_U32(ctx, 31, 0x55A930u);
    ctx->pc = 0x55A92Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55A928u;
    // 0x55a92c: 0xac620014  sw          $v0, 0x14($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605AC8u, 0x55A928u, 0x55A930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A930u;
label_55a930:
    // 0x55a930: 0xc181852  jal         func_606148
    ctx->pc = 0x55A930u;
    SET_GPR_U32(ctx, 31, 0x55A938u);
    ctx->pc = 0x55A934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55A930u;
    // 0x55a934: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606148u, 0x55A930u, 0x55A938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A938u;
label_55a938:
    // 0x55a938: 0xa2150214  sb          $s5, 0x214($s0)
    ctx->pc = 0x55a938u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 21));
    // 0x55a93c: 0x2e23000b  sltiu       $v1, $s1, 0xB
    ctx->pc = 0x55a93cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x55a940: 0xc60101cc  lwc1        $f1, 0x1CC($s0)
    ctx->pc = 0x55a940u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x55a944: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x55a944u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x55a948: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x55a948u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x55a94c: 0x8e0201d0  lw          $v0, 0x1D0($s0)
    ctx->pc = 0x55a94cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
    // 0x55a950: 0x46160002  mul.s       $f0, $f0, $f22
    ctx->pc = 0x55a950u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[22]);
    // 0x55a954: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x55a954u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x55a958: 0xae020210  sw          $v0, 0x210($s0)
    ctx->pc = 0x55a958u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 2));
    // 0x55a95c: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x55a95cu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x55a960: 0x1460ffe3  bnez        $v1, . + 4 + (-0x1D << 2)
    ctx->pc = 0x55A960u;
    {
        const bool branch_taken_0x55a960 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x55A964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55A960u;
        // 0x55a964: 0xe6010208  swc1        $f1, 0x208($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x55a960) {
            ctx->pc = 0x55A8F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_55a8f0;
        }
    }
    ctx->pc = 0x55A968u;
    // 0x55a968: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x55a968u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55a96c: 0x2c820002  sltiu       $v0, $a0, 0x2
    ctx->pc = 0x55a96cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x55a970: 0x1440ffdd  bnez        $v0, . + 4 + (-0x23 << 2)
    ctx->pc = 0x55A970u;
    {
        const bool branch_taken_0x55a970 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55A974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55A970u;
        // 0x55a974: 0x24930001  addiu       $s3, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55a970) {
            ctx->pc = 0x55A8E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_55a8e8;
        }
    }
    ctx->pc = 0x55A978u;
    // 0x55a978: 0xc14e914  jal         func_53A450
    ctx->pc = 0x55A978u;
    SET_GPR_U32(ctx, 31, 0x55A980u);
    ctx->pc = 0x53A450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A450u, 0x55A978u, 0x55A980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A980u;
label_55a980:
    // 0x55a980: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x55A980u;
    {
        const bool branch_taken_0x55a980 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x55a980) {
            ctx->pc = 0x55A9C0u;
            goto label_55a9c0;
        }
    }
    ctx->pc = 0x55A988u;
    // 0x55a988: 0xc14e9a4  jal         func_53A690
    ctx->pc = 0x55A988u;
    SET_GPR_U32(ctx, 31, 0x55A990u);
    ctx->pc = 0x55A98Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55A988u;
    // 0x55a98c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A690u, 0x55A988u, 0x55A990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A990u;
label_55a990:
    // 0x55a990: 0xc14e9a4  jal         func_53A690
    ctx->pc = 0x55A990u;
    SET_GPR_U32(ctx, 31, 0x55A998u);
    ctx->pc = 0x55A994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55A990u;
    // 0x55a994: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A690u, 0x55A990u, 0x55A998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A998u;
label_55a998:
    // 0x55a998: 0xc14e90c  jal         func_53A430
    ctx->pc = 0x55A998u;
    SET_GPR_U32(ctx, 31, 0x55A9A0u);
    ctx->pc = 0x55A99Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55A998u;
    // 0x55a99c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A430u, 0x55A998u, 0x55A9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A9A0u;
label_55a9a0:
    // 0x55a9a0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x55a9a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55a9a4: 0xc14ea48  jal         func_53A920
    ctx->pc = 0x55A9A4u;
    SET_GPR_U32(ctx, 31, 0x55A9ACu);
    ctx->pc = 0x55A9A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55A9A4u;
    // 0x55a9a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A920u, 0x55A9A4u, 0x55A9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A9ACu;
label_55a9ac:
    // 0x55a9ac: 0xc14e90c  jal         func_53A430
    ctx->pc = 0x55A9ACu;
    SET_GPR_U32(ctx, 31, 0x55A9B4u);
    ctx->pc = 0x55A9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55A9ACu;
    // 0x55a9b0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A430u, 0x55A9ACu, 0x55A9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A9B4u;
label_55a9b4:
    // 0x55a9b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x55a9b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55a9b8: 0xc14ea48  jal         func_53A920
    ctx->pc = 0x55A9B8u;
    SET_GPR_U32(ctx, 31, 0x55A9C0u);
    ctx->pc = 0x55A9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55A9B8u;
    // 0x55a9bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A920u, 0x55A9B8u, 0x55A9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A9C0u;
label_55a9c0:
    // 0x55a9c0: 0xc1476a0  jal         func_51DA80
    ctx->pc = 0x55A9C0u;
    SET_GPR_U32(ctx, 31, 0x55A9C8u);
    ctx->pc = 0x55A9C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55A9C0u;
    // 0x55a9c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA80u, 0x55A9C0u, 0x55A9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A9C8u;
label_55a9c8:
    // 0x55a9c8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x55a9c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x55a9cc: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x55a9ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x55a9d0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x55a9d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x55a9d4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x55a9d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x55a9d8: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x55a9d8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x55a9dc: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x55a9dcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x55a9e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55a9e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55a9e4: 0xc7b60080  lwc1        $f22, 0x80($sp)
    ctx->pc = 0x55a9e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x55a9e8: 0xc7b50078  lwc1        $f21, 0x78($sp)
    ctx->pc = 0x55a9e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x55a9ec: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x55a9ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x55a9f0: 0x3e00008  jr          $ra
    ctx->pc = 0x55A9F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55A9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55A9F0u;
        // 0x55a9f4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55A9F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55A9F8u;
    // 0x55a9f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x55a9f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x55a9fc: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x55A9FCu;
    {
        const bool branch_taken_0x55a9fc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x55AA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55A9FCu;
        // 0x55aa00: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55a9fc) {
            ctx->pc = 0x55AA18u;
            goto label_55aa18;
        }
    }
    ctx->pc = 0x55AA04u;
    // 0x55aa04: 0x2ca2000e  sltiu       $v0, $a1, 0xE
    ctx->pc = 0x55aa04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x55aa08: 0x10400041  beqz        $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x55AA08u;
    {
        const bool branch_taken_0x55aa08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55AA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55AA08u;
        // 0x55aa0c: 0x2ca20006  sltiu       $v0, $a1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x55aa08) {
            ctx->pc = 0x55AB10u;
            goto label_55ab10;
        }
    }
    ctx->pc = 0x55AA10u;
    // 0x55aa10: 0x14400040  bnez        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x55AA10u;
    {
        const bool branch_taken_0x55aa10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55AA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55AA10u;
        // 0x55aa14: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55aa10) {
            ctx->pc = 0x55AB14u;
            goto label_55ab14;
        }
    }
    ctx->pc = 0x55AA18u;
label_55aa18:
    // 0x55aa18: 0x8f838fd8  lw          $v1, -0x7028($gp)
    ctx->pc = 0x55aa18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
    // 0x55aa1c: 0x8c62010c  lw          $v0, 0x10C($v1)
    ctx->pc = 0x55aa1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 268)));
    // 0x55aa20: 0x2c42005b  sltiu       $v0, $v0, 0x5B
    ctx->pc = 0x55aa20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)91) ? 1 : 0);
    // 0x55aa24: 0x1440003b  bnez        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x55AA24u;
    {
        const bool branch_taken_0x55aa24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55AA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55AA24u;
        // 0x55aa28: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55aa24) {
            ctx->pc = 0x55AB14u;
            goto label_55ab14;
        }
    }
    ctx->pc = 0x55AA2Cu;
    // 0x55aa2c: 0x8c630108  lw          $v1, 0x108($v1)
    ctx->pc = 0x55aa2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 264)));
    // 0x55aa30: 0x4600038  bltz        $v1, . + 4 + (0x38 << 2)
    ctx->pc = 0x55AA30u;
    {
        const bool branch_taken_0x55aa30 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x55AA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55AA30u;
        // 0x55aa34: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x55aa30) {
            ctx->pc = 0x55AB14u;
            goto label_55ab14;
        }
    }
    ctx->pc = 0x55AA38u;
    // 0x55aa38: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x55AA38u;
    {
        const bool branch_taken_0x55aa38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55AA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55AA38u;
        // 0x55aa3c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55aa38) {
            ctx->pc = 0x55AA50u;
            goto label_55aa50;
        }
    }
    ctx->pc = 0x55AA40u;
    // 0x55aa40: 0x1062002c  beq         $v1, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x55AA40u;
    {
        const bool branch_taken_0x55aa40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x55aa40) {
            ctx->pc = 0x55AAF4u;
            goto label_55aaf4;
        }
    }
    ctx->pc = 0x55AA48u;
    // 0x55aa48: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x55AA48u;
    {
        const bool branch_taken_0x55aa48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x55aa48) {
            ctx->pc = 0x55AB14u;
            goto label_55ab14;
        }
    }
    ctx->pc = 0x55AA50u;
label_55aa50:
    // 0x55aa50: 0xc156650  jal         func_559940
    ctx->pc = 0x55AA50u;
    SET_GPR_U32(ctx, 31, 0x55AA58u);
    ctx->pc = 0x559940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x559940u, 0x55AA50u, 0x55AA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55AA58u;
label_55aa58:
    // 0x55aa58: 0xc170e3a  jal         func_5C38E8
    ctx->pc = 0x55AA58u;
    SET_GPR_U32(ctx, 31, 0x55AA60u);
    ctx->pc = 0x55AA5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55AA58u;
    // 0x55aa5c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C38E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C38E8u, 0x55AA58u, 0x55AA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55AA60u;
label_55aa60:
    // 0x55aa60: 0xc14e914  jal         func_53A450
    ctx->pc = 0x55AA60u;
    SET_GPR_U32(ctx, 31, 0x55AA68u);
    ctx->pc = 0x53A450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A450u, 0x55AA60u, 0x55AA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55AA68u;
label_55aa68:
    // 0x55aa68: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x55AA68u;
    {
        const bool branch_taken_0x55aa68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x55aa68) {
            ctx->pc = 0x55AA80u;
            goto label_55aa80;
        }
    }
    ctx->pc = 0x55AA70u;
    // 0x55aa70: 0xc14e9a4  jal         func_53A690
    ctx->pc = 0x55AA70u;
    SET_GPR_U32(ctx, 31, 0x55AA78u);
    ctx->pc = 0x55AA74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55AA70u;
    // 0x55aa74: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A690u, 0x55AA70u, 0x55AA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55AA78u;
label_55aa78:
    // 0x55aa78: 0xc14e9a4  jal         func_53A690
    ctx->pc = 0x55AA78u;
    SET_GPR_U32(ctx, 31, 0x55AA80u);
    ctx->pc = 0x55AA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55AA78u;
    // 0x55aa7c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A690u, 0x55AA78u, 0x55AA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55AA80u;
label_55aa80:
    // 0x55aa80: 0xc156d68  jal         func_55B5A0
    ctx->pc = 0x55AA80u;
    SET_GPR_U32(ctx, 31, 0x55AA88u);
    ctx->pc = 0x55B5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55B5A0u, 0x55AA80u, 0x55AA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55AA88u;
label_55aa88:
    // 0x55aa88: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x55AA88u;
    SET_GPR_U32(ctx, 31, 0x55AA90u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x55AA88u, 0x55AA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55AA90u;
label_55aa90:
    // 0x55aa90: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x55aa90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x55aa94: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x55AA94u;
    {
        const bool branch_taken_0x55aa94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x55aa94) {
            ctx->pc = 0x55AAB8u;
            goto label_55aab8;
        }
    }
    ctx->pc = 0x55AA9Cu;
    // 0x55aa9c: 0xc173b00  jal         func_5CEC00
    ctx->pc = 0x55AA9Cu;
    SET_GPR_U32(ctx, 31, 0x55AAA4u);
    ctx->pc = 0x5CEC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CEC00u, 0x55AA9Cu, 0x55AAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55AAA4u;
label_55aaa4:
    // 0x55aaa4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x55aaa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x55aaa8: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x55AAA8u;
    {
        const bool branch_taken_0x55aaa8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x55AAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55AAA8u;
        // 0x55aaac: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55aaa8) {
            ctx->pc = 0x55AAB8u;
            goto label_55aab8;
        }
    }
    ctx->pc = 0x55AAB0u;
    // 0x55aab0: 0xc1fdb3e  jal         func_7F6CF8
    ctx->pc = 0x55AAB0u;
    SET_GPR_U32(ctx, 31, 0x55AAB8u);
    ctx->pc = 0x55AAB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55AAB0u;
    // 0x55aab4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6CF8u, 0x55AAB0u, 0x55AAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55AAB8u;
label_55aab8:
    // 0x55aab8: 0xc1c8af6  jal         func_722BD8
    ctx->pc = 0x55AAB8u;
    SET_GPR_U32(ctx, 31, 0x55AAC0u);
    ctx->pc = 0x55AABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55AAB8u;
    // 0x55aabc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722BD8u, 0x55AAB8u, 0x55AAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55AAC0u;
label_55aac0:
    // 0x55aac0: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x55AAC0u;
    SET_GPR_U32(ctx, 31, 0x55AAC8u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x55AAC0u, 0x55AAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55AAC8u;
label_55aac8:
    // 0x55aac8: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x55aac8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x55aacc: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x55AACCu;
    {
        const bool branch_taken_0x55aacc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x55AAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55AACCu;
        // 0x55aad0: 0x8f838fd8  lw          $v1, -0x7028($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55aacc) {
            ctx->pc = 0x55AAE4u;
            goto label_55aae4;
        }
    }
    ctx->pc = 0x55AAD4u;
    // 0x55aad4: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x55aad4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x55aad8: 0xc14aa1e  jal         func_52A878
    ctx->pc = 0x55AAD8u;
    SET_GPR_U32(ctx, 31, 0x55AAE0u);
    ctx->pc = 0x55AADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55AAD8u;
    // 0x55aadc: 0x2484d0e0  addiu       $a0, $a0, -0x2F20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52A878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52A878u, 0x55AAD8u, 0x55AAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55AAE0u;
label_55aae0:
    // 0x55aae0: 0x8f838fd8  lw          $v1, -0x7028($gp)
    ctx->pc = 0x55aae0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
label_55aae4:
    // 0x55aae4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x55aae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x55aae8: 0xac620108  sw          $v0, 0x108($v1)
    ctx->pc = 0x55aae8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 264), GPR_U32(ctx, 2));
    // 0x55aaec: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x55AAECu;
    {
        const bool branch_taken_0x55aaec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55AAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55AAECu;
        // 0x55aaf0: 0xac600110  sw          $zero, 0x110($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 272), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55aaec) {
            ctx->pc = 0x55AB10u;
            goto label_55ab10;
        }
    }
    ctx->pc = 0x55AAF4u;
label_55aaf4:
    // 0x55aaf4: 0xc1c5800  jal         func_716000
    ctx->pc = 0x55AAF4u;
    SET_GPR_U32(ctx, 31, 0x55AAFCu);
    ctx->pc = 0x55AAF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55AAF4u;
    // 0x55aaf8: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x716000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716000u, 0x55AAF4u, 0x55AAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55AAFCu;
label_55aafc:
    // 0x55aafc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x55aafcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x55ab00: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x55AB00u;
    {
        const bool branch_taken_0x55ab00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x55AB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55AB00u;
        // 0x55ab04: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55ab00) {
            ctx->pc = 0x55AB14u;
            goto label_55ab14;
        }
    }
    ctx->pc = 0x55AB08u;
    // 0x55ab08: 0xc1c8af6  jal         func_722BD8
    ctx->pc = 0x55AB08u;
    SET_GPR_U32(ctx, 31, 0x55AB10u);
    ctx->pc = 0x55AB0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55AB08u;
    // 0x55ab0c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722BD8u, 0x55AB08u, 0x55AB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55AB10u;
label_55ab10:
    // 0x55ab10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55ab10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_55ab14:
    // 0x55ab14: 0x3e00008  jr          $ra
    ctx->pc = 0x55AB14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55AB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55AB14u;
        // 0x55ab18: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55AB14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55AB1Cu;
    // 0x55ab1c: 0x0  nop
    ctx->pc = 0x55ab1cu;
    // NOP
}
