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

// Function: sub_007E3230
// Address: 0x7e3230 - 0x7e3350
void sub_007E3230_0x7e3230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E3230_0x7e3230");
#endif

    switch (ctx->pc) {
        case 0x7e3230u: goto label_7e3230;
        case 0x7e3234u: goto label_7e3234;
        case 0x7e3238u: goto label_7e3238;
        case 0x7e323cu: goto label_7e323c;
        case 0x7e3240u: goto label_7e3240;
        case 0x7e3244u: goto label_7e3244;
        case 0x7e3248u: goto label_7e3248;
        case 0x7e324cu: goto label_7e324c;
        case 0x7e3250u: goto label_7e3250;
        case 0x7e3254u: goto label_7e3254;
        case 0x7e3258u: goto label_7e3258;
        case 0x7e325cu: goto label_7e325c;
        case 0x7e3260u: goto label_7e3260;
        case 0x7e3264u: goto label_7e3264;
        case 0x7e3268u: goto label_7e3268;
        case 0x7e326cu: goto label_7e326c;
        case 0x7e3270u: goto label_7e3270;
        case 0x7e3274u: goto label_7e3274;
        case 0x7e3278u: goto label_7e3278;
        case 0x7e327cu: goto label_7e327c;
        case 0x7e3280u: goto label_7e3280;
        case 0x7e3284u: goto label_7e3284;
        case 0x7e3288u: goto label_7e3288;
        case 0x7e328cu: goto label_7e328c;
        case 0x7e3290u: goto label_7e3290;
        case 0x7e3294u: goto label_7e3294;
        case 0x7e3298u: goto label_7e3298;
        case 0x7e329cu: goto label_7e329c;
        case 0x7e32a0u: goto label_7e32a0;
        case 0x7e32a4u: goto label_7e32a4;
        case 0x7e32a8u: goto label_7e32a8;
        case 0x7e32acu: goto label_7e32ac;
        case 0x7e32b0u: goto label_7e32b0;
        case 0x7e32b4u: goto label_7e32b4;
        case 0x7e32b8u: goto label_7e32b8;
        case 0x7e32bcu: goto label_7e32bc;
        case 0x7e32c0u: goto label_7e32c0;
        case 0x7e32c4u: goto label_7e32c4;
        case 0x7e32c8u: goto label_7e32c8;
        case 0x7e32ccu: goto label_7e32cc;
        case 0x7e32d0u: goto label_7e32d0;
        case 0x7e32d4u: goto label_7e32d4;
        case 0x7e32d8u: goto label_7e32d8;
        case 0x7e32dcu: goto label_7e32dc;
        case 0x7e32e0u: goto label_7e32e0;
        case 0x7e32e4u: goto label_7e32e4;
        case 0x7e32e8u: goto label_7e32e8;
        case 0x7e32ecu: goto label_7e32ec;
        case 0x7e32f0u: goto label_7e32f0;
        case 0x7e32f4u: goto label_7e32f4;
        case 0x7e32f8u: goto label_7e32f8;
        case 0x7e32fcu: goto label_7e32fc;
        case 0x7e3300u: goto label_7e3300;
        case 0x7e3304u: goto label_7e3304;
        case 0x7e3308u: goto label_7e3308;
        case 0x7e330cu: goto label_7e330c;
        case 0x7e3310u: goto label_7e3310;
        case 0x7e3314u: goto label_7e3314;
        case 0x7e3318u: goto label_7e3318;
        case 0x7e331cu: goto label_7e331c;
        case 0x7e3320u: goto label_7e3320;
        case 0x7e3324u: goto label_7e3324;
        case 0x7e3328u: goto label_7e3328;
        case 0x7e332cu: goto label_7e332c;
        case 0x7e3330u: goto label_7e3330;
        case 0x7e3334u: goto label_7e3334;
        case 0x7e3338u: goto label_7e3338;
        case 0x7e333cu: goto label_7e333c;
        case 0x7e3340u: goto label_7e3340;
        case 0x7e3344u: goto label_7e3344;
        case 0x7e3348u: goto label_7e3348;
        case 0x7e334cu: goto label_7e334c;
        default: break;
    }

    ctx->pc = 0x7e3230u;

label_7e3230:
    // 0x7e3230: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x7e3230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_7e3234:
    // 0x7e3234: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x7e3234u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_7e3238:
    // 0x7e3238: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x7e3238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_7e323c:
    // 0x7e323c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x7e323cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7e3240:
    // 0x7e3240: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x7e3240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
