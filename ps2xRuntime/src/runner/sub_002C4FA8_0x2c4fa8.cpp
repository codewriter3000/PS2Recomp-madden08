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

// Function: sub_002C4FA8
// Address: 0x2c4fa8 - 0x2c55d0
void sub_002C4FA8_0x2c4fa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C4FA8_0x2c4fa8");
#endif

    switch (ctx->pc) {
        case 0x2c4fe8u: goto label_2c4fe8;
        case 0x2c4ff0u: goto label_2c4ff0;
        case 0x2c5008u: goto label_2c5008;
        case 0x2c5060u: goto label_2c5060;
        case 0x2c5074u: goto label_2c5074;
        case 0x2c508cu: goto label_2c508c;
        case 0x2c50a0u: goto label_2c50a0;
        case 0x2c50bcu: goto label_2c50bc;
        case 0x2c50dcu: goto label_2c50dc;
        case 0x2c50fcu: goto label_2c50fc;
        case 0x2c5124u: goto label_2c5124;
        case 0x2c5144u: goto label_2c5144;
        case 0x2c5164u: goto label_2c5164;
        case 0x2c5174u: goto label_2c5174;
        case 0x2c5184u: goto label_2c5184;
        case 0x2c5194u: goto label_2c5194;
        case 0x2c51a4u: goto label_2c51a4;
        case 0x2c51b8u: goto label_2c51b8;
        case 0x2c51d0u: goto label_2c51d0;
        case 0x2c51e4u: goto label_2c51e4;
        case 0x2c51f8u: goto label_2c51f8;
        case 0x2c5210u: goto label_2c5210;
        case 0x2c522cu: goto label_2c522c;
        case 0x2c523cu: goto label_2c523c;
        case 0x2c5250u: goto label_2c5250;
        case 0x2c5268u: goto label_2c5268;
        case 0x2c5284u: goto label_2c5284;
        case 0x2c5294u: goto label_2c5294;
        case 0x2c529cu: goto label_2c529c;
        case 0x2c52c0u: goto label_2c52c0;
        case 0x2c52e4u: goto label_2c52e4;
        case 0x2c52f8u: goto label_2c52f8;
        case 0x2c530cu: goto label_2c530c;
        case 0x2c5318u: goto label_2c5318;
        case 0x2c5328u: goto label_2c5328;
        case 0x2c5338u: goto label_2c5338;
        case 0x2c5344u: goto label_2c5344;
        case 0x2c5350u: goto label_2c5350;
        case 0x2c5358u: goto label_2c5358;
        case 0x2c5364u: goto label_2c5364;
        case 0x2c5370u: goto label_2c5370;
        case 0x2c538cu: goto label_2c538c;
        case 0x2c539cu: goto label_2c539c;
        case 0x2c53e8u: goto label_2c53e8;
        case 0x2c5414u: goto label_2c5414;
        case 0x2c5440u: goto label_2c5440;
        case 0x2c546cu: goto label_2c546c;
        case 0x2c5474u: goto label_2c5474;
        case 0x2c547cu: goto label_2c547c;
        case 0x2c5488u: goto label_2c5488;
        case 0x2c5490u: goto label_2c5490;
        case 0x2c54a0u: goto label_2c54a0;
        case 0x2c54d0u: goto label_2c54d0;
        case 0x2c54f0u: goto label_2c54f0;
        case 0x2c550cu: goto label_2c550c;
        case 0x2c5518u: goto label_2c5518;
        default: break;
    }

    ctx->pc = 0x2c4fa8u;

    // 0x2c4fa8: 0x27bdfe30  addiu       $sp, $sp, -0x1D0
    ctx->pc = 0x2c4fa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966832));
    // 0x2c4fac: 0x7fb60140  sq          $s6, 0x140($sp)
    ctx->pc = 0x2c4facu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 22));
    // 0x2c4fb0: 0x7fb50150  sq          $s5, 0x150($sp)
    ctx->pc = 0x2c4fb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 21));
    // 0x2c4fb4: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x2c4fb4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4fb8: 0x7fb70130  sq          $s7, 0x130($sp)
    ctx->pc = 0x2c4fb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 23));
    // 0x2c4fbc: 0x7fb001a0  sq          $s0, 0x1A0($sp)
    ctx->pc = 0x2c4fbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 16));
    // 0x2c4fc0: 0x7fb10190  sq          $s1, 0x190($sp)
    ctx->pc = 0x2c4fc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 17));
    // 0x2c4fc4: 0x7fb20180  sq          $s2, 0x180($sp)
    ctx->pc = 0x2c4fc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 18));
    // 0x2c4fc8: 0x7fb30170  sq          $s3, 0x170($sp)
    ctx->pc = 0x2c4fc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 19));
    // 0x2c4fcc: 0x7fb40160  sq          $s4, 0x160($sp)
    ctx->pc = 0x2c4fccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 20));
    // 0x2c4fd0: 0xffbf0120  sd          $ra, 0x120($sp)
    ctx->pc = 0x2c4fd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 31));
    // 0x2c4fd4: 0xe7b701c8  swc1        $f23, 0x1C8($sp)
    ctx->pc = 0x2c4fd4u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 456), bits); }
    // 0x2c4fd8: 0xe7b601c0  swc1        $f22, 0x1C0($sp)
    ctx->pc = 0x2c4fd8u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 448), bits); }
    // 0x2c4fdc: 0xe7b501b8  swc1        $f21, 0x1B8($sp)
    ctx->pc = 0x2c4fdcu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 440), bits); }
    // 0x2c4fe0: 0xc1fd270  jal         func_7F49C0
    ctx->pc = 0x2C4FE0u;
    SET_GPR_U32(ctx, 31, 0x2C4FE8u);
    ctx->pc = 0x2C4FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4FE0u;
    // 0x2c4fe4: 0xe7b401b0  swc1        $f20, 0x1B0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 432), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F49C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F49C0u, 0x2C4FE0u, 0x2C4FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4FE8u;
label_2c4fe8:
    // 0x2c4fe8: 0xc1fd2a8  jal         func_7F4AA0
    ctx->pc = 0x2C4FE8u;
    SET_GPR_U32(ctx, 31, 0x2C4FF0u);
    ctx->pc = 0x2C4FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4FE8u;
    // 0x2c4fec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4AA0u, 0x2C4FE8u, 0x2C4FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4FF0u;
