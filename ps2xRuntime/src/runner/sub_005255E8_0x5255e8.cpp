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

// Function: sub_005255E8
// Address: 0x5255e8 - 0x525738
void sub_005255E8_0x5255e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005255E8_0x5255e8");
#endif

    switch (ctx->pc) {
        case 0x52564cu: goto label_52564c;
        case 0x52566cu: goto label_52566c;
        case 0x525674u: goto label_525674;
        case 0x52568cu: goto label_52568c;
        case 0x5256d8u: goto label_5256d8;
        case 0x5256ecu: goto label_5256ec;
        default: break;
    }

    ctx->pc = 0x5255e8u;

    // 0x5255e8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x5255e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x5255ec: 0x3c050092  lui         $a1, 0x92
    ctx->pc = 0x5255ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)146 << 16));
    // 0x5255f0: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x5255f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x5255f4: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x5255f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x5255f8: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x5255f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x5255fc: 0x24b0b378  addiu       $s0, $a1, -0x4C88
    ctx->pc = 0x5255fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947704));
    // 0x525600: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x525600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x525604: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x525604u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x525608: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x525608u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x52560c: 0x24632bd8  addiu       $v1, $v1, 0x2BD8
    ctx->pc = 0x52560cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 11224));
    // 0x525610: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x525610u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x525614: 0x86050082  lh          $a1, 0x82($s0)
    ctx->pc = 0x525614u;
    SET_GPR_S32(ctx, 5, (int16_t)FAST_READ16(0x91B3FAu));
    // 0x525618: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x525618u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x52561c: 0xa21018  mult        $v0, $a1, $v0
    ctx->pc = 0x52561cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x525620: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x525620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x525624: 0x68430007  ldl         $v1, 0x7($v0)
    ctx->pc = 0x525624u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x525628: 0x6c430000  ldr         $v1, 0x0($v0)
    ctx->pc = 0x525628u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x52562c: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x52562cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x525630: 0xb3a30077  sdl         $v1, 0x77($sp)
    ctx->pc = 0x525630u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 119); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x525634: 0xb7a30070  sdr         $v1, 0x70($sp)
    ctx->pc = 0x525634u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 112); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x525638: 0xafa60078  sw          $a2, 0x78($sp)
    ctx->pc = 0x525638u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 6));
    // 0x52563c: 0x10a40008  beq         $a1, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x52563Cu;
    {
        const bool branch_taken_0x52563c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        ctx->pc = 0x525640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52563Cu;
        // 0x525640: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52563c) {
            ctx->pc = 0x525660u;
            goto label_525660;
        }
    }
    ctx->pc = 0x525644u;
    // 0x525644: 0xc1494f6  jal         func_5253D8
    ctx->pc = 0x525644u;
    SET_GPR_U32(ctx, 31, 0x52564Cu);
    ctx->pc = 0x5253D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5253D8u, 0x525644u, 0x52564Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52564Cu;
label_52564c:
    // 0x52564c: 0x3c013cf5  lui         $at, 0x3CF5
    ctx->pc = 0x52564cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15605 << 16));
    // 0x525650: 0x3421c28f  ori         $at, $at, 0xC28F
    ctx->pc = 0x525650u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49807);
    // 0x525654: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x525654u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x525658: 0x0  nop
    ctx->pc = 0x525658u;
    // NOP
    // 0x52565c: 0xe6000074  swc1        $f0, 0x74($s0)
    ctx->pc = 0x52565cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 116), bits); }
label_525660:
    // 0x525660: 0x92240008  lbu         $a0, 0x8($s1)
    ctx->pc = 0x525660u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x525664: 0xc12e6a8  jal         func_4B9AA0
    ctx->pc = 0x525664u;
    SET_GPR_U32(ctx, 31, 0x52566Cu);
    ctx->pc = 0x525668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x525664u;
    // 0x525668: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B9AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B9AA0u, 0x525664u, 0x52566Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52566Cu;
label_52566c:
    // 0x52566c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x52566Cu;
    SET_GPR_U32(ctx, 31, 0x525674u);
    ctx->pc = 0x525670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52566Cu;
    // 0x525670: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x52566Cu, 0x525674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x525674u;
label_525674:
    // 0x525674: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x525674u;
    {
        const bool branch_taken_0x525674 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x525674) {
            ctx->pc = 0x525684u;
            goto label_525684;
        }
    }
    ctx->pc = 0x52567Cu;
    // 0x52567c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x52567Cu;
    {
        const bool branch_taken_0x52567c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x525680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52567Cu;
        // 0x525680: 0x3c120080  lui         $s2, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52567c) {
            ctx->pc = 0x5256B0u;
            goto label_5256b0;
        }
    }
    ctx->pc = 0x525684u;
