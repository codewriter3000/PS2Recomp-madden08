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

// Function: FUN_00637fe0
// Address: 0x637fe0 - 0x638828
void FUN_00637fe0_0x637fe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00637fe0_0x637fe0");
#endif

    switch (ctx->pc) {
        case 0x63881cu: goto label_63881c;
        default: break;
    }

    ctx->pc = 0x637fe0u;

    // 0x637fe0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x637fe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x637fe4: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x637fe4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x637fe8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x637fe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x637fec: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x637fecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x637ff0: 0x30c900ff  andi        $t1, $a2, 0xFF
    ctx->pc = 0x637ff0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x637ff4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x637ff4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x637ff8: 0x2d020015  sltiu       $v0, $t0, 0x15
    ctx->pc = 0x637ff8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x637ffc: 0x104001d9  beqz        $v0, . + 4 + (0x1D9 << 2)
    ctx->pc = 0x637FFCu;
    {
        const bool branch_taken_0x637ffc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x638000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x637FFCu;
        // 0x638000: 0x3c0a0093  lui         $t2, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x637ffc) {
            ctx->pc = 0x638764u;
            goto label_638764;
        }
    }
    ctx->pc = 0x638004u;
    // 0x638004: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x638004u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x638008: 0x81880  sll         $v1, $t0, 2
    ctx->pc = 0x638008u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x63800c: 0x24423480  addiu       $v0, $v0, 0x3480
    ctx->pc = 0x63800cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13440));
    // 0x638010: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x638010u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x638014: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x638014u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x638018: 0x800008  jr          $a0
    ctx->pc = 0x638018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x638020u: goto label_638020;
            case 0x6380ACu: goto label_6380ac;
            case 0x63814Cu: goto label_63814c;
            case 0x638228u: goto label_638228;
            case 0x6382DCu: goto label_6382dc;
            case 0x6383B4u: goto label_6383b4;
            case 0x63845Cu: goto label_63845c;
            case 0x638504u: goto label_638504;
            case 0x6385ACu: goto label_6385ac;
            case 0x638648u: goto label_638648;
            case 0x63870Cu: goto label_63870c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x638018u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x638020u;
label_638020:
    // 0x638020: 0x24030050  addiu       $v1, $zero, 0x50
    ctx->pc = 0x638020u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x638024: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x638024u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x638028: 0x1031818  mult        $v1, $t0, $v1
    ctx->pc = 0x638028u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x63802c: 0x24821208  addiu       $v0, $a0, 0x1208
    ctx->pc = 0x63802cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4616));
    // 0x638030: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x638030u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x638034: 0xc4e60004  lwc1        $f6, 0x4($a3)
    ctx->pc = 0x638034u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x638038: 0x468031a0  cvt.s.w     $f6, $f6
    ctx->pc = 0x638038u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[6], sizeof(tmp)); ctx->f[6] = FPU_CVT_S_W(tmp); }
    // 0x63803c: 0xc4e20010  lwc1        $f2, 0x10($a3)
    ctx->pc = 0x63803cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x638040: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x638040u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x638044: 0xc4e5002c  lwc1        $f5, 0x2C($a3)
    ctx->pc = 0x638044u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x638048: 0x46802960  cvt.s.w     $f5, $f5
    ctx->pc = 0x638048u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[5], sizeof(tmp)); ctx->f[5] = FPU_CVT_S_W(tmp); }
    // 0x63804c: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x63804cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x638050: 0xc4e40008  lwc1        $f4, 0x8($a3)
    ctx->pc = 0x638050u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x638054: 0x46802120  cvt.s.w     $f4, $f4
    ctx->pc = 0x638054u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x638058: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x638058u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63805c: 0xc481000c  lwc1        $f1, 0xC($a0)
    ctx->pc = 0x63805cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x638060: 0xc4a30018  lwc1        $f3, 0x18($a1)
    ctx->pc = 0x638060u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x638064: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x638064u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x638068: 0x46013302  mul.s       $f12, $f6, $f1
    ctx->pc = 0x638068u;
    ctx->f[12] = FPU_MUL_S(ctx->f[6], ctx->f[1]);
    // 0x63806c: 0xc4c00034  lwc1        $f0, 0x34($a2)
    ctx->pc = 0x63806cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x638070: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x638070u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x638074: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x638074u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x638078: 0x46002942  mul.s       $f5, $f5, $f0
    ctx->pc = 0x638078u;
    ctx->f[5] = FPU_MUL_S(ctx->f[5], ctx->f[0]);
    // 0x63807c: 0xc4830010  lwc1        $f3, 0x10($a0)
    ctx->pc = 0x63807cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x638080: 0xc4e10020  lwc1        $f1, 0x20($a3)
    ctx->pc = 0x638080u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x638084: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x638084u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x638088: 0xc4800028  lwc1        $f0, 0x28($a0)
    ctx->pc = 0x638088u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x63808c: 0x46026300  add.s       $f12, $f12, $f2
    ctx->pc = 0x63808cu;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[2]);
    // 0x638090: 0x46032102  mul.s       $f4, $f4, $f3
    ctx->pc = 0x638090u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[3]);
    // 0x638094: 0xc4420024  lwc1        $f2, 0x24($v0)
    ctx->pc = 0x638094u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x638098: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x638098u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x63809c: 0xc4e0001c  lwc1        $f0, 0x1C($a3)
    ctx->pc = 0x63809cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6380a0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6380a0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6380a4: 0x10000163  b           . + 4 + (0x163 << 2)
    ctx->pc = 0x6380A4u;
    {
        const bool branch_taken_0x6380a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6380A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6380A4u;
        // 0x6380a8: 0x46056300  add.s       $f12, $f12, $f5 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[5]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6380a4) {
            ctx->pc = 0x638634u;
            goto label_638634;
        }
    }
    ctx->pc = 0x6380ACu;