label_2c4ff0:
    // 0x2c4ff0: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x2c4ff0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4ff4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2c4ff4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4ff8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2c4ff8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c4ffc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2c4ffcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c5000: 0xc1eb0e8  jal         func_7AC3A0
    ctx->pc = 0x2C5000u;
    SET_GPR_U32(ctx, 31, 0x2C5008u);
    ctx->pc = 0x2C5004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5000u;
    // 0x2c5004: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AC3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AC3A0u, 0x2C5000u, 0x2C5008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5008u;
label_2c5008:
    // 0x2c5008: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x2c5008u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c500c: 0x12a00160  beqz        $s5, . + 4 + (0x160 << 2)
    ctx->pc = 0x2C500Cu;
    {
        const bool branch_taken_0x2c500c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C5010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C500Cu;
        // 0x2c5010: 0x26a4009c  addiu       $a0, $s5, 0x9C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 156));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c500c) {
            ctx->pc = 0x2C5590u;
            goto label_2c5590;
        }
    }
    ctx->pc = 0x2C5014u;
    // 0x2c5014: 0xc6a00000  lwc1        $f0, 0x0($s5)
    ctx->pc = 0x2c5014u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c5018: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x2c5018u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x2c501c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2c501cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c5020: 0xe7a00050  swc1        $f0, 0x50($sp)
    ctx->pc = 0x2c5020u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x2c5024: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x2c5024u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x2c5028: 0x3c014736  lui         $at, 0x4736
    ctx->pc = 0x2c5028u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18230 << 16));
    // 0x2c502c: 0x34210b61  ori         $at, $at, 0xB61
    ctx->pc = 0x2c502cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2913);
    // 0x2c5030: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x2c5030u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x2c5034: 0xc6a00008  lwc1        $f0, 0x8($s5)
    ctx->pc = 0x2c5034u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c5038: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x2c5038u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x2c503c: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x2c503cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x2c5040: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x2c5040u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x2c5044: 0x3c0138d1  lui         $at, 0x38D1
    ctx->pc = 0x2c5044u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14545 << 16));
    // 0x2c5048: 0x3421b717  ori         $at, $at, 0xB717
    ctx->pc = 0x2c5048u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)46871);
    // 0x2c504c: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x2c504cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x2c5050: 0xe7a00054  swc1        $f0, 0x54($sp)
    ctx->pc = 0x2c5050u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x2c5054: 0xc6a10004  lwc1        $f1, 0x4($s5)
    ctx->pc = 0x2c5054u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2c5058: 0xc1ec3c6  jal         func_7B0F18
    ctx->pc = 0x2C5058u;
    SET_GPR_U32(ctx, 31, 0x2C5060u);
    ctx->pc = 0x2C505Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5058u;
    // 0x2c505c: 0xe7a10058  swc1        $f1, 0x58($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0F18u, 0x2C5058u, 0x2C5060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5060u;
label_2c5060:
    // 0x2c5060: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x2c5060u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x2c5064: 0x26a400bc  addiu       $a0, $s5, 0xBC
    ctx->pc = 0x2c5064u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 188));
    // 0x2c5068: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x2c5068u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x2c506c: 0xc1ec3c6  jal         func_7B0F18
    ctx->pc = 0x2C506Cu;
    SET_GPR_U32(ctx, 31, 0x2C5074u);
    ctx->pc = 0x2C5070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C506Cu;
    // 0x2c5070: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0F18u, 0x2C506Cu, 0x2C5074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5074u;
label_2c5074:
    // 0x2c5074: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x2c5074u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x2c5078: 0x26a400ac  addiu       $a0, $s5, 0xAC
    ctx->pc = 0x2c5078u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 172));
    // 0x2c507c: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x2c507cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x2c5080: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2c5080u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c5084: 0xc1ec3c6  jal         func_7B0F18
    ctx->pc = 0x2C5084u;
    SET_GPR_U32(ctx, 31, 0x2C508Cu);
    ctx->pc = 0x2C5088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5084u;
    // 0x2c5088: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0F18u, 0x2C5084u, 0x2C508Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C508Cu;
label_2c508c:
    // 0x2c508c: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x2c508cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x2c5090: 0x26a400cc  addiu       $a0, $s5, 0xCC
    ctx->pc = 0x2c5090u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 204));
    // 0x2c5094: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x2c5094u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x2c5098: 0xc1ec3c6  jal         func_7B0F18
    ctx->pc = 0x2C5098u;
    SET_GPR_U32(ctx, 31, 0x2C50A0u);
    ctx->pc = 0x2C509Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5098u;
    // 0x2c509c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0F18u, 0x2C5098u, 0x2C50A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C50A0u;
label_2c50a0:
    // 0x2c50a0: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x2c50a0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x2c50a4: 0x26a400ec  addiu       $a0, $s5, 0xEC
    ctx->pc = 0x2c50a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 236));
    // 0x2c50a8: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x2c50a8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x2c50ac: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2c50acu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x2c50b0: 0xe7a100b0  swc1        $f1, 0xB0($sp)
    ctx->pc = 0x2c50b0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x2c50b4: 0xc1ec3c6  jal         func_7B0F18
    ctx->pc = 0x2C50B4u;
    SET_GPR_U32(ctx, 31, 0x2C50BCu);
    ctx->pc = 0x2C50B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C50B4u;
    // 0x2c50b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0F18u, 0x2C50B4u, 0x2C50BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C50BCu;
label_2c50bc:
    // 0x2c50bc: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x2c50bcu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x2c50c0: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x2c50c0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x2c50c4: 0x26a400dc  addiu       $a0, $s5, 0xDC
    ctx->pc = 0x2c50c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 220));
    // 0x2c50c8: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x2c50c8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x2c50cc: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2c50ccu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x2c50d0: 0xe7a100b4  swc1        $f1, 0xB4($sp)
    ctx->pc = 0x2c50d0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 180), bits); }
    // 0x2c50d4: 0xc1ec3c6  jal         func_7B0F18
    ctx->pc = 0x2C50D4u;
    SET_GPR_U32(ctx, 31, 0x2C50DCu);
    ctx->pc = 0x2C50D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C50D4u;
    // 0x2c50d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0F18u, 0x2C50D4u, 0x2C50DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C50DCu;
