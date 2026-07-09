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

// Function: FUN_001d9288
// Address: 0x1d9288 - 0x1d99e0
void FUN_001d9288_0x1d9288(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001d9288_0x1d9288");
#endif

    switch (ctx->pc) {
        case 0x1d92c0u: goto label_1d92c0;
        case 0x1d9324u: goto label_1d9324;
        case 0x1d9344u: goto label_1d9344;
        case 0x1d9374u: goto label_1d9374;
        case 0x1d93a8u: goto label_1d93a8;
        case 0x1d93d0u: goto label_1d93d0;
        case 0x1d93f8u: goto label_1d93f8;
        case 0x1d9460u: goto label_1d9460;
        case 0x1d947cu: goto label_1d947c;
        case 0x1d94d8u: goto label_1d94d8;
        case 0x1d9574u: goto label_1d9574;
        case 0x1d958cu: goto label_1d958c;
        case 0x1d95a0u: goto label_1d95a0;
        case 0x1d95b8u: goto label_1d95b8;
        case 0x1d95c0u: goto label_1d95c0;
        case 0x1d95d8u: goto label_1d95d8;
        case 0x1d9650u: goto label_1d9650;
        case 0x1d96b0u: goto label_1d96b0;
        case 0x1d9704u: goto label_1d9704;
        case 0x1d971cu: goto label_1d971c;
        case 0x1d9730u: goto label_1d9730;
        case 0x1d9750u: goto label_1d9750;
        case 0x1d9768u: goto label_1d9768;
        case 0x1d97b0u: goto label_1d97b0;
        case 0x1d97b4u: goto label_1d97b4;
        case 0x1d97ccu: goto label_1d97cc;
        case 0x1d98b0u: goto label_1d98b0;
        case 0x1d98c8u: goto label_1d98c8;
        case 0x1d98e0u: goto label_1d98e0;
        case 0x1d9918u: goto label_1d9918;
        case 0x1d9978u: goto label_1d9978;
        case 0x1d9994u: goto label_1d9994;
        default: break;
    }

    ctx->pc = 0x1d9288u;

    // 0x1d9288: 0x27bdfc40  addiu       $sp, $sp, -0x3C0
    ctx->pc = 0x1d9288u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966336));
    // 0x1d928c: 0x7fb003b0  sq          $s0, 0x3B0($sp)
    ctx->pc = 0x1d928cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 944), GPR_VEC(ctx, 16));
    // 0x1d9290: 0x7fb103a0  sq          $s1, 0x3A0($sp)
    ctx->pc = 0x1d9290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 928), GPR_VEC(ctx, 17));
    // 0x1d9294: 0x7fb20390  sq          $s2, 0x390($sp)
    ctx->pc = 0x1d9294u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 912), GPR_VEC(ctx, 18));
    // 0x1d9298: 0x7fbe0330  sq          $fp, 0x330($sp)
    ctx->pc = 0x1d9298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 816), GPR_VEC(ctx, 30));
    // 0x1d929c: 0xafa4030c  sw          $a0, 0x30C($sp)
    ctx->pc = 0x1d929cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 780), GPR_U32(ctx, 4));
    // 0x1d92a0: 0x7fb30380  sq          $s3, 0x380($sp)
    ctx->pc = 0x1d92a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 896), GPR_VEC(ctx, 19));
    // 0x1d92a4: 0x7fb40370  sq          $s4, 0x370($sp)
    ctx->pc = 0x1d92a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 880), GPR_VEC(ctx, 20));
    // 0x1d92a8: 0x7fb50360  sq          $s5, 0x360($sp)
    ctx->pc = 0x1d92a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 864), GPR_VEC(ctx, 21));
    // 0x1d92ac: 0x7fb60350  sq          $s6, 0x350($sp)
    ctx->pc = 0x1d92acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 848), GPR_VEC(ctx, 22));
    // 0x1d92b0: 0x7fb70340  sq          $s7, 0x340($sp)
    ctx->pc = 0x1d92b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 832), GPR_VEC(ctx, 23));
    // 0x1d92b4: 0xffbf0320  sd          $ra, 0x320($sp)
    ctx->pc = 0x1d92b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 800), GPR_U64(ctx, 31));
    // 0x1d92b8: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1D92B8u;
    SET_GPR_U32(ctx, 31, 0x1D92C0u);
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1D92B8u, 0x1D92C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D92C0u;
label_1d92c0:
    // 0x1d92c0: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x1d92c0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d92c4: 0x27b002f0  addiu       $s0, $sp, 0x2F0
    ctx->pc = 0x1d92c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 752));
    // 0x1d92c8: 0x1e2940  sll         $a1, $fp, 5
    ctx->pc = 0x1d92c8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 30), 5));
    // 0x1d92cc: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x1d92ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1d92d0: 0xbe2821  addu        $a1, $a1, $fp
    ctx->pc = 0x1d92d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 30)));
    // 0x1d92d4: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1D92D4u;
    {
        const bool branch_taken_0x1d92d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d92d4) {
            ctx->pc = 0x1D92D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D92D4u;
            // 0x1d92d8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D92DCu;
            goto label_1d92dc;
        }
    }
    ctx->pc = 0x1D92DCu;
label_1d92dc:
    // 0x1d92dc: 0xa2001a  div         $zero, $a1, $v0
    ctx->pc = 0x1d92dcu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1d92e0: 0xafa002f4  sw          $zero, 0x2F4($sp)
    ctx->pc = 0x1d92e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 756), GPR_U32(ctx, 0));
    // 0x1d92e4: 0xafa002f8  sw          $zero, 0x2F8($sp)
    ctx->pc = 0x1d92e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 760), GPR_U32(ctx, 0));
    // 0x1d92e8: 0x27a702f4  addiu       $a3, $sp, 0x2F4
    ctx->pc = 0x1d92e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 756));
    // 0x1d92ec: 0xafa002f0  sw          $zero, 0x2F0($sp)
    ctx->pc = 0x1d92ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 752), GPR_U32(ctx, 0));
    // 0x1d92f0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1d92f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d92f4: 0x8fa4030c  lw          $a0, 0x30C($sp)
    ctx->pc = 0x1d92f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 780)));
    // 0x1d92f8: 0x92020002  lbu         $v0, 0x2($s0)
    ctx->pc = 0x1d92f8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x1d92fc: 0x92030001  lbu         $v1, 0x1($s0)
    ctx->pc = 0x1d92fcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x1d9300: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x1d9300u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x1d9304: 0xa2020002  sb          $v0, 0x2($s0)
    ctx->pc = 0x1d9304u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x1d9308: 0x34630080  ori         $v1, $v1, 0x80
    ctx->pc = 0x1d9308u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)128);
    // 0x1d930c: 0xa2030001  sb          $v1, 0x1($s0)
    ctx->pc = 0x1d930cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x1d9310: 0x2812  mflo        $a1
    ctx->pc = 0x1d9310u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x1d9314: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x1d9314u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1d9318: 0x3c51023  subu        $v0, $fp, $a1
    ctx->pc = 0x1d9318u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 30), GPR_U32(ctx, 5)));
    // 0x1d931c: 0xc074c42  jal         func_1D3108
    ctx->pc = 0x1D931Cu;
    SET_GPR_U32(ctx, 31, 0x1D9324u);
    ctx->pc = 0x1D9320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D931Cu;
    // 0x1d9320: 0x3051ffff  andi        $s1, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3108u, 0x1D931Cu, 0x1D9324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9324u;
