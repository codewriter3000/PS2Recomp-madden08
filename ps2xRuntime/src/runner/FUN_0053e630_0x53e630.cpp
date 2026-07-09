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

// Function: FUN_0053e630
// Address: 0x53e630 - 0x53e748
void FUN_0053e630_0x53e630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0053e630_0x53e630");
#endif

    switch (ctx->pc) {
        case 0x53e67cu: goto label_53e67c;
        case 0x53e698u: goto label_53e698;
        case 0x53e6a8u: goto label_53e6a8;
        case 0x53e6bcu: goto label_53e6bc;
        case 0x53e6d4u: goto label_53e6d4;
        case 0x53e6e0u: goto label_53e6e0;
        case 0x53e6ecu: goto label_53e6ec;
        case 0x53e6f8u: goto label_53e6f8;
        default: break;
    }

    ctx->pc = 0x53e630u;

    // 0x53e630: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x53e630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x53e634: 0x240214f0  addiu       $v0, $zero, 0x14F0
    ctx->pc = 0x53e634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5360));
    // 0x53e638: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x53e638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x53e63c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x53e63cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53e640: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x53e640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x53e644: 0x3093ffff  andi        $s3, $a0, 0xFFFF
    ctx->pc = 0x53e644u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x53e648: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x53e648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x53e64c: 0x2628018  mult        $s0, $s3, $v0
    ctx->pc = 0x53e64cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x53e650: 0x8f928e24  lw          $s2, -0x71DC($gp)
    ctx->pc = 0x53e650u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938148)));
    // 0x53e654: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x53e654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x53e658: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x53e658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x53e65c: 0x30b400ff  andi        $s4, $a1, 0xFF
    ctx->pc = 0x53e65cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x53e660: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x53e660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x53e664: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x53e664u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53e668: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x53e668u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x53e66c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x53e66cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53e670: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x53e670u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x53e674: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x53E674u;
    SET_GPR_U32(ctx, 31, 0x53E67Cu);
    ctx->pc = 0x53E678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53E674u;
    // 0x53e678: 0xa653000e  sh          $s3, 0xE($s2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 18), 14), (uint16_t)GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x53E674u, 0x53E67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53E67Cu;
label_53e67c:
    // 0x53e67c: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x53E67Cu;
    {
        const bool branch_taken_0x53e67c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53E680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53E67Cu;
        // 0x53e680: 0xae420004  sw          $v0, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53e67c) {
            ctx->pc = 0x53E71Cu;
            goto label_53e71c;
        }
    }
    ctx->pc = 0x53E684u;
    // 0x53e684: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x53e684u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53e688: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x53e688u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53e68c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x53e68cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53e690: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x53E690u;
    SET_GPR_U32(ctx, 31, 0x53E698u);
    ctx->pc = 0x53E694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53E690u;
    // 0x53e694: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x53E690u, 0x53E698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53E698u;
label_53e698:
    // 0x53e698: 0x12600021  beqz        $s3, . + 4 + (0x21 << 2)
    ctx->pc = 0x53E698u;
    {
        const bool branch_taken_0x53e698 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x53E69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53E698u;
        // 0x53e69c: 0x241514f0  addiu       $s5, $zero, 0x14F0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 5360));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53e698) {
            ctx->pc = 0x53E720u;
            goto label_53e720;
        }
    }
    ctx->pc = 0x53E6A0u;
    // 0x53e6a0: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x53e6a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x53e6a4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x53e6a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_53e6a8:
    // 0x53e6a8: 0x2351018  mult        $v0, $s1, $s5
    ctx->pc = 0x53e6a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x53e6ac: 0x8e500004  lw          $s0, 0x4($s2)
    ctx->pc = 0x53e6acu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x53e6b0: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x53e6b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x53e6b4: 0xc150050  jal         func_540140
    ctx->pc = 0x53E6B4u;
    SET_GPR_U32(ctx, 31, 0x53E6BCu);
    ctx->pc = 0x53E6B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53E6B4u;
    // 0x53e6b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x540140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x540140u, 0x53E6B4u, 0x53E6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53E6BCu;