label_2c50dc:
    // 0x2c50dc: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x2c50dcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x2c50e0: 0x27b20100  addiu       $s2, $sp, 0x100
    ctx->pc = 0x2c50e0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x2c50e4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2c50e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c50e8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2c50e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c50ec: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2c50ecu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x2c50f0: 0xe7a100b8  swc1        $f1, 0xB8($sp)
    ctx->pc = 0x2c50f0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
    // 0x2c50f4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x2C50F4u;
    SET_GPR_U32(ctx, 31, 0x2C50FCu);
    ctx->pc = 0x2C50F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C50F4u;
    // 0x2c50f8: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2C50F4u, 0x2C50FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C50FCu;
label_2c50fc:
    // 0x2c50fc: 0x27b00110  addiu       $s0, $sp, 0x110
    ctx->pc = 0x2c50fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x2c5100: 0x27b400d0  addiu       $s4, $sp, 0xD0
    ctx->pc = 0x2c5100u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x2c5104: 0x8fa600b0  lw          $a2, 0xB0($sp)
    ctx->pc = 0x2c5104u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2c5108: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2c5108u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c510c: 0xe7b6010c  swc1        $f22, 0x10C($sp)
    ctx->pc = 0x2c510cu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 268), bits); }
    // 0x2c5110: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2c5110u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c5114: 0xe7b60110  swc1        $f22, 0x110($sp)
    ctx->pc = 0x2c5114u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
    // 0x2c5118: 0xe7b50114  swc1        $f21, 0x114($sp)
    ctx->pc = 0x2c5118u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 276), bits); }
    // 0x2c511c: 0xc1f4cd2  jal         func_7D3348
    ctx->pc = 0x2C511Cu;
    SET_GPR_U32(ctx, 31, 0x2C5124u);
    ctx->pc = 0x2C5120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C511Cu;
    // 0x2c5120: 0xe7b50118  swc1        $f21, 0x118($sp) (Delay Slot)
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 280), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3348u, 0x2C511Cu, 0x2C5124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5124u;
label_2c5124:
    // 0x2c5124: 0x27b300e0  addiu       $s3, $sp, 0xE0
    ctx->pc = 0x2c5124u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x2c5128: 0x8fa600b4  lw          $a2, 0xB4($sp)
    ctx->pc = 0x2c5128u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x2c512c: 0xe7b50110  swc1        $f21, 0x110($sp)
    ctx->pc = 0x2c512cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
    // 0x2c5130: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2c5130u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c5134: 0xe7b60114  swc1        $f22, 0x114($sp)
    ctx->pc = 0x2c5134u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 276), bits); }
    // 0x2c5138: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2c5138u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c513c: 0xc1f4cd2  jal         func_7D3348
    ctx->pc = 0x2C513Cu;
    SET_GPR_U32(ctx, 31, 0x2C5144u);
    ctx->pc = 0x2C5140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C513Cu;
    // 0x2c5140: 0xe7b50118  swc1        $f21, 0x118($sp) (Delay Slot)
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 280), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3348u, 0x2C513Cu, 0x2C5144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5144u;
label_2c5144:
    // 0x2c5144: 0x27b100f0  addiu       $s1, $sp, 0xF0
    ctx->pc = 0x2c5144u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x2c5148: 0x8fa600b8  lw          $a2, 0xB8($sp)
    ctx->pc = 0x2c5148u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x2c514c: 0xe7b50110  swc1        $f21, 0x110($sp)
    ctx->pc = 0x2c514cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
    // 0x2c5150: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2c5150u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c5154: 0xe7b50114  swc1        $f21, 0x114($sp)
    ctx->pc = 0x2c5154u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 276), bits); }
    // 0x2c5158: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2c5158u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c515c: 0xc1f4cd2  jal         func_7D3348
    ctx->pc = 0x2C515Cu;
    SET_GPR_U32(ctx, 31, 0x2C5164u);
    ctx->pc = 0x2C5160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C515Cu;
    // 0x2c5160: 0xe7b60118  swc1        $f22, 0x118($sp) (Delay Slot)
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 280), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3348u, 0x2C515Cu, 0x2C5164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5164u;
label_2c5164:
    // 0x2c5164: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2c5164u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c5168: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2c5168u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c516c: 0xc1f4b72  jal         func_7D2DC8
    ctx->pc = 0x2C516Cu;
    SET_GPR_U32(ctx, 31, 0x2C5174u);
    ctx->pc = 0x2C5170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C516Cu;
    // 0x2c5170: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D2DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D2DC8u, 0x2C516Cu, 0x2C5174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5174u;
label_2c5174:
    // 0x2c5174: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2c5174u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c5178: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2c5178u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c517c: 0xc1f4b72  jal         func_7D2DC8
    ctx->pc = 0x2C517Cu;
    SET_GPR_U32(ctx, 31, 0x2C5184u);
    ctx->pc = 0x2C5180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C517Cu;
    // 0x2c5180: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D2DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D2DC8u, 0x2C517Cu, 0x2C5184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5184u;
label_2c5184:
    // 0x2c5184: 0x27b00060  addiu       $s0, $sp, 0x60
    ctx->pc = 0x2c5184u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2c5188: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2c5188u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c518c: 0xc1f4bee  jal         func_7D2FB8
    ctx->pc = 0x2C518Cu;
    SET_GPR_U32(ctx, 31, 0x2C5194u);
    ctx->pc = 0x2C5190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C518Cu;
    // 0x2c5190: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D2FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D2FB8u, 0x2C518Cu, 0x2C5194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5194u;
label_2c5194:
    // 0x2c5194: 0x26a4000c  addiu       $a0, $s5, 0xC
    ctx->pc = 0x2c5194u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 12));
    // 0x2c5198: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x2c5198u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x2c519c: 0xc1ec3c6  jal         func_7B0F18
    ctx->pc = 0x2C519Cu;
    SET_GPR_U32(ctx, 31, 0x2C51A4u);
    ctx->pc = 0x2C51A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C519Cu;
    // 0x2c51a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0F18u, 0x2C519Cu, 0x2C51A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C51A4u;