label_6380ac:
    // 0x6380ac: 0x24040050  addiu       $a0, $zero, 0x50
    ctx->pc = 0x6380acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x6380b0: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x6380b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x6380b4: 0x1042018  mult        $a0, $t0, $a0
    ctx->pc = 0x6380b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x6380b8: 0x24621208  addiu       $v0, $v1, 0x1208
    ctx->pc = 0x6380b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4616));
    // 0x6380bc: 0x60502d  daddu       $t2, $v1, $zero
    ctx->pc = 0x6380bcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6380c0: 0xc4e4000c  lwc1        $f4, 0xC($a3)
    ctx->pc = 0x6380c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x6380c4: 0x46802120  cvt.s.w     $f4, $f4
    ctx->pc = 0x6380c4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x6380c8: 0xc4e10004  lwc1        $f1, 0x4($a3)
    ctx->pc = 0x6380c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6380cc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x6380ccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x6380d0: 0xc4e50010  lwc1        $f5, 0x10($a3)
    ctx->pc = 0x6380d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x6380d4: 0x46802960  cvt.s.w     $f5, $f5
    ctx->pc = 0x6380d4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[5], sizeof(tmp)); ctx->f[5] = FPU_CVT_S_W(tmp); }
    // 0x6380d8: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x6380d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6380dc: 0xc4e6002c  lwc1        $f6, 0x2C($a3)
    ctx->pc = 0x6380dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x6380e0: 0x468031a0  cvt.s.w     $f6, $f6
    ctx->pc = 0x6380e0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[6], sizeof(tmp)); ctx->f[6] = FPU_CVT_S_W(tmp); }
    // 0x6380e4: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x6380e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6380e8: 0xc4620014  lwc1        $f2, 0x14($v1)
    ctx->pc = 0x6380e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x6380ec: 0xc4a3000c  lwc1        $f3, 0xC($a1)
    ctx->pc = 0x6380ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x6380f0: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x6380f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6380f4: 0x46022302  mul.s       $f12, $f4, $f2
    ctx->pc = 0x6380f4u;
    ctx->f[12] = FPU_MUL_S(ctx->f[4], ctx->f[2]);
    // 0x6380f8: 0xc4c00018  lwc1        $f0, 0x18($a2)
    ctx->pc = 0x6380f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6380fc: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x6380fcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x638100: 0xc4620034  lwc1        $f2, 0x34($v1)
    ctx->pc = 0x638100u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x638104: 0x46002942  mul.s       $f5, $f5, $f0
    ctx->pc = 0x638104u;
    ctx->f[5] = FPU_MUL_S(ctx->f[5], ctx->f[0]);
    // 0x638108: 0xc4670010  lwc1        $f7, 0x10($v1)
    ctx->pc = 0x638108u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x63810c: 0x46023182  mul.s       $f6, $f6, $f2
    ctx->pc = 0x63810cu;
    ctx->f[6] = FPU_MUL_S(ctx->f[6], ctx->f[2]);
    // 0x638110: 0xc4600020  lwc1        $f0, 0x20($v1)
    ctx->pc = 0x638110u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x638114: 0x46016300  add.s       $f12, $f12, $f1
    ctx->pc = 0x638114u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[1]);
    // 0x638118: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x638118u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63811c: 0xc4e40018  lwc1        $f4, 0x18($a3)
    ctx->pc = 0x63811cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x638120: 0x46802120  cvt.s.w     $f4, $f4
    ctx->pc = 0x638120u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x638124: 0xc461001c  lwc1        $f1, 0x1C($v1)
    ctx->pc = 0x638124u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x638128: 0xc4e20014  lwc1        $f2, 0x14($a3)
    ctx->pc = 0x638128u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x63812c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x63812cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x638130: 0x46056300  add.s       $f12, $f12, $f5
    ctx->pc = 0x638130u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[5]);
    // 0x638134: 0x46002102  mul.s       $f4, $f4, $f0
    ctx->pc = 0x638134u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
    // 0x638138: 0xc4450008  lwc1        $f5, 0x8($v0)
    ctx->pc = 0x638138u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x63813c: 0xc4e30034  lwc1        $f3, 0x34($a3)
    ctx->pc = 0x63813cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x638140: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x638140u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x638144: 0x1000008c  b           . + 4 + (0x8C << 2)
    ctx->pc = 0x638144u;
    {
        const bool branch_taken_0x638144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x638148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x638144u;
        // 0x638148: 0xc460003c  lwc1        $f0, 0x3C($v1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x638144) {
            ctx->pc = 0x638378u;
            goto label_638378;
        }
    }
    ctx->pc = 0x63814Cu;
label_63814c:
    // 0x63814c: 0x24040050  addiu       $a0, $zero, 0x50
    ctx->pc = 0x63814cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x638150: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x638150u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x638154: 0x1042018  mult        $a0, $t0, $a0
    ctx->pc = 0x638154u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x638158: 0x24431208  addiu       $v1, $v0, 0x1208
    ctx->pc = 0x638158u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4616));
    // 0x63815c: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x63815cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x638160: 0xc4e4000c  lwc1        $f4, 0xC($a3)
    ctx->pc = 0x638160u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x638164: 0x46802120  cvt.s.w     $f4, $f4
    ctx->pc = 0x638164u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x638168: 0xc4e10004  lwc1        $f1, 0x4($a3)
    ctx->pc = 0x638168u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x63816c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x63816cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x638170: 0xc4e50010  lwc1        $f5, 0x10($a3)
    ctx->pc = 0x638170u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x638174: 0x46802960  cvt.s.w     $f5, $f5
    ctx->pc = 0x638174u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[5], sizeof(tmp)); ctx->f[5] = FPU_CVT_S_W(tmp); }
    // 0x638178: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x638178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x63817c: 0xc4e6002c  lwc1        $f6, 0x2C($a3)
    ctx->pc = 0x63817cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x638180: 0x468031a0  cvt.s.w     $f6, $f6
    ctx->pc = 0x638180u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[6], sizeof(tmp)); ctx->f[6] = FPU_CVT_S_W(tmp); }
    // 0x638184: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x638184u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x638188: 0xc4420014  lwc1        $f2, 0x14($v0)
    ctx->pc = 0x638188u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x63818c: 0xc4a3000c  lwc1        $f3, 0xC($a1)
    ctx->pc = 0x63818cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x638190: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x638190u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x638194: 0x46022302  mul.s       $f12, $f4, $f2
    ctx->pc = 0x638194u;
    ctx->f[12] = FPU_MUL_S(ctx->f[4], ctx->f[2]);
    // 0x638198: 0xc4c00018  lwc1        $f0, 0x18($a2)
    ctx->pc = 0x638198u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x63819c: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x63819cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x6381a0: 0xc4420034  lwc1        $f2, 0x34($v0)
    ctx->pc = 0x6381a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x6381a4: 0x46002942  mul.s       $f5, $f5, $f0
    ctx->pc = 0x6381a4u;
    ctx->f[5] = FPU_MUL_S(ctx->f[5], ctx->f[0]);
    // 0x6381a8: 0xc4470040  lwc1        $f7, 0x40($v0)
    ctx->pc = 0x6381a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x6381ac: 0xc4e40018  lwc1        $f4, 0x18($a3)
    ctx->pc = 0x6381acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x6381b0: 0x46802120  cvt.s.w     $f4, $f4
    ctx->pc = 0x6381b0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x6381b4: 0xc4400020  lwc1        $f0, 0x20($v0)
    ctx->pc = 0x6381b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6381b8: 0x46016300  add.s       $f12, $f12, $f1
    ctx->pc = 0x6381b8u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[1]);
    // 0x6381bc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6381bcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6381c0: 0x46023182  mul.s       $f6, $f6, $f2
    ctx->pc = 0x6381c0u;
    ctx->f[6] = FPU_MUL_S(ctx->f[6], ctx->f[2]);
    // 0x6381c4: 0xc441003c  lwc1        $f1, 0x3C($v0)
    ctx->pc = 0x6381c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6381c8: 0x46002102  mul.s       $f4, $f4, $f0
    ctx->pc = 0x6381c8u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
    // 0x6381cc: 0xc442001c  lwc1        $f2, 0x1C($v0)
    ctx->pc = 0x6381ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x6381d0: 0x46056300  add.s       $f12, $f12, $f5
    ctx->pc = 0x6381d0u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[5]);
    // 0x6381d4: 0xc4e00014  lwc1        $f0, 0x14($a3)
    ctx->pc = 0x6381d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6381d8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6381d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6381dc: 0xc4450010  lwc1        $f5, 0x10($v0)
    ctx->pc = 0x6381dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x6381e0: 0xc4e30034  lwc1        $f3, 0x34($a3)
    ctx->pc = 0x6381e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x6381e4: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x6381e4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x6381e8: 0x46066300  add.s       $f12, $f12, $f6
    ctx->pc = 0x6381e8u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[6]);
    // 0x6381ec: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x6381ecu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x6381f0: 0x460118c2  mul.s       $f3, $f3, $f1
    ctx->pc = 0x6381f0u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x6381f4: 0x46046300  add.s       $f12, $f12, $f4
    ctx->pc = 0x6381f4u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[4]);
    // 0x6381f8: 0xc4e10038  lwc1        $f1, 0x38($a3)
    ctx->pc = 0x6381f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6381fc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x6381fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x638200: 0xc4640008  lwc1        $f4, 0x8($v1)
    ctx->pc = 0x638200u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x638204: 0xc4e20008  lwc1        $f2, 0x8($a3)
    ctx->pc = 0x638204u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x638208: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x638208u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x63820c: 0x46006300  add.s       $f12, $f12, $f0
    ctx->pc = 0x63820cu;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
    // 0x638210: 0x46070842  mul.s       $f1, $f1, $f7
    ctx->pc = 0x638210u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[7]);
    // 0x638214: 0x46051082  mul.s       $f2, $f2, $f5
    ctx->pc = 0x638214u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[5]);
    // 0x638218: 0xc4e00000  lwc1        $f0, 0x0($a3)
    ctx->pc = 0x638218u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x63821c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x63821cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x638220: 0x10000135  b           . + 4 + (0x135 << 2)
    ctx->pc = 0x638220u;
    {
        const bool branch_taken_0x638220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x638224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x638220u;
        // 0x638224: 0x46036300  add.s       $f12, $f12, $f3 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[3]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x638220) {
            ctx->pc = 0x6386F8u;
            goto label_6386f8;
        }
    }
    ctx->pc = 0x638228u;
