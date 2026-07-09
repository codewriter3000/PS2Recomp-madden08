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

// Function: sub_0079A168
// Address: 0x79a168 - 0x79a618
void sub_0079A168_0x79a168(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0079A168_0x79a168");
#endif

    switch (ctx->pc) {
        case 0x79a1dcu: goto label_79a1dc;
        case 0x79a208u: goto label_79a208;
        case 0x79a228u: goto label_79a228;
        case 0x79a230u: goto label_79a230;
        case 0x79a254u: goto label_79a254;
        case 0x79a284u: goto label_79a284;
        case 0x79a34cu: goto label_79a34c;
        case 0x79a380u: goto label_79a380;
        case 0x79a3a0u: goto label_79a3a0;
        case 0x79a3bcu: goto label_79a3bc;
        case 0x79a3ecu: goto label_79a3ec;
        case 0x79a490u: goto label_79a490;
        case 0x79a504u: goto label_79a504;
        case 0x79a520u: goto label_79a520;
        case 0x79a550u: goto label_79a550;
        case 0x79a574u: goto label_79a574;
        case 0x79a580u: goto label_79a580;
        case 0x79a58cu: goto label_79a58c;
        case 0x79a598u: goto label_79a598;
        case 0x79a5b0u: goto label_79a5b0;
        case 0x79a5ccu: goto label_79a5cc;
        default: break;
    }

    ctx->pc = 0x79a168u;

    // 0x79a168: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x79a168u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x79a16c: 0x24030090  addiu       $v1, $zero, 0x90
    ctx->pc = 0x79a16cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x79a170: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x79a170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x79a174: 0xc31818  mult        $v1, $a2, $v1
    ctx->pc = 0x79a174u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x79a178: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x79a178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x79a17c: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x79a17cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x79a180: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x79a180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x79a184: 0x245001f8  addiu       $s0, $v0, 0x1F8
    ctx->pc = 0x79a184u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 504));
    // 0x79a188: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x79a188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x79a18c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x79a18cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a190: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x79a190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x79a194: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x79a194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x79a198: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x79a198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x79a19c: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x79a19cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x79a1a0: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x79a1a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x79a1a4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x79a1a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x79a1a8: 0xe7b400e0  swc1        $f20, 0xE0($sp)
    ctx->pc = 0x79a1a8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x79a1ac: 0x8e0201d4  lw          $v0, 0x1D4($s0)
    ctx->pc = 0x79a1acu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9503CCu));
    // 0x79a1b0: 0xafa70030  sw          $a3, 0x30($sp)
    ctx->pc = 0x79a1b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 7));
    // 0x79a1b4: 0xafa80034  sw          $t0, 0x34($sp)
    ctx->pc = 0x79a1b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 8));
    // 0x79a1b8: 0x43a821  addu        $s5, $v0, $v1
    ctx->pc = 0x79a1b8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x79a1bc: 0xafa90038  sw          $t1, 0x38($sp)
    ctx->pc = 0x79a1bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 9));
    // 0x79a1c0: 0x96a30024  lhu         $v1, 0x24($s5)
    ctx->pc = 0x79a1c0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 36)));
    // 0x79a1c4: 0x30620008  andi        $v0, $v1, 0x8
    ctx->pc = 0x79a1c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x79a1c8: 0x1040005b  beqz        $v0, . + 4 + (0x5B << 2)
    ctx->pc = 0x79A1C8u;
    {
        const bool branch_taken_0x79a1c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79A1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A1C8u;
        // 0x79a1cc: 0xa0b82d  daddu       $s7, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a1c8) {
            ctx->pc = 0x79A338u;
            goto label_79a338;
        }
    }
    ctx->pc = 0x79A1D0u;
    // 0x79a1d0: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x79a1d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a1d4: 0xc1e409e  jal         func_790278
    ctx->pc = 0x79A1D4u;
    SET_GPR_U32(ctx, 31, 0x79A1DCu);
    ctx->pc = 0x79A1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A1D4u;
    // 0x79a1d8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x790278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x790278u, 0x79A1D4u, 0x79A1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79A1DCu;