label_2c51a4:
    // 0x2c51a4: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x2c51a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x2c51a8: 0x26a4002c  addiu       $a0, $s5, 0x2C
    ctx->pc = 0x2c51a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 44));
    // 0x2c51ac: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x2c51acu;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x2c51b0: 0xc1ec3c6  jal         func_7B0F18
    ctx->pc = 0x2C51B0u;
    SET_GPR_U32(ctx, 31, 0x2C51B8u);
    ctx->pc = 0x2C51B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C51B0u;
    // 0x2c51b4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0F18u, 0x2C51B0u, 0x2C51B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C51B8u;
label_2c51b8:
    // 0x2c51b8: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x2c51b8u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x2c51bc: 0x26a4001c  addiu       $a0, $s5, 0x1C
    ctx->pc = 0x2c51bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 28));
    // 0x2c51c0: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x2c51c0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x2c51c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2c51c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c51c8: 0xc1ec3c6  jal         func_7B0F18
    ctx->pc = 0x2C51C8u;
    SET_GPR_U32(ctx, 31, 0x2C51D0u);
    ctx->pc = 0x2C51CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C51C8u;
    // 0x2c51cc: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0F18u, 0x2C51C8u, 0x2C51D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C51D0u;
label_2c51d0:
    // 0x2c51d0: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x2c51d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x2c51d4: 0x26a4006c  addiu       $a0, $s5, 0x6C
    ctx->pc = 0x2c51d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 108));
    // 0x2c51d8: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x2c51d8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x2c51dc: 0xc1ec3c6  jal         func_7B0F18
    ctx->pc = 0x2C51DCu;
    SET_GPR_U32(ctx, 31, 0x2C51E4u);
    ctx->pc = 0x2C51E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C51DCu;
    // 0x2c51e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0F18u, 0x2C51DCu, 0x2C51E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C51E4u;
label_2c51e4:
    // 0x2c51e4: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x2c51e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x2c51e8: 0x26a4008c  addiu       $a0, $s5, 0x8C
    ctx->pc = 0x2c51e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 140));
    // 0x2c51ec: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x2c51ecu;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x2c51f0: 0xc1ec3c6  jal         func_7B0F18
    ctx->pc = 0x2C51F0u;
    SET_GPR_U32(ctx, 31, 0x2C51F8u);
    ctx->pc = 0x2C51F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C51F0u;
    // 0x2c51f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0F18u, 0x2C51F0u, 0x2C51F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C51F8u;
label_2c51f8:
    // 0x2c51f8: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x2c51f8u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x2c51fc: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x2c51fcu;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x2c5200: 0x26a4007c  addiu       $a0, $s5, 0x7C
    ctx->pc = 0x2c5200u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 124));
    // 0x2c5204: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2c5204u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c5208: 0xc1ec3c6  jal         func_7B0F18
    ctx->pc = 0x2C5208u;
    SET_GPR_U32(ctx, 31, 0x2C5210u);
    ctx->pc = 0x2C520Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5208u;
    // 0x2c520c: 0xe7a00034  swc1        $f0, 0x34($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0F18u, 0x2C5208u, 0x2C5210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5210u;
label_2c5210:
    // 0x2c5210: 0x27b20010  addiu       $s2, $sp, 0x10
    ctx->pc = 0x2c5210u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2c5214: 0x27b40030  addiu       $s4, $sp, 0x30
    ctx->pc = 0x2c5214u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2c5218: 0xe7a00038  swc1        $f0, 0x38($sp)
    ctx->pc = 0x2c5218u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x2c521c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2c521cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c5220: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2c5220u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c5224: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x2C5224u;
    SET_GPR_U32(ctx, 31, 0x2C522Cu);
    ctx->pc = 0x2C5228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5224u;
    // 0x2c5228: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x2C5224u, 0x2C522Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C522Cu;
label_2c522c:
    // 0x2c522c: 0x26a4003c  addiu       $a0, $s5, 0x3C
    ctx->pc = 0x2c522cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 60));
    // 0x2c5230: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x2c5230u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x2c5234: 0xc1ec3c6  jal         func_7B0F18
    ctx->pc = 0x2C5234u;
    SET_GPR_U32(ctx, 31, 0x2C523Cu);
    ctx->pc = 0x2C5238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5234u;
    // 0x2c5238: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0F18u, 0x2C5234u, 0x2C523Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C523Cu;
label_2c523c:
    // 0x2c523c: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x2c523cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x2c5240: 0x26a4005c  addiu       $a0, $s5, 0x5C
    ctx->pc = 0x2c5240u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 92));
    // 0x2c5244: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x2c5244u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x2c5248: 0xc1ec3c6  jal         func_7B0F18
    ctx->pc = 0x2C5248u;
    SET_GPR_U32(ctx, 31, 0x2C5250u);
    ctx->pc = 0x2C524Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5248u;
    // 0x2c524c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0F18u, 0x2C5248u, 0x2C5250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5250u;
label_2c5250:
    // 0x2c5250: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x2c5250u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x2c5254: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x2c5254u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x2c5258: 0x26a4004c  addiu       $a0, $s5, 0x4C
    ctx->pc = 0x2c5258u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 76));
    // 0x2c525c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2c525cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c5260: 0xc1ec3c6  jal         func_7B0F18
    ctx->pc = 0x2C5260u;
    SET_GPR_U32(ctx, 31, 0x2C5268u);
    ctx->pc = 0x2C5264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5260u;
    // 0x2c5264: 0xe7a00024  swc1        $f0, 0x24($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0F18u, 0x2C5260u, 0x2C5268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5268u;
label_2c5268:
    // 0x2c5268: 0x27b30020  addiu       $s3, $sp, 0x20
    ctx->pc = 0x2c5268u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2c526c: 0x27b500c0  addiu       $s5, $sp, 0xC0
    ctx->pc = 0x2c526cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x2c5270: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x2c5270u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x2c5274: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2c5274u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c5278: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2c5278u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c527c: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x2C527Cu;
    SET_GPR_U32(ctx, 31, 0x2C5284u);
    ctx->pc = 0x2C5280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C527Cu;
    // 0x2c5280: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x2C527Cu, 0x2C5284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5284u;
