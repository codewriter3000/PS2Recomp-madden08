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

// Function: sub_0052A530
// Address: 0x52a530 - 0x52a790
void sub_0052A530_0x52a530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0052A530_0x52a530");
#endif

    switch (ctx->pc) {
        case 0x52a55cu: goto label_52a55c;
        case 0x52a5ecu: goto label_52a5ec;
        case 0x52a624u: goto label_52a624;
        case 0x52a634u: goto label_52a634;
        case 0x52a648u: goto label_52a648;
        case 0x52a6b4u: goto label_52a6b4;
        case 0x52a6dcu: goto label_52a6dc;
        case 0x52a700u: goto label_52a700;
        case 0x52a754u: goto label_52a754;
        case 0x52a768u: goto label_52a768;
        default: break;
    }

    ctx->pc = 0x52a530u;

    // 0x52a530: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x52a530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x52a534: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x52a534u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x52a538: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x52a538u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52a53c: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x52a53cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x52a540: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x52a540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x52a544: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x52a544u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x52a548: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x52a548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x52a54c: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x52a54cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x52a550: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x52a550u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x52a554: 0xc14a752  jal         func_529D48
    ctx->pc = 0x52A554u;
    SET_GPR_U32(ctx, 31, 0x52A55Cu);
    ctx->pc = 0x52A558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52A554u;
    // 0x52a558: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x529D48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x529D48u, 0x52A554u, 0x52A55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52A55Cu;
label_52a55c:
    // 0x52a55c: 0xac540000  sw          $s4, 0x0($v0)
    ctx->pc = 0x52a55cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 20));
    // 0x52a560: 0x2455007c  addiu       $s5, $v0, 0x7C
    ctx->pc = 0x52a560u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 124));
    // 0x52a564: 0x24520004  addiu       $s2, $v0, 0x4
    ctx->pc = 0x52a564u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x52a568: 0x27b30010  addiu       $s3, $sp, 0x10
    ctx->pc = 0x52a568u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x52a56c: 0xc6200070  lwc1        $f0, 0x70($s1)
    ctx->pc = 0x52a56cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52a570: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x52a570u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x52a574: 0xe441012c  swc1        $f1, 0x12C($v0)
    ctx->pc = 0x52a574u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 300), bits); }
    // 0x52a578: 0x8e22008c  lw          $v0, 0x8C($s1)
    ctx->pc = 0x52a578u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 140)));
    // 0x52a57c: 0xc621000c  lwc1        $f1, 0xC($s1)
    ctx->pc = 0x52a57cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52a580: 0xc6200010  lwc1        $f0, 0x10($s1)
    ctx->pc = 0x52a580u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52a584: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x52a584u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x52a588: 0xc6220014  lwc1        $f2, 0x14($s1)
    ctx->pc = 0x52a588u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x52a58c: 0xc6230018  lwc1        $f3, 0x18($s1)
    ctx->pc = 0x52a58cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x52a590: 0xc624001c  lwc1        $f4, 0x1C($s1)
    ctx->pc = 0x52a590u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x52a594: 0xc6250020  lwc1        $f5, 0x20($s1)
    ctx->pc = 0x52a594u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x52a598: 0xc6260000  lwc1        $f6, 0x0($s1)
    ctx->pc = 0x52a598u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x52a59c: 0xc6270004  lwc1        $f7, 0x4($s1)
    ctx->pc = 0x52a59cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x52a5a0: 0xc6280008  lwc1        $f8, 0x8($s1)
    ctx->pc = 0x52a5a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x52a5a4: 0xc629002c  lwc1        $f9, 0x2C($s1)
    ctx->pc = 0x52a5a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x52a5a8: 0xc62a0030  lwc1        $f10, 0x30($s1)
    ctx->pc = 0x52a5a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x52a5ac: 0xc62b0034  lwc1        $f11, 0x34($s1)
    ctx->pc = 0x52a5acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
    // 0x52a5b0: 0xe7a10020  swc1        $f1, 0x20($sp)
    ctx->pc = 0x52a5b0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x52a5b4: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x52a5b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x52a5b8: 0xe7a20028  swc1        $f2, 0x28($sp)
    ctx->pc = 0x52a5b8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x52a5bc: 0xe7a30030  swc1        $f3, 0x30($sp)
    ctx->pc = 0x52a5bcu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x52a5c0: 0xe7a40034  swc1        $f4, 0x34($sp)
    ctx->pc = 0x52a5c0u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x52a5c4: 0xe7a50038  swc1        $f5, 0x38($sp)
    ctx->pc = 0x52a5c4u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x52a5c8: 0xe7a60000  swc1        $f6, 0x0($sp)
    ctx->pc = 0x52a5c8u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x52a5cc: 0xe7a70004  swc1        $f7, 0x4($sp)
    ctx->pc = 0x52a5ccu;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x52a5d0: 0xe7a80008  swc1        $f8, 0x8($sp)
    ctx->pc = 0x52a5d0u;
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x52a5d4: 0xe7a90010  swc1        $f9, 0x10($sp)
    ctx->pc = 0x52a5d4u;
    { float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x52a5d8: 0xe7aa0014  swc1        $f10, 0x14($sp)
    ctx->pc = 0x52a5d8u;
    { float f = ctx->f[10]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x52a5dc: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x52A5DCu;
    {
        const bool branch_taken_0x52a5dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52A5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A5DCu;
        // 0x52a5e0: 0xe7ab0018  swc1        $f11, 0x18($sp) (Delay Slot)
        { float f = ctx->f[11]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x52a5dc) {
            ctx->pc = 0x52A634u;
            goto label_52a634;
        }
    }
    ctx->pc = 0x52A5E4u;
    // 0x52a5e4: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x52A5E4u;
    SET_GPR_U32(ctx, 31, 0x52A5ECu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x52A5E4u, 0x52A5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52A5ECu;
label_52a5ec:
    // 0x52a5ec: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x52a5ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x52a5f0: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x52a5f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x52a5f4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x52a5f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x52a5f8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x52a5f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x52a5fc: 0xafa30050  sw          $v1, 0x50($sp)
    ctx->pc = 0x52a5fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3));
    // 0x52a600: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x52a600u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52a604: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x52a604u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    // 0x52a608: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x52a608u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52a60c: 0x6ba20057  ldl         $v0, 0x57($sp)
    ctx->pc = 0x52a60cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 87); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x52a610: 0x6fa20050  ldr         $v0, 0x50($sp)
    ctx->pc = 0x52a610u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 80); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x52a614: 0xb3a20047  sdl         $v0, 0x47($sp)
    ctx->pc = 0x52a614u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x52a618: 0xb7a20040  sdr         $v0, 0x40($sp)
    ctx->pc = 0x52a618u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x52a61c: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x52A61Cu;
    SET_GPR_U32(ctx, 31, 0x52A624u);
    ctx->pc = 0x52A620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52A61Cu;
    // 0x52a620: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x52A61Cu, 0x52A624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52A624u;