label_638228:
    // 0x638228: 0x24030050  addiu       $v1, $zero, 0x50
    ctx->pc = 0x638228u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x63822c: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x63822cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x638230: 0x1031818  mult        $v1, $t0, $v1
    ctx->pc = 0x638230u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x638234: 0x24821208  addiu       $v0, $a0, 0x1208
    ctx->pc = 0x638234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4616));
    // 0x638238: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x638238u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63823c: 0xc4e6000c  lwc1        $f6, 0xC($a3)
    ctx->pc = 0x63823cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x638240: 0x468031a0  cvt.s.w     $f6, $f6
    ctx->pc = 0x638240u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[6], sizeof(tmp)); ctx->f[6] = FPU_CVT_S_W(tmp); }
    // 0x638244: 0xc4e10004  lwc1        $f1, 0x4($a3)
    ctx->pc = 0x638244u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x638248: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x638248u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x63824c: 0xc4e40010  lwc1        $f4, 0x10($a3)
    ctx->pc = 0x63824cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x638250: 0x46802120  cvt.s.w     $f4, $f4
    ctx->pc = 0x638250u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x638254: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x638254u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x638258: 0xc4e5002c  lwc1        $f5, 0x2C($a3)
    ctx->pc = 0x638258u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x63825c: 0x46802960  cvt.s.w     $f5, $f5
    ctx->pc = 0x63825cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[5], sizeof(tmp)); ctx->f[5] = FPU_CVT_S_W(tmp); }
    // 0x638260: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x638260u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x638264: 0xc4820014  lwc1        $f2, 0x14($a0)
    ctx->pc = 0x638264u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x638268: 0xc4a3000c  lwc1        $f3, 0xC($a1)
    ctx->pc = 0x638268u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x63826c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x63826cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x638270: 0x46023302  mul.s       $f12, $f6, $f2
    ctx->pc = 0x638270u;
    ctx->f[12] = FPU_MUL_S(ctx->f[6], ctx->f[2]);
    // 0x638274: 0xc4c00018  lwc1        $f0, 0x18($a2)
    ctx->pc = 0x638274u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x638278: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x638278u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x63827c: 0xc4820034  lwc1        $f2, 0x34($a0)
    ctx->pc = 0x63827cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x638280: 0x46002102  mul.s       $f4, $f4, $f0
    ctx->pc = 0x638280u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
    // 0x638284: 0xc4860044  lwc1        $f6, 0x44($a0)
    ctx->pc = 0x638284u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x638288: 0x46022942  mul.s       $f5, $f5, $f2
    ctx->pc = 0x638288u;
    ctx->f[5] = FPU_MUL_S(ctx->f[5], ctx->f[2]);
    // 0x63828c: 0xc480001c  lwc1        $f0, 0x1C($a0)
    ctx->pc = 0x63828cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x638290: 0x46016300  add.s       $f12, $f12, $f1
    ctx->pc = 0x638290u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[1]);
    // 0x638294: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x638294u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x638298: 0xc4e30014  lwc1        $f3, 0x14($a3)
    ctx->pc = 0x638298u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x63829c: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x63829cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x6382a0: 0xc4e1003c  lwc1        $f1, 0x3C($a3)
    ctx->pc = 0x6382a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6382a4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x6382a4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x6382a8: 0x46046300  add.s       $f12, $f12, $f4
    ctx->pc = 0x6382a8u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[4]);
    // 0x6382ac: 0x460018c2  mul.s       $f3, $f3, $f0
    ctx->pc = 0x6382acu;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x6382b0: 0xc4440008  lwc1        $f4, 0x8($v0)
    ctx->pc = 0x6382b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x6382b4: 0xc4e20008  lwc1        $f2, 0x8($a3)
    ctx->pc = 0x6382b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x6382b8: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x6382b8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x6382bc: 0xc4800010  lwc1        $f0, 0x10($a0)
    ctx->pc = 0x6382bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6382c0: 0x46056300  add.s       $f12, $f12, $f5
    ctx->pc = 0x6382c0u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[5]);
    // 0x6382c4: 0x46060842  mul.s       $f1, $f1, $f6
    ctx->pc = 0x6382c4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[6]);
    // 0x6382c8: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x6382c8u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x6382cc: 0xc4e00000  lwc1        $f0, 0x0($a3)
    ctx->pc = 0x6382ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6382d0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6382d0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6382d4: 0x10000108  b           . + 4 + (0x108 << 2)
    ctx->pc = 0x6382D4u;
    {
        const bool branch_taken_0x6382d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6382D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6382D4u;
        // 0x6382d8: 0x46036300  add.s       $f12, $f12, $f3 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[3]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6382d4) {
            ctx->pc = 0x6386F8u;
            goto label_6386f8;
        }
    }
    ctx->pc = 0x6382DCu;
