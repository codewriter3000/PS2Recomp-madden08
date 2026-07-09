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

// Function: sub_00305818
// Address: 0x305818 - 0x3059b8
void sub_00305818_0x305818(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00305818_0x305818");
#endif

    switch (ctx->pc) {
        case 0x305818u: goto label_305818;
        case 0x30581cu: goto label_30581c;
        case 0x305820u: goto label_305820;
        case 0x305824u: goto label_305824;
        case 0x305828u: goto label_305828;
        case 0x30582cu: goto label_30582c;
        case 0x305830u: goto label_305830;
        case 0x305834u: goto label_305834;
        case 0x305838u: goto label_305838;
        case 0x30583cu: goto label_30583c;
        case 0x305840u: goto label_305840;
        case 0x305844u: goto label_305844;
        case 0x305848u: goto label_305848;
        case 0x30584cu: goto label_30584c;
        case 0x305850u: goto label_305850;
        case 0x305854u: goto label_305854;
        case 0x305858u: goto label_305858;
        case 0x30585cu: goto label_30585c;
        case 0x305860u: goto label_305860;
        case 0x305864u: goto label_305864;
        case 0x305868u: goto label_305868;
        case 0x30586cu: goto label_30586c;
        case 0x305870u: goto label_305870;
        case 0x305874u: goto label_305874;
        case 0x305878u: goto label_305878;
        case 0x30587cu: goto label_30587c;
        case 0x305880u: goto label_305880;
        case 0x305884u: goto label_305884;
        case 0x305888u: goto label_305888;
        case 0x30588cu: goto label_30588c;
        case 0x305890u: goto label_305890;
        case 0x305894u: goto label_305894;
        case 0x305898u: goto label_305898;
        case 0x30589cu: goto label_30589c;
        case 0x3058a0u: goto label_3058a0;
        case 0x3058a4u: goto label_3058a4;
        case 0x3058a8u: goto label_3058a8;
        case 0x3058acu: goto label_3058ac;
        case 0x3058b0u: goto label_3058b0;
        case 0x3058b4u: goto label_3058b4;
        case 0x3058b8u: goto label_3058b8;
        case 0x3058bcu: goto label_3058bc;
        case 0x3058c0u: goto label_3058c0;
        case 0x3058c4u: goto label_3058c4;
        case 0x3058c8u: goto label_3058c8;
        case 0x3058ccu: goto label_3058cc;
        case 0x3058d0u: goto label_3058d0;
        case 0x3058d4u: goto label_3058d4;
        case 0x3058d8u: goto label_3058d8;
        case 0x3058dcu: goto label_3058dc;
        case 0x3058e0u: goto label_3058e0;
        case 0x3058e4u: goto label_3058e4;
        case 0x3058e8u: goto label_3058e8;
        case 0x3058ecu: goto label_3058ec;
        case 0x3058f0u: goto label_3058f0;
        case 0x3058f4u: goto label_3058f4;
        case 0x3058f8u: goto label_3058f8;
        case 0x3058fcu: goto label_3058fc;
        case 0x305900u: goto label_305900;
        case 0x305904u: goto label_305904;
        case 0x305908u: goto label_305908;
        case 0x30590cu: goto label_30590c;
        case 0x305910u: goto label_305910;
        case 0x305914u: goto label_305914;
        case 0x305918u: goto label_305918;
        case 0x30591cu: goto label_30591c;
        case 0x305920u: goto label_305920;
        case 0x305924u: goto label_305924;
        case 0x305928u: goto label_305928;
        case 0x30592cu: goto label_30592c;
        case 0x305930u: goto label_305930;
        case 0x305934u: goto label_305934;
        case 0x305938u: goto label_305938;
        case 0x30593cu: goto label_30593c;
        case 0x305940u: goto label_305940;
        case 0x305944u: goto label_305944;
        case 0x305948u: goto label_305948;
        case 0x30594cu: goto label_30594c;
        case 0x305950u: goto label_305950;
        case 0x305954u: goto label_305954;
        case 0x305958u: goto label_305958;
        case 0x30595cu: goto label_30595c;
        case 0x305960u: goto label_305960;
        case 0x305964u: goto label_305964;
        case 0x305968u: goto label_305968;
        case 0x30596cu: goto label_30596c;
        case 0x305970u: goto label_305970;
        case 0x305974u: goto label_305974;
        case 0x305978u: goto label_305978;
        case 0x30597cu: goto label_30597c;
        case 0x305980u: goto label_305980;
        case 0x305984u: goto label_305984;
        case 0x305988u: goto label_305988;
        case 0x30598cu: goto label_30598c;
        case 0x305990u: goto label_305990;
        case 0x305994u: goto label_305994;
        case 0x305998u: goto label_305998;
        case 0x30599cu: goto label_30599c;
        case 0x3059a0u: goto label_3059a0;
        case 0x3059a4u: goto label_3059a4;
        case 0x3059a8u: goto label_3059a8;
        case 0x3059acu: goto label_3059ac;
        case 0x3059b0u: goto label_3059b0;
        case 0x3059b4u: goto label_3059b4;
        default: break;
    }

    ctx->pc = 0x305818u;

label_305818:
    // 0x305818: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x305818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_30581c:
    // 0x30581c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x30581cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_305820:
    // 0x305820: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x305820u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_305824:
    // 0x305824: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x305824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_305828:
    // 0x305828: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x305828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_30582c:
    // 0x30582c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x30582cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_305830:
    // 0x305830: 0x3c11baad  lui         $s1, 0xBAAD
    ctx->pc = 0x305830u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)47789 << 16));
