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

// Function: sub_002FC208
// Address: 0x2fc208 - 0x2fc5a0
void sub_002FC208_0x2fc208(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002FC208_0x2fc208");
#endif

    switch (ctx->pc) {
        case 0x2fc24cu: goto label_2fc24c;
        case 0x2fc264u: goto label_2fc264;
        case 0x2fc2f0u: goto label_2fc2f0;
        case 0x2fc300u: goto label_2fc300;
        case 0x2fc3a4u: goto label_2fc3a4;
        case 0x2fc3b4u: goto label_2fc3b4;
        case 0x2fc3f8u: goto label_2fc3f8;
        case 0x2fc480u: goto label_2fc480;
        case 0x2fc490u: goto label_2fc490;
        case 0x2fc4e4u: goto label_2fc4e4;
        default: break;
    }

    ctx->pc = 0x2fc208u;

    // 0x2fc208: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2fc208u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2fc20c: 0x2ca2000c  sltiu       $v0, $a1, 0xC
    ctx->pc = 0x2fc20cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x2fc210: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2fc210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2fc214: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2fc214u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2fc218: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2fc218u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc21c: 0x104000d8  beqz        $v0, . + 4 + (0xD8 << 2)
    ctx->pc = 0x2FC21Cu;
    {
        const bool branch_taken_0x2fc21c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FC220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC21Cu;
        // 0x2fc220: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fc21c) {
            ctx->pc = 0x2FC580u;
            goto label_2fc580;
        }
    }
    ctx->pc = 0x2FC224u;
    // 0x2fc224: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x2fc224u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
    // 0x2fc228: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x2fc228u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2fc22c: 0x24428ed0  addiu       $v0, $v0, -0x7130
    ctx->pc = 0x2fc22cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938320));
    // 0x2fc230: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2fc230u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2fc234: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2fc234u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2fc238: 0x800008  jr          $a0
    ctx->pc = 0x2FC238u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2FC240u: goto label_2fc240;
            case 0x2FC258u: goto label_2fc258;
            case 0x2FC27Cu: goto label_2fc27c;
            case 0x2FC32Cu: goto label_2fc32c;
            case 0x2FC408u: goto label_2fc408;
            case 0x2FC504u: goto label_2fc504;
            case 0x2FC50Cu: goto label_2fc50c;
            case 0x2FC514u: goto label_2fc514;
            case 0x2FC528u: goto label_2fc528;
            case 0x2FC530u: goto label_2fc530;
            case 0x2FC538u: goto label_2fc538;
            case 0x2FC54Cu: goto label_2fc54c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FC238u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2FC240u;
label_2fc240:
    // 0x2fc240: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2fc240u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc244: 0xc0bf06c  jal         func_2FC1B0
    ctx->pc = 0x2FC244u;
    SET_GPR_U32(ctx, 31, 0x2FC24Cu);
    ctx->pc = 0x2FC248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC244u;
    // 0x2fc248: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FC1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FC1B0u, 0x2FC244u, 0x2FC24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC24Cu;
label_2fc24c:
    // 0x2fc24c: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x2fc24cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2fc250: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2FC250u;
    {
        const bool branch_taken_0x2fc250 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FC254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC250u;
        // 0x2fc254: 0xc7a20000  lwc1        $f2, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fc250) {
            ctx->pc = 0x2FC26Cu;
            goto label_2fc26c;
        }
    }
    ctx->pc = 0x2FC258u;
label_2fc258:
    // 0x2fc258: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2fc258u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc25c: 0xc0bf06c  jal         func_2FC1B0
    ctx->pc = 0x2FC25Cu;
    SET_GPR_U32(ctx, 31, 0x2FC264u);
    ctx->pc = 0x2FC260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC25Cu;
    // 0x2fc260: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FC1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FC1B0u, 0x2FC25Cu, 0x2FC264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC264u;