label_52a624:
    // 0x52a624: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x52a624u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52a628: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x52a628u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52a62c: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x52A62Cu;
    SET_GPR_U32(ctx, 31, 0x52A634u);
    ctx->pc = 0x52A630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52A62Cu;
    // 0x52a630: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x52A62Cu, 0x52A634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52A634u;
label_52a634:
    // 0x52a634: 0x8e22005c  lw          $v0, 0x5C($s1)
    ctx->pc = 0x52a634u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
    // 0x52a638: 0x5040001f  beql        $v0, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x52A638u;
    {
        const bool branch_taken_0x52a638 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x52a638) {
            ctx->pc = 0x52A63Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52A638u;
            // 0x52a63c: 0xc62c0024  lwc1        $f12, 0x24($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x52A6B8u;
            goto label_52a6b8;
        }
    }
    ctx->pc = 0x52A640u;
    // 0x52a640: 0xc14df20  jal         func_537C80
    ctx->pc = 0x52A640u;
    SET_GPR_U32(ctx, 31, 0x52A648u);
    ctx->pc = 0x52A644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52A640u;
    // 0x52a644: 0x2624005c  addiu       $a0, $s1, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x52A640u, 0x52A648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52A648u;
label_52a648:
    // 0x52a648: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x52a648u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52a64c: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x52a64cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x52a650: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x52a650u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x52a654: 0x34420410  ori         $v0, $v0, 0x410
    ctx->pc = 0x52a654u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1040);
    // 0x52a658: 0xac620014  sw          $v0, 0x14($v1)
    ctx->pc = 0x52a658u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
    // 0x52a65c: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x52a65cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x52a660: 0x10740005  beq         $v1, $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x52A660u;
    {
        const bool branch_taken_0x52a660 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 20));
        ctx->pc = 0x52A664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A660u;
        // 0x52a664: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52a660) {
            ctx->pc = 0x52A678u;
            goto label_52a678;
        }
    }
    ctx->pc = 0x52A668u;
    // 0x52a668: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x52A668u;
    {
        const bool branch_taken_0x52a668 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x52a668) {
            ctx->pc = 0x52A6ACu;
            goto label_52a6ac;
        }
    }
    ctx->pc = 0x52A670u;
    // 0x52a670: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x52A670u;
    {
        const bool branch_taken_0x52a670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52A674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A670u;
        // 0x52a674: 0xc62c0024  lwc1        $f12, 0x24($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x52a670) {
            ctx->pc = 0x52A6B8u;
            goto label_52a6b8;
        }
    }
    ctx->pc = 0x52A678u;
