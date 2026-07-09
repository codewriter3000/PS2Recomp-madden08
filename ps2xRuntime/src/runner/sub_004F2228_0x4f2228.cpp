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

// Function: sub_004F2228
// Address: 0x4f2228 - 0x4f23a8
void sub_004F2228_0x4f2228(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004F2228_0x4f2228");
#endif

    switch (ctx->pc) {
        case 0x4f22c0u: goto label_4f22c0;
        case 0x4f22d0u: goto label_4f22d0;
        case 0x4f22f0u: goto label_4f22f0;
        case 0x4f2334u: goto label_4f2334;
        case 0x4f2340u: goto label_4f2340;
        default: break;
    }

    ctx->pc = 0x4f2228u;

    // 0x4f2228: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x4f2228u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x4f222c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x4f222cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x4f2230: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x4f2230u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x4f2234: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4f2234u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f2238: 0xe7b50098  swc1        $f21, 0x98($sp)
    ctx->pc = 0x4f2238u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    // 0x4f223c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x4f223cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x4f2240: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x4f2240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x4f2244: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x4f2244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x4f2248: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x4f2248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x4f224c: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x4f224cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x4f2250: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4f2250u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4f2254: 0xe7b700a8  swc1        $f23, 0xA8($sp)
    ctx->pc = 0x4f2254u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
    // 0x4f2258: 0xe7b600a0  swc1        $f22, 0xA0($sp)
    ctx->pc = 0x4f2258u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x4f225c: 0xe7b40090  swc1        $f20, 0x90($sp)
    ctx->pc = 0x4f225cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x4f2260: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x4f2260u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x4f2264: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x4f2264u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x4f2268: 0x92220b2f  lbu         $v0, 0xB2F($s1)
    ctx->pc = 0x4f2268u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2863)));
    // 0x4f226c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4F226Cu;
    {
        const bool branch_taken_0x4f226c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F2270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F226Cu;
        // 0x4f2270: 0x241500ff  addiu       $s5, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f226c) {
            ctx->pc = 0x4F2280u;
            goto label_4f2280;
        }
    }
    ctx->pc = 0x4F2274u;
    // 0x4f2274: 0x8e2201c8  lw          $v0, 0x1C8($s1)
    ctx->pc = 0x4f2274u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x4f2278: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4F2278u;
    {
        const bool branch_taken_0x4f2278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F227Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F2278u;
        // 0x4f227c: 0x3c040040  lui         $a0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f2278) {
            ctx->pc = 0x4F2288u;
            goto label_4f2288;
        }
    }
    ctx->pc = 0x4F2280u;
label_4f2280:
    // 0x4f2280: 0x8e2201c8  lw          $v0, 0x1C8($s1)
    ctx->pc = 0x4f2280u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x4f2284: 0x3c04ffc0  lui         $a0, 0xFFC0
    ctx->pc = 0x4f2284u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65472 << 16));
label_4f2288:
    // 0x4f2288: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x4f2288u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x4f228c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x4f228cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x4f2290: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4f2290u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4f2294: 0x43a024  and         $s4, $v0, $v1
    ctx->pc = 0x4f2294u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4f2298: 0x3c13003f  lui         $s3, 0x3F
    ctx->pc = 0x4f2298u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)63 << 16));
    // 0x4f229c: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4f229cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x4f22a0: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x4f22a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x4f22a4: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x4f22a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x4f22a8: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x4f22a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x4f22ac: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x4f22acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f22b0: 0x241600ff  addiu       $s6, $zero, 0xFF
    ctx->pc = 0x4f22b0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4f22b4: 0x3673ffff  ori         $s3, $s3, 0xFFFF
    ctx->pc = 0x4f22b4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)65535);
    // 0x4f22b8: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x4f22b8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x4f22bc: 0x0  nop
    ctx->pc = 0x4f22bcu;
    // NOP
label_4f22c0:
    // 0x4f22c0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4f22c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f22c4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4f22c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f22c8: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x4F22C8u;
    SET_GPR_U32(ctx, 31, 0x4F22D0u);
    ctx->pc = 0x4F22CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F22C8u;
    // 0x4f22cc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x4F22C8u, 0x4F22D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F22D0u;
label_4f22d0:
    // 0x4f22d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4f22d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f22d4: 0x1216001f  beq         $s0, $s6, . + 4 + (0x1F << 2)
    ctx->pc = 0x4F22D4u;
    {
        const bool branch_taken_0x4f22d4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 22));
        ctx->pc = 0x4F22D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F22D4u;
        // 0x4f22d8: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f22d4) {
            ctx->pc = 0x4F2354u;
            goto label_4f2354;
        }
    }
    ctx->pc = 0x4F22DCu;
    // 0x4f22dc: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x4F22DCu;
    {
        const bool branch_taken_0x4f22dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F22E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F22DCu;
        // 0x4f22e0: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f22dc) {
            ctx->pc = 0x4F2358u;
            goto label_4f2358;
        }
    }
    ctx->pc = 0x4F22E4u;
    // 0x4f22e4: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x4f22e4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x4f22e8: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4F22E8u;
    SET_GPR_U32(ctx, 31, 0x4F22F0u);
    ctx->pc = 0x4F22ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F22E8u;
    // 0x4f22ec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4F22E8u, 0x4F22F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F22F0u;
