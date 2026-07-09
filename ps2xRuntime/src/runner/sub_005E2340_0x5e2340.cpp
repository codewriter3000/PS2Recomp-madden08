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

// Function: sub_005E2340
// Address: 0x5e2340 - 0x5e2480
void sub_005E2340_0x5e2340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005E2340_0x5e2340");
#endif

    switch (ctx->pc) {
        case 0x5e237cu: goto label_5e237c;
        case 0x5e2390u: goto label_5e2390;
        case 0x5e23ccu: goto label_5e23cc;
        case 0x5e23d8u: goto label_5e23d8;
        case 0x5e23f0u: goto label_5e23f0;
        case 0x5e23f8u: goto label_5e23f8;
        case 0x5e2404u: goto label_5e2404;
        case 0x5e2428u: goto label_5e2428;
        case 0x5e2440u: goto label_5e2440;
        case 0x5e245cu: goto label_5e245c;
        default: break;
    }

    ctx->pc = 0x5e2340u;

    // 0x5e2340: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5e2340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5e2344: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x5e2344u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x5e2348: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5e2348u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5e234c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5e234cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5e2350: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x5e2350u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x5e2354: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5e2354u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2358: 0xe7b50058  swc1        $f21, 0x58($sp)
    ctx->pc = 0x5e2358u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x5e235c: 0x46006d06  mov.s       $f20, $f13
    ctx->pc = 0x5e235cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[13]);
    // 0x5e2360: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5e2360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5e2364: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x5e2364u;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x5e2368: 0x4600a529  min.s       $f20, $f20, $f0
    ctx->pc = 0x5e2368u;
    ctx->f[20] = std::min(ctx->f[20], ctx->f[0]);
    // 0x5e236c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5e236cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5e2370: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5e2370u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5e2374: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E2374u;
    SET_GPR_U32(ctx, 31, 0x5E237Cu);
    ctx->pc = 0x5E2378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2374u;
    // 0x5e2378: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E2374u, 0x5E237Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E237Cu;
label_5e237c:
    // 0x5e237c: 0x3c056179  lui         $a1, 0x6179
    ctx->pc = 0x5e237cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24953 << 16));
    // 0x5e2380: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5e2380u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2384: 0x34a56167  ori         $a1, $a1, 0x6167
    ctx->pc = 0x5e2384u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)24935);
    // 0x5e2388: 0xc19002a  jal         func_6400A8
    ctx->pc = 0x5E2388u;
    SET_GPR_U32(ctx, 31, 0x5E2390u);
    ctx->pc = 0x5E238Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2388u;
    // 0x5e238c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6400A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6400A8u, 0x5E2388u, 0x5E2390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2390u;
label_5e2390:
    // 0x5e2390: 0x4615a001  sub.s       $f0, $f20, $f21
    ctx->pc = 0x5e2390u;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[21]);
    // 0x5e2394: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x5e2394u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e2398: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5e2398u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5e239c: 0x44110800  mfc1        $s1, $f1
    ctx->pc = 0x5e239cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 17, bits); }
    // 0x5e23a0: 0x2241821  addu        $v1, $s1, $a0
    ctx->pc = 0x5e23a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x5e23a4: 0x28620800  slti        $v0, $v1, 0x800
    ctx->pc = 0x5e23a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2048) ? 1 : 0);
    // 0x5e23a8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5E23A8u;
    {
        const bool branch_taken_0x5e23a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E23ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E23A8u;
        // 0x5e23ac: 0x2862f801  slti        $v0, $v1, -0x7FF (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4294965249) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e23a8) {
            ctx->pc = 0x5E23B8u;
            goto label_5e23b8;
        }
    }
    ctx->pc = 0x5E23B0u;
    // 0x5e23b0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5E23B0u;
    {
        const bool branch_taken_0x5e23b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E23B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E23B0u;
        // 0x5e23b4: 0x240207ff  addiu       $v0, $zero, 0x7FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e23b0) {
            ctx->pc = 0x5E23C0u;
            goto label_5e23c0;
        }
    }
    ctx->pc = 0x5E23B8u;
label_5e23b8:
    // 0x5e23b8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5E23B8u;
    {
        const bool branch_taken_0x5e23b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E23BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E23B8u;
        // 0x5e23bc: 0x2402f801  addiu       $v0, $zero, -0x7FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294965249));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e23b8) {
            ctx->pc = 0x5E23C4u;
            goto label_5e23c4;
        }
    }
    ctx->pc = 0x5E23C0u;
label_5e23c0:
    // 0x5e23c0: 0x448823  subu        $s1, $v0, $a0
    ctx->pc = 0x5e23c0u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_5e23c4:
    // 0x5e23c4: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E23C4u;
    SET_GPR_U32(ctx, 31, 0x5E23CCu);
    ctx->pc = 0x5E23C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E23C4u;
    // 0x5e23c8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E23C4u, 0x5E23CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E23CCu;