label_79a1dc:
    // 0x79a1dc: 0x92a30023  lbu         $v1, 0x23($s5)
    ctx->pc = 0x79a1dcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 35)));
    // 0x79a1e0: 0x106000fe  beqz        $v1, . + 4 + (0xFE << 2)
    ctx->pc = 0x79A1E0u;
    {
        const bool branch_taken_0x79a1e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x79A1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A1E0u;
        // 0x79a1e4: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a1e0) {
            ctx->pc = 0x79A5DCu;
            goto label_79a5dc;
        }
    }
    ctx->pc = 0x79A1E8u;
    // 0x79a1e8: 0x3c0146ff  lui         $at, 0x46FF
    ctx->pc = 0x79a1e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18175 << 16));
    // 0x79a1ec: 0x3421fe00  ori         $at, $at, 0xFE00
    ctx->pc = 0x79a1ecu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65024);
    // 0x79a1f0: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x79a1f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x79a1f4: 0x24426498  addiu       $v0, $v0, 0x6498
    ctx->pc = 0x79a1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25752));
    // 0x79a1f8: 0x26b70004  addiu       $s7, $s5, 0x4
    ctx->pc = 0x79a1f8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
    // 0x79a1fc: 0x2452f168  addiu       $s2, $v0, -0xE98
    ctx->pc = 0x79a1fcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963560));
    // 0x79a200: 0x26960068  addiu       $s6, $s4, 0x68
    ctx->pc = 0x79a200u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 20), 104));
    // 0x79a204: 0x265e0840  addiu       $fp, $s2, 0x840
    ctx->pc = 0x79a204u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 18), 2112));
label_79a208:
    // 0x79a208: 0x86f10000  lh          $s1, 0x0($s7)
    ctx->pc = 0x79a208u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x79a20c: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x79a20cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x79a210: 0x24636498  addiu       $v1, $v1, 0x6498
    ctx->pc = 0x79a210u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 25752));
    // 0x79a214: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x79a214u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a218: 0x111140  sll         $v0, $s1, 5
    ctx->pc = 0x79a218u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
    // 0x79a21c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x79a21cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a220: 0xc1e411e  jal         func_790478
    ctx->pc = 0x79A220u;
    SET_GPR_U32(ctx, 31, 0x79A228u);
    ctx->pc = 0x79A224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A220u;
    // 0x79a224: 0x438021  addu        $s0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x790478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x790478u, 0x79A220u, 0x79A228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79A228u;
label_79a228:
    // 0x79a228: 0xc1e423c  jal         func_7908F0
    ctx->pc = 0x79A228u;
    SET_GPR_U32(ctx, 31, 0x79A230u);
    ctx->pc = 0x79A22Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A228u;
    // 0x79a22c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7908F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7908F0u, 0x79A228u, 0x79A230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79A230u;
label_79a230:
    // 0x79a230: 0x24040090  addiu       $a0, $zero, 0x90
    ctx->pc = 0x79a230u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x79a234: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x79a234u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a238: 0x2241018  mult        $v0, $s1, $a0
    ctx->pc = 0x79a238u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x79a23c: 0x3c040095  lui         $a0, 0x95
    ctx->pc = 0x79a23cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)149 << 16));
    // 0x79a240: 0x248401f8  addiu       $a0, $a0, 0x1F8
    ctx->pc = 0x79a240u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 504));
    // 0x79a244: 0x8c8301d4  lw          $v1, 0x1D4($a0)
    ctx->pc = 0x79a244u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9503CCu));
    // 0x79a248: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x79a248u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x79a24c: 0xc1e4904  jal         func_792410
    ctx->pc = 0x79A24Cu;
    SET_GPR_U32(ctx, 31, 0x79A254u);
    ctx->pc = 0x79A250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A24Cu;
    // 0x79a250: 0x9444001c  lhu         $a0, 0x1C($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x792410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x792410u, 0x79A24Cu, 0x79A254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79A254u;
label_79a254:
    // 0x79a254: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x79a254u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x79a258: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x79a258u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x79a25c: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x79a25cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x79a260: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x79a260u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x79a264: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x79a264u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x79a268: 0xa602001c  sh          $v0, 0x1C($s0)
    ctx->pc = 0x79a268u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x79a26c: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x79a26cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x79a270: 0x46000924  .word       0x46000924                   # cvt.w.s     $f4, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x79a270u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x79a274: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x79a274u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x79a278: 0xa602001e  sh          $v0, 0x1E($s0)
    ctx->pc = 0x79a278u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 2));
    // 0x79a27c: 0xc1e388e  jal         func_78E238
    ctx->pc = 0x79A27Cu;
    SET_GPR_U32(ctx, 31, 0x79A284u);
    ctx->pc = 0x79A280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A27Cu;
    // 0x79a280: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78E238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78E238u, 0x79A27Cu, 0x79A284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79A284u;