label_1d9324:
    // 0x1d9324: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1d9324u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9328: 0x164001a1  bnez        $s2, . + 4 + (0x1A1 << 2)
    ctx->pc = 0x1D9328u;
    {
        const bool branch_taken_0x1d9328 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D932Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9328u;
        // 0x1d932c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9328) {
            ctx->pc = 0x1D99B0u;
            goto label_1d99b0;
        }
    }
    ctx->pc = 0x1D9330u;
    // 0x1d9330: 0x8fa4030c  lw          $a0, 0x30C($sp)
    ctx->pc = 0x1d9330u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 780)));
    // 0x1d9334: 0x27a702f8  addiu       $a3, $sp, 0x2F8
    ctx->pc = 0x1d9334u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 760));
    // 0x1d9338: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1d9338u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d933c: 0xc074c4c  jal         func_1D3130
    ctx->pc = 0x1D933Cu;
    SET_GPR_U32(ctx, 31, 0x1D9344u);
    ctx->pc = 0x1D9340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D933Cu;
    // 0x1d9340: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3130u, 0x1D933Cu, 0x1D9344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9344u;
label_1d9344:
    // 0x1d9344: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1d9344u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9348: 0x16400199  bnez        $s2, . + 4 + (0x199 << 2)
    ctx->pc = 0x1D9348u;
    {
        const bool branch_taken_0x1d9348 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D934Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9348u;
        // 0x1d934c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9348) {
            ctx->pc = 0x1D99B0u;
            goto label_1d99b0;
        }
    }
    ctx->pc = 0x1D9350u;
    // 0x1d9350: 0x8fa202f4  lw          $v0, 0x2F4($sp)
    ctx->pc = 0x1d9350u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 756)));
    // 0x1d9354: 0x10400195  beqz        $v0, . + 4 + (0x195 << 2)
    ctx->pc = 0x1D9354u;
    {
        const bool branch_taken_0x1d9354 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9354u;
        // 0x1d9358: 0x8fa202f8  lw          $v0, 0x2F8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 760)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9354) {
            ctx->pc = 0x1D99ACu;
            goto label_1d99ac;
        }
    }
    ctx->pc = 0x1D935Cu;
    // 0x1d935c: 0x10400193  beqz        $v0, . + 4 + (0x193 << 2)
    ctx->pc = 0x1D935Cu;
    {
        const bool branch_taken_0x1d935c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D935Cu;
        // 0x1d9360: 0x27b000b0  addiu       $s0, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d935c) {
            ctx->pc = 0x1D99ACu;
            goto label_1d99ac;
        }
    }
    ctx->pc = 0x1D9364u;
    // 0x1d9364: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1d9364u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d9368: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1d9368u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d936c: 0xc18e928  jal         func_63A4A0
    ctx->pc = 0x1D936Cu;
    SET_GPR_U32(ctx, 31, 0x1D9374u);
    ctx->pc = 0x1D9370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D936Cu;
    // 0x1d9370: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A4A0u, 0x1D936Cu, 0x1D9374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9374u;
label_1d9374:
    // 0x1d9374: 0x27c2ffff  addiu       $v0, $fp, -0x1
    ctx->pc = 0x1d9374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 4294967295));
    // 0x1d9378: 0x27a30100  addiu       $v1, $sp, 0x100
    ctx->pc = 0x1d9378u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1d937c: 0x27a70150  addiu       $a3, $sp, 0x150
    ctx->pc = 0x1d937cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x1d9380: 0x27b40060  addiu       $s4, $sp, 0x60
    ctx->pc = 0x1d9380u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1d9384: 0xafa20318  sw          $v0, 0x318($sp)
    ctx->pc = 0x1d9384u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 792), GPR_U32(ctx, 2));
    // 0x1d9388: 0x200682d  daddu       $t5, $s0, $zero
    ctx->pc = 0x1d9388u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d938c: 0xafa30310  sw          $v1, 0x310($sp)
    ctx->pc = 0x1d938cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 784), GPR_U32(ctx, 3));
    // 0x1d9390: 0x27b50270  addiu       $s5, $sp, 0x270
    ctx->pc = 0x1d9390u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 624));
    // 0x1d9394: 0xafa70314  sw          $a3, 0x314($sp)
    ctx->pc = 0x1d9394u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 788), GPR_U32(ctx, 7));
    // 0x1d9398: 0x27b702c0  addiu       $s7, $sp, 0x2C0
    ctx->pc = 0x1d9398u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 704));
    // 0x1d939c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1d939cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d93a0: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x1d93a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x1d93a4: 0x0  nop
    ctx->pc = 0x1d93a4u;
    // NOP
label_1d93a8:
    // 0x1d93a8: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x1d93a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1d93ac: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1d93acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1d93b0: 0xac510000  sw          $s1, 0x0($v0)
    ctx->pc = 0x1d93b0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
    // 0x1d93b4: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x1d93b4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1d93b8: 0x2e220011  sltiu       $v0, $s1, 0x11
    ctx->pc = 0x1d93b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x1d93bc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D93BCu;
    {
        const bool branch_taken_0x1d93bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D93C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D93BCu;
        // 0x1d93c0: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d93bc) {
            ctx->pc = 0x1D93A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d93a8;
        }
    }
    ctx->pc = 0x1D93C4u;
    // 0x1d93c4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1d93c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d93c8: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x1d93c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1d93cc: 0x0  nop
    ctx->pc = 0x1d93ccu;
    // NOP
label_1d93d0:
    // 0x1d93d0: 0x3069ffff  andi        $t1, $v1, 0xFFFF
    ctx->pc = 0x1d93d0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1d93d4: 0x2d220011  sltiu       $v0, $t1, 0x11
    ctx->pc = 0x1d93d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x1d93d8: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1D93D8u;
    {
        const bool branch_taken_0x1d93d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D93DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D93D8u;
        // 0x1d93dc: 0x60602d  daddu       $t4, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d93d8) {
            ctx->pc = 0x1D9440u;
            goto label_1d9440;
        }
    }
    ctx->pc = 0x1D93E0u;
    // 0x1d93e0: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x1d93e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x1d93e4: 0x1a0502d  daddu       $t2, $t5, $zero
    ctx->pc = 0x1d93e4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d93e8: 0x2823021  addu        $a2, $s4, $v0
    ctx->pc = 0x1d93e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x1d93ec: 0x1422021  addu        $a0, $t2, $v0
    ctx->pc = 0x1d93ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 2)));
    // 0x1d93f0: 0x280582d  daddu       $t3, $s4, $zero
    ctx->pc = 0x1d93f0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d93f4: 0x93880  sll         $a3, $t1, 2
    ctx->pc = 0x1d93f4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