label_5e23cc:
    // 0x5e23cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5e23ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e23d0: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E23D0u;
    SET_GPR_U32(ctx, 31, 0x5E23D8u);
    ctx->pc = 0x5E23D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E23D0u;
    // 0x5e23d4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E23D0u, 0x5E23D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E23D8u;
label_5e23d8:
    // 0x5e23d8: 0x3c066179  lui         $a2, 0x6179
    ctx->pc = 0x5e23d8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24953 << 16));
    // 0x5e23dc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e23dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e23e0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x5e23e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e23e4: 0x34c66167  ori         $a2, $a2, 0x6167
    ctx->pc = 0x5e23e4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)24935);
    // 0x5e23e8: 0xc1787e6  jal         func_5E1F98
    ctx->pc = 0x5E23E8u;
    SET_GPR_U32(ctx, 31, 0x5E23F0u);
    ctx->pc = 0x5E23ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E23E8u;
    // 0x5e23ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F98u, 0x5E23E8u, 0x5E23F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E23F0u;
label_5e23f0:
    // 0x5e23f0: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E23F0u;
    SET_GPR_U32(ctx, 31, 0x5E23F8u);
    ctx->pc = 0x5E23F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E23F0u;
    // 0x5e23f4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E23F0u, 0x5E23F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E23F8u;
label_5e23f8:
    // 0x5e23f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5e23f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e23fc: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E23FCu;
    SET_GPR_U32(ctx, 31, 0x5E2404u);
    ctx->pc = 0x5E2400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E23FCu;
    // 0x5e2400: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E23FCu, 0x5E2404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2404u;
label_5e2404:
    // 0x5e2404: 0x4615a001  sub.s       $f0, $f20, $f21
    ctx->pc = 0x5e2404u;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[21]);
    // 0x5e2408: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e2408u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e240c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e240cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2410: 0x3c064e6c  lui         $a2, 0x4E6C
    ctx->pc = 0x5e2410u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)20076 << 16));
    // 0x5e2414: 0x34c66167  ori         $a2, $a2, 0x6167
    ctx->pc = 0x5e2414u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)24935);
    // 0x5e2418: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5e2418u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5e241c: 0x44100800  mfc1        $s0, $f1
    ctx->pc = 0x5e241cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x5e2420: 0xc1787e6  jal         func_5E1F98
    ctx->pc = 0x5E2420u;
    SET_GPR_U32(ctx, 31, 0x5E2428u);
    ctx->pc = 0x5E2424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2420u;
    // 0x5e2424: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F98u, 0x5E2420u, 0x5E2428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2428u;
label_5e2428:
    // 0x5e2428: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5e2428u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5e242c: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x5e242cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E088u));
    // 0x5e2430: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5E2430u;
    {
        const bool branch_taken_0x5e2430 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E2434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E2430u;
        // 0x5e2434: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e2430) {
            ctx->pc = 0x5E2448u;
            goto label_5e2448;
        }
    }
    ctx->pc = 0x5E2438u;
    // 0x5e2438: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x5E2438u;
    SET_GPR_U32(ctx, 31, 0x5E2440u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x5E2438u, 0x5E2440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2440u;
label_5e2440:
    // 0x5e2440: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5E2440u;
    {
        const bool branch_taken_0x5e2440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E2444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E2440u;
        // 0x5e2444: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e2440) {
            ctx->pc = 0x5E244Cu;
            goto label_5e244c;
        }
    }
    ctx->pc = 0x5E2448u;
label_5e2448:
    // 0x5e2448: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5e2448u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5e244c:
    // 0x5e244c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5E244Cu;
    {
        const bool branch_taken_0x5e244c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E2450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E244Cu;
        // 0x5e2450: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e244c) {
            ctx->pc = 0x5E245Cu;
            goto label_5e245c;
        }
    }
    ctx->pc = 0x5E2454u;
    // 0x5e2454: 0xc1047ca  jal         func_411F28
    ctx->pc = 0x5E2454u;
    SET_GPR_U32(ctx, 31, 0x5E245Cu);
    ctx->pc = 0x5E2458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2454u;
    // 0x5e2458: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x411F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x411F28u, 0x5E2454u, 0x5E245Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E245Cu;
label_5e245c:
    // 0x5e245c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5e245cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5e2460: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5e2460u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5e2464: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5e2464u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5e2468: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5e2468u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e246c: 0xc7b50058  lwc1        $f21, 0x58($sp)
    ctx->pc = 0x5e246cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x5e2470: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x5e2470u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5e2474: 0x3e00008  jr          $ra
    ctx->pc = 0x5E2474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E2478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E2474u;
        // 0x5e2478: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E2474u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E247Cu;
    // 0x5e247c: 0x0  nop
    ctx->pc = 0x5e247cu;
    // NOP
}