label_525684:
    // 0x525684: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x525684u;
    SET_GPR_U32(ctx, 31, 0x52568Cu);
    ctx->pc = 0x525688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x525684u;
    // 0x525688: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x525684u, 0x52568Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52568Cu;
label_52568c:
    // 0x52568c: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x52568Cu;
    {
        const bool branch_taken_0x52568c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x525690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52568Cu;
        // 0x525690: 0x3c100092  lui         $s0, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52568c) {
            ctx->pc = 0x5256B4u;
            goto label_5256b4;
        }
    }
    ctx->pc = 0x525694u;
    // 0x525694: 0x3c014a0e  lui         $at, 0x4A0E
    ctx->pc = 0x525694u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18958 << 16));
    // 0x525698: 0x342138e4  ori         $at, $at, 0x38E4
    ctx->pc = 0x525698u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)14564);
    // 0x52569c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x52569cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5256a0: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x5256a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5256a4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5256a4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5256a8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5256a8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5256ac: 0x44120800  mfc1        $s2, $f1
    ctx->pc = 0x5256acu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 18, bits); }
label_5256b0:
    // 0x5256b0: 0x3c100092  lui         $s0, 0x92
    ctx->pc = 0x5256b0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)146 << 16));
label_5256b4:
    // 0x5256b4: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x5256b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x5256b8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5256b8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5256bc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5256bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5256c0: 0x2610b3bc  addiu       $s0, $s0, -0x4C44
    ctx->pc = 0x5256c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294947772));
    // 0x5256c4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5256c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5256c8: 0x2611ffbc  addiu       $s1, $s0, -0x44
    ctx->pc = 0x5256c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967228));
    // 0x5256cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5256ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5256d0: 0xc1f0b70  jal         func_7C2DC0
    ctx->pc = 0x5256D0u;
    SET_GPR_U32(ctx, 31, 0x5256D8u);
    ctx->pc = 0x5256D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5256D0u;
    // 0x5256d4: 0x8e260044  lw          $a2, 0x44($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2DC0u, 0x5256D0u, 0x5256D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5256D8u;
label_5256d8:
    // 0x5256d8: 0x8e260044  lw          $a2, 0x44($s1)
    ctx->pc = 0x5256d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x5256dc: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x5256dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x5256e0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x5256e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5256e4: 0xc1fce2c  jal         func_7F38B0
    ctx->pc = 0x5256E4u;
    SET_GPR_U32(ctx, 31, 0x5256ECu);
    ctx->pc = 0x5256E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5256E4u;
    // 0x5256e8: 0x63023  negu        $a2, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F38B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F38B0u, 0x5256E4u, 0x5256ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5256ECu;
label_5256ec:
    // 0x5256ec: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x5256ecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5256f0: 0x2602ffec  addiu       $v0, $s0, -0x14
    ctx->pc = 0x5256f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967276));
    // 0x5256f4: 0xc7a30070  lwc1        $f3, 0x70($sp)
    ctx->pc = 0x5256f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5256f8: 0x2610ffe0  addiu       $s0, $s0, -0x20
    ctx->pc = 0x5256f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967264));
    // 0x5256fc: 0xc7a20074  lwc1        $f2, 0x74($sp)
    ctx->pc = 0x5256fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x525700: 0xc7a00078  lwc1        $f0, 0x78($sp)
    ctx->pc = 0x525700u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x525704: 0xe6210030  swc1        $f1, 0x30($s1)
    ctx->pc = 0x525704u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 48), bits); }
    // 0x525708: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x525708u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x52570c: 0xe6230024  swc1        $f3, 0x24($s1)
    ctx->pc = 0x52570cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 36), bits); }
    // 0x525710: 0xe6020004  swc1        $f2, 0x4($s0)
    ctx->pc = 0x525710u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x525714: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x525714u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x525718: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x525718u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x52571c: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x52571cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x525720: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x525720u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x525724: 0xe4410004  swc1        $f1, 0x4($v0)
    ctx->pc = 0x525724u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x525728: 0xe4410008  swc1        $f1, 0x8($v0)
    ctx->pc = 0x525728u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x52572c: 0x3e00008  jr          $ra
    ctx->pc = 0x52572Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x525730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52572Cu;
        // 0x525730: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52572Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x525734u;
    // 0x525734: 0x0  nop
    ctx->pc = 0x525734u;
    // NOP
}