label_79a284:
    // 0x79a284: 0x8e850064  lw          $a1, 0x64($s4)
    ctx->pc = 0x79a284u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 100)));
    // 0x79a288: 0x1130c0  sll         $a2, $s1, 3
    ctx->pc = 0x79a288u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x79a28c: 0x8e840068  lw          $a0, 0x68($s4)
    ctx->pc = 0x79a28cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 104)));
    // 0x79a290: 0xde3821  addu        $a3, $a2, $fp
    ctx->pc = 0x79a290u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 30)));
    // 0x79a294: 0x8ec30000  lw          $v1, 0x0($s6)
    ctx->pc = 0x79a294u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x79a298: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x79a298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x79a29c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x79a29cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x79a2a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x79a2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x79a2a4: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x79a2a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x79a2a8: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x79a2a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x79a2ac: 0x8e431ab8  lw          $v1, 0x1AB8($s2)
    ctx->pc = 0x79a2acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 6840)));
    // 0x79a2b0: 0x8e440cb0  lw          $a0, 0xCB0($s2)
    ctx->pc = 0x79a2b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 3248)));
    // 0x79a2b4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x79a2b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x79a2b8: 0xae431ab8  sw          $v1, 0x1AB8($s2)
    ctx->pc = 0x79a2b8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 6840), GPR_U32(ctx, 3));
    // 0x79a2bc: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x79a2bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x79a2c0: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x79a2c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x79a2c4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x79a2c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x79a2c8: 0xac820020  sw          $v0, 0x20($a0)
    ctx->pc = 0x79a2c8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 2));
    // 0x79a2cc: 0x3c040095  lui         $a0, 0x95
    ctx->pc = 0x79a2ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)149 << 16));
    // 0x79a2d0: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x79a2d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x79a2d4: 0x248401f8  addiu       $a0, $a0, 0x1F8
    ctx->pc = 0x79a2d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 504));
    // 0x79a2d8: 0x90820041  lbu         $v0, 0x41($a0)
    ctx->pc = 0x79a2d8u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x950239u));
    // 0x79a2dc: 0xace30000  sw          $v1, 0x0($a3)
    ctx->pc = 0x79a2dcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 3));
    // 0x79a2e0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x79a2e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x79a2e4: 0x5443000d  bnel        $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x79A2E4u;
    {
        const bool branch_taken_0x79a2e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x79a2e4) {
            ctx->pc = 0x79A2E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79A2E4u;
            // 0x79a2e8: 0x92a20023  lbu         $v0, 0x23($s5) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 35)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79A31Cu;
            goto label_79a31c;
        }
    }
    ctx->pc = 0x79A2ECu;
    // 0x79a2ec: 0x8e421ab8  lw          $v0, 0x1AB8($s2)
    ctx->pc = 0x79a2ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 6840)));
    // 0x79a2f0: 0x26230018  addiu       $v1, $s1, 0x18
    ctx->pc = 0x79a2f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x79a2f4: 0x8e450cb0  lw          $a1, 0xCB0($s2)
    ctx->pc = 0x79a2f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 3248)));
    // 0x79a2f8: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x79a2f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x79a2fc: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x79a2fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x79a300: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x79a300u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x79a304: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x79a304u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x79a308: 0x7e1821  addu        $v1, $v1, $fp
    ctx->pc = 0x79a308u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 30)));
    // 0x79a30c: 0xaca40020  sw          $a0, 0x20($a1)
    ctx->pc = 0x79a30cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 4));
    // 0x79a310: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x79a310u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x79a314: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x79a314u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x79a318: 0x92a20023  lbu         $v0, 0x23($s5)
    ctx->pc = 0x79a318u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 35)));
