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

// Function: sub_004D21B8
// Address: 0x4d21b8 - 0x4d2360
void sub_004D21B8_0x4d21b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004D21B8_0x4d21b8");
#endif

    switch (ctx->pc) {
        case 0x4d220cu: goto label_4d220c;
        case 0x4d2220u: goto label_4d2220;
        case 0x4d2234u: goto label_4d2234;
        case 0x4d2240u: goto label_4d2240;
        case 0x4d224cu: goto label_4d224c;
        case 0x4d2260u: goto label_4d2260;
        case 0x4d22bcu: goto label_4d22bc;
        case 0x4d22c8u: goto label_4d22c8;
        case 0x4d22d4u: goto label_4d22d4;
        case 0x4d2300u: goto label_4d2300;
        default: break;
    }

    ctx->pc = 0x4d21b8u;

    // 0x4d21b8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x4d21b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x4d21bc: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x4d21bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x4d21c0: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x4d21c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x4d21c4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x4d21c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d21c8: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x4d21c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x4d21cc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4d21ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d21d0: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x4d21d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x4d21d4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x4d21d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d21d8: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x4d21d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x4d21dc: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x4d21dcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d21e0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x4d21e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x4d21e4: 0x12200054  beqz        $s1, . + 4 + (0x54 << 2)
    ctx->pc = 0x4D21E4u;
    {
        const bool branch_taken_0x4d21e4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D21E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D21E4u;
        // 0x4d21e8: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d21e4) {
            ctx->pc = 0x4D2338u;
            goto label_4d2338;
        }
    }
    ctx->pc = 0x4D21ECu;
    // 0x4d21ec: 0x52400053  beql        $s2, $zero, . + 4 + (0x53 << 2)
    ctx->pc = 0x4D21ECu;
    {
        const bool branch_taken_0x4d21ec = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d21ec) {
            ctx->pc = 0x4D21F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D21ECu;
            // 0x4d21f0: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D233Cu;
            goto label_4d233c;
        }
    }
    ctx->pc = 0x4D21F4u;
    // 0x4d21f4: 0x12000050  beqz        $s0, . + 4 + (0x50 << 2)
    ctx->pc = 0x4D21F4u;
    {
        const bool branch_taken_0x4d21f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D21F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D21F4u;
        // 0x4d21f8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d21f4) {
            ctx->pc = 0x4D2338u;
            goto label_4d2338;
        }
    }
    ctx->pc = 0x4D21FCu;
    // 0x4d21fc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4d21fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d2200: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x4d2200u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x4d2204: 0xc184082  jal         func_610208
    ctx->pc = 0x4D2204u;
    SET_GPR_U32(ctx, 31, 0x4D220Cu);
    ctx->pc = 0x4D2208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D2204u;
    // 0x4d2208: 0x26330150  addiu       $s3, $s1, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x610208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610208u, 0x4D2204u, 0x4D220Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D220Cu;
label_4d220c:
    // 0x4d220c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4d220cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d2210: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x4d2210u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d2214: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4d2214u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d2218: 0xc133e8e  jal         func_4CFA38
    ctx->pc = 0x4D2218u;
    SET_GPR_U32(ctx, 31, 0x4D2220u);
    ctx->pc = 0x4D221Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D2218u;
    // 0x4d221c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4CFA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CFA38u, 0x4D2218u, 0x4D2220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D2220u;
label_4d2220:
    // 0x4d2220: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x4d2220u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d2224: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4d2224u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d2228: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4d2228u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d222c: 0xc133e9e  jal         func_4CFA78
    ctx->pc = 0x4D222Cu;
    SET_GPR_U32(ctx, 31, 0x4D2234u);
    ctx->pc = 0x4D2230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D222Cu;
    // 0x4d2230: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4CFA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CFA78u, 0x4D222Cu, 0x4D2234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D2234u;
label_4d2234:
    // 0x4d2234: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4d2234u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d2238: 0xc133de0  jal         func_4CF780
    ctx->pc = 0x4D2238u;
    SET_GPR_U32(ctx, 31, 0x4D2240u);
    ctx->pc = 0x4D223Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D2238u;
    // 0x4d223c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4CF780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CF780u, 0x4D2238u, 0x4D2240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D2240u;