label_2c5284:
    // 0x2c5284: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2c5284u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c5288: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2c5288u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c528c: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x2C528Cu;
    SET_GPR_U32(ctx, 31, 0x2C5294u);
    ctx->pc = 0x2C5290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C528Cu;
    // 0x2c5290: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x2C528Cu, 0x2C5294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5294u;
label_2c5294:
    // 0x2c5294: 0xc1fcd88  jal         func_7F3620
    ctx->pc = 0x2C5294u;
    SET_GPR_U32(ctx, 31, 0x2C529Cu);
    ctx->pc = 0x2C5298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5294u;
    // 0x2c5298: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3620u, 0x2C5294u, 0x2C529Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C529Cu;
label_2c529c:
    // 0x2c529c: 0x46170034  c.lt.s      $f0, $f23
    ctx->pc = 0x2c529cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2c52a0: 0x0  nop
    ctx->pc = 0x2c52a0u;
    // NOP
    // 0x2c52a4: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x2C52A4u;
    {
        const bool branch_taken_0x2c52a4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2c52a4) {
            ctx->pc = 0x2C52B8u;
            goto label_2c52b8;
        }
    }
    ctx->pc = 0x2C52ACu;
    // 0x2c52ac: 0xe7b50020  swc1        $f21, 0x20($sp)
    ctx->pc = 0x2c52acu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x2c52b0: 0xe7b60024  swc1        $f22, 0x24($sp)
    ctx->pc = 0x2c52b0u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x2c52b4: 0xe7b50028  swc1        $f21, 0x28($sp)
    ctx->pc = 0x2c52b4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
label_2c52b8:
    // 0x2c52b8: 0xc1fcd88  jal         func_7F3620
    ctx->pc = 0x2C52B8u;
    SET_GPR_U32(ctx, 31, 0x2C52C0u);
    ctx->pc = 0x2C52BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C52B8u;
    // 0x2c52bc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3620u, 0x2C52B8u, 0x2C52C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C52C0u;
label_2c52c0:
    // 0x2c52c0: 0x46170034  c.lt.s      $f0, $f23
    ctx->pc = 0x2c52c0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2c52c4: 0x0  nop
    ctx->pc = 0x2c52c4u;
    // NOP
    // 0x2c52c8: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x2C52C8u;
    {
        const bool branch_taken_0x2c52c8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2c52c8) {
            ctx->pc = 0x2C52DCu;
            goto label_2c52dc;
        }
    }
    ctx->pc = 0x2C52D0u;
    // 0x2c52d0: 0xe7b50034  swc1        $f21, 0x34($sp)
    ctx->pc = 0x2c52d0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x2c52d4: 0xe7b60038  swc1        $f22, 0x38($sp)
    ctx->pc = 0x2c52d4u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x2c52d8: 0xe7b50030  swc1        $f21, 0x30($sp)
    ctx->pc = 0x2c52d8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
label_2c52dc:
    // 0x2c52dc: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x2C52DCu;
    SET_GPR_U32(ctx, 31, 0x2C52E4u);
    ctx->pc = 0x2C52E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C52DCu;
    // 0x2c52e0: 0x3c110040  lui         $s1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x2C52DCu, 0x2C52E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C52E4u;
label_2c52e4:
    // 0x2c52e4: 0x3c014a22  lui         $at, 0x4A22
    ctx->pc = 0x2c52e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18978 << 16));
    // 0x2c52e8: 0x3421f983  ori         $at, $at, 0xF983
    ctx->pc = 0x2c52e8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)63875);
    // 0x2c52ec: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x2c52ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x2c52f0: 0xc1f1134  jal         func_7C44D0
    ctx->pc = 0x2C52F0u;
    SET_GPR_U32(ctx, 31, 0x2C52F8u);
    ctx->pc = 0x2C52F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C52F0u;
    // 0x2c52f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C44D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C44D0u, 0x2C52F0u, 0x2C52F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C52F8u;
label_2c52f8:
    // 0x2c52f8: 0x27b00050  addiu       $s0, $sp, 0x50
    ctx->pc = 0x2c52f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2c52fc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2c52fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c5300: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2c5300u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c5304: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x2C5304u;
    SET_GPR_U32(ctx, 31, 0x2C530Cu);
    ctx->pc = 0x2C5308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5304u;
    // 0x2c5308: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x2C5304u, 0x2C530Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C530Cu;
label_2c530c:
    // 0x2c530c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2c530cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c5310: 0xc1fd024  jal         func_7F4090
    ctx->pc = 0x2C5310u;
    SET_GPR_U32(ctx, 31, 0x2C5318u);
    ctx->pc = 0x2C5314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5310u;
    // 0x2c5314: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4090u, 0x2C5310u, 0x2C5318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5318u;
label_2c5318:
    // 0x2c5318: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2c5318u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c531c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2c531cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c5320: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x2C5320u;
    SET_GPR_U32(ctx, 31, 0x2C5328u);
    ctx->pc = 0x2C5324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5320u;
    // 0x2c5324: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x2C5320u, 0x2C5328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5328u;
label_2c5328:
    // 0x2c5328: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2c5328u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c532c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2c532cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c5330: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x2C5330u;
    SET_GPR_U32(ctx, 31, 0x2C5338u);
    ctx->pc = 0x2C5334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5330u;
    // 0x2c5334: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x2C5330u, 0x2C5338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5338u;
label_2c5338:
    // 0x2c5338: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2c5338u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c533c: 0xc1fd024  jal         func_7F4090
    ctx->pc = 0x2C533Cu;
    SET_GPR_U32(ctx, 31, 0x2C5344u);
    ctx->pc = 0x2C5340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C533Cu;
    // 0x2c5340: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4090u, 0x2C533Cu, 0x2C5344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5344u;
label_2c5344:
    // 0x2c5344: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2c5344u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c5348: 0xc1fd024  jal         func_7F4090
    ctx->pc = 0x2C5348u;
    SET_GPR_U32(ctx, 31, 0x2C5350u);
    ctx->pc = 0x2C534Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5348u;
    // 0x2c534c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4090u, 0x2C5348u, 0x2C5350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5350u;