label_7e3244:
    // 0x7e3244: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x7e3244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_7e3248:
    // 0x7e3248: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x7e3248u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7e324c:
    // 0x7e324c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x7e324cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_7e3250:
    // 0x7e3250: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x7e3250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_7e3254:
    // 0x7e3254: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x7e3254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_7e3258:
    // 0x7e3258: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x7e3258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_7e325c:
    // 0x7e325c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7e325cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7e3260:
    // 0x7e3260: 0x8ee30010  lw          $v1, 0x10($s7)
    ctx->pc = 0x7e3260u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 16)));
label_7e3264:
    // 0x7e3264: 0x1060002e  beqz        $v1, . + 4 + (0x2E << 2)
label_7e3268:
    if (ctx->pc == 0x7E3268u) {
        ctx->pc = 0x7E3268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3264u;
        // 0x7e3268: 0x80b02d  daddu       $s6, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E326Cu;
        goto label_7e326c;
    }
    ctx->pc = 0x7E3264u;
    {
        const bool branch_taken_0x7e3264 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E3268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3264u;
        // 0x7e3268: 0x80b02d  daddu       $s6, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e3264) {
            ctx->pc = 0x7E3320u;
            goto label_7e3320;
        }
    }
    ctx->pc = 0x7E326Cu;
label_7e326c:
    // 0x7e326c: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x7e326cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_7e3270:
    // 0x7e3270: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x7e3270u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_7e3274:
    // 0x7e3274: 0xe21018  mult        $v0, $a3, $v0
    ctx->pc = 0x7e3274u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_7e3278:
    // 0x7e3278: 0x8ec6001c  lw          $a2, 0x1C($s6)
    ctx->pc = 0x7e3278u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 28)));
label_7e327c:
    // 0x7e327c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x7e327cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_7e3280:
    // 0x7e3280: 0x629021  addu        $s2, $v1, $v0
    ctx->pc = 0x7e3280u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7e3284:
    // 0x7e3284: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x7e3284u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e3288:
    // 0x7e3288: 0xc0f809  jalr        $a2
label_7e328c:
    if (ctx->pc == 0x7E328Cu) {
        ctx->pc = 0x7E328Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3288u;
        // 0x7e328c: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E3290u;
        goto label_7e3290;
    }
    ctx->pc = 0x7E3288u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x7E3290u);
        ctx->pc = 0x7E328Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3288u;
        // 0x7e328c: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E3288u, 0x7E3290u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7E3290u;
label_7e3290:
    // 0x7e3290: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x7e3290u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_7e3294:
    // 0x7e3294: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
label_7e3298:
    if (ctx->pc == 0x7E3298u) {
        ctx->pc = 0x7E3298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3294u;
        // 0x7e3298: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E329Cu;
        goto label_7e329c;
    }
    ctx->pc = 0x7E3294u;
    {
        const bool branch_taken_0x7e3294 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E3298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3294u;
        // 0x7e3298: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e3294) {
            ctx->pc = 0x7E3320u;
            goto label_7e3320;
        }
    }
    ctx->pc = 0x7E329Cu;
label_7e329c:
    // 0x7e329c: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x7e329cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_7e32a0:
    // 0x7e32a0: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x7e32a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_7e32a4:
    // 0x7e32a4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7e32a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7e32a8:
    // 0x7e32a8: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x7e32a8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7e32ac:
    // 0x7e32ac: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x7e32acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_7e32b0:
    // 0x7e32b0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7e32b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_7e32b4:
    // 0x7e32b4: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
label_7e32b8:
    if (ctx->pc == 0x7E32B8u) {
        ctx->pc = 0x7E32B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E32B4u;
        // 0x7e32b8: 0x24940001  addiu       $s4, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E32BCu;
        goto label_7e32bc;
    }
    ctx->pc = 0x7E32B4u;
    {
        const bool branch_taken_0x7e32b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E32B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E32B4u;
        // 0x7e32b8: 0x24940001  addiu       $s4, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e32b4) {
            ctx->pc = 0x7E330Cu;
            goto label_7e330c;
        }
    }
    ctx->pc = 0x7E32BCu;
label_7e32bc:
    // 0x7e32bc: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x7e32bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_7e32c0:
    // 0x7e32c0: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
label_7e32c4:
    if (ctx->pc == 0x7E32C4u) {
        ctx->pc = 0x7E32C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E32C0u;
        // 0x7e32c4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E32C8u;
        goto label_7e32c8;
    }
    ctx->pc = 0x7E32C0u;
    {
        const bool branch_taken_0x7e32c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E32C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E32C0u;
        // 0x7e32c4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e32c0) {
            ctx->pc = 0x7E330Cu;
            goto label_7e330c;
        }
    }
    ctx->pc = 0x7E32C8u;
