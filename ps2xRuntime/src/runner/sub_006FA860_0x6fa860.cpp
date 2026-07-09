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

// Function: sub_006FA860
// Address: 0x6fa860 - 0x6faa20
void sub_006FA860_0x6fa860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006FA860_0x6fa860");
#endif

    switch (ctx->pc) {
        case 0x6fa8b8u: goto label_6fa8b8;
        case 0x6fa8c8u: goto label_6fa8c8;
        case 0x6fa8dcu: goto label_6fa8dc;
        default: break;
    }

    ctx->pc = 0x6fa860u;

    // 0x6fa860: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6fa860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6fa864: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6fa864u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6fa868: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x6fa868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x6fa86c: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x6fa86cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6fa870: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x6fa870u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x6fa874: 0x2453dcc8  addiu       $s3, $v0, -0x2338
    ctx->pc = 0x6fa874u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958280));
    // 0x6fa878: 0x9443dcc8  lhu         $v1, -0x2338($v0)
    ctx->pc = 0x6fa878u;
    SET_GPR_U32(ctx, 3, (uint16_t)FAST_READ16(0x86DCC8u));
    // 0x6fa87c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6fa87cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6fa880: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6fa880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6fa884: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6fa884u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6fa888: 0x3c0142ca  lui         $at, 0x42CA
    ctx->pc = 0x6fa888u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17098 << 16));
    // 0x6fa88c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x6fa88cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x6fa890: 0x1064005a  beq         $v1, $a0, . + 4 + (0x5A << 2)
    ctx->pc = 0x6FA890u;
    {
        const bool branch_taken_0x6fa890 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x6FA894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA890u;
        // 0x6fa894: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fa890) {
            ctx->pc = 0x6FA9FCu;
            goto label_6fa9fc;
        }
    }
    ctx->pc = 0x6FA898u;
    // 0x6fa898: 0x96620002  lhu         $v0, 0x2($s3)
    ctx->pc = 0x6fa898u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x6fa89c: 0x10440057  beq         $v0, $a0, . + 4 + (0x57 << 2)
    ctx->pc = 0x6FA89Cu;
    {
        const bool branch_taken_0x6fa89c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x6FA8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA89Cu;
        // 0x6fa8a0: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fa89c) {
            ctx->pc = 0x6FA9FCu;
            goto label_6fa9fc;
        }
    }
    ctx->pc = 0x6FA8A4u;
    // 0x6fa8a4: 0xaf80c810  sw          $zero, -0x37F0($gp)
    ctx->pc = 0x6fa8a4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952976), GPR_U32(ctx, 0));
    // 0x6fa8a8: 0x24428130  addiu       $v0, $v0, -0x7ED0
    ctx->pc = 0x6fa8a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934832));
    // 0x6fa8ac: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x6fa8acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6fa8b0: 0x24520008  addiu       $s2, $v0, 0x8
    ctx->pc = 0x6fa8b0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x6fa8b4: 0x0  nop
    ctx->pc = 0x6fa8b4u;
    // NOP
label_6fa8b8:
    // 0x6fa8b8: 0x96650000  lhu         $a1, 0x0($s3)
    ctx->pc = 0x6fa8b8u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x6fa8bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6fa8bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fa8c0: 0xc1bea88  jal         func_6FAA20
    ctx->pc = 0x6FA8C0u;
    SET_GPR_U32(ctx, 31, 0x6FA8C8u);
    ctx->pc = 0x6FA8C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FA8C0u;
    // 0x6fa8c4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6FAA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FAA20u, 0x6FA8C0u, 0x6FA8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FA8C8u;
label_6fa8c8:
    // 0x6fa8c8: 0x96650002  lhu         $a1, 0x2($s3)
    ctx->pc = 0x6fa8c8u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x6fa8cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6fa8ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fa8d0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6fa8d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6fa8d4: 0xc1bea88  jal         func_6FAA20
    ctx->pc = 0x6FA8D4u;
    SET_GPR_U32(ctx, 31, 0x6FA8DCu);
    ctx->pc = 0x6FA8D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FA8D4u;
    // 0x6fa8d8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6FAA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FAA20u, 0x6FA8D4u, 0x6FA8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FA8DCu;