label_79a31c:
    // 0x79a31c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x79a31cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x79a320: 0x26f70002  addiu       $s7, $s7, 0x2
    ctx->pc = 0x79a320u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 2));
    // 0x79a324: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x79a324u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x79a328: 0x1440ffb7  bnez        $v0, . + 4 + (-0x49 << 2)
    ctx->pc = 0x79A328u;
    {
        const bool branch_taken_0x79a328 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79A32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A328u;
        // 0x79a32c: 0x26d60004  addiu       $s6, $s6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a328) {
            ctx->pc = 0x79A208u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79a208;
        }
    }
    ctx->pc = 0x79A330u;
    // 0x79a330: 0x100000ab  b           . + 4 + (0xAB << 2)
    ctx->pc = 0x79A330u;
    {
        const bool branch_taken_0x79a330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79A334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A330u;
        // 0x79a334: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a330) {
            ctx->pc = 0x79A5E0u;
            goto label_79a5e0;
        }
    }
    ctx->pc = 0x79A338u;
label_79a338:
    // 0x79a338: 0x30620100  andi        $v0, $v1, 0x100
    ctx->pc = 0x79a338u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
    // 0x79a33c: 0x1040004b  beqz        $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x79A33Cu;
    {
        const bool branch_taken_0x79a33c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79A340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A33Cu;
        // 0x79a340: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a33c) {
            ctx->pc = 0x79A46Cu;
            goto label_79a46c;
        }
    }
    ctx->pc = 0x79A344u;
    // 0x79a344: 0xc1e409e  jal         func_790278
    ctx->pc = 0x79A344u;
    SET_GPR_U32(ctx, 31, 0x79A34Cu);
    ctx->pc = 0x79A348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A344u;
    // 0x79a348: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x790278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x790278u, 0x79A344u, 0x79A34Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79A34Cu;
label_79a34c:
    // 0x79a34c: 0x92a30023  lbu         $v1, 0x23($s5)
    ctx->pc = 0x79a34cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 35)));
    // 0x79a350: 0x106000a2  beqz        $v1, . + 4 + (0xA2 << 2)
    ctx->pc = 0x79A350u;
    {
        const bool branch_taken_0x79a350 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x79A354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A350u;
        // 0x79a354: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a350) {
            ctx->pc = 0x79A5DCu;
            goto label_79a5dc;
        }
    }
    ctx->pc = 0x79A358u;
    // 0x79a358: 0x3c0146ff  lui         $at, 0x46FF
    ctx->pc = 0x79a358u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18175 << 16));
    // 0x79a35c: 0x3421fe00  ori         $at, $at, 0xFE00
    ctx->pc = 0x79a35cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65024);
    // 0x79a360: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x79a360u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x79a364: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x79a364u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a368: 0x200f02d  daddu       $fp, $s0, $zero
    ctx->pc = 0x79a368u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a36c: 0x24846498  addiu       $a0, $a0, 0x6498
    ctx->pc = 0x79a36cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25752));
    // 0x79a370: 0x26960068  addiu       $s6, $s4, 0x68
    ctx->pc = 0x79a370u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 20), 104));
    // 0x79a374: 0x2497f168  addiu       $s7, $a0, -0xE98
    ctx->pc = 0x79a374u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963560));
    // 0x79a378: 0x26b20004  addiu       $s2, $s5, 0x4
    ctx->pc = 0x79a378u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
    // 0x79a37c: 0x0  nop
    ctx->pc = 0x79a37cu;
    // NOP
label_79a380:
    // 0x79a380: 0x86500000  lh          $s0, 0x0($s2)
    ctx->pc = 0x79a380u;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x79a384: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x79a384u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x79a388: 0x24426498  addiu       $v0, $v0, 0x6498
    ctx->pc = 0x79a388u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25752));
    // 0x79a38c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x79a38cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a390: 0x108940  sll         $s1, $s0, 5
    ctx->pc = 0x79a390u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x79a394: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x79a394u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a398: 0xc1e411e  jal         func_790478
    ctx->pc = 0x79A398u;
    SET_GPR_U32(ctx, 31, 0x79A3A0u);
    ctx->pc = 0x79A39Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A398u;
    // 0x79a39c: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x790478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x790478u, 0x79A398u, 0x79A3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79A3A0u;