label_1d93f8:
    // 0x1d93f8: 0x8c880000  lw          $t0, 0x0($a0)
    ctx->pc = 0x1d93f8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d93fc: 0x1472821  addu        $a1, $t2, $a3
    ctx->pc = 0x1d93fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 7)));
    // 0x1d9400: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x1d9400u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1d9404: 0x103102b  sltu        $v0, $t0, $v1
    ctx->pc = 0x1d9404u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1d9408: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D9408u;
    {
        const bool branch_taken_0x1d9408 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D940Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9408u;
        // 0x1d940c: 0x25220001  addiu       $v0, $t1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9408) {
            ctx->pc = 0x1D9430u;
            goto label_1d9430;
        }
    }
    ctx->pc = 0x1D9410u;
    // 0x1d9410: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x1d9410u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x1d9414: 0xaca80000  sw          $t0, 0x0($a1)
    ctx->pc = 0x1d9414u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 8));
    // 0x1d9418: 0x1671821  addu        $v1, $t3, $a3
    ctx->pc = 0x1d9418u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 7)));
    // 0x1d941c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1d941cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1d9420: 0x8cd00000  lw          $s0, 0x0($a2)
    ctx->pc = 0x1d9420u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1d9424: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x1d9424u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x1d9428: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x1d9428u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
    // 0x1d942c: 0x25220001  addiu       $v0, $t1, 0x1
    ctx->pc = 0x1d942cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
label_1d9430:
    // 0x1d9430: 0x3049ffff  andi        $t1, $v0, 0xFFFF
    ctx->pc = 0x1d9430u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d9434: 0x2d230011  sltiu       $v1, $t1, 0x11
    ctx->pc = 0x1d9434u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x1d9438: 0x1460ffef  bnez        $v1, . + 4 + (-0x11 << 2)
    ctx->pc = 0x1D9438u;
    {
        const bool branch_taken_0x1d9438 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D943Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9438u;
        // 0x1d943c: 0x93880  sll         $a3, $t1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9438) {
            ctx->pc = 0x1D93F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d93f8;
        }
    }
    ctx->pc = 0x1D9440u;
label_1d9440:
    // 0x1d9440: 0x3191ffff  andi        $s1, $t4, 0xFFFF
    ctx->pc = 0x1d9440u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)65535);
    // 0x1d9444: 0x2e220011  sltiu       $v0, $s1, 0x11
    ctx->pc = 0x1d9444u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x1d9448: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x1D9448u;
    {
        const bool branch_taken_0x1d9448 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D944Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9448u;
        // 0x1d944c: 0x26230001  addiu       $v1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9448) {
            ctx->pc = 0x1D93D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d93d0;
        }
    }
    ctx->pc = 0x1D9450u;
    // 0x1d9450: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1d9450u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9454: 0x2416006c  addiu       $s6, $zero, 0x6C
    ctx->pc = 0x1d9454u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x1d9458: 0x24130064  addiu       $s3, $zero, 0x64
    ctx->pc = 0x1d9458u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1d945c: 0x0  nop
    ctx->pc = 0x1d945cu;
    // NOP
label_1d9460:
    // 0x1d9460: 0x8fa30310  lw          $v1, 0x310($sp)
    ctx->pc = 0x1d9460u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 784)));
    // 0x1d9464: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x1d9464u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x1d9468: 0x8fa50318  lw          $a1, 0x318($sp)
    ctx->pc = 0x1d9468u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 792)));
    // 0x1d946c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1d946cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9470: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x1d9470u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1d9474: 0xc074be6  jal         func_1D2F98
    ctx->pc = 0x1D9474u;
    SET_GPR_U32(ctx, 31, 0x1D947Cu);
    ctx->pc = 0x1D9478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9474u;
    // 0x1d9478: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2F98u, 0x1D9474u, 0x1D947Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D947Cu;
label_1d947c:
    // 0x1d947c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1d947cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9480: 0x1640000c  bnez        $s2, . + 4 + (0xC << 2)
    ctx->pc = 0x1D9480u;
    {
        const bool branch_taken_0x1d9480 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D9484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9480u;
        // 0x1d9484: 0x26230001  addiu       $v1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9480) {
            ctx->pc = 0x1D94B4u;
            goto label_1d94b4;
        }
    }
    ctx->pc = 0x1D9488u;
    // 0x1d9488: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1d9488u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d948c: 0x52600001  beql        $s3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1D948Cu;
    {
        const bool branch_taken_0x1d948c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d948c) {
            ctx->pc = 0x1D9490u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D948Cu;
            // 0x1d9490: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D9494u;
            goto label_1d9494;
        }
    }
    ctx->pc = 0x1D9494u;
label_1d9494:
    // 0x1d9494: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x1d9494u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1d9498: 0x561018  mult        $v0, $v0, $s6
    ctx->pc = 0x1d9498u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1d949c: 0x2e230011  sltiu       $v1, $s1, 0x11
    ctx->pc = 0x1d949cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x1d94a0: 0x24420032  addiu       $v0, $v0, 0x32
    ctx->pc = 0x1d94a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 50));
    // 0x1d94a4: 0x53001b  divu        $zero, $v0, $s3
    ctx->pc = 0x1d94a4u;
    { uint32_t divisor = GPR_U32(ctx, 19); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1d94a8: 0x1012  mflo        $v0
    ctx->pc = 0x1d94a8u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1d94ac: 0x1460ffec  bnez        $v1, . + 4 + (-0x14 << 2)
    ctx->pc = 0x1D94ACu;
    {
        const bool branch_taken_0x1d94ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D94B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D94ACu;
        // 0x1d94b0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d94ac) {
            ctx->pc = 0x1D9460u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d9460;
        }
    }
    ctx->pc = 0x1D94B4u;
label_1d94b4:
    // 0x1d94b4: 0x16400030  bnez        $s2, . + 4 + (0x30 << 2)
    ctx->pc = 0x1D94B4u;
    {
        const bool branch_taken_0x1d94b4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D94B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D94B4u;
        // 0x1d94b8: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d94b4) {
            ctx->pc = 0x1D9578u;
            goto label_1d9578;
        }
    }
    ctx->pc = 0x1D94BCu;
    // 0x1d94bc: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1d94bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d94c0: 0x27a702f8  addiu       $a3, $sp, 0x2F8
    ctx->pc = 0x1d94c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 760));
    // 0x1d94c4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1d94c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d94c8: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x1d94c8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1d94cc: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1d94ccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d94d0: 0x27a50260  addiu       $a1, $sp, 0x260
    ctx->pc = 0x1d94d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 608));
    // 0x1d94d4: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x1d94d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_1d94d8:
    // 0x1d94d8: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x1d94d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x1d94dc: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x1d94dcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d94e0: 0x130102a  slt         $v0, $t1, $s0
    ctx->pc = 0x1d94e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1d94e4: 0x26030007  addiu       $v1, $s0, 0x7
    ctx->pc = 0x1d94e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 7));
    // 0x1d94e8: 0x202180b  movn        $v1, $s0, $v0
    ctx->pc = 0x1d94e8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 16));
    // 0x1d94ec: 0x318c3  sra         $v1, $v1, 3
    ctx->pc = 0x1d94ecu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 3));
    // 0x1d94f0: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1d94f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1d94f4: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x1d94f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x1d94f8: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x1d94f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1d94fc: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x1d94fcu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1d9500: 0x481004  sllv        $v0, $t0, $v0
    ctx->pc = 0x1d9500u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), GPR_U32(ctx, 2) & 0x1F));
    // 0x1d9504: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x1d9504u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x1d9508: 0x14820009  bne         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D9508u;
    {
        const bool branch_taken_0x1d9508 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D950Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9508u;
        // 0x1d950c: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9508) {
            ctx->pc = 0x1D9530u;
            goto label_1d9530;
        }
    }
    ctx->pc = 0x1D9510u;
    // 0x1d9510: 0x26c20001  addiu       $v0, $s6, 0x1
    ctx->pc = 0x1d9510u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x1d9514: 0x161880  sll         $v1, $s6, 2
    ctx->pc = 0x1d9514u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
    // 0x1d9518: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x1d9518u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1d951c: 0x3056ffff  andi        $s6, $v0, 0xFFFF
    ctx->pc = 0x1d951cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d9520: 0x2ec20003  sltiu       $v0, $s6, 0x3
    ctx->pc = 0x1d9520u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x1d9524: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D9524u;
    {
        const bool branch_taken_0x1d9524 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9524u;
        // 0x1d9528: 0xac700000  sw          $s0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9524) {
            ctx->pc = 0x1D9540u;
            goto label_1d9540;
        }
    }
    ctx->pc = 0x1D952Cu;
    // 0x1d952c: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x1d952cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_1d9530:
    // 0x1d9530: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x1d9530u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d9534: 0x2e230011  sltiu       $v1, $s1, 0x11
    ctx->pc = 0x1d9534u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x1d9538: 0x1460ffe7  bnez        $v1, . + 4 + (-0x19 << 2)
    ctx->pc = 0x1D9538u;
    {
        const bool branch_taken_0x1d9538 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D953Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9538u;
        // 0x1d953c: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9538) {
            ctx->pc = 0x1D94D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d94d8;
        }
    }
    ctx->pc = 0x1D9540u;