label_52a678:
    // 0x52a678: 0xc4810b14  lwc1        $f1, 0xB14($a0)
    ctx->pc = 0x52a678u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 2836)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52a67c: 0x3c013ce3  lui         $at, 0x3CE3
    ctx->pc = 0x52a67cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15587 << 16));
    // 0x52a680: 0x34218e39  ori         $at, $at, 0x8E39
    ctx->pc = 0x52a680u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)36409);
    // 0x52a684: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x52a684u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x52a688: 0x3c014001  lui         $at, 0x4001
    ctx->pc = 0x52a688u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16385 << 16));
    // 0x52a68c: 0x3421eb85  ori         $at, $at, 0xEB85
    ctx->pc = 0x52a68cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)60293);
    // 0x52a690: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x52a690u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x52a694: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x52a694u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x52a698: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x52a698u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52a69c: 0x46030841  sub.s       $f1, $f1, $f3
    ctx->pc = 0x52a69cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x52a6a0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x52a6a0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x52a6a4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x52A6A4u;
    {
        const bool branch_taken_0x52a6a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52A6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A6A4u;
        // 0x52a6a8: 0xe7a00018  swc1        $f0, 0x18($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x52a6a4) {
            ctx->pc = 0x52A6B4u;
            goto label_52a6b4;
        }
    }
    ctx->pc = 0x52A6ACu;
label_52a6ac:
    // 0x52a6ac: 0xc1d6732  jal         func_759CC8
    ctx->pc = 0x52A6ACu;
    SET_GPR_U32(ctx, 31, 0x52A6B4u);
    ctx->pc = 0x52A6B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52A6ACu;
    // 0x52a6b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x759CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x759CC8u, 0x52A6ACu, 0x52A6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52A6B4u;
label_52a6b4:
    // 0x52a6b4: 0xc62c0024  lwc1        $f12, 0x24($s1)
    ctx->pc = 0x52a6b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_52a6b8:
    // 0x52a6b8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x52a6b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52a6bc: 0xc62d0028  lwc1        $f13, 0x28($s1)
    ctx->pc = 0x52a6bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x52a6c0: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x52a6c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x52a6c4: 0x8e280074  lw          $t0, 0x74($s1)
    ctx->pc = 0x52a6c4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 116)));
    // 0x52a6c8: 0x27a70030  addiu       $a3, $sp, 0x30
    ctx->pc = 0x52a6c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x52a6cc: 0xc62e006c  lwc1        $f14, 0x6C($s1)
    ctx->pc = 0x52a6ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x52a6d0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x52a6d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52a6d4: 0xc148d2a  jal         func_5234A8
    ctx->pc = 0x52A6D4u;
    SET_GPR_U32(ctx, 31, 0x52A6DCu);
    ctx->pc = 0x52A6D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52A6D4u;
    // 0x52a6d8: 0x265000f0  addiu       $s0, $s2, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5234A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5234A8u, 0x52A6D4u, 0x52A6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52A6DCu;
label_52a6dc:
    // 0x52a6dc: 0xc62d0054  lwc1        $f13, 0x54($s1)
    ctx->pc = 0x52a6dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x52a6e0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x52a6e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52a6e4: 0x8e280078  lw          $t0, 0x78($s1)
    ctx->pc = 0x52a6e4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 120)));
    // 0x52a6e8: 0x26260038  addiu       $a2, $s1, 0x38
    ctx->pc = 0x52a6e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 56));
    // 0x52a6ec: 0xc62e006c  lwc1        $f14, 0x6C($s1)
    ctx->pc = 0x52a6ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x52a6f0: 0x26270044  addiu       $a3, $s1, 0x44
    ctx->pc = 0x52a6f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 68));
    // 0x52a6f4: 0xc62c0050  lwc1        $f12, 0x50($s1)
    ctx->pc = 0x52a6f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x52a6f8: 0xc148d2a  jal         func_5234A8
    ctx->pc = 0x52A6F8u;
    SET_GPR_U32(ctx, 31, 0x52A700u);
    ctx->pc = 0x52A6FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52A6F8u;
    // 0x52a6fc: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5234A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5234A8u, 0x52A6F8u, 0x52A700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52A700u;