label_2c5350:
    // 0x2c5350: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x2C5350u;
    SET_GPR_U32(ctx, 31, 0x2C5358u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x2C5350u, 0x2C5358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5358u;
label_2c5358:
    // 0x2c5358: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2c5358u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c535c: 0xc1fcf26  jal         func_7F3C98
    ctx->pc = 0x2C535Cu;
    SET_GPR_U32(ctx, 31, 0x2C5364u);
    ctx->pc = 0x2C5360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C535Cu;
    // 0x2c5360: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C98u, 0x2C535Cu, 0x2C5364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5364u;
label_2c5364:
    // 0x2c5364: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x2c5364u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x2c5368: 0xc1fcd88  jal         func_7F3620
    ctx->pc = 0x2C5368u;
    SET_GPR_U32(ctx, 31, 0x2C5370u);
    ctx->pc = 0x2C536Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5368u;
    // 0x2c536c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3620u, 0x2C5368u, 0x2C5370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5370u;
label_2c5370:
    // 0x2c5370: 0x0  nop
    ctx->pc = 0x2c5370u;
    // NOP
    // 0x2c5374: 0x0  nop
    ctx->pc = 0x2c5374u;
    // NOP
    // 0x2c5378: 0x4600a303  div.s       $f12, $f20, $f0
    ctx->pc = 0x2c5378u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[20] * 0.0f); } else ctx->f[12] = ctx->f[20] / ctx->f[0];
    // 0x2c537c: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x2c537cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2c5380: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c5380u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c5384: 0xc1fcdde  jal         func_7F3778
    ctx->pc = 0x2C5384u;
    SET_GPR_U32(ctx, 31, 0x2C538Cu);
    ctx->pc = 0x2C5388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5384u;
    // 0x2c5388: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3778u, 0x2C5384u, 0x2C538Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C538Cu;
label_2c538c:
    // 0x2c538c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2c538cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c5390: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2c5390u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c5394: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x2C5394u;
    SET_GPR_U32(ctx, 31, 0x2C539Cu);
    ctx->pc = 0x2C5398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5394u;
    // 0x2c5398: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x2C5394u, 0x2C539Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C539Cu;
label_2c539c:
    // 0x2c539c: 0x8ec20018  lw          $v0, 0x18($s6)
    ctx->pc = 0x2c539cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 24)));
    // 0x2c53a0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2c53a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c53a4: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x2c53a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2c53a8: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x2c53a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c53ac: 0xc4400034  lwc1        $f0, 0x34($v0)
    ctx->pc = 0x2c53acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c53b0: 0xc7a20014  lwc1        $f2, 0x14($sp)
    ctx->pc = 0x2c53b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2c53b4: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x2c53b4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2c53b8: 0xe7a10010  swc1        $f1, 0x10($sp)
    ctx->pc = 0x2c53b8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x2c53bc: 0xc440003c  lwc1        $f0, 0x3C($v0)
    ctx->pc = 0x2c53bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c53c0: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x2c53c0u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x2c53c4: 0xe7a20014  swc1        $f2, 0x14($sp)
    ctx->pc = 0x2c53c4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x2c53c8: 0xc4400030  lwc1        $f0, 0x30($v0)
    ctx->pc = 0x2c53c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c53cc: 0x8ee60110  lw          $a2, 0x110($s7)
    ctx->pc = 0x2c53ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 272)));
    // 0x2c53d0: 0x46150002  mul.s       $f0, $f0, $f21
    ctx->pc = 0x2c53d0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    // 0x2c53d4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2c53d4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x2c53d8: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x2c53d8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x2c53dc: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x2c53dcu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x2c53e0: 0xc1fce2c  jal         func_7F38B0
    ctx->pc = 0x2C53E0u;
    SET_GPR_U32(ctx, 31, 0x2C53E8u);
    ctx->pc = 0x2C53E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C53E0u;
    // 0x2c53e4: 0xd13021  addu        $a2, $a2, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F38B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F38B0u, 0x2C53E0u, 0x2C53E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C53E8u;
label_2c53e8:
    // 0x2c53e8: 0x8ec20018  lw          $v0, 0x18($s6)
    ctx->pc = 0x2c53e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 24)));
    // 0x2c53ec: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2c53ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c53f0: 0x8ee60110  lw          $a2, 0x110($s7)
    ctx->pc = 0x2c53f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 272)));
    // 0x2c53f4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x2c53f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c53f8: 0xc4400030  lwc1        $f0, 0x30($v0)
    ctx->pc = 0x2c53f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c53fc: 0x46150002  mul.s       $f0, $f0, $f21
    ctx->pc = 0x2c53fcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    // 0x2c5400: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2c5400u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x2c5404: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x2c5404u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x2c5408: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x2c5408u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x2c540c: 0xc1fce2c  jal         func_7F38B0
    ctx->pc = 0x2C540Cu;
    SET_GPR_U32(ctx, 31, 0x2C5414u);
    ctx->pc = 0x2C5410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C540Cu;
    // 0x2c5410: 0xd13021  addu        $a2, $a2, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F38B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F38B0u, 0x2C540Cu, 0x2C5414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5414u;
label_2c5414:
    // 0x2c5414: 0x8ec20018  lw          $v0, 0x18($s6)
    ctx->pc = 0x2c5414u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 24)));
    // 0x2c5418: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2c5418u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c541c: 0x8ee60110  lw          $a2, 0x110($s7)
    ctx->pc = 0x2c541cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 272)));
    // 0x2c5420: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2c5420u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c5424: 0xc4400030  lwc1        $f0, 0x30($v0)
    ctx->pc = 0x2c5424u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c5428: 0x46150002  mul.s       $f0, $f0, $f21
    ctx->pc = 0x2c5428u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    // 0x2c542c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2c542cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x2c5430: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x2c5430u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x2c5434: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x2c5434u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x2c5438: 0xc1fce2c  jal         func_7F38B0
    ctx->pc = 0x2C5438u;
    SET_GPR_U32(ctx, 31, 0x2C5440u);
    ctx->pc = 0x2C543Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5438u;
    // 0x2c543c: 0xd13021  addu        $a2, $a2, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F38B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F38B0u, 0x2C5438u, 0x2C5440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5440u;