label_1d9540:
    // 0x1d9540: 0x1640000e  bnez        $s2, . + 4 + (0xE << 2)
    ctx->pc = 0x1D9540u;
    {
        const bool branch_taken_0x1d9540 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D9544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9540u;
        // 0x1d9544: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9540) {
            ctx->pc = 0x1D957Cu;
            goto label_1d957c;
        }
    }
    ctx->pc = 0x1D9548u;
    // 0x1d9548: 0x3c075941  lui         $a3, 0x5941
    ctx->pc = 0x1d9548u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)22849 << 16));
    // 0x1d954c: 0x3c085448  lui         $t0, 0x5448
    ctx->pc = 0x1d954cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)21576 << 16));
    // 0x1d9550: 0x8fa4030c  lw          $a0, 0x30C($sp)
    ctx->pc = 0x1d9550u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 780)));
    // 0x1d9554: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d9554u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9558: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1d9558u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d955c: 0x34e74c50  ori         $a3, $a3, 0x4C50
    ctx->pc = 0x1d955cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)19536);
    // 0x1d9560: 0x35084344  ori         $t0, $t0, 0x4344
    ctx->pc = 0x1d9560u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)17220);
    // 0x1d9564: 0x240903ff  addiu       $t1, $zero, 0x3FF
    ctx->pc = 0x1d9564u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1d9568: 0x27aa01e0  addiu       $t2, $sp, 0x1E0
    ctx->pc = 0x1d9568u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
    // 0x1d956c: 0xc1913d0  jal         func_644F40
    ctx->pc = 0x1D956Cu;
    SET_GPR_U32(ctx, 31, 0x1D9574u);
    ctx->pc = 0x1D9570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D956Cu;
    // 0x1d9570: 0x27ab0160  addiu       $t3, $sp, 0x160 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x644F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x644F40u, 0x1D956Cu, 0x1D9574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9574u;
label_1d9574:
    // 0x1d9574: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1d9574u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d9578:
    // 0x1d9578: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1d9578u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1d957c:
    // 0x1d957c: 0x24050044  addiu       $a1, $zero, 0x44
    ctx->pc = 0x1d957cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x1d9580: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1d9580u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9584: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1D9584u;
    SET_GPR_U32(ctx, 31, 0x1D958Cu);
    ctx->pc = 0x1D9588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9584u;
    // 0x1d9588: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1D9584u, 0x1D958Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D958Cu;
label_1d958c:
    // 0x1d958c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1d958cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9590: 0x24050022  addiu       $a1, $zero, 0x22
    ctx->pc = 0x1d9590u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x1d9594: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1d9594u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9598: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1D9598u;
    SET_GPR_U32(ctx, 31, 0x1D95A0u);
    ctx->pc = 0x1D959Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9598u;
    // 0x1d959c: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1D9598u, 0x1D95A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D95A0u;
label_1d95a0:
    // 0x1d95a0: 0x1640004b  bnez        $s2, . + 4 + (0x4B << 2)
    ctx->pc = 0x1D95A0u;
    {
        const bool branch_taken_0x1d95a0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d95a0) {
            ctx->pc = 0x1D96D0u;
            goto label_1d96d0;
        }
    }
    ctx->pc = 0x1D95A8u;
    // 0x1d95a8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1d95a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d95ac: 0x27b40160  addiu       $s4, $sp, 0x160
    ctx->pc = 0x1d95acu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x1d95b0: 0x27b301e0  addiu       $s3, $sp, 0x1E0
    ctx->pc = 0x1d95b0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
    // 0x1d95b4: 0x0  nop
    ctx->pc = 0x1d95b4u;
    // NOP
label_1d95b8:
    // 0x1d95b8: 0xc191346  jal         func_644D18
    ctx->pc = 0x1D95B8u;
    SET_GPR_U32(ctx, 31, 0x1D95C0u);
    ctx->pc = 0x1D95BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D95B8u;
    // 0x1d95bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x644D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x644D18u, 0x1D95B8u, 0x1D95C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D95C0u;
label_1d95c0:
    // 0x1d95c0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1d95c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d95c4: 0x2ca20015  sltiu       $v0, $a1, 0x15
    ctx->pc = 0x1d95c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x1d95c8: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1D95C8u;
    {
        const bool branch_taken_0x1d95c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D95CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D95C8u;
        // 0x1d95cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d95c8) {
            ctx->pc = 0x1D9620u;
            goto label_1d9620;
        }
    }
    ctx->pc = 0x1D95D0u;
    // 0x1d95d0: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x1D95D0u;
    SET_GPR_U32(ctx, 31, 0x1D95D8u);
    ctx->pc = 0x1D95D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D95D0u;
    // 0x1d95d4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x1D95D0u, 0x1D95D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D95D8u;
label_1d95d8:
    // 0x1d95d8: 0x112080  sll         $a0, $s1, 2
    ctx->pc = 0x1d95d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x1d95dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d95dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d95e0: 0x2841021  addu        $v0, $s4, $a0
    ctx->pc = 0x1d95e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
    // 0x1d95e4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1d95e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d95e8: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x1d95e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1d95ec: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1D95ECu;
    {
        const bool branch_taken_0x1d95ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D95F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D95ECu;
        // 0x1d95f0: 0x102880  sll         $a1, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d95ec) {
            ctx->pc = 0x1D9620u;
            goto label_1d9620;
        }
    }
    ctx->pc = 0x1D95F4u;
    // 0x1d95f4: 0x2641021  addu        $v0, $s3, $a0
    ctx->pc = 0x1d95f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    // 0x1d95f8: 0x2a52821  addu        $a1, $s5, $a1
    ctx->pc = 0x1d95f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 5)));
    // 0x1d95fc: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x1d95fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d9600: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x1d9600u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1d9604: 0x102040  sll         $a0, $s0, 1
    ctx->pc = 0x1d9604u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x1d9608: 0x2e42021  addu        $a0, $s7, $a0
    ctx->pc = 0x1d9608u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
    // 0x1d960c: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1d960cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1d9610: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x1d9610u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x1d9614: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x1d9614u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d9618: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1d9618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1d961c: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x1d961cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