label_4f22f0:
    // 0x4f22f0: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x4f22f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f22f4: 0xc44001b4  lwc1        $f0, 0x1B4($v0)
    ctx->pc = 0x4f22f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f22f8: 0x46010501  sub.s       $f20, $f0, $f1
    ctx->pc = 0x4f22f8u;
    ctx->f[20] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4f22fc: 0x4614b834  c.lt.s      $f23, $f20
    ctx->pc = 0x4f22fcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[23], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f2300: 0x0  nop
    ctx->pc = 0x4f2300u;
    // NOP
    // 0x4f2304: 0x45020014  bc1fl       . + 4 + (0x14 << 2)
    ctx->pc = 0x4F2304u;
    {
        const bool branch_taken_0x4f2304 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f2304) {
            ctx->pc = 0x4F2308u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F2304u;
            // 0x4f2308: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F2358u;
            goto label_4f2358;
        }
    }
    ctx->pc = 0x4F230Cu;
    // 0x4f230c: 0x4616a034  c.lt.s      $f20, $f22
    ctx->pc = 0x4f230cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f2310: 0x0  nop
    ctx->pc = 0x4f2310u;
    // NOP
    // 0x4f2314: 0x45020010  bc1fl       . + 4 + (0x10 << 2)
    ctx->pc = 0x4F2314u;
    {
        const bool branch_taken_0x4f2314 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f2314) {
            ctx->pc = 0x4F2318u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F2314u;
            // 0x4f2318: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F2358u;
            goto label_4f2358;
        }
    }
    ctx->pc = 0x4F231Cu;
    // 0x4f231c: 0x4615a034  c.lt.s      $f20, $f21
    ctx->pc = 0x4f231cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f2320: 0x0  nop
    ctx->pc = 0x4f2320u;
    // NOP
    // 0x4f2324: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x4F2324u;
    {
        const bool branch_taken_0x4f2324 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F2328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F2324u;
        // 0x4f2328: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f2324) {
            ctx->pc = 0x4F2354u;
            goto label_4f2354;
        }
    }
    ctx->pc = 0x4F232Cu;
    // 0x4f232c: 0xc14e186  jal         func_538618
    ctx->pc = 0x4F232Cu;
    SET_GPR_U32(ctx, 31, 0x4F2334u);
    ctx->pc = 0x4F2330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F232Cu;
    // 0x4f2330: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538618u, 0x4F232Cu, 0x4F2334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F2334u;
label_4f2334:
    // 0x4f2334: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4f2334u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f2338: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4F2338u;
    SET_GPR_U32(ctx, 31, 0x4F2340u);
    ctx->pc = 0x4F233Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F2338u;
    // 0x4f233c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4F2338u, 0x4F2340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F2340u;
label_4f2340:
    // 0x4f2340: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x4f2340u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4f2344: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4F2344u;
    {
        const bool branch_taken_0x4f2344 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F2348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F2344u;
        // 0x4f2348: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f2344) {
            ctx->pc = 0x4F2358u;
            goto label_4f2358;
        }
    }
    ctx->pc = 0x4F234Cu;
    // 0x4f234c: 0x4600a546  mov.s       $f21, $f20
    ctx->pc = 0x4f234cu;
    ctx->f[21] = FPU_MOV_S(ctx->f[20]);
    // 0x4f2350: 0x200a82d  daddu       $s5, $s0, $zero
    ctx->pc = 0x4f2350u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4f2354:
    // 0x4f2354: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x4f2354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_4f2358:
    // 0x4f2358: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x4f2358u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4f235c: 0x2e430005  sltiu       $v1, $s2, 0x5
    ctx->pc = 0x4f235cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x4f2360: 0x5460ffd7  bnel        $v1, $zero, . + 4 + (-0x29 << 2)
    ctx->pc = 0x4F2360u;
    {
        const bool branch_taken_0x4f2360 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f2360) {
            ctx->pc = 0x4F2364u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F2360u;
            // 0x4f2364: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F22C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4f22c0;
        }
    }
    ctx->pc = 0x4F2368u;
    // 0x4f2368: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x4f2368u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f236c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x4f236cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4f2370: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x4f2370u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4f2374: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x4f2374u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4f2378: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x4f2378u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4f237c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x4f237cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4f2380: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x4f2380u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4f2384: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x4f2384u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4f2388: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4f2388u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4f238c: 0xc7b700a8  lwc1        $f23, 0xA8($sp)
    ctx->pc = 0x4f238cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x4f2390: 0xc7b600a0  lwc1        $f22, 0xA0($sp)
    ctx->pc = 0x4f2390u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x4f2394: 0xc7b50098  lwc1        $f21, 0x98($sp)
    ctx->pc = 0x4f2394u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4f2398: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x4f2398u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4f239c: 0x3e00008  jr          $ra
    ctx->pc = 0x4F239Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F23A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F239Cu;
        // 0x4f23a0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F239Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F23A4u;
    // 0x4f23a4: 0x0  nop
    ctx->pc = 0x4f23a4u;
    // NOP
}