label_2c5440:
    // 0x2c5440: 0x8ec20018  lw          $v0, 0x18($s6)
    ctx->pc = 0x2c5440u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 24)));
    // 0x2c5444: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x2c5444u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c5448: 0x8ee60110  lw          $a2, 0x110($s7)
    ctx->pc = 0x2c5448u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 272)));
    // 0x2c544c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2c544cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c5450: 0xc4400030  lwc1        $f0, 0x30($v0)
    ctx->pc = 0x2c5450u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c5454: 0x46150002  mul.s       $f0, $f0, $f21
    ctx->pc = 0x2c5454u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    // 0x2c5458: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2c5458u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x2c545c: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x2c545cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x2c5460: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x2c5460u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x2c5464: 0xc1fce2c  jal         func_7F38B0
    ctx->pc = 0x2C5464u;
    SET_GPR_U32(ctx, 31, 0x2C546Cu);
    ctx->pc = 0x2C5468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5464u;
    // 0x2c5468: 0xd13021  addu        $a2, $a2, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F38B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F38B0u, 0x2C5464u, 0x2C546Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C546Cu;
label_2c546c:
    // 0x2c546c: 0xc1f107a  jal         func_7C41E8
    ctx->pc = 0x2C546Cu;
    SET_GPR_U32(ctx, 31, 0x2C5474u);
    ctx->pc = 0x7C41E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41E8u, 0x2C546Cu, 0x2C5474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5474u;
label_2c5474:
    // 0x2c5474: 0xc1f11f4  jal         func_7C47D0
    ctx->pc = 0x2C5474u;
    SET_GPR_U32(ctx, 31, 0x2C547Cu);
    ctx->pc = 0x2C5478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5474u;
    // 0x2c5478: 0x3c040040  lui         $a0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C47D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C47D0u, 0x2C5474u, 0x2C547Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C547Cu;
label_2c547c:
    // 0x2c547c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2c547cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c5480: 0xc1fd024  jal         func_7F4090
    ctx->pc = 0x2C5480u;
    SET_GPR_U32(ctx, 31, 0x2C5488u);
    ctx->pc = 0x2C5484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5480u;
    // 0x2c5484: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4090u, 0x2C5480u, 0x2C5488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5488u;
label_2c5488:
    // 0x2c5488: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x2C5488u;
    SET_GPR_U32(ctx, 31, 0x2C5490u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x2C5488u, 0x2C5490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5490u;
label_2c5490:
    // 0x2c5490: 0xc7ac00c4  lwc1        $f12, 0xC4($sp)
    ctx->pc = 0x2c5490u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2c5494: 0xc7ad00c0  lwc1        $f13, 0xC0($sp)
    ctx->pc = 0x2c5494u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x2c5498: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x2C5498u;
    SET_GPR_U32(ctx, 31, 0x2C54A0u);
    ctx->pc = 0x2C549Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5498u;
    // 0x2c549c: 0xafa000a4  sw          $zero, 0xA4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x2C5498u, 0x2C54A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C54A0u;
label_2c54a0:
    // 0x2c54a0: 0xc7ad00c0  lwc1        $f13, 0xC0($sp)
    ctx->pc = 0x2c54a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x2c54a4: 0xc7a000c4  lwc1        $f0, 0xC4($sp)
    ctx->pc = 0x2c54a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c54a8: 0x460d6b42  mul.s       $f13, $f13, $f13
    ctx->pc = 0x2c54a8u;
    ctx->f[13] = FPU_MUL_S(ctx->f[13], ctx->f[13]);
    // 0x2c54ac: 0xc7ac00c8  lwc1        $f12, 0xC8($sp)
    ctx->pc = 0x2c54acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2c54b0: 0x46000002  mul.s       $f0, $f0, $f0
    ctx->pc = 0x2c54b0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[0]);
    // 0x2c54b4: 0xafa200a8  sw          $v0, 0xA8($sp)
    ctx->pc = 0x2c54b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 2));
    // 0x2c54b8: 0x46006b40  add.s       $f13, $f13, $f0
    ctx->pc = 0x2c54b8u;
    ctx->f[13] = FPU_ADD_S(ctx->f[13], ctx->f[0]);
    // 0x2c54bc: 0x0  nop
    ctx->pc = 0x2c54bcu;
    // NOP
    // 0x2c54c0: 0x0  nop
    ctx->pc = 0x2c54c0u;
    // NOP
    // 0x2c54c4: 0x460d0344  c1          0xD0344
    ctx->pc = 0x2c54c4u;
    ctx->f[13] = FPU_SQRT_S(ctx->f[0]);
    // 0x2c54c8: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x2C54C8u;
    SET_GPR_U32(ctx, 31, 0x2C54D0u);
    ctx->pc = 0x2C54CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C54C8u;
    // 0x2c54cc: 0x46006307  neg.s       $f12, $f12 (Delay Slot)
    ctx->f[12] = FPU_NEG_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x2C54C8u, 0x2C54D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C54D0u;
label_2c54d0:
    // 0x2c54d0: 0x8fa600a8  lw          $a2, 0xA8($sp)
    ctx->pc = 0x2c54d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x2c54d4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2c54d4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c54d8: 0xafa200a0  sw          $v0, 0xA0($sp)
    ctx->pc = 0x2c54d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 2));
    // 0x2c54dc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2c54dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c54e0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2c54e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c54e4: 0x63023  negu        $a2, $a2
    ctx->pc = 0x2c54e4u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 6)));
    // 0x2c54e8: 0xc1fce7a  jal         func_7F39E8
    ctx->pc = 0x2C54E8u;
    SET_GPR_U32(ctx, 31, 0x2C54F0u);
    ctx->pc = 0x2C54ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C54E8u;
    // 0x2c54ec: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F39E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F39E8u, 0x2C54E8u, 0x2C54F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C54F0u;
label_2c54f0:
    // 0x2c54f0: 0x8fa800a0  lw          $t0, 0xA0($sp)
    ctx->pc = 0x2c54f0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2c54f4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2c54f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c54f8: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x2c54f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c54fc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2c54fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c5500: 0x84023  negu        $t0, $t0
    ctx->pc = 0x2c5500u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 8)));
    // 0x2c5504: 0xc1fce7a  jal         func_7F39E8
    ctx->pc = 0x2C5504u;
    SET_GPR_U32(ctx, 31, 0x2C550Cu);
    ctx->pc = 0x2C5508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5504u;
    // 0x2c5508: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F39E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F39E8u, 0x2C5504u, 0x2C550Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C550Cu;