label_79a3a0:
    // 0x79a3a0: 0x24040090  addiu       $a0, $zero, 0x90
    ctx->pc = 0x79a3a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x79a3a4: 0x8fc201d4  lw          $v0, 0x1D4($fp)
    ctx->pc = 0x79a3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 468)));
    // 0x79a3a8: 0x2041818  mult        $v1, $s0, $a0
    ctx->pc = 0x79a3a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x79a3ac: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x79a3acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a3b0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x79a3b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x79a3b4: 0xc1e4904  jal         func_792410
    ctx->pc = 0x79A3B4u;
    SET_GPR_U32(ctx, 31, 0x79A3BCu);
    ctx->pc = 0x79A3B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A3B4u;
    // 0x79a3b8: 0x9464001c  lhu         $a0, 0x1C($v1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x792410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x792410u, 0x79A3B4u, 0x79A3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79A3BCu;
label_79a3bc:
    // 0x79a3bc: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x79a3bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x79a3c0: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x79a3c0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x79a3c4: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x79a3c4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x79a3c8: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x79a3c8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x79a3cc: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x79a3ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x79a3d0: 0xa622001c  sh          $v0, 0x1C($s1)
    ctx->pc = 0x79a3d0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x79a3d4: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x79a3d4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x79a3d8: 0x46000924  .word       0x46000924                   # cvt.w.s     $f4, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x79a3d8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x79a3dc: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x79a3dcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x79a3e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x79a3e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a3e4: 0xc1e388e  jal         func_78E238
    ctx->pc = 0x79A3E4u;
    SET_GPR_U32(ctx, 31, 0x79A3ECu);
    ctx->pc = 0x79A3E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A3E4u;
    // 0x79a3e8: 0xa622001e  sh          $v0, 0x1E($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 30), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78E238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78E238u, 0x79A3E4u, 0x79A3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79A3ECu;
label_79a3ec:
    // 0x79a3ec: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x79a3ecu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x79a3f0: 0x8e850064  lw          $a1, 0x64($s4)
    ctx->pc = 0x79a3f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 100)));
    // 0x79a3f4: 0x26520002  addiu       $s2, $s2, 0x2
    ctx->pc = 0x79a3f4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
    // 0x79a3f8: 0x8ec30000  lw          $v1, 0x0($s6)
    ctx->pc = 0x79a3f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x79a3fc: 0x8e840068  lw          $a0, 0x68($s4)
    ctx->pc = 0x79a3fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 104)));
    // 0x79a400: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x79a400u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x79a404: 0x93c5002c  lbu         $a1, 0x2C($fp)
    ctx->pc = 0x79a404u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 44)));
    // 0x79a408: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x79a408u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x79a40c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x79a40cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x79a410: 0xae220018  sw          $v0, 0x18($s1)
    ctx->pc = 0x79a410u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
    // 0x79a414: 0x2058023  subu        $s0, $s0, $a1
    ctx->pc = 0x79a414u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x79a418: 0x103100  sll         $a2, $s0, 4
    ctx->pc = 0x79a418u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x79a41c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x79a41cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x79a420: 0x24425fc0  addiu       $v0, $v0, 0x5FC0
    ctx->pc = 0x79a420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24512));
    // 0x79a424: 0x1080c0  sll         $s0, $s0, 3
    ctx->pc = 0x79a424u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x79a428: 0x8ee31ab8  lw          $v1, 0x1AB8($s7)
    ctx->pc = 0x79a428u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 6840)));
    // 0x79a42c: 0x508021  addu        $s0, $v0, $s0
    ctx->pc = 0x79a42cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x79a430: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x79a430u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x79a434: 0x8ee40cb0  lw          $a0, 0xCB0($s7)
    ctx->pc = 0x79a434u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 3248)));
    // 0x79a438: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x79a438u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x79a43c: 0xaee31ab8  sw          $v1, 0x1AB8($s7)
    ctx->pc = 0x79a43cu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 6840), GPR_U32(ctx, 3));
    // 0x79a440: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x79a440u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x79a444: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x79a444u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x79a448: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x79a448u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x79a44c: 0xac8201a0  sw          $v0, 0x1A0($a0)
    ctx->pc = 0x79a44cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 416), GPR_U32(ctx, 2));
    // 0x79a450: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x79a450u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x79a454: 0x92a20023  lbu         $v0, 0x23($s5)
    ctx->pc = 0x79a454u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 35)));
    // 0x79a458: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x79a458u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x79a45c: 0x1440ffc8  bnez        $v0, . + 4 + (-0x38 << 2)
    ctx->pc = 0x79A45Cu;
    {
        const bool branch_taken_0x79a45c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79A460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A45Cu;
        // 0x79a460: 0x26d60004  addiu       $s6, $s6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a45c) {
            ctx->pc = 0x79A380u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79a380;
        }
    }
    ctx->pc = 0x79A464u;
    // 0x79a464: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x79A464u;
    {
        const bool branch_taken_0x79a464 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79A468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A464u;
        // 0x79a468: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a464) {
            ctx->pc = 0x79A5E0u;
            goto label_79a5e0;
        }
    }
    ctx->pc = 0x79A46Cu;