label_2fc264:
    // 0x2fc264: 0xc7a0000c  lwc1        $f0, 0xC($sp)
    ctx->pc = 0x2fc264u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2fc268: 0xc7a20004  lwc1        $f2, 0x4($sp)
    ctx->pc = 0x2fc268u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_2fc26c:
    // 0x2fc26c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x2fc26cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2fc270: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x2fc270u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x2fc274: 0x100000c4  b           . + 4 + (0xC4 << 2)
    ctx->pc = 0x2FC274u;
    {
        const bool branch_taken_0x2fc274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FC278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC274u;
        // 0x2fc278: 0x46010028  max.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = std::max(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fc274) {
            ctx->pc = 0x2FC588u;
            goto label_2fc588;
        }
    }
    ctx->pc = 0x2FC27Cu;
label_2fc27c:
    // 0x2fc27c: 0x8e02005c  lw          $v0, 0x5C($s0)
    ctx->pc = 0x2fc27cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
    // 0x2fc280: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2FC280u;
    {
        const bool branch_taken_0x2fc280 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fc280) {
            ctx->pc = 0x2FC284u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FC280u;
            // 0x2fc284: 0xc6000010  lwc1        $f0, 0x10($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FC290u;
            goto label_2fc290;
        }
    }
    ctx->pc = 0x2FC288u;
    // 0x2fc288: 0x100000bf  b           . + 4 + (0xBF << 2)
    ctx->pc = 0x2FC288u;
    {
        const bool branch_taken_0x2fc288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FC28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC288u;
        // 0x2fc28c: 0xc4400000  lwc1        $f0, 0x0($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fc288) {
            ctx->pc = 0x2FC588u;
            goto label_2fc588;
        }
    }
    ctx->pc = 0x2FC290u;
label_2fc290:
    // 0x2fc290: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x2fc290u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2fc294: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x2fc294u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2fc298: 0x0  nop
    ctx->pc = 0x2fc298u;
    // NOP
    // 0x2fc29c: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x2FC29Cu;
    {
        const bool branch_taken_0x2fc29c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2FC2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC29Cu;
        // 0x2fc2a0: 0x2611000c  addiu       $s1, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fc29c) {
            ctx->pc = 0x2FC2B8u;
            goto label_2fc2b8;
        }
    }
    ctx->pc = 0x2FC2A4u;
    // 0x2fc2a4: 0xc6000014  lwc1        $f0, 0x14($s0)
    ctx->pc = 0x2fc2a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2fc2a8: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x2fc2a8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2fc2ac: 0x0  nop
    ctx->pc = 0x2fc2acu;
    // NOP
    // 0x2fc2b0: 0x450100b5  bc1t        . + 4 + (0xB5 << 2)
    ctx->pc = 0x2FC2B0u;
    {
        const bool branch_taken_0x2fc2b0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2FC2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC2B0u;
        // 0x2fc2b4: 0x46000806  mov.s       $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fc2b0) {
            ctx->pc = 0x2FC588u;
            goto label_2fc588;
        }
    }
    ctx->pc = 0x2FC2B8u;
label_2fc2b8:
    // 0x2fc2b8: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x2fc2b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2fc2bc: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x2fc2bcu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2fc2c0: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x2FC2C0u;
    {
        const bool branch_taken_0x2fc2c0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2fc2c0) {
            ctx->pc = 0x2FC2E8u;
            goto label_2fc2e8;
        }
    }
    ctx->pc = 0x2FC2C8u;
    // 0x2fc2c8: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x2fc2c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2fc2cc: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x2fc2ccu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2fc2d0: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x2FC2D0u;
    {
        const bool branch_taken_0x2fc2d0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2fc2d0) {
            ctx->pc = 0x2FC2E8u;
            goto label_2fc2e8;
        }
    }
    ctx->pc = 0x2FC2D8u;
    // 0x2fc2d8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x2fc2d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x2fc2dc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x2fc2dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2fc2e0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2FC2E0u;
    {
        const bool branch_taken_0x2fc2e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fc2e0) {
            ctx->pc = 0x2FC2F8u;
            goto label_2fc2f8;
        }
    }
    ctx->pc = 0x2FC2E8u;
label_2fc2e8:
    // 0x2fc2e8: 0xc0c9f4c  jal         func_327D30
    ctx->pc = 0x2FC2E8u;
    SET_GPR_U32(ctx, 31, 0x2FC2F0u);
    ctx->pc = 0x2FC2ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC2E8u;
    // 0x2fc2ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327D30u, 0x2FC2E8u, 0x2FC2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC2F0u;