label_1d9620:
    // 0x1d9620: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x1d9620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1d9624: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x1d9624u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d9628: 0x2e23001d  sltiu       $v1, $s1, 0x1D
    ctx->pc = 0x1d9628u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)29) ? 1 : 0);
    // 0x1d962c: 0x1460ffe2  bnez        $v1, . + 4 + (-0x1E << 2)
    ctx->pc = 0x1D962Cu;
    {
        const bool branch_taken_0x1d962c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d962c) {
            ctx->pc = 0x1D95B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d95b8;
        }
    }
    ctx->pc = 0x1D9634u;
    // 0x1d9634: 0x16400026  bnez        $s2, . + 4 + (0x26 << 2)
    ctx->pc = 0x1D9634u;
    {
        const bool branch_taken_0x1d9634 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D9638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9634u;
        // 0x1d9638: 0x2402001e  addiu       $v0, $zero, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9634) {
            ctx->pc = 0x1D96D0u;
            goto label_1d96d0;
        }
    }
    ctx->pc = 0x1D963Cu;
    // 0x1d963c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1d963cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9640: 0x3c29818  mult        $s3, $fp, $v0
    ctx->pc = 0x1d9640u;
    { int64_t result = (int64_t)GPR_S32(ctx, 30) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 19, (int32_t)result); }
    // 0x1d9644: 0x2414006c  addiu       $s4, $zero, 0x6C
    ctx->pc = 0x1d9644u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x1d9648: 0x24100064  addiu       $s0, $zero, 0x64
    ctx->pc = 0x1d9648u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1d964c: 0x111040  sll         $v0, $s1, 1
    ctx->pc = 0x1d964cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
label_1d9650:
    // 0x1d9650: 0x2e21021  addu        $v0, $s7, $v0
    ctx->pc = 0x1d9650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x1d9654: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x1d9654u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d9658: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1D9658u;
    {
        const bool branch_taken_0x1d9658 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D965Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9658u;
        // 0x1d965c: 0x112080  sll         $a0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9658) {
            ctx->pc = 0x1D9690u;
            goto label_1d9690;
        }
    }
    ctx->pc = 0x1D9660u;
    // 0x1d9660: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1D9660u;
    {
        const bool branch_taken_0x1d9660 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d9660) {
            ctx->pc = 0x1D9664u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D9660u;
            // 0x1d9664: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D9668u;
            goto label_1d9668;
        }
    }
    ctx->pc = 0x1D9668u;
label_1d9668:
    // 0x1d9668: 0x2a42021  addu        $a0, $s5, $a0
    ctx->pc = 0x1d9668u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
    // 0x1d966c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1d966cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d9670: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x1d9670u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1d9674: 0x1012  mflo        $v0
    ctx->pc = 0x1d9674u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1d9678: 0x541018  mult        $v0, $v0, $s4
    ctx->pc = 0x1d9678u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1d967c: 0x24420032  addiu       $v0, $v0, 0x32
    ctx->pc = 0x1d967cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 50));
    // 0x1d9680: 0x50001b  divu        $zero, $v0, $s0
    ctx->pc = 0x1d9680u;
    { uint32_t divisor = GPR_U32(ctx, 16); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1d9684: 0x1012  mflo        $v0
    ctx->pc = 0x1d9684u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1d9688: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1D9688u;
    {
        const bool branch_taken_0x1d9688 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D968Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9688u;
        // 0x1d968c: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9688) {
            ctx->pc = 0x1D96BCu;
            goto label_1d96bc;
        }
    }
    ctx->pc = 0x1D9690u;
label_1d9690:
    // 0x1d9690: 0x270001a  div         $zero, $s3, $s0
    ctx->pc = 0x1d9690u;
    { int32_t divisor = GPR_S32(ctx, 16);    int32_t dividend = GPR_S32(ctx, 19);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1d9694: 0x113080  sll         $a2, $s1, 2
    ctx->pc = 0x1d9694u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x1d9698: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1D9698u;
    {
        const bool branch_taken_0x1d9698 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d9698) {
            ctx->pc = 0x1D969Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D9698u;
            // 0x1d969c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D96A0u;
            goto label_1d96a0;
        }
    }
    ctx->pc = 0x1D96A0u;
label_1d96a0:
    // 0x1d96a0: 0x2a63021  addu        $a2, $s5, $a2
    ctx->pc = 0x1d96a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 6)));
    // 0x1d96a4: 0x2812  mflo        $a1
    ctx->pc = 0x1d96a4u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x1d96a8: 0xc074be6  jal         func_1D2F98
    ctx->pc = 0x1D96A8u;
    SET_GPR_U32(ctx, 31, 0x1D96B0u);
    ctx->pc = 0x1D96ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D96A8u;
    // 0x1d96ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2F98u, 0x1D96A8u, 0x1D96B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D96B0u;
label_1d96b0:
    // 0x1d96b0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1d96b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d96b4: 0x16400006  bnez        $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D96B4u;
    {
        const bool branch_taken_0x1d96b4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d96b4) {
            ctx->pc = 0x1D96D0u;
            goto label_1d96d0;
        }
    }
    ctx->pc = 0x1D96BCu;
label_1d96bc:
    // 0x1d96bc: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x1d96bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1d96c0: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x1d96c0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d96c4: 0x2e230011  sltiu       $v1, $s1, 0x11
    ctx->pc = 0x1d96c4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x1d96c8: 0x1460ffe1  bnez        $v1, . + 4 + (-0x1F << 2)
    ctx->pc = 0x1D96C8u;
    {
        const bool branch_taken_0x1d96c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D96CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D96C8u;
        // 0x1d96cc: 0x111040  sll         $v0, $s1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d96c8) {
            ctx->pc = 0x1D9650u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d9650;
        }
    }
    ctx->pc = 0x1D96D0u;
label_1d96d0:
    // 0x1d96d0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1d96d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1d96d4: 0xafa00050  sw          $zero, 0x50($sp)
    ctx->pc = 0x1d96d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    // 0x1d96d8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1d96d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1d96dc: 0xa7a00054  sh          $zero, 0x54($sp)
    ctx->pc = 0x1d96dcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 84), (uint16_t)GPR_U32(ctx, 0));
    // 0x1d96e0: 0xafa20058  sw          $v0, 0x58($sp)
    ctx->pc = 0x1d96e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 2));
    // 0x1d96e4: 0x16400008  bnez        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D96E4u;
    {
        const bool branch_taken_0x1d96e4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D96E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D96E4u;
        // 0x1d96e8: 0xafa0005c  sw          $zero, 0x5C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d96e4) {
            ctx->pc = 0x1D9708u;
            goto label_1d9708;
        }
    }
    ctx->pc = 0x1D96ECu;
    // 0x1d96ec: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d96ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1d96f0: 0x8fa7030c  lw          $a3, 0x30C($sp)
    ctx->pc = 0x1d96f0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 780)));
    // 0x1d96f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d96f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d96f8: 0x24a57ed0  addiu       $a1, $a1, 0x7ED0
    ctx->pc = 0x1d96f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32464));
    // 0x1d96fc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D96FCu;
    SET_GPR_U32(ctx, 31, 0x1D9704u);
    ctx->pc = 0x1D9700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D96FCu;
    // 0x1d9700: 0x27a60050  addiu       $a2, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D96FCu, 0x1D9704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9704u;