label_6382dc:
    // 0x6382dc: 0x24040050  addiu       $a0, $zero, 0x50
    ctx->pc = 0x6382dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x6382e0: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x6382e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x6382e4: 0x1042018  mult        $a0, $t0, $a0
    ctx->pc = 0x6382e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x6382e8: 0x24621208  addiu       $v0, $v1, 0x1208
    ctx->pc = 0x6382e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4616));
    // 0x6382ec: 0x60502d  daddu       $t2, $v1, $zero
    ctx->pc = 0x6382ecu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6382f0: 0xc4e4000c  lwc1        $f4, 0xC($a3)
    ctx->pc = 0x6382f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x6382f4: 0x46802120  cvt.s.w     $f4, $f4
    ctx->pc = 0x6382f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x6382f8: 0xc4e10004  lwc1        $f1, 0x4($a3)
    ctx->pc = 0x6382f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6382fc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x6382fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x638300: 0xc4e50010  lwc1        $f5, 0x10($a3)
    ctx->pc = 0x638300u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x638304: 0x46802960  cvt.s.w     $f5, $f5
    ctx->pc = 0x638304u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[5], sizeof(tmp)); ctx->f[5] = FPU_CVT_S_W(tmp); }
    // 0x638308: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x638308u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x63830c: 0xc4e6002c  lwc1        $f6, 0x2C($a3)
    ctx->pc = 0x63830cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x638310: 0x468031a0  cvt.s.w     $f6, $f6
    ctx->pc = 0x638310u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[6], sizeof(tmp)); ctx->f[6] = FPU_CVT_S_W(tmp); }
    // 0x638314: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x638314u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x638318: 0xc4620014  lwc1        $f2, 0x14($v1)
    ctx->pc = 0x638318u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x63831c: 0xc4a3000c  lwc1        $f3, 0xC($a1)
    ctx->pc = 0x63831cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x638320: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x638320u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x638324: 0x46022302  mul.s       $f12, $f4, $f2
    ctx->pc = 0x638324u;
    ctx->f[12] = FPU_MUL_S(ctx->f[4], ctx->f[2]);
    // 0x638328: 0xc4c00018  lwc1        $f0, 0x18($a2)
    ctx->pc = 0x638328u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x63832c: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x63832cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x638330: 0xc4620034  lwc1        $f2, 0x34($v1)
    ctx->pc = 0x638330u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x638334: 0x46002942  mul.s       $f5, $f5, $f0
    ctx->pc = 0x638334u;
    ctx->f[5] = FPU_MUL_S(ctx->f[5], ctx->f[0]);
    // 0x638338: 0xc4670010  lwc1        $f7, 0x10($v1)
    ctx->pc = 0x638338u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x63833c: 0x46023182  mul.s       $f6, $f6, $f2
    ctx->pc = 0x63833cu;
    ctx->f[6] = FPU_MUL_S(ctx->f[6], ctx->f[2]);
    // 0x638340: 0xc460001c  lwc1        $f0, 0x1C($v1)
    ctx->pc = 0x638340u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x638344: 0x46016300  add.s       $f12, $f12, $f1
    ctx->pc = 0x638344u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[1]);
    // 0x638348: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x638348u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63834c: 0xc4e40014  lwc1        $f4, 0x14($a3)
    ctx->pc = 0x63834cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x638350: 0x46802120  cvt.s.w     $f4, $f4
    ctx->pc = 0x638350u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x638354: 0xc461003c  lwc1        $f1, 0x3C($v1)
    ctx->pc = 0x638354u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x638358: 0xc4e20034  lwc1        $f2, 0x34($a3)
    ctx->pc = 0x638358u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x63835c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x63835cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x638360: 0x46056300  add.s       $f12, $f12, $f5
    ctx->pc = 0x638360u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[5]);
    // 0x638364: 0x46002102  mul.s       $f4, $f4, $f0
    ctx->pc = 0x638364u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
    // 0x638368: 0xc4450008  lwc1        $f5, 0x8($v0)
    ctx->pc = 0x638368u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x63836c: 0xc4e30038  lwc1        $f3, 0x38($a3)
    ctx->pc = 0x63836cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x638370: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x638370u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x638374: 0xc4600040  lwc1        $f0, 0x40($v1)
    ctx->pc = 0x638374u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_638378:
    // 0x638378: 0x46066300  add.s       $f12, $f12, $f6
    ctx->pc = 0x638378u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[6]);
    // 0x63837c: 0x46011082  mul.s       $f2, $f2, $f1
    ctx->pc = 0x63837cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x638380: 0x460018c2  mul.s       $f3, $f3, $f0
    ctx->pc = 0x638380u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x638384: 0x46046300  add.s       $f12, $f12, $f4
    ctx->pc = 0x638384u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[4]);
    // 0x638388: 0xc4e00008  lwc1        $f0, 0x8($a3)
    ctx->pc = 0x638388u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x63838c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x63838cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x638390: 0xc4e10000  lwc1        $f1, 0x0($a3)
    ctx->pc = 0x638390u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x638394: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x638394u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x638398: 0x46026300  add.s       $f12, $f12, $f2
    ctx->pc = 0x638398u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[2]);
    // 0x63839c: 0x46070002  mul.s       $f0, $f0, $f7
    ctx->pc = 0x63839cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[7]);
    // 0x6383a0: 0x46050842  mul.s       $f1, $f1, $f5
    ctx->pc = 0x6383a0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[5]);
    // 0x6383a4: 0x46036300  add.s       $f12, $f12, $f3
    ctx->pc = 0x6383a4u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[3]);
    // 0x6383a8: 0x46006300  add.s       $f12, $f12, $f0
    ctx->pc = 0x6383a8u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
    // 0x6383ac: 0x100000ed  b           . + 4 + (0xED << 2)
    ctx->pc = 0x6383ACu;
    {
        const bool branch_taken_0x6383ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6383B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6383ACu;
        // 0x6383b0: 0x46016300  add.s       $f12, $f12, $f1 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6383ac) {
            ctx->pc = 0x638764u;
            goto label_638764;
        }
    }
    ctx->pc = 0x6383B4u;