label_2fc2f0:
    // 0x2fc2f0: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x2fc2f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2fc2f4: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x2fc2f4u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[12] = ctx->f[1] / ctx->f[0];
label_2fc2f8:
    // 0x2fc2f8: 0xc20cbae  jal         func_832EB8
    ctx->pc = 0x2FC2F8u;
    SET_GPR_U32(ctx, 31, 0x2FC300u);
    ctx->pc = 0x832EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x832EB8u, 0x2FC2F8u, 0x2FC300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC300u;
label_2fc300:
    // 0x2fc300: 0xc6010010  lwc1        $f1, 0x10($s0)
    ctx->pc = 0x2fc300u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2fc304: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x2fc304u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2fc308: 0x3c014265  lui         $at, 0x4265
    ctx->pc = 0x2fc308u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16997 << 16));
    // 0x2fc30c: 0x34212ee1  ori         $at, $at, 0x2EE1
    ctx->pc = 0x2fc30cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)12001);
    // 0x2fc310: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x2fc310u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2fc314: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x2fc314u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2fc318: 0x0  nop
    ctx->pc = 0x2fc318u;
    // NOP
    // 0x2fc31c: 0x4500009a  bc1f        . + 4 + (0x9A << 2)
    ctx->pc = 0x2FC31Cu;
    {
        const bool branch_taken_0x2fc31c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2FC320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC31Cu;
        // 0x2fc320: 0x46030002  mul.s       $f0, $f0, $f3 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fc31c) {
            ctx->pc = 0x2FC588u;
            goto label_2fc588;
        }
    }
    ctx->pc = 0x2FC324u;
    // 0x2fc324: 0x10000098  b           . + 4 + (0x98 << 2)
    ctx->pc = 0x2FC324u;
    {
        const bool branch_taken_0x2fc324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FC328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC324u;
        // 0x2fc328: 0x46000007  neg.s       $f0, $f0 (Delay Slot)
        ctx->f[0] = FPU_NEG_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fc324) {
            ctx->pc = 0x2FC588u;
            goto label_2fc588;
        }
    }
    ctx->pc = 0x2FC32Cu;
label_2fc32c:
    // 0x2fc32c: 0xc6000010  lwc1        $f0, 0x10($s0)
    ctx->pc = 0x2fc32cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2fc330: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x2fc330u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2fc334: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x2fc334u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2fc338: 0x0  nop
    ctx->pc = 0x2fc338u;
    // NOP
    // 0x2fc33c: 0x45020008  bc1fl       . + 4 + (0x8 << 2)
    ctx->pc = 0x2FC33Cu;
    {
        const bool branch_taken_0x2fc33c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2fc33c) {
            ctx->pc = 0x2FC340u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FC33Cu;
            // 0x2fc340: 0x8e02005c  lw          $v0, 0x5C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FC360u;
            goto label_2fc360;
        }
    }
    ctx->pc = 0x2FC344u;
    // 0x2fc344: 0xc6000014  lwc1        $f0, 0x14($s0)
    ctx->pc = 0x2fc344u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2fc348: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x2fc348u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2fc34c: 0x0  nop
    ctx->pc = 0x2fc34cu;
    // NOP
    // 0x2fc350: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x2FC350u;
    {
        const bool branch_taken_0x2fc350 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2fc350) {
            ctx->pc = 0x2FC354u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FC350u;
            // 0x2fc354: 0x8e02005c  lw          $v0, 0x5C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FC360u;
            goto label_2fc360;
        }
    }
    ctx->pc = 0x2FC358u;
    // 0x2fc358: 0x1000006f  b           . + 4 + (0x6F << 2)
    ctx->pc = 0x2FC358u;
    {
        const bool branch_taken_0x2fc358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FC35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC358u;
        // 0x2fc35c: 0xc601000c  lwc1        $f1, 0xC($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fc358) {
            ctx->pc = 0x2FC518u;
            goto label_2fc518;
        }
    }
    ctx->pc = 0x2FC360u;