label_7e32c8:
    // 0x7e32c8: 0x3413ffff  ori         $s3, $zero, 0xFFFF
    ctx->pc = 0x7e32c8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_7e32cc:
    // 0x7e32cc: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x7e32ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_7e32d0:
    // 0x7e32d0: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x7e32d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_7e32d4:
    // 0x7e32d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7e32d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7e32d8:
    // 0x7e32d8: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x7e32d8u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_7e32dc:
    // 0x7e32dc: 0x54930007  bnel        $a0, $s3, . + 4 + (0x7 << 2)
label_7e32e0:
    if (ctx->pc == 0x7E32E0u) {
        ctx->pc = 0x7E32E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E32DCu;
        // 0x7e32e0: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E32E4u;
        goto label_7e32e4;
    }
    ctx->pc = 0x7E32DCu;
    {
        const bool branch_taken_0x7e32dc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 19));
        if (branch_taken_0x7e32dc) {
            ctx->pc = 0x7E32E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E32DCu;
            // 0x7e32e0: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E32FCu;
            goto label_7e32fc;
        }
    }
    ctx->pc = 0x7E32E4u;
label_7e32e4:
    // 0x7e32e4: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x7e32e4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_7e32e8:
    // 0x7e32e8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x7e32e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_7e32ec:
    // 0x7e32ec: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x7e32ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_7e32f0:
    // 0x7e32f0: 0xc1f8c8c  jal         func_7E3230
label_7e32f4:
    if (ctx->pc == 0x7E32F4u) {
        ctx->pc = 0x7E32F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E32F0u;
        // 0x7e32f4: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E32F8u;
        goto label_7e32f8;
    }
    ctx->pc = 0x7E32F0u;
    SET_GPR_U32(ctx, 31, 0x7E32F8u);
    ctx->pc = 0x7E32F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E32F0u;
    // 0x7e32f4: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E3230u;
    goto label_7e3230;
    ctx->pc = 0x7E32F8u;
label_7e32f8:
    // 0x7e32f8: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x7e32f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_7e32fc:
    // 0x7e32fc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7e32fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_7e3300:
    // 0x7e3300: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x7e3300u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7e3304:
    // 0x7e3304: 0x5440fff2  bnel        $v0, $zero, . + 4 + (-0xE << 2)
label_7e3308:
    if (ctx->pc == 0x7E3308u) {
        ctx->pc = 0x7E3308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3304u;
        // 0x7e3308: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E330Cu;
        goto label_7e330c;
    }
    ctx->pc = 0x7E3304u;
    {
        const bool branch_taken_0x7e3304 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7e3304) {
            ctx->pc = 0x7E3308u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E3304u;
            // 0x7e3308: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E32D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e32d0;
        }
    }
    ctx->pc = 0x7E330Cu;
label_7e330c:
    // 0x7e330c: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x7e330cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_7e3310:
    // 0x7e3310: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7e3310u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7e3314:
    // 0x7e3314: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x7e3314u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7e3318:
    // 0x7e3318: 0x5440ffe1  bnel        $v0, $zero, . + 4 + (-0x1F << 2)
label_7e331c:
    if (ctx->pc == 0x7E331Cu) {
        ctx->pc = 0x7E331Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3318u;
        // 0x7e331c: 0x8e430008  lw          $v1, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E3320u;
        goto label_7e3320;
    }
    ctx->pc = 0x7E3318u;
    {
        const bool branch_taken_0x7e3318 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7e3318) {
            ctx->pc = 0x7E331Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E3318u;
            // 0x7e331c: 0x8e430008  lw          $v1, 0x8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E32A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e32a0;
        }
    }
    ctx->pc = 0x7E3320u;
label_7e3320:
    // 0x7e3320: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x7e3320u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_7e3324:
    // 0x7e3324: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x7e3324u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7e3328:
    // 0x7e3328: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x7e3328u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7e332c:
    // 0x7e332c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x7e332cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7e3330:
    // 0x7e3330: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x7e3330u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7e3334:
    // 0x7e3334: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x7e3334u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7e3338:
    // 0x7e3338: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x7e3338u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7e333c:
    // 0x7e333c: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x7e333cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7e3340:
    // 0x7e3340: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7e3340u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7e3344:
    // 0x7e3344: 0x3e00008  jr          $ra
label_7e3348:
    if (ctx->pc == 0x7E3348u) {
        ctx->pc = 0x7E3348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3344u;
        // 0x7e3348: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E334Cu;
        goto label_7e334c;
    }
    ctx->pc = 0x7E3344u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E3348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3344u;
        // 0x7e3348: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E3344u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E334Cu;
label_7e334c:
    // 0x7e334c: 0x0  nop
    ctx->pc = 0x7e334cu;
    // NOP
}