label_6383b4:
    // 0x6383b4: 0x24030050  addiu       $v1, $zero, 0x50
    ctx->pc = 0x6383b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x6383b8: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x6383b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x6383bc: 0x1031818  mult        $v1, $t0, $v1
    ctx->pc = 0x6383bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6383c0: 0x24821208  addiu       $v0, $a0, 0x1208
    ctx->pc = 0x6383c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4616));
    // 0x6383c4: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x6383c4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6383c8: 0xc4e6000c  lwc1        $f6, 0xC($a3)
    ctx->pc = 0x6383c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x6383cc: 0x468031a0  cvt.s.w     $f6, $f6
    ctx->pc = 0x6383ccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[6], sizeof(tmp)); ctx->f[6] = FPU_CVT_S_W(tmp); }
    // 0x6383d0: 0xc4e10004  lwc1        $f1, 0x4($a3)
    ctx->pc = 0x6383d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6383d4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x6383d4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x6383d8: 0xc4e50010  lwc1        $f5, 0x10($a3)
    ctx->pc = 0x6383d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x6383dc: 0x46802960  cvt.s.w     $f5, $f5
    ctx->pc = 0x6383dcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[5], sizeof(tmp)); ctx->f[5] = FPU_CVT_S_W(tmp); }
    // 0x6383e0: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x6383e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6383e4: 0xc4e40034  lwc1        $f4, 0x34($a3)
    ctx->pc = 0x6383e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x6383e8: 0x46802120  cvt.s.w     $f4, $f4
    ctx->pc = 0x6383e8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x6383ec: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x6383ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6383f0: 0xc4820014  lwc1        $f2, 0x14($a0)
    ctx->pc = 0x6383f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x6383f4: 0xc4a3000c  lwc1        $f3, 0xC($a1)
    ctx->pc = 0x6383f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x6383f8: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x6383f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6383fc: 0x46023302  mul.s       $f12, $f6, $f2
    ctx->pc = 0x6383fcu;
    ctx->f[12] = FPU_MUL_S(ctx->f[6], ctx->f[2]);
    // 0x638400: 0xc4c00018  lwc1        $f0, 0x18($a2)
    ctx->pc = 0x638400u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x638404: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x638404u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x638408: 0xc4860010  lwc1        $f6, 0x10($a0)
    ctx->pc = 0x638408u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x63840c: 0x46002942  mul.s       $f5, $f5, $f0
    ctx->pc = 0x63840cu;
    ctx->f[5] = FPU_MUL_S(ctx->f[5], ctx->f[0]);
    // 0x638410: 0xc483003c  lwc1        $f3, 0x3C($a0)
    ctx->pc = 0x638410u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x638414: 0xc4e20038  lwc1        $f2, 0x38($a3)
    ctx->pc = 0x638414u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x638418: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x638418u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x63841c: 0xc4800040  lwc1        $f0, 0x40($a0)
    ctx->pc = 0x63841cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x638420: 0x46016300  add.s       $f12, $f12, $f1
    ctx->pc = 0x638420u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[1]);
    // 0x638424: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x638424u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x638428: 0x46032102  mul.s       $f4, $f4, $f3
    ctx->pc = 0x638428u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[3]);
    // 0x63842c: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x63842cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x638430: 0xc4430008  lwc1        $f3, 0x8($v0)
    ctx->pc = 0x638430u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x638434: 0x46056300  add.s       $f12, $f12, $f5
    ctx->pc = 0x638434u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[5]);
    // 0x638438: 0xc4e10008  lwc1        $f1, 0x8($a3)
    ctx->pc = 0x638438u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x63843c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x63843cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x638440: 0xc4e00000  lwc1        $f0, 0x0($a3)
    ctx->pc = 0x638440u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x638444: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x638444u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x638448: 0x46046300  add.s       $f12, $f12, $f4
    ctx->pc = 0x638448u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[4]);
    // 0x63844c: 0x46060842  mul.s       $f1, $f1, $f6
    ctx->pc = 0x63844cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[6]);
    // 0x638450: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x638450u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x638454: 0x10000079  b           . + 4 + (0x79 << 2)
    ctx->pc = 0x638454u;
    {
        const bool branch_taken_0x638454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x638458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x638454u;
        // 0x638458: 0x46026300  add.s       $f12, $f12, $f2 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x638454) {
            ctx->pc = 0x63863Cu;
            goto label_63863c;
        }
    }
    ctx->pc = 0x63845Cu;
label_63845c:
    // 0x63845c: 0x24030050  addiu       $v1, $zero, 0x50
    ctx->pc = 0x63845cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x638460: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x638460u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x638464: 0x1031818  mult        $v1, $t0, $v1
    ctx->pc = 0x638464u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x638468: 0x24821208  addiu       $v0, $a0, 0x1208
    ctx->pc = 0x638468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4616));
    // 0x63846c: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x63846cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x638470: 0xc4e6000c  lwc1        $f6, 0xC($a3)
    ctx->pc = 0x638470u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x638474: 0x468031a0  cvt.s.w     $f6, $f6
    ctx->pc = 0x638474u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[6], sizeof(tmp)); ctx->f[6] = FPU_CVT_S_W(tmp); }
    // 0x638478: 0xc4e10004  lwc1        $f1, 0x4($a3)
    ctx->pc = 0x638478u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x63847c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x63847cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x638480: 0xc4e50010  lwc1        $f5, 0x10($a3)
    ctx->pc = 0x638480u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x638484: 0x46802960  cvt.s.w     $f5, $f5
    ctx->pc = 0x638484u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[5], sizeof(tmp)); ctx->f[5] = FPU_CVT_S_W(tmp); }
    // 0x638488: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x638488u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x63848c: 0xc4e40034  lwc1        $f4, 0x34($a3)
    ctx->pc = 0x63848cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x638490: 0x46802120  cvt.s.w     $f4, $f4
    ctx->pc = 0x638490u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x638494: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x638494u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x638498: 0xc4820014  lwc1        $f2, 0x14($a0)
    ctx->pc = 0x638498u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x63849c: 0xc4a3000c  lwc1        $f3, 0xC($a1)
    ctx->pc = 0x63849cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x6384a0: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x6384a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6384a4: 0x46023302  mul.s       $f12, $f6, $f2
    ctx->pc = 0x6384a4u;
    ctx->f[12] = FPU_MUL_S(ctx->f[6], ctx->f[2]);
    // 0x6384a8: 0xc4c00018  lwc1        $f0, 0x18($a2)
    ctx->pc = 0x6384a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6384ac: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x6384acu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x6384b0: 0xc4860010  lwc1        $f6, 0x10($a0)
    ctx->pc = 0x6384b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x6384b4: 0x46002942  mul.s       $f5, $f5, $f0
    ctx->pc = 0x6384b4u;
    ctx->f[5] = FPU_MUL_S(ctx->f[5], ctx->f[0]);
    // 0x6384b8: 0xc483003c  lwc1        $f3, 0x3C($a0)
    ctx->pc = 0x6384b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x6384bc: 0xc4e20038  lwc1        $f2, 0x38($a3)
    ctx->pc = 0x6384bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x6384c0: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x6384c0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x6384c4: 0xc4800040  lwc1        $f0, 0x40($a0)
    ctx->pc = 0x6384c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6384c8: 0x46016300  add.s       $f12, $f12, $f1
    ctx->pc = 0x6384c8u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[1]);
    // 0x6384cc: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x6384ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6384d0: 0x46032102  mul.s       $f4, $f4, $f3
    ctx->pc = 0x6384d0u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[3]);
    // 0x6384d4: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x6384d4u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x6384d8: 0xc4430008  lwc1        $f3, 0x8($v0)
    ctx->pc = 0x6384d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x6384dc: 0x46056300  add.s       $f12, $f12, $f5
    ctx->pc = 0x6384dcu;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[5]);
    // 0x6384e0: 0xc4e10008  lwc1        $f1, 0x8($a3)
    ctx->pc = 0x6384e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6384e4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x6384e4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x6384e8: 0xc4e00000  lwc1        $f0, 0x0($a3)
    ctx->pc = 0x6384e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6384ec: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6384ecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6384f0: 0x46046300  add.s       $f12, $f12, $f4
    ctx->pc = 0x6384f0u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[4]);
    // 0x6384f4: 0x46060842  mul.s       $f1, $f1, $f6
    ctx->pc = 0x6384f4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[6]);
    // 0x6384f8: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x6384f8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x6384fc: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x6384FCu;
    {
        const bool branch_taken_0x6384fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x638500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6384FCu;
        // 0x638500: 0x46026300  add.s       $f12, $f12, $f2 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6384fc) {
            ctx->pc = 0x63863Cu;
            goto label_63863c;
        }
    }
    ctx->pc = 0x638504u;