label_2fc360:
    // 0x2fc360: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x2FC360u;
    {
        const bool branch_taken_0x2fc360 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FC364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC360u;
        // 0x2fc364: 0x2611000c  addiu       $s1, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fc360) {
            ctx->pc = 0x2FC3BCu;
            goto label_2fc3bc;
        }
    }
    ctx->pc = 0x2FC368u;
    // 0x2fc368: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x2fc368u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2fc36c: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x2fc36cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2fc370: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x2fc370u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2fc374: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x2FC374u;
    {
        const bool branch_taken_0x2fc374 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2fc374) {
            ctx->pc = 0x2FC39Cu;
            goto label_2fc39c;
        }
    }
    ctx->pc = 0x2FC37Cu;
    // 0x2fc37c: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x2fc37cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2fc380: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x2fc380u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2fc384: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x2FC384u;
    {
        const bool branch_taken_0x2fc384 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2fc384) {
            ctx->pc = 0x2FC39Cu;
            goto label_2fc39c;
        }
    }
    ctx->pc = 0x2FC38Cu;
    // 0x2fc38c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x2fc38cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x2fc390: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x2fc390u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2fc394: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2FC394u;
    {
        const bool branch_taken_0x2fc394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fc394) {
            ctx->pc = 0x2FC3ACu;
            goto label_2fc3ac;
        }
    }
    ctx->pc = 0x2FC39Cu;
label_2fc39c:
    // 0x2fc39c: 0xc0c9f4c  jal         func_327D30
    ctx->pc = 0x2FC39Cu;
    SET_GPR_U32(ctx, 31, 0x2FC3A4u);
    ctx->pc = 0x2FC3A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC39Cu;
    // 0x2fc3a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327D30u, 0x2FC39Cu, 0x2FC3A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC3A4u;
label_2fc3a4:
    // 0x2fc3a4: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x2fc3a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2fc3a8: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x2fc3a8u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[12] = ctx->f[1] / ctx->f[0];
label_2fc3ac:
    // 0x2fc3ac: 0xc20cbae  jal         func_832EB8
    ctx->pc = 0x2FC3ACu;
    SET_GPR_U32(ctx, 31, 0x2FC3B4u);
    ctx->pc = 0x832EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x832EB8u, 0x2FC3ACu, 0x2FC3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC3B4u;
label_2fc3b4:
    // 0x2fc3b4: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x2FC3B4u;
    {
        const bool branch_taken_0x2fc3b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FC3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC3B4u;
        // 0x2fc3b8: 0xc601000c  lwc1        $f1, 0xC($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fc3b4) {
            ctx->pc = 0x2FC494u;
            goto label_2fc494;
        }
    }
    ctx->pc = 0x2FC3BCu;
label_2fc3bc:
    // 0x2fc3bc: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x2fc3bcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2fc3c0: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x2fc3c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2fc3c4: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x2fc3c4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2fc3c8: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x2FC3C8u;
    {
        const bool branch_taken_0x2fc3c8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2fc3c8) {
            ctx->pc = 0x2FC3F0u;
            goto label_2fc3f0;
        }
    }
    ctx->pc = 0x2FC3D0u;
    // 0x2fc3d0: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x2fc3d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2fc3d4: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x2fc3d4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2fc3d8: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x2FC3D8u;
    {
        const bool branch_taken_0x2fc3d8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2fc3d8) {
            ctx->pc = 0x2FC3F0u;
            goto label_2fc3f0;
        }
    }
    ctx->pc = 0x2FC3E0u;
    // 0x2fc3e0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x2fc3e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x2fc3e4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x2fc3e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2fc3e8: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x2FC3E8u;
    {
        const bool branch_taken_0x2fc3e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FC3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC3E8u;
        // 0x2fc3ec: 0xc600000c  lwc1        $f0, 0xC($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fc3e8) {
            ctx->pc = 0x2FC4F0u;
            goto label_2fc4f0;
        }
    }
    ctx->pc = 0x2FC3F0u;
label_2fc3f0:
    // 0x2fc3f0: 0xc0c9f4c  jal         func_327D30
    ctx->pc = 0x2FC3F0u;
    SET_GPR_U32(ctx, 31, 0x2FC3F8u);
    ctx->pc = 0x2FC3F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC3F0u;
    // 0x2fc3f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327D30u, 0x2FC3F0u, 0x2FC3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC3F8u;