label_4d2240:
    // 0x4d2240: 0xc60d0000  lwc1        $f13, 0x0($s0)
    ctx->pc = 0x4d2240u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x4d2244: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4D2244u;
    SET_GPR_U32(ctx, 31, 0x4D224Cu);
    ctx->pc = 0x4D2248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D2244u;
    // 0x4d2248: 0xc60c0004  lwc1        $f12, 0x4($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4D2244u, 0x4D224Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D224Cu;
label_4d224c:
    // 0x4d224c: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x4d224cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x4d2250: 0x92300001  lbu         $s0, 0x1($s1)
    ctx->pc = 0x4d2250u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x4d2254: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4d2254u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4d2258: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4D2258u;
    SET_GPR_U32(ctx, 31, 0x4D2260u);
    ctx->pc = 0x4D225Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D2258u;
    // 0x4d225c: 0x43a024  and         $s4, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4D2258u, 0x4D2260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D2260u;
label_4d2260:
    // 0x4d2260: 0x16020008  bne         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4D2260u;
    {
        const bool branch_taken_0x4d2260 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x4D2264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D2260u;
        // 0x4d2264: 0xc62001b4  lwc1        $f0, 0x1B4($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d2260) {
            ctx->pc = 0x4D2284u;
            goto label_4d2284;
        }
    }
    ctx->pc = 0x4D2268u;
    // 0x4d2268: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4d2268u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4d226c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d226cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d2270: 0xc64201b4  lwc1        $f2, 0x1B4($s2)
    ctx->pc = 0x4d2270u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4d2274: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4d2274u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4d2278: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4d2278u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d227c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4D227Cu;
    {
        const bool branch_taken_0x4d227c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D2280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D227Cu;
        // 0x4d2280: 0x3c1000c0  lui         $s0, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d227c) {
            ctx->pc = 0x4D229Cu;
            goto label_4d229c;
        }
    }
    ctx->pc = 0x4D2284u;
label_4d2284:
    // 0x4d2284: 0x3c100040  lui         $s0, 0x40
    ctx->pc = 0x4d2284u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)64 << 16));
    // 0x4d2288: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4d2288u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4d228c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d228cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d2290: 0xc64201b4  lwc1        $f2, 0x1B4($s2)
    ctx->pc = 0x4d2290u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4d2294: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4d2294u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x4d2298: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4d2298u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_4d229c:
    // 0x4d229c: 0x0  nop
    ctx->pc = 0x4d229cu;
    // NOP
    // 0x4d22a0: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4D22A0u;
    {
        const bool branch_taken_0x4d22a0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d22a0) {
            ctx->pc = 0x4D22A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D22A0u;
            // 0x4d22a4: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D22A8u;
            goto label_4d22a8;
        }
    }
    ctx->pc = 0x4D22A8u;
label_4d22a8:
    // 0x4d22a8: 0x16a0000c  bnez        $s5, . + 4 + (0xC << 2)
    ctx->pc = 0x4D22A8u;
    {
        const bool branch_taken_0x4d22a8 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D22ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D22A8u;
        // 0x4d22ac: 0x262501b0  addiu       $a1, $s1, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d22a8) {
            ctx->pc = 0x4D22DCu;
            goto label_4d22dc;
        }
    }
    ctx->pc = 0x4D22B0u;
    // 0x4d22b0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x4d22b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4d22b4: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4D22B4u;
    SET_GPR_U32(ctx, 31, 0x4D22BCu);
    ctx->pc = 0x4D22B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D22B4u;
    // 0x4d22b8: 0x264601b0  addiu       $a2, $s2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4D22B4u, 0x4D22BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D22BCu;
label_4d22bc:
    // 0x4d22bc: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x4d22bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4d22c0: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4D22C0u;
    SET_GPR_U32(ctx, 31, 0x4D22C8u);
    ctx->pc = 0x4D22C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D22C0u;
    // 0x4d22c4: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4D22C0u, 0x4D22C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D22C8u;