label_52a700:
    // 0x52a700: 0x8e230058  lw          $v1, 0x58($s1)
    ctx->pc = 0x52a700u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
    // 0x52a704: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x52a704u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52a708: 0xae43010c  sw          $v1, 0x10C($s2)
    ctx->pc = 0x52a708u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 268), GPR_U32(ctx, 3));
    // 0x52a70c: 0x8e22005c  lw          $v0, 0x5C($s1)
    ctx->pc = 0x52a70cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
    // 0x52a710: 0xae420110  sw          $v0, 0x110($s2)
    ctx->pc = 0x52a710u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 272), GPR_U32(ctx, 2));
    // 0x52a714: 0xc6200068  lwc1        $f0, 0x68($s1)
    ctx->pc = 0x52a714u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52a718: 0xe6400108  swc1        $f0, 0x108($s2)
    ctx->pc = 0x52a718u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 264), bits); }
    // 0x52a71c: 0x8e22008c  lw          $v0, 0x8C($s1)
    ctx->pc = 0x52a71cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 140)));
    // 0x52a720: 0xae420120  sw          $v0, 0x120($s2)
    ctx->pc = 0x52a720u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 288), GPR_U32(ctx, 2));
    // 0x52a724: 0x8e230090  lw          $v1, 0x90($s1)
    ctx->pc = 0x52a724u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 144)));
    // 0x52a728: 0xae430124  sw          $v1, 0x124($s2)
    ctx->pc = 0x52a728u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 292), GPR_U32(ctx, 3));
    // 0x52a72c: 0x96220080  lhu         $v0, 0x80($s1)
    ctx->pc = 0x52a72cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 128)));
    // 0x52a730: 0xa6420114  sh          $v0, 0x114($s2)
    ctx->pc = 0x52a730u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 276), (uint16_t)GPR_U32(ctx, 2));
    // 0x52a734: 0x96230082  lhu         $v1, 0x82($s1)
    ctx->pc = 0x52a734u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 130)));
    // 0x52a738: 0xa6430116  sh          $v1, 0x116($s2)
    ctx->pc = 0x52a738u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 278), (uint16_t)GPR_U32(ctx, 3));
    // 0x52a73c: 0x8e220084  lw          $v0, 0x84($s1)
    ctx->pc = 0x52a73cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 132)));
    // 0x52a740: 0xae420118  sw          $v0, 0x118($s2)
    ctx->pc = 0x52a740u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 280), GPR_U32(ctx, 2));
    // 0x52a744: 0x8e230088  lw          $v1, 0x88($s1)
    ctx->pc = 0x52a744u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 136)));
    // 0x52a748: 0xae43011c  sw          $v1, 0x11C($s2)
    ctx->pc = 0x52a748u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 284), GPR_U32(ctx, 3));
    // 0x52a74c: 0xc148dca  jal         func_523728
    ctx->pc = 0x52A74Cu;
    SET_GPR_U32(ctx, 31, 0x52A754u);
    ctx->pc = 0x52A750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52A74Cu;
    // 0x52a750: 0xc62c0060  lwc1        $f12, 0x60($s1) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x523728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x523728u, 0x52A74Cu, 0x52A754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52A754u;
label_52a754:
    // 0x52a754: 0xc62d006c  lwc1        $f13, 0x6C($s1)
    ctx->pc = 0x52a754u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x52a758: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x52a758u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52a75c: 0xc62c0064  lwc1        $f12, 0x64($s1)
    ctx->pc = 0x52a75cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x52a760: 0xc148dd4  jal         func_523750
    ctx->pc = 0x52A760u;
    SET_GPR_U32(ctx, 31, 0x52A768u);
    ctx->pc = 0x52A764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52A760u;
    // 0x52a764: 0x8e25007c  lw          $a1, 0x7C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 124)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x523750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x523750u, 0x52A760u, 0x52A768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52A768u;
label_52a768:
    // 0x52a768: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x52a768u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x52a76c: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x52a76cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x52a770: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x52a770u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x52a774: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x52a774u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x52a778: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x52a778u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x52a77c: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x52a77cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x52a780: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x52a780u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x52a784: 0x3e00008  jr          $ra
    ctx->pc = 0x52A784u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52A788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A784u;
        // 0x52a788: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52A784u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52A78Cu;
    // 0x52a78c: 0x0  nop
    ctx->pc = 0x52a78cu;
    // NOP
}