label_2fc3f8:
    // 0x2fc3f8: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x2fc3f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2fc3fc: 0x46000883  div.s       $f2, $f1, $f0
    ctx->pc = 0x2fc3fcu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[2] = ctx->f[1] / ctx->f[0];
    // 0x2fc400: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x2FC400u;
    {
        const bool branch_taken_0x2fc400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FC404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC400u;
        // 0x2fc404: 0xc600000c  lwc1        $f0, 0xC($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fc400) {
            ctx->pc = 0x2FC4F0u;
            goto label_2fc4f0;
        }
    }
    ctx->pc = 0x2FC408u;
label_2fc408:
    // 0x2fc408: 0xc6000010  lwc1        $f0, 0x10($s0)
    ctx->pc = 0x2fc408u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2fc40c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x2fc40cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2fc410: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x2fc410u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2fc414: 0x0  nop
    ctx->pc = 0x2fc414u;
    // NOP
    // 0x2fc418: 0x45020008  bc1fl       . + 4 + (0x8 << 2)
    ctx->pc = 0x2FC418u;
    {
        const bool branch_taken_0x2fc418 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2fc418) {
            ctx->pc = 0x2FC41Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FC418u;
            // 0x2fc41c: 0x8e02005c  lw          $v0, 0x5C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FC43Cu;
            goto label_2fc43c;
        }
    }
    ctx->pc = 0x2FC420u;
    // 0x2fc420: 0xc6000014  lwc1        $f0, 0x14($s0)
    ctx->pc = 0x2fc420u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2fc424: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x2fc424u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2fc428: 0x0  nop
    ctx->pc = 0x2fc428u;
    // NOP
    // 0x2fc42c: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x2FC42Cu;
    {
        const bool branch_taken_0x2fc42c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2fc42c) {
            ctx->pc = 0x2FC430u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FC42Cu;
            // 0x2fc430: 0x8e02005c  lw          $v0, 0x5C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FC43Cu;
            goto label_2fc43c;
        }
    }
    ctx->pc = 0x2FC434u;
    // 0x2fc434: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x2FC434u;
    {
        const bool branch_taken_0x2fc434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FC438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC434u;
        // 0x2fc438: 0xc6010018  lwc1        $f1, 0x18($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fc434) {
            ctx->pc = 0x2FC518u;
            goto label_2fc518;
        }
    }
    ctx->pc = 0x2FC43Cu;
label_2fc43c:
    // 0x2fc43c: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x2FC43Cu;
    {
        const bool branch_taken_0x2fc43c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FC440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC43Cu;
        // 0x2fc440: 0x2611000c  addiu       $s1, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fc43c) {
            ctx->pc = 0x2FC4A8u;
            goto label_2fc4a8;
        }
    }
    ctx->pc = 0x2FC444u;
    // 0x2fc444: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x2fc444u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2fc448: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x2fc448u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2fc44c: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x2fc44cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2fc450: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x2FC450u;
    {
        const bool branch_taken_0x2fc450 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2fc450) {
            ctx->pc = 0x2FC478u;
            goto label_2fc478;
        }
    }
    ctx->pc = 0x2FC458u;
    // 0x2fc458: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x2fc458u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2fc45c: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x2fc45cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2fc460: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x2FC460u;
    {
        const bool branch_taken_0x2fc460 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2fc460) {
            ctx->pc = 0x2FC478u;
            goto label_2fc478;
        }
    }
    ctx->pc = 0x2FC468u;
    // 0x2fc468: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x2fc468u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x2fc46c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x2fc46cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2fc470: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2FC470u;
    {
        const bool branch_taken_0x2fc470 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fc470) {
            ctx->pc = 0x2FC488u;
            goto label_2fc488;
        }
    }
    ctx->pc = 0x2FC478u;
label_2fc478:
    // 0x2fc478: 0xc0c9f4c  jal         func_327D30
    ctx->pc = 0x2FC478u;
    SET_GPR_U32(ctx, 31, 0x2FC480u);
    ctx->pc = 0x2FC47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC478u;
    // 0x2fc47c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327D30u, 0x2FC478u, 0x2FC480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC480u;