label_1d9704:
    // 0x1d9704: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1d9704u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d9708:
    // 0x1d9708: 0x8fa40314  lw          $a0, 0x314($sp)
    ctx->pc = 0x1d9708u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 788)));
    // 0x1d970c: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x1d970cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1d9710: 0x24067fff  addiu       $a2, $zero, 0x7FFF
    ctx->pc = 0x1d9710u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1d9714: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1D9714u;
    SET_GPR_U32(ctx, 31, 0x1D971Cu);
    ctx->pc = 0x1D9718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9714u;
    // 0x1d9718: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1D9714u, 0x1D971Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D971Cu;
label_1d971c:
    // 0x1d971c: 0x16400053  bnez        $s2, . + 4 + (0x53 << 2)
    ctx->pc = 0x1D971Cu;
    {
        const bool branch_taken_0x1d971c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D9720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D971Cu;
        // 0x1d9720: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d971c) {
            ctx->pc = 0x1D986Cu;
            goto label_1d986c;
        }
    }
    ctx->pc = 0x1D9724u;
    // 0x1d9724: 0x241effff  addiu       $fp, $zero, -0x1
    ctx->pc = 0x1d9724u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1d9728: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x1d9728u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d972c: 0x3c020012  lui         $v0, 0x12
    ctx->pc = 0x1d972cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
label_1d9730:
    // 0x1d9730: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d9730u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9734: 0x24457f28  addiu       $a1, $v0, 0x7F28
    ctx->pc = 0x1d9734u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 32552));
    // 0x1d9738: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x1d9738u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1d973c: 0x27a702fc  addiu       $a3, $sp, 0x2FC
    ctx->pc = 0x1d973cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 764));
    // 0x1d9740: 0x27a80300  addiu       $t0, $sp, 0x300
    ctx->pc = 0x1d9740u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 768));
    // 0x1d9744: 0x27a90304  addiu       $t1, $sp, 0x304
    ctx->pc = 0x1d9744u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 772));
    // 0x1d9748: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D9748u;
    SET_GPR_U32(ctx, 31, 0x1D9750u);
    ctx->pc = 0x1D974Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9748u;
    // 0x1d974c: 0x27aa0308  addiu       $t2, $sp, 0x308 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D9748u, 0x1D9750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9750u;
label_1d9750:
    // 0x1d9750: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1d9750u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9754: 0x16400045  bnez        $s2, . + 4 + (0x45 << 2)
    ctx->pc = 0x1D9754u;
    {
        const bool branch_taken_0x1d9754 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D9758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9754u;
        // 0x1d9758: 0x8fa50300  lw          $a1, 0x300($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 768)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9754) {
            ctx->pc = 0x1D986Cu;
            goto label_1d986c;
        }
    }
    ctx->pc = 0x1D975Cu;
    // 0x1d975c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d975cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9760: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x1D9760u;
    SET_GPR_U32(ctx, 31, 0x1D9768u);
    ctx->pc = 0x1D9764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9760u;
    // 0x1d9764: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x1D9760u, 0x1D9768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9768u;
label_1d9768:
    // 0x1d9768: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d9768u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d976c: 0x3d0182a  slt         $v1, $fp, $s0
    ctx->pc = 0x1d976cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 30) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1d9770: 0x26020007  addiu       $v0, $s0, 0x7
    ctx->pc = 0x1d9770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 7));
    // 0x1d9774: 0x203100b  movn        $v0, $s0, $v1
    ctx->pc = 0x1d9774u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
    // 0x1d9778: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x1d9778u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
    // 0x1d977c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1d977cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1d9780: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1d9780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1d9784: 0x2031823  subu        $v1, $s0, $v1
    ctx->pc = 0x1d9784u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1d9788: 0x244202f4  addiu       $v0, $v0, 0x2F4
    ctx->pc = 0x1d9788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 756));
    // 0x1d978c: 0x771804  sllv        $v1, $s7, $v1
    ctx->pc = 0x1d978cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 23), GPR_U32(ctx, 3) & 0x1F));
    // 0x1d9790: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x1d9790u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d9794: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x1d9794u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1d9798: 0x14830032  bne         $a0, $v1, . + 4 + (0x32 << 2)
    ctx->pc = 0x1D9798u;
    {
        const bool branch_taken_0x1d9798 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x1D979Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9798u;
        // 0x1d979c: 0x8fa20304  lw          $v0, 0x304($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 772)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9798) {
            ctx->pc = 0x1D9864u;
            goto label_1d9864;
        }
    }
    ctx->pc = 0x1D97A0u;
    // 0x1d97a0: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x1D97A0u;
    {
        const bool branch_taken_0x1d97a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D97A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D97A0u;
        // 0x1d97a4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d97a0) {
            ctx->pc = 0x1D9864u;
            goto label_1d9864;
        }
    }
    ctx->pc = 0x1D97A8u;
    // 0x1d97a8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1D97A8u;
    {
        const bool branch_taken_0x1d97a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D97ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D97A8u;
        // 0x1d97ac: 0x27b30160  addiu       $s3, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d97a8) {
            ctx->pc = 0x1D97B8u;
            goto label_1d97b8;
        }
    }
    ctx->pc = 0x1D97B0u;
label_1d97b0:
    // 0x1d97b0: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x1d97b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_1d97b4:
    // 0x1d97b4: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x1d97b4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1d97b8:
    // 0x1d97b8: 0x2e22001d  sltiu       $v0, $s1, 0x1D
    ctx->pc = 0x1d97b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)29) ? 1 : 0);
    // 0x1d97bc: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1D97BCu;
    {
        const bool branch_taken_0x1d97bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D97C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D97BCu;
        // 0x1d97c0: 0x8fa30310  lw          $v1, 0x310($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 784)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d97bc) {
            ctx->pc = 0x1D97F4u;
            goto label_1d97f4;
        }
    }
    ctx->pc = 0x1D97C4u;
    // 0x1d97c4: 0xc191346  jal         func_644D18
    ctx->pc = 0x1D97C4u;
    SET_GPR_U32(ctx, 31, 0x1D97CCu);
    ctx->pc = 0x1D97C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D97C4u;
    // 0x1d97c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x644D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x644D18u, 0x1D97C4u, 0x1D97CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D97CCu;
label_1d97cc:
    // 0x1d97cc: 0x2c420015  sltiu       $v0, $v0, 0x15
    ctx->pc = 0x1d97ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x1d97d0: 0x1040fff7  beqz        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1D97D0u;
    {
        const bool branch_taken_0x1d97d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D97D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D97D0u;
        // 0x1d97d4: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d97d0) {
            ctx->pc = 0x1D97B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d97b0;
        }
    }
    ctx->pc = 0x1D97D8u;
    // 0x1d97d8: 0x8fa402fc  lw          $a0, 0x2FC($sp)
    ctx->pc = 0x1d97d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 764)));
    // 0x1d97dc: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x1d97dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x1d97e0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1d97e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d97e4: 0x1483fff3  bne         $a0, $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x1D97E4u;
    {
        const bool branch_taken_0x1d97e4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x1D97E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D97E4u;
        // 0x1d97e8: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d97e4) {
            ctx->pc = 0x1D97B4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d97b4;
        }
    }
    ctx->pc = 0x1D97ECu;
    // 0x1d97ec: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x1D97ECu;
    {
        const bool branch_taken_0x1d97ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d97ec) {
            ctx->pc = 0x1D9864u;
            goto label_1d9864;
        }
    }
    ctx->pc = 0x1D97F4u;