label_4d22c8:
    // 0x4d22c8: 0x8e4501c8  lw          $a1, 0x1C8($s2)
    ctx->pc = 0x4d22c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x4d22cc: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D22CCu;
    SET_GPR_U32(ctx, 31, 0x4D22D4u);
    ctx->pc = 0x4D22D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D22CCu;
    // 0x4d22d0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D22CCu, 0x4D22D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D22D4u;
label_4d22d4:
    // 0x4d22d4: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x4d22d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x4d22d8: 0x62a82a  slt         $s5, $v1, $v0
    ctx->pc = 0x4d22d8u;
    SET_GPR_U64(ctx, 21, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_4d22dc:
    // 0x4d22dc: 0x12a00010  beqz        $s5, . + 4 + (0x10 << 2)
    ctx->pc = 0x4D22DCu;
    {
        const bool branch_taken_0x4d22dc = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D22E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D22DCu;
        // 0x4d22e0: 0xae74000c  sw          $s4, 0xC($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d22dc) {
            ctx->pc = 0x4D2320u;
            goto label_4d2320;
        }
    }
    ctx->pc = 0x4D22E4u;
    // 0x4d22e4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4d22e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4d22e8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d22e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d22ec: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x4d22ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d22f0: 0xae740008  sw          $s4, 0x8($s3)
    ctx->pc = 0x4d22f0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 20));
    // 0x4d22f4: 0xe6600010  swc1        $f0, 0x10($s3)
    ctx->pc = 0x4d22f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 16), bits); }
    // 0x4d22f8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D22F8u;
    SET_GPR_U32(ctx, 31, 0x4D2300u);
    ctx->pc = 0x4D22FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D22F8u;
    // 0x4d22fc: 0x8e2401c8  lw          $a0, 0x1C8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D22F8u, 0x4D2300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D2300u;
label_4d2300:
    // 0x4d2300: 0x3c03000a  lui         $v1, 0xA
    ctx->pc = 0x4d2300u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)10 << 16));
    // 0x4d2304: 0x3463aaa9  ori         $v1, $v1, 0xAAA9
    ctx->pc = 0x4d2304u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43689);
    // 0x4d2308: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4d2308u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d230c: 0x5460000a  bnel        $v1, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x4D230Cu;
    {
        const bool branch_taken_0x4d230c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d230c) {
            ctx->pc = 0x4D2310u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D230Cu;
            // 0x4d2310: 0xa2600021  sb          $zero, 0x21($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 33), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D2338u;
            goto label_4d2338;
        }
    }
    ctx->pc = 0x4D2314u;
    // 0x4d2314: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4d2314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4d2318: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4D2318u;
    {
        const bool branch_taken_0x4d2318 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D231Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D2318u;
        // 0x4d231c: 0xa2620021  sb          $v0, 0x21($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 33), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d2318) {
            ctx->pc = 0x4D2338u;
            goto label_4d2338;
        }
    }
    ctx->pc = 0x4D2320u;
label_4d2320:
    // 0x4d2320: 0x3c013f28  lui         $at, 0x3F28
    ctx->pc = 0x4d2320u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16168 << 16));
    // 0x4d2324: 0x3421f5c3  ori         $at, $at, 0xF5C3
    ctx->pc = 0x4d2324u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)62915);
    // 0x4d2328: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d2328u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d232c: 0xae700008  sw          $s0, 0x8($s3)
    ctx->pc = 0x4d232cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 16));
    // 0x4d2330: 0xe6600010  swc1        $f0, 0x10($s3)
    ctx->pc = 0x4d2330u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 16), bits); }
    // 0x4d2334: 0xa2600021  sb          $zero, 0x21($s3)
    ctx->pc = 0x4d2334u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 33), (uint8_t)GPR_U32(ctx, 0));
label_4d2338:
    // 0x4d2338: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x4d2338u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_4d233c:
    // 0x4d233c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x4d233cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4d2340: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x4d2340u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4d2344: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x4d2344u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4d2348: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x4d2348u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4d234c: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x4d234cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4d2350: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4d2350u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4d2354: 0x3e00008  jr          $ra
    ctx->pc = 0x4D2354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4D2358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D2354u;
        // 0x4d2358: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4D2354u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4D235Cu;
    // 0x4d235c: 0x0  nop
    ctx->pc = 0x4d235cu;
    // NOP
}