label_2fc480:
    // 0x2fc480: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x2fc480u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2fc484: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x2fc484u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[12] = ctx->f[1] / ctx->f[0];
label_2fc488:
    // 0x2fc488: 0xc20cbae  jal         func_832EB8
    ctx->pc = 0x2FC488u;
    SET_GPR_U32(ctx, 31, 0x2FC490u);
    ctx->pc = 0x832EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x832EB8u, 0x2FC488u, 0x2FC490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC490u;
label_2fc490:
    // 0x2fc490: 0xc6010018  lwc1        $f1, 0x18($s0)
    ctx->pc = 0x2fc490u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2fc494:
    // 0x2fc494: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x2fc494u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x2fc498: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x2fc498u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2fc49c: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x2fc49cu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x2fc4a0: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x2FC4A0u;
    {
        const bool branch_taken_0x2fc4a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FC4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC4A0u;
        // 0x2fc4a4: 0x46020802  mul.s       $f0, $f1, $f2 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fc4a0) {
            ctx->pc = 0x2FC588u;
            goto label_2fc588;
        }
    }
    ctx->pc = 0x2FC4A8u;
label_2fc4a8:
    // 0x2fc4a8: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x2fc4a8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2fc4ac: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x2fc4acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2fc4b0: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x2fc4b0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2fc4b4: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x2FC4B4u;
    {
        const bool branch_taken_0x2fc4b4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2fc4b4) {
            ctx->pc = 0x2FC4DCu;
            goto label_2fc4dc;
        }
    }
    ctx->pc = 0x2FC4BCu;
    // 0x2fc4bc: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x2fc4bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2fc4c0: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x2fc4c0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2fc4c4: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x2FC4C4u;
    {
        const bool branch_taken_0x2fc4c4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2fc4c4) {
            ctx->pc = 0x2FC4DCu;
            goto label_2fc4dc;
        }
    }
    ctx->pc = 0x2FC4CCu;
    // 0x2fc4cc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x2fc4ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x2fc4d0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x2fc4d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2fc4d4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2FC4D4u;
    {
        const bool branch_taken_0x2fc4d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FC4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC4D4u;
        // 0x2fc4d8: 0xc6000018  lwc1        $f0, 0x18($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fc4d4) {
            ctx->pc = 0x2FC4F0u;
            goto label_2fc4f0;
        }
    }
    ctx->pc = 0x2FC4DCu;
label_2fc4dc:
    // 0x2fc4dc: 0xc0c9f4c  jal         func_327D30
    ctx->pc = 0x2FC4DCu;
    SET_GPR_U32(ctx, 31, 0x2FC4E4u);
    ctx->pc = 0x2FC4E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC4DCu;
    // 0x2fc4e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327D30u, 0x2FC4DCu, 0x2FC4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC4E4u;
label_2fc4e4:
    // 0x2fc4e4: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x2fc4e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2fc4e8: 0x46000883  div.s       $f2, $f1, $f0
    ctx->pc = 0x2fc4e8u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[2] = ctx->f[1] / ctx->f[0];
    // 0x2fc4ec: 0xc6000018  lwc1        $f0, 0x18($s0)
    ctx->pc = 0x2fc4ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2fc4f0:
    // 0x2fc4f0: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x2fc4f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x2fc4f4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x2fc4f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2fc4f8: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x2fc4f8u;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[2];
    // 0x2fc4fc: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x2FC4FCu;
    {
        const bool branch_taken_0x2fc4fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FC500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC4FCu;
        // 0x2fc500: 0x46010002  mul.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fc4fc) {
            ctx->pc = 0x2FC588u;
            goto label_2fc588;
        }
    }
    ctx->pc = 0x2FC504u;
label_2fc504:
    // 0x2fc504: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x2FC504u;
    {
        const bool branch_taken_0x2fc504 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FC508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC504u;
        // 0x2fc508: 0xc600001c  lwc1        $f0, 0x1C($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fc504) {
            ctx->pc = 0x2FC588u;
            goto label_2fc588;
        }
    }
    ctx->pc = 0x2FC50Cu;