label_6fa8dc:
    // 0x6fa8dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6fa8dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fa8e0: 0xae500000  sw          $s0, 0x0($s2)
    ctx->pc = 0x6fa8e0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
    // 0x6fa8e4: 0x90102b  sltu        $v0, $a0, $s0
    ctx->pc = 0x6fa8e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x6fa8e8: 0x3c01477f  lui         $at, 0x477F
    ctx->pc = 0x6fa8e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18303 << 16));
    // 0x6fa8ec: 0x3421ff00  ori         $at, $at, 0xFF00
    ctx->pc = 0x6fa8ecu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65280);
    // 0x6fa8f0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6fa8f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6fa8f4: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x6FA8F4u;
    {
        const bool branch_taken_0x6fa8f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FA8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA8F4u;
        // 0x6fa8f8: 0xae440024  sw          $a0, 0x24($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fa8f4) {
            ctx->pc = 0x6FA958u;
            goto label_6fa958;
        }
    }
    ctx->pc = 0x6FA8FCu;
    // 0x6fa8fc: 0x2041023  subu        $v0, $s0, $a0
    ctx->pc = 0x6fa8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x6fa900: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6FA900u;
    {
        const bool branch_taken_0x6fa900 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x6FA904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA900u;
        // 0x6fa904: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fa900) {
            ctx->pc = 0x6FA91Cu;
            goto label_6fa91c;
        }
    }
    ctx->pc = 0x6FA908u;
    // 0x6fa908: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x6fa908u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6fa90c: 0x0  nop
    ctx->pc = 0x6fa90cu;
    // NOP
    // 0x6fa910: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x6fa910u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x6fa914: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6FA914u;
    {
        const bool branch_taken_0x6fa914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6fa914) {
            ctx->pc = 0x6FA934u;
            goto label_6fa934;
        }
    }
    ctx->pc = 0x6FA91Cu;
label_6fa91c:
    // 0x6fa91c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x6fa91cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x6fa920: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x6fa920u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x6fa924: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x6fa924u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6fa928: 0x0  nop
    ctx->pc = 0x6fa928u;
    // NOP
    // 0x6fa92c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x6fa92cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x6fa930: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x6fa930u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_6fa934:
    // 0x6fa934: 0x6000006  bltz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6FA934u;
    {
        const bool branch_taken_0x6fa934 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x6FA938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA934u;
        // 0x6fa938: 0x101842  srl         $v1, $s0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fa934) {
            ctx->pc = 0x6FA950u;
            goto label_6fa950;
        }
    }
    ctx->pc = 0x6FA93Cu;
    // 0x6fa93c: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x6fa93cu;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6fa940: 0x0  nop
    ctx->pc = 0x6fa940u;
    // NOP
    // 0x6fa944: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6fa944u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6fa948: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x6FA948u;
    {
        const bool branch_taken_0x6fa948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6fa948) {
            ctx->pc = 0x6FA9C8u;
            goto label_6fa9c8;
        }
    }
    ctx->pc = 0x6FA950u;
label_6fa950:
    // 0x6fa950: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x6FA950u;
    {
        const bool branch_taken_0x6fa950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FA954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA950u;
        // 0x6fa954: 0x32020001  andi        $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fa950) {
            ctx->pc = 0x6FA9B4u;
            goto label_6fa9b4;
        }
    }
    ctx->pc = 0x6FA958u;
label_6fa958:
    // 0x6fa958: 0x1080001e  beqz        $a0, . + 4 + (0x1E << 2)
    ctx->pc = 0x6FA958u;
    {
        const bool branch_taken_0x6fa958 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FA95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA958u;
        // 0x6fa95c: 0x901023  subu        $v0, $a0, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fa958) {
            ctx->pc = 0x6FA9D4u;
            goto label_6fa9d4;
        }
    }
    ctx->pc = 0x6FA960u;
    // 0x6fa960: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6FA960u;
    {
        const bool branch_taken_0x6fa960 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x6FA964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA960u;
        // 0x6fa964: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fa960) {
            ctx->pc = 0x6FA97Cu;
            goto label_6fa97c;
        }
    }
    ctx->pc = 0x6FA968u;
    // 0x6fa968: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x6fa968u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6fa96c: 0x0  nop
    ctx->pc = 0x6fa96cu;
    // NOP
    // 0x6fa970: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x6fa970u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x6fa974: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6FA974u;
    {
        const bool branch_taken_0x6fa974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6fa974) {
            ctx->pc = 0x6FA994u;
            goto label_6fa994;
        }
    }
    ctx->pc = 0x6FA97Cu;