label_53e6bc:
    // 0x53e6bc: 0x322700ff  andi        $a3, $s1, 0xFF
    ctx->pc = 0x53e6bcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x53e6c0: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x53e6c0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x53e6c4: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x53e6c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53e6c8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x53e6c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53e6cc: 0xc14f682  jal         func_53DA08
    ctx->pc = 0x53E6CCu;
    SET_GPR_U32(ctx, 31, 0x53E6D4u);
    ctx->pc = 0x53E6D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53E6CCu;
    // 0x53e6d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53DA08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53DA08u, 0x53E6CCu, 0x53E6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53E6D4u;
label_53e6d4:
    // 0x53e6d4: 0xe61401b0  swc1        $f20, 0x1B0($s0)
    ctx->pc = 0x53e6d4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 432), bits); }
    // 0x53e6d8: 0xc16fd50  jal         func_5BF540
    ctx->pc = 0x53E6D8u;
    SET_GPR_U32(ctx, 31, 0x53E6E0u);
    ctx->pc = 0x53E6DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53E6D8u;
    // 0x53e6dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BF540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BF540u, 0x53E6D8u, 0x53E6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53E6E0u;
label_53e6e0:
    // 0x53e6e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x53e6e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53e6e4: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x53E6E4u;
    SET_GPR_U32(ctx, 31, 0x53E6ECu);
    ctx->pc = 0x53E6E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53E6E4u;
    // 0x53e6e8: 0x26050bfc  addiu       $a1, $s0, 0xBFC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 3068));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x53E6E4u, 0x53E6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53E6ECu;
label_53e6ec:
    // 0x53e6ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x53e6ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53e6f0: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x53E6F0u;
    SET_GPR_U32(ctx, 31, 0x53E6F8u);
    ctx->pc = 0x53E6F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53E6F0u;
    // 0x53e6f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x53E6F0u, 0x53E6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53E6F8u;
label_53e6f8:
    // 0x53e6f8: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x53e6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x53e6fc: 0xa2000bf6  sb          $zero, 0xBF6($s0)
    ctx->pc = 0x53e6fcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3062), (uint8_t)GPR_U32(ctx, 0));
    // 0x53e700: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x53e700u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x53e704: 0xae000c24  sw          $zero, 0xC24($s0)
    ctx->pc = 0x53e704u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3108), GPR_U32(ctx, 0));
    // 0x53e708: 0x233102b  sltu        $v0, $s1, $s3
    ctx->pc = 0x53e708u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x53e70c: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x53E70Cu;
    {
        const bool branch_taken_0x53e70c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x53E710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53E70Cu;
        // 0x53e710: 0xae000c28  sw          $zero, 0xC28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 3112), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53e70c) {
            ctx->pc = 0x53E6A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53e6a8;
        }
    }
    ctx->pc = 0x53E714u;
    // 0x53e714: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x53E714u;
    {
        const bool branch_taken_0x53e714 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x53E718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53E714u;
        // 0x53e718: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53e714) {
            ctx->pc = 0x53E724u;
            goto label_53e724;
        }
    }
    ctx->pc = 0x53E71Cu;
label_53e71c:
    // 0x53e71c: 0xa640000e  sh          $zero, 0xE($s2)
    ctx->pc = 0x53e71cu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 14), (uint16_t)GPR_U32(ctx, 0));
label_53e720:
    // 0x53e720: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x53e720u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_53e724:
    // 0x53e724: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x53e724u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x53e728: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x53e728u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x53e72c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x53e72cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x53e730: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x53e730u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x53e734: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x53e734u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x53e738: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x53e738u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53e73c: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x53e73cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x53e740: 0x3e00008  jr          $ra
    ctx->pc = 0x53E740u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53E744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53E740u;
        // 0x53e744: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53E740u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53E748u;
}