label_638504:
    // 0x638504: 0x24030050  addiu       $v1, $zero, 0x50
    ctx->pc = 0x638504u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x638508: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x638508u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x63850c: 0x1031818  mult        $v1, $t0, $v1
    ctx->pc = 0x63850cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x638510: 0x24821208  addiu       $v0, $a0, 0x1208
    ctx->pc = 0x638510u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4616));
    // 0x638514: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x638514u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x638518: 0xc4e6000c  lwc1        $f6, 0xC($a3)
    ctx->pc = 0x638518u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x63851c: 0x468031a0  cvt.s.w     $f6, $f6
    ctx->pc = 0x63851cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[6], sizeof(tmp)); ctx->f[6] = FPU_CVT_S_W(tmp); }
    // 0x638520: 0xc4e10004  lwc1        $f1, 0x4($a3)
    ctx->pc = 0x638520u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x638524: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x638524u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x638528: 0xc4e50010  lwc1        $f5, 0x10($a3)
    ctx->pc = 0x638528u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x63852c: 0x46802960  cvt.s.w     $f5, $f5
    ctx->pc = 0x63852cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[5], sizeof(tmp)); ctx->f[5] = FPU_CVT_S_W(tmp); }
    // 0x638530: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x638530u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x638534: 0xc4e40014  lwc1        $f4, 0x14($a3)
    ctx->pc = 0x638534u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x638538: 0x46802120  cvt.s.w     $f4, $f4
    ctx->pc = 0x638538u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x63853c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x63853cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x638540: 0xc4820014  lwc1        $f2, 0x14($a0)
    ctx->pc = 0x638540u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x638544: 0xc4a3000c  lwc1        $f3, 0xC($a1)
    ctx->pc = 0x638544u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x638548: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x638548u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63854c: 0x46023302  mul.s       $f12, $f6, $f2
    ctx->pc = 0x63854cu;
    ctx->f[12] = FPU_MUL_S(ctx->f[6], ctx->f[2]);
    // 0x638550: 0xc4c00018  lwc1        $f0, 0x18($a2)
    ctx->pc = 0x638550u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x638554: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x638554u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x638558: 0xc4860008  lwc1        $f6, 0x8($a0)
    ctx->pc = 0x638558u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x63855c: 0x46002942  mul.s       $f5, $f5, $f0
    ctx->pc = 0x63855cu;
    ctx->f[5] = FPU_MUL_S(ctx->f[5], ctx->f[0]);
    // 0x638560: 0xc483001c  lwc1        $f3, 0x1C($a0)
    ctx->pc = 0x638560u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x638564: 0xc4e20008  lwc1        $f2, 0x8($a3)
    ctx->pc = 0x638564u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x638568: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x638568u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x63856c: 0xc4800010  lwc1        $f0, 0x10($a0)
    ctx->pc = 0x63856cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x638570: 0x46016300  add.s       $f12, $f12, $f1
    ctx->pc = 0x638570u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[1]);
    // 0x638574: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x638574u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x638578: 0x46032102  mul.s       $f4, $f4, $f3
    ctx->pc = 0x638578u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[3]);
    // 0x63857c: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x63857cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x638580: 0xc4430038  lwc1        $f3, 0x38($v0)
    ctx->pc = 0x638580u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x638584: 0x46056300  add.s       $f12, $f12, $f5
    ctx->pc = 0x638584u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[5]);
    // 0x638588: 0xc4e10000  lwc1        $f1, 0x0($a3)
    ctx->pc = 0x638588u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x63858c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x63858cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x638590: 0xc4e00030  lwc1        $f0, 0x30($a3)
    ctx->pc = 0x638590u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x638594: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x638594u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x638598: 0x46046300  add.s       $f12, $f12, $f4
    ctx->pc = 0x638598u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[4]);
    // 0x63859c: 0x46060842  mul.s       $f1, $f1, $f6
    ctx->pc = 0x63859cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[6]);
    // 0x6385a0: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x6385a0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x6385a4: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x6385A4u;
    {
        const bool branch_taken_0x6385a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6385A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6385A4u;
        // 0x6385a8: 0x46026300  add.s       $f12, $f12, $f2 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6385a4) {
            ctx->pc = 0x63863Cu;
            goto label_63863c;
        }
    }
    ctx->pc = 0x6385ACu;