label_6fa97c:
    // 0x6fa97c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x6fa97cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x6fa980: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x6fa980u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x6fa984: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x6fa984u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6fa988: 0x0  nop
    ctx->pc = 0x6fa988u;
    // NOP
    // 0x6fa98c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x6fa98cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x6fa990: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x6fa990u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_6fa994:
    // 0x6fa994: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6FA994u;
    {
        const bool branch_taken_0x6fa994 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x6FA998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA994u;
        // 0x6fa998: 0x41842  srl         $v1, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fa994) {
            ctx->pc = 0x6FA9B0u;
            goto label_6fa9b0;
        }
    }
    ctx->pc = 0x6FA99Cu;
    // 0x6fa99c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x6fa99cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6fa9a0: 0x0  nop
    ctx->pc = 0x6fa9a0u;
    // NOP
    // 0x6fa9a4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6fa9a4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6fa9a8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6FA9A8u;
    {
        const bool branch_taken_0x6fa9a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6fa9a8) {
            ctx->pc = 0x6FA9C8u;
            goto label_6fa9c8;
        }
    }
    ctx->pc = 0x6FA9B0u;
label_6fa9b0:
    // 0x6fa9b0: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x6fa9b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
label_6fa9b4:
    // 0x6fa9b4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x6fa9b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x6fa9b8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6fa9b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6fa9bc: 0x0  nop
    ctx->pc = 0x6fa9bcu;
    // NOP
    // 0x6fa9c0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6fa9c0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6fa9c4: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x6fa9c4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_6fa9c8:
    // 0x6fa9c8: 0x0  nop
    ctx->pc = 0x6fa9c8u;
    // NOP
    // 0x6fa9cc: 0x0  nop
    ctx->pc = 0x6fa9ccu;
    // NOP
    // 0x6fa9d0: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x6fa9d0u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[0] = ctx->f[1] / ctx->f[0];
label_6fa9d4:
    // 0x6fa9d4: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x6fa9d4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6fa9d8: 0x0  nop
    ctx->pc = 0x6fa9d8u;
    // NOP
    // 0x6fa9dc: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x6FA9DCu;
    {
        const bool branch_taken_0x6fa9dc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6FA9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA9DCu;
        // 0x6fa9e0: 0x2622fffe  addiu       $v0, $s1, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fa9dc) {
            ctx->pc = 0x6FA9ECu;
            goto label_6fa9ec;
        }
    }
    ctx->pc = 0x6FA9E4u;
    // 0x6fa9e4: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x6fa9e4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x6fa9e8: 0xaf82c810  sw          $v0, -0x37F0($gp)
    ctx->pc = 0x6fa9e8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952976), GPR_U32(ctx, 2));
label_6fa9ec:
    // 0x6fa9ec: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x6fa9ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x6fa9f0: 0x2e220009  sltiu       $v0, $s1, 0x9
    ctx->pc = 0x6fa9f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x6fa9f4: 0x1440ffb0  bnez        $v0, . + 4 + (-0x50 << 2)
    ctx->pc = 0x6FA9F4u;
    {
        const bool branch_taken_0x6fa9f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FA9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA9F4u;
        // 0x6fa9f8: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fa9f4) {
            ctx->pc = 0x6FA8B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6fa8b8;
        }
    }
    ctx->pc = 0x6FA9FCu;
label_6fa9fc:
    // 0x6fa9fc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6fa9fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6faa00: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6faa00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6faa04: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6faa04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6faa08: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x6faa08u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6faa0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6faa0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6faa10: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x6faa10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x6faa14: 0x3e00008  jr          $ra
    ctx->pc = 0x6FAA14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FAA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FAA14u;
        // 0x6faa18: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FAA14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FAA1Cu;
    // 0x6faa1c: 0x0  nop
    ctx->pc = 0x6faa1cu;
    // NOP
}