label_1d97f4:
    // 0x1d97f4: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x1d97f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1d97f8: 0x8fa40308  lw          $a0, 0x308($sp)
    ctx->pc = 0x1d97f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 776)));
    // 0x1d97fc: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1d97fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1d9800: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1d9800u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d9804: 0x83202b  sltu        $a0, $a0, $v1
    ctx->pc = 0x1d9804u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1d9808: 0x14800016  bnez        $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1D9808u;
    {
        const bool branch_taken_0x1d9808 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D980Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9808u;
        // 0x1d980c: 0x26030007  addiu       $v1, $s0, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9808) {
            ctx->pc = 0x1D9864u;
            goto label_1d9864;
        }
    }
    ctx->pc = 0x1D9810u;
    // 0x1d9810: 0x3d0102a  slt         $v0, $fp, $s0
    ctx->pc = 0x1d9810u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 30) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1d9814: 0x202180b  movn        $v1, $s0, $v0
    ctx->pc = 0x1d9814u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 16));
    // 0x1d9818: 0x8fa70314  lw          $a3, 0x314($sp)
    ctx->pc = 0x1d9818u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 788)));
    // 0x1d981c: 0x318c3  sra         $v1, $v1, 3
    ctx->pc = 0x1d981cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 3));
    // 0x1d9820: 0x26850001  addiu       $a1, $s4, 0x1
    ctx->pc = 0x1d9820u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1d9824: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1d9824u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1d9828: 0x143080  sll         $a2, $s4, 2
    ctx->pc = 0x1d9828u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x1d982c: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x1d982cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x1d9830: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x1d9830u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1d9834: 0x246302f4  addiu       $v1, $v1, 0x2F4
    ctx->pc = 0x1d9834u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 756));
    // 0x1d9838: 0x571004  sllv        $v0, $s7, $v0
    ctx->pc = 0x1d9838u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), GPR_U32(ctx, 2) & 0x1F));
    // 0x1d983c: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x1d983cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1d9840: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x1d9840u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
    // 0x1d9844: 0xe63021  addu        $a2, $a3, $a2
    ctx->pc = 0x1d9844u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x1d9848: 0x30b4ffff  andi        $s4, $a1, 0xFFFF
    ctx->pc = 0x1d9848u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1d984c: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x1d984cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x1d9850: 0x2e850004  sltiu       $a1, $s4, 0x4
    ctx->pc = 0x1d9850u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x1d9854: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x1d9854u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x1d9858: 0x8fa202fc  lw          $v0, 0x2FC($sp)
    ctx->pc = 0x1d9858u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 764)));
    // 0x1d985c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D985Cu;
    {
        const bool branch_taken_0x1d985c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D985Cu;
        // 0x1d9860: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d985c) {
            ctx->pc = 0x1D986Cu;
            goto label_1d986c;
        }
    }
    ctx->pc = 0x1D9864u;
label_1d9864:
    // 0x1d9864: 0x1240ffb2  beqz        $s2, . + 4 + (-0x4E << 2)
    ctx->pc = 0x1D9864u;
    {
        const bool branch_taken_0x1d9864 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9864u;
        // 0x1d9868: 0x3c020012  lui         $v0, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9864) {
            ctx->pc = 0x1D9730u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d9730;
        }
    }
    ctx->pc = 0x1D986Cu;
label_1d986c:
    // 0x1d986c: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D986Cu;
    {
        const bool branch_taken_0x1d986c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D986Cu;
        // 0x1d9870: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d986c) {
            ctx->pc = 0x1D9890u;
            goto label_1d9890;
        }
    }
    ctx->pc = 0x1D9874u;
    // 0x1d9874: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1d9874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1d9878: 0x12420005  beq         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D9878u;
    {
        const bool branch_taken_0x1d9878 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D987Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9878u;
        // 0x1d987c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9878) {
            ctx->pc = 0x1D9890u;
            goto label_1d9890;
        }
    }
    ctx->pc = 0x1D9880u;
    // 0x1d9880: 0x12420003  beq         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D9880u;
    {
        const bool branch_taken_0x1d9880 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D9884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9880u;
        // 0x1d9884: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9880) {
            ctx->pc = 0x1D9890u;
            goto label_1d9890;
        }
    }
    ctx->pc = 0x1D9888u;
    // 0x1d9888: 0x16420003  bne         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D9888u;
    {
        const bool branch_taken_0x1d9888 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D988Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9888u;
        // 0x1d988c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9888) {
            ctx->pc = 0x1D9898u;
            goto label_1d9898;
        }
    }
    ctx->pc = 0x1D9890u;
label_1d9890:
    // 0x1d9890: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d9890u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d9894: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d9894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d9898:
    // 0x1d9898: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D9898u;
    {
        const bool branch_taken_0x1d9898 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D989Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9898u;
        // 0x1d989c: 0x8fa20050  lw          $v0, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9898) {
            ctx->pc = 0x1D98B8u;
            goto label_1d98b8;
        }
    }
    ctx->pc = 0x1D98A0u;
    // 0x1d98a0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D98A0u;
    {
        const bool branch_taken_0x1d98a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D98A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D98A0u;
        // 0x1d98a4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d98a0) {
            ctx->pc = 0x1D98C8u;
            goto label_1d98c8;
        }
    }
    ctx->pc = 0x1D98A8u;
    // 0x1d98a8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1D98A8u;
    SET_GPR_U32(ctx, 31, 0x1D98B0u);
    ctx->pc = 0x1D98ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D98A8u;
    // 0x1d98ac: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1D98A8u, 0x1D98B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D98B0u;
label_1d98b0:
    // 0x1d98b0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1D98B0u;
    {
        const bool branch_taken_0x1d98b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D98B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D98B0u;
        // 0x1d98b4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d98b0) {
            ctx->pc = 0x1D98C8u;
            goto label_1d98c8;
        }
    }
    ctx->pc = 0x1D98B8u;
label_1d98b8:
    // 0x1d98b8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D98B8u;
    {
        const bool branch_taken_0x1d98b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d98b8) {
            ctx->pc = 0x1D98C8u;
            goto label_1d98c8;
        }
    }
    ctx->pc = 0x1D98C0u;
    // 0x1d98c0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1D98C0u;
    SET_GPR_U32(ctx, 31, 0x1D98C8u);
    ctx->pc = 0x1D98C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D98C0u;
    // 0x1d98c4: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1D98C0u, 0x1D98C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D98C8u;
label_1d98c8:
    // 0x1d98c8: 0x16400039  bnez        $s2, . + 4 + (0x39 << 2)
    ctx->pc = 0x1D98C8u;
    {
        const bool branch_taken_0x1d98c8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D98CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D98C8u;
        // 0x1d98cc: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d98c8) {
            ctx->pc = 0x1D99B0u;
            goto label_1d99b0;
        }
    }
    ctx->pc = 0x1D98D0u;
    // 0x1d98d0: 0x12800037  beqz        $s4, . + 4 + (0x37 << 2)
    ctx->pc = 0x1D98D0u;
    {
        const bool branch_taken_0x1d98d0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D98D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D98D0u;
        // 0x1d98d4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d98d0) {
            ctx->pc = 0x1D99B0u;
            goto label_1d99b0;
        }
    }
    ctx->pc = 0x1D98D8u;
    // 0x1d98d8: 0xc0761b0  jal         func_1D86C0
    ctx->pc = 0x1D98D8u;
    SET_GPR_U32(ctx, 31, 0x1D98E0u);
    ctx->pc = 0x1D98DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D98D8u;
    // 0x1d98dc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D86C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D86C0u, 0x1D98D8u, 0x1D98E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D98E0u;