label_305834:
    // 0x305834: 0xc0b614a  jal         func_2D8528
label_305838:
    if (ctx->pc == 0x305838u) {
        ctx->pc = 0x305838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305834u;
        // 0x305838: 0x24040060  addiu       $a0, $zero, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30583Cu;
        goto label_30583c;
    }
    ctx->pc = 0x305834u;
    SET_GPR_U32(ctx, 31, 0x30583Cu);
    ctx->pc = 0x305838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x305834u;
    // 0x305838: 0x24040060  addiu       $a0, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x305834u, 0x30583Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30583Cu;
label_30583c:
    // 0x30583c: 0x3631f00d  ori         $s1, $s1, 0xF00D
    ctx->pc = 0x30583cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)61453);
label_305840:
    // 0x305840: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x305840u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_305844:
    // 0x305844: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x305844u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_305848:
    // 0x305848: 0x2405001b  addiu       $a1, $zero, 0x1B
    ctx->pc = 0x305848u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_30584c:
    // 0x30584c: 0xc0ca34e  jal         func_328D38
label_305850:
    if (ctx->pc == 0x305850u) {
        ctx->pc = 0x305850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30584Cu;
        // 0x305850: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x305854u;
        goto label_305854;
    }
    ctx->pc = 0x30584Cu;
    SET_GPR_U32(ctx, 31, 0x305854u);
    ctx->pc = 0x305850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30584Cu;
    // 0x305850: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328D38u, 0x30584Cu, 0x305854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x305854u;
label_305854:
    // 0x305854: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x305854u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_305858:
    // 0x305858: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x305858u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_30585c:
    // 0x30585c: 0x24636dd8  addiu       $v1, $v1, 0x6DD8
    ctx->pc = 0x30585cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 28120));
label_305860:
    // 0x305860: 0xc0c9d28  jal         func_3274A0
label_305864:
    if (ctx->pc == 0x305864u) {
        ctx->pc = 0x305864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305860u;
        // 0x305864: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x305868u;
        goto label_305868;
    }
    ctx->pc = 0x305860u;
    SET_GPR_U32(ctx, 31, 0x305868u);
    ctx->pc = 0x305864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x305860u;
    // 0x305864: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274A0u, 0x305860u, 0x305868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x305868u;
label_305868:
    // 0x305868: 0x8e030058  lw          $v1, 0x58($s0)
    ctx->pc = 0x305868u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
label_30586c:
    // 0x30586c: 0x3c02fffe  lui         $v0, 0xFFFE
    ctx->pc = 0x30586cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65534 << 16));
label_305870:
    // 0x305870: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x305870u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_305874:
    // 0x305874: 0x3c04fffd  lui         $a0, 0xFFFD
    ctx->pc = 0x305874u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65533 << 16));
