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

// Function: FUN_0047be10
// Address: 0x47be10 - 0x47bf40
void FUN_0047be10_0x47be10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0047be10_0x47be10");
#endif

    switch (ctx->pc) {
        case 0x47be28u: goto label_47be28;
        case 0x47be3cu: goto label_47be3c;
        case 0x47be44u: goto label_47be44;
        case 0x47be64u: goto label_47be64;
        case 0x47be74u: goto label_47be74;
        case 0x47bed8u: goto label_47bed8;
        case 0x47bf00u: goto label_47bf00;
        case 0x47bf0cu: goto label_47bf0c;
        case 0x47bf1cu: goto label_47bf1c;
        default: break;
    }

    ctx->pc = 0x47be10u;

    // 0x47be10: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x47be10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x47be14: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x47be14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x47be18: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x47be18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x47be1c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x47be1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x47be20: 0xc11ecc4  jal         func_47B310
    ctx->pc = 0x47BE20u;
    SET_GPR_U32(ctx, 31, 0x47BE28u);
    ctx->pc = 0x47BE24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47BE20u;
    // 0x47be24: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47B310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47B310u, 0x47BE20u, 0x47BE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47BE28u;
label_47be28:
    // 0x47be28: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x47be28u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47be2c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x47be2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47be30: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x47be30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x47be34: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x47BE34u;
    SET_GPR_U32(ctx, 31, 0x47BE3Cu);
    ctx->pc = 0x47BE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47BE34u;
    // 0x47be38: 0x26240f60  addiu       $a0, $s1, 0xF60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 3936));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x47BE34u, 0x47BE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47BE3Cu;
label_47be3c:
    // 0x47be3c: 0xc1f8016  jal         func_7E0058
    ctx->pc = 0x47BE3Cu;
    SET_GPR_U32(ctx, 31, 0x47BE44u);
    ctx->pc = 0x47BE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47BE3Cu;
    // 0x47be40: 0xae200f74  sw          $zero, 0xF74($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 3956), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0058u, 0x47BE3Cu, 0x47BE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47BE44u;
label_47be44:
    // 0x47be44: 0x3c0141e0  lui         $at, 0x41E0
    ctx->pc = 0x47be44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16864 << 16));
    // 0x47be48: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x47be48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x47be4c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x47be4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x47be50: 0xae220f7c  sw          $v0, 0xF7C($s1)
    ctx->pc = 0x47be50u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 3964), GPR_U32(ctx, 2));
    // 0x47be54: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x47be54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47be58: 0xa2230f80  sb          $v1, 0xF80($s1)
    ctx->pc = 0x47be58u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 3968), (uint8_t)GPR_U32(ctx, 3));
    // 0x47be5c: 0xc11efd0  jal         func_47BF40
    ctx->pc = 0x47BE5Cu;
    SET_GPR_U32(ctx, 31, 0x47BE64u);
    ctx->pc = 0x47BE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47BE5Cu;
    // 0x47be60: 0xe6200f84  swc1        $f0, 0xF84($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 3972), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x47BF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47BF40u, 0x47BE5Cu, 0x47BE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47BE64u;
label_47be64:
    // 0x47be64: 0xc6200030  lwc1        $f0, 0x30($s1)
    ctx->pc = 0x47be64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x47be68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x47be68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47be6c: 0xc11f476  jal         func_47D1D8
    ctx->pc = 0x47BE6Cu;
    SET_GPR_U32(ctx, 31, 0x47BE74u);
    ctx->pc = 0x47BE70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47BE6Cu;
    // 0x47be70: 0xe6200f88  swc1        $f0, 0xF88($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 3976), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x47D1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47D1D8u, 0x47BE6Cu, 0x47BE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47BE74u;