label_6385ac:
    // 0x6385ac: 0x24030050  addiu       $v1, $zero, 0x50
    ctx->pc = 0x6385acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x6385b0: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x6385b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x6385b4: 0x1031818  mult        $v1, $t0, $v1
    ctx->pc = 0x6385b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6385b8: 0x24821208  addiu       $v0, $a0, 0x1208
    ctx->pc = 0x6385b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4616));
    // 0x6385bc: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x6385bcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6385c0: 0xc4e6000c  lwc1        $f6, 0xC($a3)
    ctx->pc = 0x6385c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x6385c4: 0x468031a0  cvt.s.w     $f6, $f6
    ctx->pc = 0x6385c4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[6], sizeof(tmp)); ctx->f[6] = FPU_CVT_S_W(tmp); }
    // 0x6385c8: 0xc4e20004  lwc1        $f2, 0x4($a3)
    ctx->pc = 0x6385c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x6385cc: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x6385ccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x6385d0: 0xc4e50010  lwc1        $f5, 0x10($a3)
    ctx->pc = 0x6385d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x6385d4: 0x46802960  cvt.s.w     $f5, $f5
    ctx->pc = 0x6385d4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[5], sizeof(tmp)); ctx->f[5] = FPU_CVT_S_W(tmp); }
    // 0x6385d8: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x6385d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6385dc: 0xc4e40008  lwc1        $f4, 0x8($a3)
    ctx->pc = 0x6385dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x6385e0: 0x46802120  cvt.s.w     $f4, $f4
    ctx->pc = 0x6385e0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x6385e4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x6385e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6385e8: 0xc4810014  lwc1        $f1, 0x14($a0)
    ctx->pc = 0x6385e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6385ec: 0xc4a3000c  lwc1        $f3, 0xC($a1)
    ctx->pc = 0x6385ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x6385f0: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x6385f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6385f4: 0x46013302  mul.s       $f12, $f6, $f1
    ctx->pc = 0x6385f4u;
    ctx->f[12] = FPU_MUL_S(ctx->f[6], ctx->f[1]);
    // 0x6385f8: 0xc4c00018  lwc1        $f0, 0x18($a2)
    ctx->pc = 0x6385f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6385fc: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x6385fcu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x638600: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x638600u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x638604: 0x46002942  mul.s       $f5, $f5, $f0
    ctx->pc = 0x638604u;
    ctx->f[5] = FPU_MUL_S(ctx->f[5], ctx->f[0]);
    // 0x638608: 0xc4830010  lwc1        $f3, 0x10($a0)
    ctx->pc = 0x638608u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x63860c: 0xc4e10000  lwc1        $f1, 0x0($a3)
    ctx->pc = 0x63860cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x638610: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x638610u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x638614: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x638614u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x638618: 0x46026300  add.s       $f12, $f12, $f2
    ctx->pc = 0x638618u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[2]);
    // 0x63861c: 0x46032102  mul.s       $f4, $f4, $f3
    ctx->pc = 0x63861cu;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[3]);
    // 0x638620: 0xc4420038  lwc1        $f2, 0x38($v0)
    ctx->pc = 0x638620u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x638624: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x638624u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x638628: 0x46056300  add.s       $f12, $f12, $f5
    ctx->pc = 0x638628u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[5]);
    // 0x63862c: 0xc4e00030  lwc1        $f0, 0x30($a3)
    ctx->pc = 0x63862cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x638630: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x638630u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_638634:
    // 0x638634: 0x46046300  add.s       $f12, $f12, $f4
    ctx->pc = 0x638634u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[4]);
    // 0x638638: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x638638u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_63863c:
    // 0x63863c: 0x46016300  add.s       $f12, $f12, $f1
    ctx->pc = 0x63863cu;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[1]);
    // 0x638640: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x638640u;
    {
        const bool branch_taken_0x638640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x638644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x638640u;
        // 0x638644: 0x46006300  add.s       $f12, $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x638640) {
            ctx->pc = 0x638764u;
            goto label_638764;
        }
    }
    ctx->pc = 0x638648u;
label_638648:
    // 0x638648: 0x24030050  addiu       $v1, $zero, 0x50
    ctx->pc = 0x638648u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x63864c: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x63864cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x638650: 0x1031818  mult        $v1, $t0, $v1
    ctx->pc = 0x638650u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x638654: 0x24821208  addiu       $v0, $a0, 0x1208
    ctx->pc = 0x638654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4616));
    // 0x638658: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x638658u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63865c: 0xc4e6000c  lwc1        $f6, 0xC($a3)
    ctx->pc = 0x63865cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x638660: 0x468031a0  cvt.s.w     $f6, $f6
    ctx->pc = 0x638660u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[6], sizeof(tmp)); ctx->f[6] = FPU_CVT_S_W(tmp); }
    // 0x638664: 0xc4e10004  lwc1        $f1, 0x4($a3)
    ctx->pc = 0x638664u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x638668: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x638668u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x63866c: 0xc4e40010  lwc1        $f4, 0x10($a3)
    ctx->pc = 0x63866cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x638670: 0x46802120  cvt.s.w     $f4, $f4
    ctx->pc = 0x638670u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x638674: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x638674u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x638678: 0xc4e50014  lwc1        $f5, 0x14($a3)
    ctx->pc = 0x638678u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x63867c: 0x46802960  cvt.s.w     $f5, $f5
    ctx->pc = 0x63867cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[5], sizeof(tmp)); ctx->f[5] = FPU_CVT_S_W(tmp); }
    // 0x638680: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x638680u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x638684: 0xc4820014  lwc1        $f2, 0x14($a0)
    ctx->pc = 0x638684u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x638688: 0xc4a3000c  lwc1        $f3, 0xC($a1)
    ctx->pc = 0x638688u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x63868c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x63868cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x638690: 0x46023302  mul.s       $f12, $f6, $f2
    ctx->pc = 0x638690u;
    ctx->f[12] = FPU_MUL_S(ctx->f[6], ctx->f[2]);
    // 0x638694: 0xc4c00018  lwc1        $f0, 0x18($a2)
    ctx->pc = 0x638694u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x638698: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x638698u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x63869c: 0xc482001c  lwc1        $f2, 0x1C($a0)
    ctx->pc = 0x63869cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x6386a0: 0x46002102  mul.s       $f4, $f4, $f0
    ctx->pc = 0x6386a0u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
    // 0x6386a4: 0xc4860010  lwc1        $f6, 0x10($a0)
    ctx->pc = 0x6386a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x6386a8: 0x46022942  mul.s       $f5, $f5, $f2
    ctx->pc = 0x6386a8u;
    ctx->f[5] = FPU_MUL_S(ctx->f[5], ctx->f[2]);
    // 0x6386ac: 0xc4800044  lwc1        $f0, 0x44($a0)
    ctx->pc = 0x6386acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6386b0: 0x46016300  add.s       $f12, $f12, $f1
    ctx->pc = 0x6386b0u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[1]);
    // 0x6386b4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x6386b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6386b8: 0xc4e3003c  lwc1        $f3, 0x3C($a3)
    ctx->pc = 0x6386b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x6386bc: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x6386bcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x6386c0: 0xc4e10008  lwc1        $f1, 0x8($a3)
    ctx->pc = 0x6386c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6386c4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x6386c4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x6386c8: 0x46046300  add.s       $f12, $f12, $f4
    ctx->pc = 0x6386c8u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[4]);
    // 0x6386cc: 0x460018c2  mul.s       $f3, $f3, $f0
    ctx->pc = 0x6386ccu;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x6386d0: 0xc4440038  lwc1        $f4, 0x38($v0)
    ctx->pc = 0x6386d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x6386d4: 0xc4e20000  lwc1        $f2, 0x0($a3)
    ctx->pc = 0x6386d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x6386d8: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x6386d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x6386dc: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x6386dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6386e0: 0x46056300  add.s       $f12, $f12, $f5
    ctx->pc = 0x6386e0u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[5]);
    // 0x6386e4: 0x46060842  mul.s       $f1, $f1, $f6
    ctx->pc = 0x6386e4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[6]);
    // 0x6386e8: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x6386e8u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x6386ec: 0x46036300  add.s       $f12, $f12, $f3
    ctx->pc = 0x6386ecu;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[3]);
    // 0x6386f0: 0xc4e00030  lwc1        $f0, 0x30($a3)
    ctx->pc = 0x6386f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6386f4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6386f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_6386f8:
    // 0x6386f8: 0x46016300  add.s       $f12, $f12, $f1
    ctx->pc = 0x6386f8u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[1]);
    // 0x6386fc: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x6386fcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x638700: 0x46026300  add.s       $f12, $f12, $f2
    ctx->pc = 0x638700u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[2]);
    // 0x638704: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x638704u;
    {
        const bool branch_taken_0x638704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x638708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x638704u;
        // 0x638708: 0x46006300  add.s       $f12, $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x638704) {
            ctx->pc = 0x638764u;
            goto label_638764;
        }
    }
    ctx->pc = 0x63870Cu;