label_79a46c:
    // 0x79a46c: 0x92aa0023  lbu         $t2, 0x23($s5)
    ctx->pc = 0x79a46cu;
    SET_GPR_U32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 35)));
    // 0x79a470: 0x1140003d  beqz        $t2, . + 4 + (0x3D << 2)
    ctx->pc = 0x79A470u;
    {
        const bool branch_taken_0x79a470 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x79A474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A470u;
        // 0x79a474: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a470) {
            ctx->pc = 0x79A568u;
            goto label_79a568;
        }
    }
    ctx->pc = 0x79A478u;
    // 0x79a478: 0x3c0146ff  lui         $at, 0x46FF
    ctx->pc = 0x79a478u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18175 << 16));
    // 0x79a47c: 0x3421fe00  ori         $at, $at, 0xFE00
    ctx->pc = 0x79a47cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65024);
    // 0x79a480: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x79a480u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x79a484: 0x200f02d  daddu       $fp, $s0, $zero
    ctx->pc = 0x79a484u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a488: 0x26920098  addiu       $s2, $s4, 0x98
    ctx->pc = 0x79a488u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 152));
    // 0x79a48c: 0x26b60004  addiu       $s6, $s5, 0x4
    ctx->pc = 0x79a48cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
label_79a490:
    // 0x79a490: 0x8e84005c  lw          $a0, 0x5C($s4)
    ctx->pc = 0x79a490u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 92)));
    // 0x79a494: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x79a494u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79a498: 0x8e820060  lw          $v0, 0x60($s4)
    ctx->pc = 0x79a498u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 96)));
    // 0x79a49c: 0x82830002  lb          $v1, 0x2($s4)
    ctx->pc = 0x79a49cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x79a4a0: 0x86d10000  lh          $s1, 0x0($s6)
    ctx->pc = 0x79a4a0u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x79a4a4: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x79a4a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x79a4a8: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x79a4a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x79a4ac: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x79a4acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x79a4b0: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x79a4b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x79a4b4: 0x24636498  addiu       $v1, $v1, 0x6498
    ctx->pc = 0x79a4b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 25752));
    // 0x79a4b8: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x79a4b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x79a4bc: 0x118140  sll         $s0, $s1, 5
    ctx->pc = 0x79a4bcu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
    // 0x79a4c0: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x79a4c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x79a4c4: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x79a4c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x79a4c8: 0xafb30028  sw          $s3, 0x28($sp)
    ctx->pc = 0x79a4c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 19));
    // 0x79a4cc: 0x93c2002b  lbu         $v0, 0x2B($fp)
    ctx->pc = 0x79a4ccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 43)));
    // 0x79a4d0: 0x93c4002c  lbu         $a0, 0x2C($fp)
    ctx->pc = 0x79a4d0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 44)));
    // 0x79a4d4: 0x8e880068  lw          $t0, 0x68($s4)
    ctx->pc = 0x79a4d4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 104)));
    // 0x79a4d8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x79a4d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x79a4dc: 0x8e47ffd0  lw          $a3, -0x30($s2)
    ctx->pc = 0x79a4dcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294967248)));
    // 0x79a4e0: 0x8e42ffe8  lw          $v0, -0x18($s2)
    ctx->pc = 0x79a4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294967272)));
    // 0x79a4e4: 0x2e84021  addu        $t0, $s7, $t0
    ctx->pc = 0x79a4e4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 8)));
    // 0x79a4e8: 0x8eab0014  lw          $t3, 0x14($s5)
    ctx->pc = 0x79a4e8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
    // 0x79a4ec: 0x2242023  subu        $a0, $s1, $a0
    ctx->pc = 0x79a4ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x79a4f0: 0x92850013  lbu         $a1, 0x13($s4)
    ctx->pc = 0x79a4f0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 19)));
    // 0x79a4f4: 0x1024021  addu        $t0, $t0, $v0
    ctx->pc = 0x79a4f4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x79a4f8: 0x8e490000  lw          $t1, 0x0($s2)
    ctx->pc = 0x79a4f8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x79a4fc: 0xc1e6088  jal         func_798220
    ctx->pc = 0x79A4FCu;
    SET_GPR_U32(ctx, 31, 0x79A504u);
    ctx->pc = 0x79A500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A4FCu;
    // 0x79a500: 0x2e73821  addu        $a3, $s7, $a3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 7)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x798220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x798220u, 0x79A4FCu, 0x79A504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79A504u;