label_305878:
    // 0x305878: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x305878u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30587c:
    // 0x30587c: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x30587cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
label_305880:
    // 0x305880: 0x3c02fff3  lui         $v0, 0xFFF3
    ctx->pc = 0x305880u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65523 << 16));
label_305884:
    // 0x305884: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x305884u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
label_305888:
    // 0x305888: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x305888u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30588c:
    // 0x30588c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x30588cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_305890:
    // 0x305890: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x305890u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_305894:
    // 0x305894: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x305894u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_305898:
    // 0x305898: 0xae110048  sw          $s1, 0x48($s0)
    ctx->pc = 0x305898u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 17));
label_30589c:
    // 0x30589c: 0xae030058  sw          $v1, 0x58($s0)
    ctx->pc = 0x30589cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 3));
label_3058a0:
    // 0x3058a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3058a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3058a4:
    // 0x3058a4: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x3058a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_3058a8:
    // 0x3058a8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3058a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3058ac:
    // 0x3058ac: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x3058acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_3058b0:
    // 0x3058b0: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x3058b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_3058b4:
    // 0x3058b4: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x3058b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_3058b8:
    // 0x3058b8: 0xae000034  sw          $zero, 0x34($s0)
    ctx->pc = 0x3058b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
label_3058bc:
    // 0x3058bc: 0xae000038  sw          $zero, 0x38($s0)
    ctx->pc = 0x3058bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 0));
label_3058c0:
    // 0x3058c0: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x3058c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
label_3058c4:
    // 0x3058c4: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x3058c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
label_3058c8:
    // 0x3058c8: 0xae000044  sw          $zero, 0x44($s0)
    ctx->pc = 0x3058c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
label_3058cc:
    // 0x3058cc: 0xa6000058  sh          $zero, 0x58($s0)
    ctx->pc = 0x3058ccu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 88), (uint16_t)GPR_U32(ctx, 0));
label_3058d0:
    // 0x3058d0: 0xe6000030  swc1        $f0, 0x30($s0)
    ctx->pc = 0x3058d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 48), bits); }
label_3058d4:
    // 0x3058d4: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x3058d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
label_3058d8:
    // 0x3058d8: 0xe6000018  swc1        $f0, 0x18($s0)
    ctx->pc = 0x3058d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
label_3058dc:
    // 0x3058dc: 0xe6000024  swc1        $f0, 0x24($s0)
    ctx->pc = 0x3058dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
label_3058e0:
    // 0x3058e0: 0xe6000028  swc1        $f0, 0x28($s0)
    ctx->pc = 0x3058e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
label_3058e4:
    // 0x3058e4: 0xc0ca3c4  jal         func_328F10
label_3058e8:
    if (ctx->pc == 0x3058E8u) {
        ctx->pc = 0x3058E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3058E4u;
        // 0x3058e8: 0xe600002c  swc1        $f0, 0x2C($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 44), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x3058ECu;
        goto label_3058ec;
    }
    ctx->pc = 0x3058E4u;
    SET_GPR_U32(ctx, 31, 0x3058ECu);
    ctx->pc = 0x3058E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3058E4u;
    // 0x3058e8: 0xe600002c  swc1        $f0, 0x2C($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 44), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x328F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328F10u, 0x3058E4u, 0x3058ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3058ECu;
label_3058ec:
    // 0x3058ec: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3058ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3058f0:
    // 0x3058f0: 0x3c02efff  lui         $v0, 0xEFFF
    ctx->pc = 0x3058f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61439 << 16));
label_3058f4:
    // 0x3058f4: 0x8e050054  lw          $a1, 0x54($s0)
    ctx->pc = 0x3058f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
label_3058f8:
    // 0x3058f8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x3058f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_3058fc:
    // 0x3058fc: 0x8e060058  lw          $a2, 0x58($s0)
    ctx->pc = 0x3058fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
label_305900:
    // 0x305900: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x305900u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
label_305904:
    // 0x305904: 0x3c037ffe  lui         $v1, 0x7FFE
    ctx->pc = 0x305904u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32766 << 16));