label_1d98e0:
    // 0x1d98e0: 0x8fa3030c  lw          $v1, 0x30C($sp)
    ctx->pc = 0x1d98e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 780)));
    // 0x1d98e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d98e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d98e8: 0xa3a20044  sb          $v0, 0x44($sp)
    ctx->pc = 0x1d98e8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 68), (uint8_t)GPR_U32(ctx, 2));
    // 0x1d98ec: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x1d98ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x1d98f0: 0x256182b  sltu        $v1, $s2, $s6
    ctx->pc = 0x1d98f0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x1d98f4: 0x1060001a  beqz        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x1D98F4u;
    {
        const bool branch_taken_0x1d98f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D98F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D98F4u;
        // 0x1d98f8: 0xa3b60046  sb          $s6, 0x46($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 70), (uint8_t)GPR_U32(ctx, 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d98f4) {
            ctx->pc = 0x1D9960u;
            goto label_1d9960;
        }
    }
    ctx->pc = 0x1D98FCu;
    // 0x1d98fc: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x1d98fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9900: 0x27aa0020  addiu       $t2, $sp, 0x20
    ctx->pc = 0x1d9900u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1d9904: 0x27a90260  addiu       $t1, $sp, 0x260
    ctx->pc = 0x1d9904u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 608));
    // 0x1d9908: 0x27a8002c  addiu       $t0, $sp, 0x2C
    ctx->pc = 0x1d9908u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x1d990c: 0x240b0063  addiu       $t3, $zero, 0x63
    ctx->pc = 0x1d990cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x1d9910: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x1d9910u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x1d9914: 0x0  nop
    ctx->pc = 0x1d9914u;
    // NOP
label_1d9918:
    // 0x1d9918: 0x1232821  addu        $a1, $t1, $v1
    ctx->pc = 0x1d9918u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
    // 0x1d991c: 0x1033821  addu        $a3, $t0, $v1
    ctx->pc = 0x1d991cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x1d9920: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1d9920u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1d9924: 0x1431821  addu        $v1, $t2, $v1
    ctx->pc = 0x1d9924u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
    // 0x1d9928: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x1d9928u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x1d992c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x1d992cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1d9930: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1d9930u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d9934: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x1d9934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x1d9938: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1d9938u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d993c: 0x2c640064  sltiu       $a0, $v1, 0x64
    ctx->pc = 0x1d993cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)100) ? 1 : 0);
    // 0x1d9940: 0x14800002  bnez        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D9940u;
    {
        const bool branch_taken_0x1d9940 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D9944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9940u;
        // 0x1d9944: 0xace30000  sw          $v1, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9940) {
            ctx->pc = 0x1D994Cu;
            goto label_1d994c;
        }
    }
    ctx->pc = 0x1D9948u;
    // 0x1d9948: 0xaceb0000  sw          $t3, 0x0($a3)
    ctx->pc = 0x1d9948u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 11));
label_1d994c:
    // 0x1d994c: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x1d994cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1d9950: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x1d9950u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d9954: 0x236182b  sltu        $v1, $s1, $s6
    ctx->pc = 0x1d9954u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x1d9958: 0x1460ffef  bnez        $v1, . + 4 + (-0x11 << 2)
    ctx->pc = 0x1D9958u;
    {
        const bool branch_taken_0x1d9958 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D995Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9958u;
        // 0x1d995c: 0x111880  sll         $v1, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9958) {
            ctx->pc = 0x1D9918u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d9918;
        }
    }
    ctx->pc = 0x1D9960u;
label_1d9960:
    // 0x1d9960: 0x12800012  beqz        $s4, . + 4 + (0x12 << 2)
    ctx->pc = 0x1D9960u;
    {
        const bool branch_taken_0x1d9960 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9960u;
        // 0x1d9964: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9960) {
            ctx->pc = 0x1D99ACu;
            goto label_1d99ac;
        }
    }
    ctx->pc = 0x1D9968u;
    // 0x1d9968: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x1d9968u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x1d996c: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x1d996cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x1d9970: 0x8fa70314  lw          $a3, 0x314($sp)
    ctx->pc = 0x1d9970u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 788)));
    // 0x1d9974: 0x0  nop
    ctx->pc = 0x1d9974u;
    // NOP
label_1d9978:
    // 0x1d9978: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x1d9978u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1d997c: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x1d997cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x1d9980: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1d9980u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9984: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x1d9984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x1d9988: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1d9988u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d998c: 0xc07630a  jal         func_1D8C28
    ctx->pc = 0x1D998Cu;
    SET_GPR_U32(ctx, 31, 0x1D9994u);
    ctx->pc = 0x1D9990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D998Cu;
    // 0x1d9990: 0xafa30008  sw          $v1, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8C28u, 0x1D998Cu, 0x1D9994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9994u;
label_1d9994:
    // 0x1d9994: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1d9994u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1d9998: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1d9998u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d999c: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x1d999cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1d99a0: 0x214102b  sltu        $v0, $s0, $s4
    ctx->pc = 0x1d99a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x1d99a4: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1D99A4u;
    {
        const bool branch_taken_0x1d99a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D99A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D99A4u;
        // 0x1d99a8: 0x8fa70314  lw          $a3, 0x314($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 788)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d99a4) {
            ctx->pc = 0x1D9978u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d9978;
        }
    }
    ctx->pc = 0x1D99ACu;
label_1d99ac:
    // 0x1d99ac: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x1d99acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1d99b0:
    // 0x1d99b0: 0x7bb003b0  lq          $s0, 0x3B0($sp)
    ctx->pc = 0x1d99b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 944)));
    // 0x1d99b4: 0x7bb103a0  lq          $s1, 0x3A0($sp)
    ctx->pc = 0x1d99b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 928)));
    // 0x1d99b8: 0x7bb20390  lq          $s2, 0x390($sp)
    ctx->pc = 0x1d99b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 912)));
    // 0x1d99bc: 0x7bb30380  lq          $s3, 0x380($sp)
    ctx->pc = 0x1d99bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 896)));
    // 0x1d99c0: 0x7bb40370  lq          $s4, 0x370($sp)
    ctx->pc = 0x1d99c0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 880)));
    // 0x1d99c4: 0x7bb50360  lq          $s5, 0x360($sp)
    ctx->pc = 0x1d99c4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 864)));
    // 0x1d99c8: 0x7bb60350  lq          $s6, 0x350($sp)
    ctx->pc = 0x1d99c8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 848)));
    // 0x1d99cc: 0x7bb70340  lq          $s7, 0x340($sp)
    ctx->pc = 0x1d99ccu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 832)));
    // 0x1d99d0: 0x7bbe0330  lq          $fp, 0x330($sp)
    ctx->pc = 0x1d99d0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 816)));
    // 0x1d99d4: 0xdfbf0320  ld          $ra, 0x320($sp)
    ctx->pc = 0x1d99d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 800)));
    // 0x1d99d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1D99D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D99DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D99D8u;
        // 0x1d99dc: 0x27bd03c0  addiu       $sp, $sp, 0x3C0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 960));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D99D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D99E0u;
}