label_2c550c:
    // 0x2c550c: 0xc7ac0038  lwc1        $f12, 0x38($sp)
    ctx->pc = 0x2c550cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2c5510: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x2C5510u;
    SET_GPR_U32(ctx, 31, 0x2C5518u);
    ctx->pc = 0x2C5514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5510u;
    // 0x2c5514: 0xc7ad0030  lwc1        $f13, 0x30($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x2C5510u, 0x2C5518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5518u;
label_2c5518:
    // 0x2c5518: 0x8fa600a0  lw          $a2, 0xA0($sp)
    ctx->pc = 0x2c5518u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2c551c: 0x3c0400c0  lui         $a0, 0xC0
    ctx->pc = 0x2c551cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)192 << 16));
    // 0x2c5520: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x2c5520u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2c5524: 0x3c080094  lui         $t0, 0x94
    ctx->pc = 0x2c5524u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)148 << 16));
    // 0x2c5528: 0x8fa500a8  lw          $a1, 0xA8($sp)
    ctx->pc = 0x2c5528u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x2c552c: 0x862023  subu        $a0, $a0, $a2
    ctx->pc = 0x2c552cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x2c5530: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x2c5530u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c5534: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x2c5534u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x2c5538: 0xc7a30014  lwc1        $f3, 0x14($sp)
    ctx->pc = 0x2c5538u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2c553c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x2c553cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x2c5540: 0xe50136d0  swc1        $f1, 0x36D0($t0)
    ctx->pc = 0x2c5540u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 14032), bits); }
    // 0x2c5544: 0x250636d0  addiu       $a2, $t0, 0x36D0
    ctx->pc = 0x2c5544u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), 14032));
    // 0x2c5548: 0xe4c00008  swc1        $f0, 0x8($a2)
    ctx->pc = 0x2c5548u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
    // 0x2c554c: 0x3c090094  lui         $t1, 0x94
    ctx->pc = 0x2c554cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)148 << 16));
    // 0x2c5550: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x2c5550u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x2c5554: 0x52823  negu        $a1, $a1
    ctx->pc = 0x2c5554u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 5)));
    // 0x2c5558: 0xad2436e0  sw          $a0, 0x36E0($t1)
    ctx->pc = 0x2c5558u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 14048), GPR_U32(ctx, 4));
    // 0x2c555c: 0xa32824  and         $a1, $a1, $v1
    ctx->pc = 0x2c555cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x2c5560: 0x252736e0  addiu       $a3, $t1, 0x36E0
    ctx->pc = 0x2c5560u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 9), 14048));
    // 0x2c5564: 0x511023  subu        $v0, $v0, $s1
    ctx->pc = 0x2c5564u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x2c5568: 0xace50008  sw          $a1, 0x8($a3)
    ctx->pc = 0x2c5568u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 5));
    // 0x2c556c: 0x431824  and         $v1, $v0, $v1
    ctx->pc = 0x2c556cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x2c5570: 0xe4c30004  swc1        $f3, 0x4($a2)
    ctx->pc = 0x2c5570u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 4), bits); }
    // 0x2c5574: 0x3c014213  lui         $at, 0x4213
    ctx->pc = 0x2c5574u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16915 << 16));
    // 0x2c5578: 0x342117fb  ori         $at, $at, 0x17FB
    ctx->pc = 0x2c5578u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)6139);
    // 0x2c557c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x2c557cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2c5580: 0xace30004  sw          $v1, 0x4($a3)
    ctx->pc = 0x2c5580u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 3));
    // 0x2c5584: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x2c5584u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x2c5588: 0xe4222f54  swc1        $f2, 0x2F54($at)
    ctx->pc = 0x2c5588u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x912F54u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912F54u, _value); } while (0); }
    // 0x2c558c: 0xafa200a4  sw          $v0, 0xA4($sp)
    ctx->pc = 0x2c558cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 2));
label_2c5590:
    // 0x2c5590: 0x7bb001a0  lq          $s0, 0x1A0($sp)
    ctx->pc = 0x2c5590u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x2c5594: 0x7bb10190  lq          $s1, 0x190($sp)
    ctx->pc = 0x2c5594u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x2c5598: 0x7bb20180  lq          $s2, 0x180($sp)
    ctx->pc = 0x2c5598u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x2c559c: 0x7bb30170  lq          $s3, 0x170($sp)
    ctx->pc = 0x2c559cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x2c55a0: 0x7bb40160  lq          $s4, 0x160($sp)
    ctx->pc = 0x2c55a0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x2c55a4: 0x7bb50150  lq          $s5, 0x150($sp)
    ctx->pc = 0x2c55a4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x2c55a8: 0x7bb60140  lq          $s6, 0x140($sp)
    ctx->pc = 0x2c55a8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x2c55ac: 0x7bb70130  lq          $s7, 0x130($sp)
    ctx->pc = 0x2c55acu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x2c55b0: 0xdfbf0120  ld          $ra, 0x120($sp)
    ctx->pc = 0x2c55b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x2c55b4: 0xc7b701c8  lwc1        $f23, 0x1C8($sp)
    ctx->pc = 0x2c55b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 456)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x2c55b8: 0xc7b601c0  lwc1        $f22, 0x1C0($sp)
    ctx->pc = 0x2c55b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 448)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x2c55bc: 0xc7b501b8  lwc1        $f21, 0x1B8($sp)
    ctx->pc = 0x2c55bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 440)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x2c55c0: 0xc7b401b0  lwc1        $f20, 0x1B0($sp)
    ctx->pc = 0x2c55c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2c55c4: 0x3e00008  jr          $ra
    ctx->pc = 0x2C55C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C55C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C55C4u;
        // 0x2c55c8: 0x27bd01d0  addiu       $sp, $sp, 0x1D0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C55C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C55CCu;
    // 0x2c55cc: 0x0  nop
    ctx->pc = 0x2c55ccu;
    // NOP
}