label_79a504:
    // 0x79a504: 0x24040090  addiu       $a0, $zero, 0x90
    ctx->pc = 0x79a504u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x79a508: 0x8fc301d4  lw          $v1, 0x1D4($fp)
    ctx->pc = 0x79a508u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 468)));
    // 0x79a50c: 0x2241018  mult        $v0, $s1, $a0
    ctx->pc = 0x79a50cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x79a510: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x79a510u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a514: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x79a514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x79a518: 0xc1e4904  jal         func_792410
    ctx->pc = 0x79A518u;
    SET_GPR_U32(ctx, 31, 0x79A520u);
    ctx->pc = 0x79A51Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A518u;
    // 0x79a51c: 0x9444001c  lhu         $a0, 0x1C($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x792410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x792410u, 0x79A518u, 0x79A520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79A520u;
label_79a520:
    // 0x79a520: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x79a520u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x79a524: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x79a524u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x79a528: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x79a528u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x79a52c: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x79a52cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x79a530: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x79a530u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x79a534: 0xa602001c  sh          $v0, 0x1C($s0)
    ctx->pc = 0x79a534u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x79a538: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x79a538u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x79a53c: 0x46000924  .word       0x46000924                   # cvt.w.s     $f4, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x79a53cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x79a540: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x79a540u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x79a544: 0xa602001e  sh          $v0, 0x1E($s0)
    ctx->pc = 0x79a544u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 2));
    // 0x79a548: 0xc1e388e  jal         func_78E238
    ctx->pc = 0x79A548u;
    SET_GPR_U32(ctx, 31, 0x79A550u);
    ctx->pc = 0x79A54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A548u;
    // 0x79a54c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78E238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78E238u, 0x79A548u, 0x79A550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79A550u;
label_79a550:
    // 0x79a550: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x79a550u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x79a554: 0x92aa0023  lbu         $t2, 0x23($s5)
    ctx->pc = 0x79a554u;
    SET_GPR_U32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 35)));
    // 0x79a558: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x79a558u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x79a55c: 0x26a102a  slt         $v0, $s3, $t2
    ctx->pc = 0x79a55cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 10)) ? 1 : 0);
    // 0x79a560: 0x1440ffcb  bnez        $v0, . + 4 + (-0x35 << 2)
    ctx->pc = 0x79A560u;
    {
        const bool branch_taken_0x79a560 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79A564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A560u;
        // 0x79a564: 0x26d60002  addiu       $s6, $s6, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a560) {
            ctx->pc = 0x79A490u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79a490;
        }
    }
    ctx->pc = 0x79A568u;
label_79a568:
    // 0x79a568: 0x86a40004  lh          $a0, 0x4($s5)
    ctx->pc = 0x79a568u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x79a56c: 0xc1e409e  jal         func_790278
    ctx->pc = 0x79A56Cu;
    SET_GPR_U32(ctx, 31, 0x79A574u);
    ctx->pc = 0x79A570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A56Cu;
    // 0x79a570: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x790278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x790278u, 0x79A56Cu, 0x79A574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79A574u;
label_79a574:
    // 0x79a574: 0x8fa50030  lw          $a1, 0x30($sp)
    ctx->pc = 0x79a574u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x79a578: 0xc1e427c  jal         func_7909F0
    ctx->pc = 0x79A578u;
    SET_GPR_U32(ctx, 31, 0x79A580u);
    ctx->pc = 0x79A57Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A578u;
    // 0x79a57c: 0x86a40004  lh          $a0, 0x4($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7909F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7909F0u, 0x79A578u, 0x79A580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79A580u;