label_305908:
    // 0x305908: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x305908u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_30590c:
    // 0x30590c: 0xa32825  or          $a1, $a1, $v1
    ctx->pc = 0x30590cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
label_305910:
    // 0x305910: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x305910u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
label_305914:
    // 0x305914: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x305914u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_305918:
    // 0x305918: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x305918u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_30591c:
    // 0x30591c: 0xae060058  sw          $a2, 0x58($s0)
    ctx->pc = 0x30591cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 6));
label_305920:
    // 0x305920: 0x34637fff  ori         $v1, $v1, 0x7FFF
    ctx->pc = 0x305920u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32767);
label_305924:
    // 0x305924: 0xae050054  sw          $a1, 0x54($s0)
    ctx->pc = 0x305924u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 5));
label_305928:
    // 0x305928: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x305928u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
label_30592c:
    // 0x30592c: 0xae00005c  sw          $zero, 0x5C($s0)
    ctx->pc = 0x30592cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 0));
label_305930:
    // 0x305930: 0x3484c03f  ori         $a0, $a0, 0xC03F
    ctx->pc = 0x305930u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)49215);
label_305934:
    // 0x305934: 0xae500000  sw          $s0, 0x0($s2)
    ctx->pc = 0x305934u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
label_305938:
    // 0x305938: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x305938u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30593c:
    // 0x30593c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x30593cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_305940:
    // 0x305940: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x305940u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_305944:
    // 0x305944: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x305944u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_305948:
    // 0x305948: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x305948u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_30594c:
    // 0x30594c: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x30594cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
label_305950:
    // 0x305950: 0x34420040  ori         $v0, $v0, 0x40
    ctx->pc = 0x305950u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
label_305954:
    // 0x305954: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x305954u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_305958:
    // 0x305958: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x305958u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_30595c:
    // 0x30595c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x30595cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_305960:
    // 0x305960: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x305960u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_305964:
    // 0x305964: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x305964u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_305968:
    // 0x305968: 0x60f809  jalr        $v1
label_30596c:
    if (ctx->pc == 0x30596Cu) {
        ctx->pc = 0x30596Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305968u;
        // 0x30596c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x305970u;
        goto label_305970;
    }
    ctx->pc = 0x305968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x305970u);
        ctx->pc = 0x30596Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305968u;
        // 0x30596c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x305968u, 0x305970u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x305970u;
label_305970:
    // 0x305970: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x305970u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_305974:
    // 0x305974: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x305974u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
label_305978:
    // 0x305978: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x305978u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
label_30597c:
    // 0x30597c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x30597cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_305980:
    // 0x305980: 0x8ca30054  lw          $v1, 0x54($a1)
    ctx->pc = 0x305980u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 84)));
label_305984:
    // 0x305984: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x305984u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_305988:
    // 0x305988: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x305988u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
label_30598c:
    // 0x30598c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x30598cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_305990:
    // 0x305990: 0xaca30054  sw          $v1, 0x54($a1)
    ctx->pc = 0x305990u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 84), GPR_U32(ctx, 3));
label_305994:
    // 0x305994: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x305994u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_305998:
    // 0x305998: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x305998u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_30599c:
    // 0x30599c: 0xac800050  sw          $zero, 0x50($a0)
    ctx->pc = 0x30599cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 0));
label_3059a0:
    // 0x3059a0: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x3059a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_3059a4:
    // 0x3059a4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3059a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3059a8:
    // 0x3059a8: 0xac60004c  sw          $zero, 0x4C($v1)
    ctx->pc = 0x3059a8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 76), GPR_U32(ctx, 0));
label_3059ac:
    // 0x3059ac: 0x3e00008  jr          $ra
label_3059b0:
    if (ctx->pc == 0x3059B0u) {
        ctx->pc = 0x3059B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3059ACu;
        // 0x3059b0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3059B4u;
        goto label_3059b4;
    }
    ctx->pc = 0x3059ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3059B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3059ACu;
        // 0x3059b0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3059ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3059B4u;
label_3059b4:
    // 0x3059b4: 0x0  nop
    ctx->pc = 0x3059b4u;
    // NOP
}