label_47be74:
    // 0x47be74: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x47be74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x47be78: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x47be78u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x47be7c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x47be7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x47be80: 0x3c030020  lui         $v1, 0x20
    ctx->pc = 0x47be80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32 << 16));
    // 0x47be84: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x47be84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x47be88: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x47be88u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x47be8c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x47be8cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x47be90: 0x3c020040  lui         $v0, 0x40
    ctx->pc = 0x47be90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
    // 0x47be94: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x47be94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x47be98: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x47be98u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x47be9c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x47be9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x47bea0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x47bea0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47bea4: 0xae23008c  sw          $v1, 0x8C($s1)
    ctx->pc = 0x47bea4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 140), GPR_U32(ctx, 3));
    // 0x47bea8: 0xae220084  sw          $v0, 0x84($s1)
    ctx->pc = 0x47bea8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 132), GPR_U32(ctx, 2));
    // 0x47beac: 0xae230090  sw          $v1, 0x90($s1)
    ctx->pc = 0x47beacu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 144), GPR_U32(ctx, 3));
    // 0x47beb0: 0xae220088  sw          $v0, 0x88($s1)
    ctx->pc = 0x47beb0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 136), GPR_U32(ctx, 2));
    // 0x47beb4: 0xe620007c  swc1        $f0, 0x7C($s1)
    ctx->pc = 0x47beb4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 124), bits); }
    // 0x47beb8: 0xe6210080  swc1        $f1, 0x80($s1)
    ctx->pc = 0x47beb8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 128), bits); }
    // 0x47bebc: 0xe6200064  swc1        $f0, 0x64($s1)
    ctx->pc = 0x47bebcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 100), bits); }
    // 0x47bec0: 0xe6200068  swc1        $f0, 0x68($s1)
    ctx->pc = 0x47bec0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 104), bits); }
    // 0x47bec4: 0xe620006c  swc1        $f0, 0x6C($s1)
    ctx->pc = 0x47bec4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 108), bits); }
    // 0x47bec8: 0xe6210070  swc1        $f1, 0x70($s1)
    ctx->pc = 0x47bec8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 112), bits); }
    // 0x47becc: 0xe6200074  swc1        $f0, 0x74($s1)
    ctx->pc = 0x47beccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 116), bits); }
    // 0x47bed0: 0xc1ebcee  jal         func_7AF3B8
    ctx->pc = 0x47BED0u;
    SET_GPR_U32(ctx, 31, 0x47BED8u);
    ctx->pc = 0x47BED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47BED0u;
    // 0x47bed4: 0xe6200078  swc1        $f0, 0x78($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 120), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF3B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF3B8u, 0x47BED0u, 0x47BED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47BED8u;
label_47bed8:
    // 0x47bed8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x47bed8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x47bedc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x47bedcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x47bee0: 0x5462000f  bnel        $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x47BEE0u;
    {
        const bool branch_taken_0x47bee0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x47bee0) {
            ctx->pc = 0x47BEE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47BEE0u;
            // 0x47bee4: 0x8e230094  lw          $v1, 0x94($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 148)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47BF20u;
            goto label_47bf20;
        }
    }
    ctx->pc = 0x47BEE8u;
    // 0x47bee8: 0x8e220f5c  lw          $v0, 0xF5C($s1)
    ctx->pc = 0x47bee8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3932)));
    // 0x47beec: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x47beecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47bef0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x47bef0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47bef4: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x47bef4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x47bef8: 0xc14bd80  jal         func_52F600
    ctx->pc = 0x47BEF8u;
    SET_GPR_U32(ctx, 31, 0x47BF00u);
    ctx->pc = 0x47BEFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47BEF8u;
    // 0x47befc: 0xae220f5c  sw          $v0, 0xF5C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 3932), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52F600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52F600u, 0x47BEF8u, 0x47BF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47BF00u;
label_47bf00:
    // 0x47bf00: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x47bf00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47bf04: 0xc148b32  jal         func_522CC8
    ctx->pc = 0x47BF04u;
    SET_GPR_U32(ctx, 31, 0x47BF0Cu);
    ctx->pc = 0x47BF08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47BF04u;
    // 0x47bf08: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522CC8u, 0x47BF04u, 0x47BF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47BF0Cu;
label_47bf0c:
    // 0x47bf0c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x47bf0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47bf10: 0x37a5000c  ori         $a1, $sp, 0xC
    ctx->pc = 0x47bf10u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x47bf14: 0xc148b44  jal         func_522D10
    ctx->pc = 0x47BF14u;
    SET_GPR_U32(ctx, 31, 0x47BF1Cu);
    ctx->pc = 0x47BF18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47BF14u;
    // 0x47bf18: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522D10u, 0x47BF14u, 0x47BF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47BF1Cu;
label_47bf1c:
    // 0x47bf1c: 0x8e230094  lw          $v1, 0x94($s1)
    ctx->pc = 0x47bf1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 148)));
label_47bf20:
    // 0x47bf20: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x47bf20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47bf24: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x47bf24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x47bf28: 0x34630004  ori         $v1, $v1, 0x4
    ctx->pc = 0x47bf28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4);
    // 0x47bf2c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x47bf2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x47bf30: 0xae230094  sw          $v1, 0x94($s1)
    ctx->pc = 0x47bf30u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 148), GPR_U32(ctx, 3));
    // 0x47bf34: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x47bf34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x47bf38: 0x3e00008  jr          $ra
    ctx->pc = 0x47BF38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47BF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47BF38u;
        // 0x47bf3c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47BF38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47BF40u;
}