label_79a580:
    // 0x79a580: 0x8fa50034  lw          $a1, 0x34($sp)
    ctx->pc = 0x79a580u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x79a584: 0xc1e42aa  jal         func_790AA8
    ctx->pc = 0x79A584u;
    SET_GPR_U32(ctx, 31, 0x79A58Cu);
    ctx->pc = 0x79A588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A584u;
    // 0x79a588: 0x86a40004  lh          $a0, 0x4($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x790AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x790AA8u, 0x79A584u, 0x79A58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79A58Cu;
label_79a58c:
    // 0x79a58c: 0x86a40004  lh          $a0, 0x4($s5)
    ctx->pc = 0x79a58cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x79a590: 0xc1e42e0  jal         func_790B80
    ctx->pc = 0x79A590u;
    SET_GPR_U32(ctx, 31, 0x79A598u);
    ctx->pc = 0x79A594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A590u;
    // 0x79a594: 0x8fa50038  lw          $a1, 0x38($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x790B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x790B80u, 0x79A590u, 0x79A598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79A598u;
label_79a598:
    // 0x79a598: 0x92a20023  lbu         $v0, 0x23($s5)
    ctx->pc = 0x79a598u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 35)));
    // 0x79a59c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x79A59Cu;
    {
        const bool branch_taken_0x79a59c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79A5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A59Cu;
        // 0x79a5a0: 0x3c020095  lui         $v0, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a59c) {
            ctx->pc = 0x79A5DCu;
            goto label_79a5dc;
        }
    }
    ctx->pc = 0x79A5A4u;
    // 0x79a5a4: 0x26b00004  addiu       $s0, $s5, 0x4
    ctx->pc = 0x79a5a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
    // 0x79a5a8: 0x245101f8  addiu       $s1, $v0, 0x1F8
    ctx->pc = 0x79a5a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 504));
    // 0x79a5ac: 0x9222002b  lbu         $v0, 0x2B($s1)
    ctx->pc = 0x79a5acu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 43)));
label_79a5b0:
    // 0x79a5b0: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x79a5b0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x79a5b4: 0x9224002c  lbu         $a0, 0x2C($s1)
    ctx->pc = 0x79a5b4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x79a5b8: 0x86030000  lh          $v1, 0x0($s0)
    ctx->pc = 0x79a5b8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x79a5bc: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x79a5bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x79a5c0: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x79a5c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x79a5c4: 0xc1e611a  jal         func_798468
    ctx->pc = 0x79A5C4u;
    SET_GPR_U32(ctx, 31, 0x79A5CCu);
    ctx->pc = 0x79A5C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A5C4u;
    // 0x79a5c8: 0x642023  subu        $a0, $v1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x798468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x798468u, 0x79A5C4u, 0x79A5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79A5CCu;
label_79a5cc:
    // 0x79a5cc: 0x92a20023  lbu         $v0, 0x23($s5)
    ctx->pc = 0x79a5ccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 35)));
    // 0x79a5d0: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x79a5d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x79a5d4: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x79A5D4u;
    {
        const bool branch_taken_0x79a5d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x79a5d4) {
            ctx->pc = 0x79A5D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79A5D4u;
            // 0x79a5d8: 0x9222002b  lbu         $v0, 0x2B($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 43)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79A5B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79a5b0;
        }
    }
    ctx->pc = 0x79A5DCu;
label_79a5dc:
    // 0x79a5dc: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x79a5dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_79a5e0:
    // 0x79a5e0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x79a5e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a5e4: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x79a5e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x79a5e8: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x79a5e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x79a5ec: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x79a5ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x79a5f0: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x79a5f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x79a5f4: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x79a5f4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x79a5f8: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x79a5f8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x79a5fc: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x79a5fcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x79a600: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x79a600u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x79a604: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x79a604u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x79a608: 0xc7b400e0  lwc1        $f20, 0xE0($sp)
    ctx->pc = 0x79a608u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x79a60c: 0x3e00008  jr          $ra
    ctx->pc = 0x79A60Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79A610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A60Cu;
        // 0x79a610: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79A60Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79A614u;
    // 0x79a614: 0x0  nop
    ctx->pc = 0x79a614u;
    // NOP
}