label_63870c:
    // 0x63870c: 0x24020050  addiu       $v0, $zero, 0x50
    ctx->pc = 0x63870cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x638710: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x638710u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x638714: 0x1021018  mult        $v0, $t0, $v0
    ctx->pc = 0x638714u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x638718: 0x24831208  addiu       $v1, $a0, 0x1208
    ctx->pc = 0x638718u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4616));
    // 0x63871c: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x63871cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x638720: 0xc4e50010  lwc1        $f5, 0x10($a3)
    ctx->pc = 0x638720u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x638724: 0x46802960  cvt.s.w     $f5, $f5
    ctx->pc = 0x638724u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[5], sizeof(tmp)); ctx->f[5] = FPU_CVT_S_W(tmp); }
    // 0x638728: 0xc4e10028  lwc1        $f1, 0x28($a3)
    ctx->pc = 0x638728u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x63872c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x63872cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x638730: 0xc4e20024  lwc1        $f2, 0x24($a3)
    ctx->pc = 0x638730u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x638734: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x638734u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x638738: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x638738u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x63873c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x63873cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x638740: 0xc4830018  lwc1        $f3, 0x18($a0)
    ctx->pc = 0x638740u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x638744: 0xc4a40030  lwc1        $f4, 0x30($a1)
    ctx->pc = 0x638744u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x638748: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x638748u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63874c: 0x46032b02  mul.s       $f12, $f5, $f3
    ctx->pc = 0x63874cu;
    ctx->f[12] = FPU_MUL_S(ctx->f[5], ctx->f[3]);
    // 0x638750: 0xc460002c  lwc1        $f0, 0x2C($v1)
    ctx->pc = 0x638750u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x638754: 0x46040842  mul.s       $f1, $f1, $f4
    ctx->pc = 0x638754u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x638758: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x638758u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x63875c: 0x46016300  add.s       $f12, $f12, $f1
    ctx->pc = 0x63875cu;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[1]);
    // 0x638760: 0x46026300  add.s       $f12, $f12, $f2
    ctx->pc = 0x638760u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[2]);
label_638764:
    // 0x638764: 0x24030050  addiu       $v1, $zero, 0x50
    ctx->pc = 0x638764u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x638768: 0x25441208  addiu       $a0, $t2, 0x1208
    ctx->pc = 0x638768u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), 4616));
    // 0x63876c: 0x1031818  mult        $v1, $t0, $v1
    ctx->pc = 0x63876cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x638770: 0x3c013c25  lui         $at, 0x3C25
    ctx->pc = 0x638770u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15397 << 16));
    // 0x638774: 0x34217eb5  ori         $at, $at, 0x7EB5
    ctx->pc = 0x638774u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32437);
    // 0x638778: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x638778u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x63877c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x63877cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x638780: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x638780u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x638784: 0x44802800  mtc1        $zero, $f5
    ctx->pc = 0x638784u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x638788: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x638788u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x63878c: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x63878cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x638790: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x638790u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x638794: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x638794u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x638798: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x638798u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x63879c: 0xc482004c  lwc1        $f2, 0x4C($a0)
    ctx->pc = 0x63879cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x6387a0: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x6387a0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x6387a4: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x6387a4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x6387a8: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x6387a8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x6387ac: 0x46016301  sub.s       $f12, $f12, $f1
    ctx->pc = 0x6387acu;
    ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[1]);
    // 0x6387b0: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x6387b0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x6387b4: 0x0  nop
    ctx->pc = 0x6387b4u;
    // NOP
    // 0x6387b8: 0x46006303  div.s       $f12, $f12, $f0
    ctx->pc = 0x6387b8u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[12] = ctx->f[12] / ctx->f[0];
    // 0x6387bc: 0x46046300  add.s       $f12, $f12, $f4
    ctx->pc = 0x6387bcu;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[4]);
    // 0x6387c0: 0x46056034  c.lt.s      $f12, $f5
    ctx->pc = 0x6387c0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6387c4: 0x0  nop
    ctx->pc = 0x6387c4u;
    // NOP
    // 0x6387c8: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x6387C8u;
    {
        const bool branch_taken_0x6387c8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x6387c8) {
            ctx->pc = 0x6387CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6387C8u;
            // 0x6387cc: 0x46002b06  mov.s       $f12, $f5 (Delay Slot)
            ctx->f[12] = FPU_MOV_S(ctx->f[5]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6387D0u;
            goto label_6387d0;
        }
    }
    ctx->pc = 0x6387D0u;
label_6387d0:
    // 0x6387d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6387d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6387d4: 0x1522000f  bne         $t1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x6387D4u;
    {
        const bool branch_taken_0x6387d4 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 2));
        if (branch_taken_0x6387d4) {
            ctx->pc = 0x638814u;
            goto label_638814;
        }
    }
    ctx->pc = 0x6387DCu;
    // 0x6387dc: 0x3c014140  lui         $at, 0x4140
    ctx->pc = 0x6387dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16704 << 16));
    // 0x6387e0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6387e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6387e4: 0x0  nop
    ctx->pc = 0x6387e4u;
    // NOP
    // 0x6387e8: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x6387e8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6387ec: 0x0  nop
    ctx->pc = 0x6387ecu;
    // NOP
    // 0x6387f0: 0x45030008  bc1tl       . + 4 + (0x8 << 2)
    ctx->pc = 0x6387F0u;
    {
        const bool branch_taken_0x6387f0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x6387f0) {
            ctx->pc = 0x6387F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6387F0u;
            // 0x6387f4: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
            ctx->f[12] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x638814u;
            goto label_638814;
        }
    }
    ctx->pc = 0x6387F8u;
    // 0x6387f8: 0x3c0142c6  lui         $at, 0x42C6
    ctx->pc = 0x6387f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17094 << 16));
    // 0x6387fc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6387fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x638800: 0x0  nop
    ctx->pc = 0x638800u;
    // NOP
    // 0x638804: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x638804u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x638808: 0x0  nop
    ctx->pc = 0x638808u;
    // NOP
    // 0x63880c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x63880Cu;
    {
        const bool branch_taken_0x63880c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x63880c) {
            ctx->pc = 0x638810u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63880Cu;
            // 0x638810: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
            ctx->f[12] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x638814u;
            goto label_638814;
        }
    }
    ctx->pc = 0x638814u;
label_638814:
    // 0x638814: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x638814u;
    SET_GPR_U32(ctx, 31, 0x63881Cu);
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x638814u, 0x63881Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63881Cu;
label_63881c:
    // 0x63881c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x63881cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x638820: 0x3e00008  jr          $ra
    ctx->pc = 0x638820u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x638824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x638820u;
        // 0x638824: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x638820u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x638828u;
}