label_2fc50c:
    // 0x2fc50c: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x2FC50Cu;
    {
        const bool branch_taken_0x2fc50c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FC510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC50Cu;
        // 0x2fc510: 0xc6000020  lwc1        $f0, 0x20($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fc50c) {
            ctx->pc = 0x2FC588u;
            goto label_2fc588;
        }
    }
    ctx->pc = 0x2FC514u;
label_2fc514:
    // 0x2fc514: 0xc6010024  lwc1        $f1, 0x24($s0)
    ctx->pc = 0x2fc514u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2fc518:
    // 0x2fc518: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x2fc518u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x2fc51c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2fc51cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2fc520: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x2FC520u;
    {
        const bool branch_taken_0x2fc520 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FC524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC520u;
        // 0x2fc524: 0x46000802  mul.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fc520) {
            ctx->pc = 0x2FC588u;
            goto label_2fc588;
        }
    }
    ctx->pc = 0x2FC528u;
label_2fc528:
    // 0x2fc528: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2FC528u;
    {
        const bool branch_taken_0x2fc528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FC52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC528u;
        // 0x2fc52c: 0xc6010028  lwc1        $f1, 0x28($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fc528) {
            ctx->pc = 0x2FC53Cu;
            goto label_2fc53c;
        }
    }
    ctx->pc = 0x2FC530u;
label_2fc530:
    // 0x2fc530: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2FC530u;
    {
        const bool branch_taken_0x2fc530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FC534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC530u;
        // 0x2fc534: 0xc601002c  lwc1        $f1, 0x2C($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fc530) {
            ctx->pc = 0x2FC53Cu;
            goto label_2fc53c;
        }
    }
    ctx->pc = 0x2FC538u;
label_2fc538:
    // 0x2fc538: 0xc6010030  lwc1        $f1, 0x30($s0)
    ctx->pc = 0x2fc538u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2fc53c:
    // 0x2fc53c: 0x3c01437f  lui         $at, 0x437F
    ctx->pc = 0x2fc53cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17279 << 16));
    // 0x2fc540: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2fc540u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2fc544: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2FC544u;
    {
        const bool branch_taken_0x2fc544 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FC548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC544u;
        // 0x2fc548: 0x46000802  mul.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fc544) {
            ctx->pc = 0x2FC588u;
            goto label_2fc588;
        }
    }
    ctx->pc = 0x2FC54Cu;
label_2fc54c:
    // 0x2fc54c: 0x8e020058  lw          $v0, 0x58($s0)
    ctx->pc = 0x2fc54cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x2fc550: 0x21502  srl         $v0, $v0, 20
    ctx->pc = 0x2fc550u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 20));
    // 0x2fc554: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2fc554u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2fc558: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2FC558u;
    {
        const bool branch_taken_0x2fc558 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x2FC55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC558u;
        // 0x2fc55c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fc558) {
            ctx->pc = 0x2FC570u;
            goto label_2fc570;
        }
    }
    ctx->pc = 0x2FC560u;
    // 0x2fc560: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2fc560u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2fc564: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2fc564u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2fc568: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2FC568u;
    {
        const bool branch_taken_0x2fc568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FC56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC568u;
        // 0x2fc56c: 0x7bb10020  lq          $s1, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fc568) {
            ctx->pc = 0x2FC590u;
            goto label_2fc590;
        }
    }
    ctx->pc = 0x2FC570u;
label_2fc570:
    // 0x2fc570: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2fc570u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2fc574: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2fc574u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2fc578: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2FC578u;
    {
        const bool branch_taken_0x2fc578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FC57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC578u;
        // 0x2fc57c: 0x46000000  add.s       $f0, $f0, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fc578) {
            ctx->pc = 0x2FC588u;
            goto label_2fc588;
        }
    }
    ctx->pc = 0x2FC580u;
label_2fc580:
    // 0x2fc580: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x2fc580u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x2fc584: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2fc584u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2fc588:
    // 0x2fc588: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2fc588u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2fc58c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2fc58cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2fc590:
    // 0x2fc590: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2fc590u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2fc594: 0x3e00008  jr          $ra
    ctx->pc = 0x2FC594u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FC598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC594u;
        // 0x2fc598: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FC594u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2FC59Cu;
    // 0x2fc59c: 0x0  nop
    ctx->pc = 0x2fc59cu;
    // NOP
}
