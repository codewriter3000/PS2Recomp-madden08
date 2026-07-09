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

// Function: FUN_003b3128
// Address: 0x3b3128 - 0x3b3368
void FUN_003b3128_0x3b3128(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b3128_0x3b3128");
#endif

    switch (ctx->pc) {
        case 0x3b3128u: goto label_3b3128;
        case 0x3b312cu: goto label_3b312c;
        case 0x3b3130u: goto label_3b3130;
        case 0x3b3134u: goto label_3b3134;
        case 0x3b3138u: goto label_3b3138;
        case 0x3b313cu: goto label_3b313c;
        case 0x3b3140u: goto label_3b3140;
        case 0x3b3144u: goto label_3b3144;
        case 0x3b3148u: goto label_3b3148;
        case 0x3b314cu: goto label_3b314c;
        case 0x3b3150u: goto label_3b3150;
        case 0x3b3154u: goto label_3b3154;
        case 0x3b3158u: goto label_3b3158;
        case 0x3b315cu: goto label_3b315c;
        case 0x3b3160u: goto label_3b3160;
        case 0x3b3164u: goto label_3b3164;
        case 0x3b3168u: goto label_3b3168;
        case 0x3b316cu: goto label_3b316c;
        case 0x3b3170u: goto label_3b3170;
        case 0x3b3174u: goto label_3b3174;
        case 0x3b3178u: goto label_3b3178;
        case 0x3b317cu: goto label_3b317c;
        case 0x3b3180u: goto label_3b3180;
        case 0x3b3184u: goto label_3b3184;
        case 0x3b3188u: goto label_3b3188;
        case 0x3b318cu: goto label_3b318c;
        case 0x3b3190u: goto label_3b3190;
        case 0x3b3194u: goto label_3b3194;
        case 0x3b3198u: goto label_3b3198;
        case 0x3b319cu: goto label_3b319c;
        case 0x3b31a0u: goto label_3b31a0;
        case 0x3b31a4u: goto label_3b31a4;
        case 0x3b31a8u: goto label_3b31a8;
        case 0x3b31acu: goto label_3b31ac;
        case 0x3b31b0u: goto label_3b31b0;
        case 0x3b31b4u: goto label_3b31b4;
        case 0x3b31b8u: goto label_3b31b8;
        case 0x3b31bcu: goto label_3b31bc;
        case 0x3b31c0u: goto label_3b31c0;
        case 0x3b31c4u: goto label_3b31c4;
        case 0x3b31c8u: goto label_3b31c8;
        case 0x3b31ccu: goto label_3b31cc;
        case 0x3b31d0u: goto label_3b31d0;
        case 0x3b31d4u: goto label_3b31d4;
        case 0x3b31d8u: goto label_3b31d8;
        case 0x3b31dcu: goto label_3b31dc;
        case 0x3b31e0u: goto label_3b31e0;
        case 0x3b31e4u: goto label_3b31e4;
        case 0x3b31e8u: goto label_3b31e8;
        case 0x3b31ecu: goto label_3b31ec;
        case 0x3b31f0u: goto label_3b31f0;
        case 0x3b31f4u: goto label_3b31f4;
        case 0x3b31f8u: goto label_3b31f8;
        case 0x3b31fcu: goto label_3b31fc;
        case 0x3b3200u: goto label_3b3200;
        case 0x3b3204u: goto label_3b3204;
        case 0x3b3208u: goto label_3b3208;
        case 0x3b320cu: goto label_3b320c;
        case 0x3b3210u: goto label_3b3210;
        case 0x3b3214u: goto label_3b3214;
        case 0x3b3218u: goto label_3b3218;
        case 0x3b321cu: goto label_3b321c;
        case 0x3b3220u: goto label_3b3220;
        case 0x3b3224u: goto label_3b3224;
        case 0x3b3228u: goto label_3b3228;
        case 0x3b322cu: goto label_3b322c;
        case 0x3b3230u: goto label_3b3230;
        case 0x3b3234u: goto label_3b3234;
        case 0x3b3238u: goto label_3b3238;
        case 0x3b323cu: goto label_3b323c;
        case 0x3b3240u: goto label_3b3240;
        case 0x3b3244u: goto label_3b3244;
        case 0x3b3248u: goto label_3b3248;
        case 0x3b324cu: goto label_3b324c;
        case 0x3b3250u: goto label_3b3250;
        case 0x3b3254u: goto label_3b3254;
        case 0x3b3258u: goto label_3b3258;
        case 0x3b325cu: goto label_3b325c;
        case 0x3b3260u: goto label_3b3260;
        case 0x3b3264u: goto label_3b3264;
        case 0x3b3268u: goto label_3b3268;
        case 0x3b326cu: goto label_3b326c;
        case 0x3b3270u: goto label_3b3270;
        case 0x3b3274u: goto label_3b3274;
        case 0x3b3278u: goto label_3b3278;
        case 0x3b327cu: goto label_3b327c;
        case 0x3b3280u: goto label_3b3280;
        case 0x3b3284u: goto label_3b3284;
        case 0x3b3288u: goto label_3b3288;
        case 0x3b328cu: goto label_3b328c;
        case 0x3b3290u: goto label_3b3290;
        case 0x3b3294u: goto label_3b3294;
        case 0x3b3298u: goto label_3b3298;
        case 0x3b329cu: goto label_3b329c;
        case 0x3b32a0u: goto label_3b32a0;
        case 0x3b32a4u: goto label_3b32a4;
        case 0x3b32a8u: goto label_3b32a8;
        case 0x3b32acu: goto label_3b32ac;
        case 0x3b32b0u: goto label_3b32b0;
        case 0x3b32b4u: goto label_3b32b4;
        case 0x3b32b8u: goto label_3b32b8;
        case 0x3b32bcu: goto label_3b32bc;
        case 0x3b32c0u: goto label_3b32c0;
        case 0x3b32c4u: goto label_3b32c4;
        case 0x3b32c8u: goto label_3b32c8;
        case 0x3b32ccu: goto label_3b32cc;
        case 0x3b32d0u: goto label_3b32d0;
        case 0x3b32d4u: goto label_3b32d4;
        case 0x3b32d8u: goto label_3b32d8;
        case 0x3b32dcu: goto label_3b32dc;
        case 0x3b32e0u: goto label_3b32e0;
        case 0x3b32e4u: goto label_3b32e4;
        case 0x3b32e8u: goto label_3b32e8;
        case 0x3b32ecu: goto label_3b32ec;
        case 0x3b32f0u: goto label_3b32f0;
        case 0x3b32f4u: goto label_3b32f4;
        case 0x3b32f8u: goto label_3b32f8;
        case 0x3b32fcu: goto label_3b32fc;
        case 0x3b3300u: goto label_3b3300;
        case 0x3b3304u: goto label_3b3304;
        case 0x3b3308u: goto label_3b3308;
        case 0x3b330cu: goto label_3b330c;
        case 0x3b3310u: goto label_3b3310;
        case 0x3b3314u: goto label_3b3314;
        case 0x3b3318u: goto label_3b3318;
        case 0x3b331cu: goto label_3b331c;
        case 0x3b3320u: goto label_3b3320;
        case 0x3b3324u: goto label_3b3324;
        case 0x3b3328u: goto label_3b3328;
        case 0x3b332cu: goto label_3b332c;
        case 0x3b3330u: goto label_3b3330;
        case 0x3b3334u: goto label_3b3334;
        case 0x3b3338u: goto label_3b3338;
        case 0x3b333cu: goto label_3b333c;
        case 0x3b3340u: goto label_3b3340;
        case 0x3b3344u: goto label_3b3344;
        case 0x3b3348u: goto label_3b3348;
        case 0x3b334cu: goto label_3b334c;
        case 0x3b3350u: goto label_3b3350;
        case 0x3b3354u: goto label_3b3354;
        case 0x3b3358u: goto label_3b3358;
        case 0x3b335cu: goto label_3b335c;
        case 0x3b3360u: goto label_3b3360;
        case 0x3b3364u: goto label_3b3364;
        default: break;
    }

    ctx->pc = 0x3b3128u;

label_3b3128:
    // 0x3b3128: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3b3128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_3b312c:
    // 0x3b312c: 0x8f8243a0  lw          $v0, 0x43A0($gp)
    ctx->pc = 0x3b312cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17312)));
label_3b3130:
    // 0x3b3130: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3b3130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_3b3134:
    // 0x3b3134: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3b3134u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_3b3138:
    // 0x3b3138: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3b3138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_3b313c:
    // 0x3b313c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3b313cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3b3140:
    // 0x3b3140: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3b3140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_3b3144:
    // 0x3b3144: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x3b3144u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3b3148:
    // 0x3b3148: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3b3148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_3b314c:
    // 0x3b314c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b314cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b3150:
    // 0x3b3150: 0xc0ec162  jal         func_3B0588
label_3b3154:
    if (ctx->pc == 0x3B3154u) {
        ctx->pc = 0x3B3154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3150u;
        // 0x3b3154: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3158u;
        goto label_3b3158;
    }
    ctx->pc = 0x3B3150u;
    SET_GPR_U32(ctx, 31, 0x3B3158u);
    ctx->pc = 0x3B3154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B3150u;
    // 0x3b3154: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0588u, 0x3B3150u, 0x3B3158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3158u;
label_3b3158:
    // 0x3b3158: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3b3158u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b315c:
    // 0x3b315c: 0x12200047  beqz        $s1, . + 4 + (0x47 << 2)
label_3b3160:
    if (ctx->pc == 0x3B3160u) {
        ctx->pc = 0x3B3160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B315Cu;
        // 0x3b3160: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3164u;
        goto label_3b3164;
    }
    ctx->pc = 0x3B315Cu;
    {
        const bool branch_taken_0x3b315c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B3160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B315Cu;
        // 0x3b3160: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b315c) {
            ctx->pc = 0x3B327Cu;
            goto label_3b327c;
        }
    }
    ctx->pc = 0x3B3164u;
label_3b3164:
    // 0x3b3164: 0x8e22025c  lw          $v0, 0x25C($s1)
    ctx->pc = 0x3b3164u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 604)));
label_3b3168:
    // 0x3b3168: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x3b3168u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_3b316c:
    // 0x3b316c: 0x14540043  bne         $v0, $s4, . + 4 + (0x43 << 2)
label_3b3170:
    if (ctx->pc == 0x3B3170u) {
        ctx->pc = 0x3B3170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B316Cu;
        // 0x3b3170: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3174u;
        goto label_3b3174;
    }
    ctx->pc = 0x3B316Cu;
    {
        const bool branch_taken_0x3b316c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x3B3170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B316Cu;
        // 0x3b3170: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b316c) {
            ctx->pc = 0x3B327Cu;
            goto label_3b327c;
        }
    }
    ctx->pc = 0x3B3174u;
label_3b3174:
    // 0x3b3174: 0x8e220260  lw          $v0, 0x260($s1)
    ctx->pc = 0x3b3174u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 608)));
label_3b3178:
    // 0x3b3178: 0x14400040  bnez        $v0, . + 4 + (0x40 << 2)
label_3b317c:
    if (ctx->pc == 0x3B317Cu) {
        ctx->pc = 0x3B317Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3178u;
        // 0x3b317c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3180u;
        goto label_3b3180;
    }
    ctx->pc = 0x3B3178u;
    {
        const bool branch_taken_0x3b3178 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B317Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3178u;
        // 0x3b317c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b3178) {
            ctx->pc = 0x3B327Cu;
            goto label_3b327c;
        }
    }
    ctx->pc = 0x3B3180u;
label_3b3180:
    // 0x3b3180: 0x8e220258  lw          $v0, 0x258($s1)
    ctx->pc = 0x3b3180u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 600)));
label_3b3184:
    // 0x3b3184: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x3b3184u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
label_3b3188:
    // 0x3b3188: 0x1040003b  beqz        $v0, . + 4 + (0x3B << 2)
label_3b318c:
    if (ctx->pc == 0x3B318Cu) {
        ctx->pc = 0x3B318Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3188u;
        // 0x3b318c: 0x8f8420f0  lw          $a0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3190u;
        goto label_3b3190;
    }
    ctx->pc = 0x3B3188u;
    {
        const bool branch_taken_0x3b3188 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B318Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3188u;
        // 0x3b318c: 0x8f8420f0  lw          $a0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b3188) {
            ctx->pc = 0x3B3278u;
            goto label_3b3278;
        }
    }
    ctx->pc = 0x3B3190u;
label_3b3190:
    // 0x3b3190: 0x3c056761  lui         $a1, 0x6761
    ctx->pc = 0x3b3190u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26465 << 16));
label_3b3194:
    // 0x3b3194: 0x34a56d65  ori         $a1, $a1, 0x6D65
    ctx->pc = 0x3b3194u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28005);
label_3b3198:
    // 0x3b3198: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x3b3198u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_3b319c:
    // 0x3b319c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x3b319cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_3b31a0:
    // 0x3b31a0: 0x8c70002c  lw          $s0, 0x2C($v1)
    ctx->pc = 0x3b31a0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3b31a4:
    // 0x3b31a4: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x3b31a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b31a8:
    // 0x3b31a8: 0x84c40020  lh          $a0, 0x20($a2)
    ctx->pc = 0x3b31a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 32)));
label_3b31ac:
    // 0x3b31ac: 0x8cc20024  lw          $v0, 0x24($a2)
    ctx->pc = 0x3b31acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 36)));
label_3b31b0:
    // 0x3b31b0: 0x40f809  jalr        $v0
label_3b31b4:
    if (ctx->pc == 0x3B31B4u) {
        ctx->pc = 0x3B31B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B31B0u;
        // 0x3b31b4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B31B8u;
        goto label_3b31b8;
    }
    ctx->pc = 0x3B31B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B31B8u);
        ctx->pc = 0x3B31B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B31B0u;
        // 0x3b31b4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B31B0u, 0x3B31B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B31B8u;
label_3b31b8:
    // 0x3b31b8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_3b31bc:
    if (ctx->pc == 0x3B31BCu) {
        ctx->pc = 0x3B31BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B31B8u;
        // 0x3b31bc: 0x26470008  addiu       $a3, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B31C0u;
        goto label_3b31c0;
    }
    ctx->pc = 0x3B31B8u;
    {
        const bool branch_taken_0x3b31b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B31BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B31B8u;
        // 0x3b31bc: 0x26470008  addiu       $a3, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b31b8) {
            ctx->pc = 0x3B31E8u;
            goto label_3b31e8;
        }
    }
    ctx->pc = 0x3B31C0u;
label_3b31c0:
    // 0x3b31c0: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x3b31c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_3b31c4:
    // 0x3b31c4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3b31c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3b31c8:
    // 0x3b31c8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3b31c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b31cc:
    // 0x3b31cc: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3b31ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3b31d0:
    // 0x3b31d0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x3b31d0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b31d4:
    // 0x3b31d4: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x3b31d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_3b31d8:
    // 0x3b31d8: 0x40f809  jalr        $v0
label_3b31dc:
    if (ctx->pc == 0x3B31DCu) {
        ctx->pc = 0x3B31DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B31D8u;
        // 0x3b31dc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B31E0u;
        goto label_3b31e0;
    }
    ctx->pc = 0x3B31D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B31E0u);
        ctx->pc = 0x3B31DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B31D8u;
        // 0x3b31dc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B31D8u, 0x3B31E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B31E0u;
label_3b31e0:
    // 0x3b31e0: 0x10000026  b           . + 4 + (0x26 << 2)
label_3b31e4:
    if (ctx->pc == 0x3B31E4u) {
        ctx->pc = 0x3B31E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B31E0u;
        // 0x3b31e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B31E8u;
        goto label_3b31e8;
    }
    ctx->pc = 0x3B31E0u;
    {
        const bool branch_taken_0x3b31e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B31E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B31E0u;
        // 0x3b31e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b31e0) {
            ctx->pc = 0x3B327Cu;
            goto label_3b327c;
        }
    }
    ctx->pc = 0x3B31E8u;
label_3b31e8:
    // 0x3b31e8: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x3b31e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_3b31ec:
    // 0x3b31ec: 0x26530008  addiu       $s3, $s2, 0x8
    ctx->pc = 0x3b31ecu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_3b31f0:
    // 0x3b31f0: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3b31f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3b31f4:
    // 0x3b31f4: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x3b31f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3b31f8:
    // 0x3b31f8: 0x40f809  jalr        $v0
label_3b31fc:
    if (ctx->pc == 0x3B31FCu) {
        ctx->pc = 0x3B31FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B31F8u;
        // 0x3b31fc: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3200u;
        goto label_3b3200;
    }
    ctx->pc = 0x3B31F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B3200u);
        ctx->pc = 0x3B31FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B31F8u;
        // 0x3b31fc: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B31F8u, 0x3B3200u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B3200u;
label_3b3200:
    // 0x3b3200: 0x8e460010  lw          $a2, 0x10($s2)
    ctx->pc = 0x3b3200u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_3b3204:
    // 0x3b3204: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3b3204u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3b3208:
    // 0x3b3208: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3b3208u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b320c:
    // 0x3b320c: 0x63282  srl         $a2, $a2, 10
    ctx->pc = 0x3b320cu;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 10));
label_3b3210:
    // 0x3b3210: 0xc0d492e  jal         func_3524B8
label_3b3214:
    if (ctx->pc == 0x3B3214u) {
        ctx->pc = 0x3B3214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3210u;
        // 0x3b3214: 0x30c6000f  andi        $a2, $a2, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)15);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3218u;
        goto label_3b3218;
    }
    ctx->pc = 0x3B3210u;
    SET_GPR_U32(ctx, 31, 0x3B3218u);
    ctx->pc = 0x3B3214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B3210u;
    // 0x3b3214: 0x30c6000f  andi        $a2, $a2, 0xF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)15);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3524B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3524B8u, 0x3B3210u, 0x3B3218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3218u;
label_3b3218:
    // 0x3b3218: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_3b321c:
    if (ctx->pc == 0x3B321Cu) {
        ctx->pc = 0x3B321Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3218u;
        // 0x3b321c: 0x8e430008  lw          $v1, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3220u;
        goto label_3b3220;
    }
    ctx->pc = 0x3B3218u;
    {
        const bool branch_taken_0x3b3218 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B321Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3218u;
        // 0x3b321c: 0x8e430008  lw          $v1, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b3218) {
            ctx->pc = 0x3B3254u;
            goto label_3b3254;
        }
    }
    ctx->pc = 0x3B3220u;
label_3b3220:
    // 0x3b3220: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3b3220u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3b3224:
    // 0x3b3224: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3b3224u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3b3228:
    // 0x3b3228: 0x40f809  jalr        $v0
label_3b322c:
    if (ctx->pc == 0x3B322Cu) {
        ctx->pc = 0x3B322Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3228u;
        // 0x3b322c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3230u;
        goto label_3b3230;
    }
    ctx->pc = 0x3B3228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B3230u);
        ctx->pc = 0x3B322Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3228u;
        // 0x3b322c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B3228u, 0x3B3230u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B3230u;
label_3b3230:
    // 0x3b3230: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3b3230u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3b3234:
    // 0x3b3234: 0x26250110  addiu       $a1, $s1, 0x110
    ctx->pc = 0x3b3234u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 272));
label_3b3238:
    // 0x3b3238: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x3b3238u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_3b323c:
    // 0x3b323c: 0x8c66003c  lw          $a2, 0x3C($v1)
    ctx->pc = 0x3b323cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_3b3240:
    // 0x3b3240: 0xc0f809  jalr        $a2
label_3b3244:
    if (ctx->pc == 0x3B3244u) {
        ctx->pc = 0x3B3244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3240u;
        // 0x3b3244: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3248u;
        goto label_3b3248;
    }
    ctx->pc = 0x3B3240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3B3248u);
        ctx->pc = 0x3B3244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3240u;
        // 0x3b3244: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B3240u, 0x3B3248u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B3248u;
label_3b3248:
    // 0x3b3248: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
label_3b324c:
    if (ctx->pc == 0x3B324Cu) {
        ctx->pc = 0x3B324Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3248u;
        // 0x3b324c: 0x24140002  addiu       $s4, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3250u;
        goto label_3b3250;
    }
    ctx->pc = 0x3B3248u;
    {
        const bool branch_taken_0x3b3248 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B324Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3248u;
        // 0x3b324c: 0x24140002  addiu       $s4, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b3248) {
            ctx->pc = 0x3B3278u;
            goto label_3b3278;
        }
    }
    ctx->pc = 0x3B3250u;
label_3b3250:
    // 0x3b3250: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x3b3250u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_3b3254:
    // 0x3b3254: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3b3254u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3b3258:
    // 0x3b3258: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3b3258u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b325c:
    // 0x3b325c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x3b325cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b3260:
    // 0x3b3260: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3b3260u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3b3264:
    // 0x3b3264: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x3b3264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_3b3268:
    // 0x3b3268: 0x40f809  jalr        $v0
label_3b326c:
    if (ctx->pc == 0x3B326Cu) {
        ctx->pc = 0x3B326Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3268u;
        // 0x3b326c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3270u;
        goto label_3b3270;
    }
    ctx->pc = 0x3B3268u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B3270u);
        ctx->pc = 0x3B326Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3268u;
        // 0x3b326c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B3268u, 0x3B3270u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B3270u;
label_3b3270:
    // 0x3b3270: 0x10000002  b           . + 4 + (0x2 << 2)
label_3b3274:
    if (ctx->pc == 0x3B3274u) {
        ctx->pc = 0x3B3274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3270u;
        // 0x3b3274: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3278u;
        goto label_3b3278;
    }
    ctx->pc = 0x3B3270u;
    {
        const bool branch_taken_0x3b3270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B3274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3270u;
        // 0x3b3274: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b3270) {
            ctx->pc = 0x3B327Cu;
            goto label_3b327c;
        }
    }
    ctx->pc = 0x3B3278u;
label_3b3278:
    // 0x3b3278: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3b3278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3b327c:
    // 0x3b327c: 0x16820032  bne         $s4, $v0, . + 4 + (0x32 << 2)
label_3b3280:
    if (ctx->pc == 0x3B3280u) {
        ctx->pc = 0x3B3280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B327Cu;
        // 0x3b3280: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3284u;
        goto label_3b3284;
    }
    ctx->pc = 0x3B327Cu;
    {
        const bool branch_taken_0x3b327c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x3B3280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B327Cu;
        // 0x3b3280: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b327c) {
            ctx->pc = 0x3B3348u;
            goto label_3b3348;
        }
    }
    ctx->pc = 0x3B3284u;
label_3b3284:
    // 0x3b3284: 0x52200009  beql        $s1, $zero, . + 4 + (0x9 << 2)
label_3b3288:
    if (ctx->pc == 0x3B3288u) {
        ctx->pc = 0x3B3288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3284u;
        // 0x3b3288: 0x8e430008  lw          $v1, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B328Cu;
        goto label_3b328c;
    }
    ctx->pc = 0x3B3284u;
    {
        const bool branch_taken_0x3b3284 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b3284) {
            ctx->pc = 0x3B3288u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B3284u;
            // 0x3b3288: 0x8e430008  lw          $v1, 0x8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B32ACu;
            goto label_3b32ac;
        }
    }
    ctx->pc = 0x3B328Cu;
label_3b328c:
    // 0x3b328c: 0x8e220260  lw          $v0, 0x260($s1)
    ctx->pc = 0x3b328cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 608)));
label_3b3290:
    // 0x3b3290: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_3b3294:
    if (ctx->pc == 0x3B3294u) {
        ctx->pc = 0x3B3294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3290u;
        // 0x3b3294: 0x8e430008  lw          $v1, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3298u;
        goto label_3b3298;
    }
    ctx->pc = 0x3B3290u;
    {
        const bool branch_taken_0x3b3290 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3b3290) {
            ctx->pc = 0x3B3294u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B3290u;
            // 0x3b3294: 0x8e430008  lw          $v1, 0x8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B32ACu;
            goto label_3b32ac;
        }
    }
    ctx->pc = 0x3B3298u;
label_3b3298:
    // 0x3b3298: 0x8e220258  lw          $v0, 0x258($s1)
    ctx->pc = 0x3b3298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 600)));
label_3b329c:
    // 0x3b329c: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x3b329cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
label_3b32a0:
    // 0x3b32a0: 0x14400029  bnez        $v0, . + 4 + (0x29 << 2)
label_3b32a4:
    if (ctx->pc == 0x3B32A4u) {
        ctx->pc = 0x3B32A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B32A0u;
        // 0x3b32a4: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B32A8u;
        goto label_3b32a8;
    }
    ctx->pc = 0x3B32A0u;
    {
        const bool branch_taken_0x3b32a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B32A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B32A0u;
        // 0x3b32a4: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b32a0) {
            ctx->pc = 0x3B3348u;
            goto label_3b3348;
        }
    }
    ctx->pc = 0x3B32A8u;
label_3b32a8:
    // 0x3b32a8: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x3b32a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_3b32ac:
    // 0x3b32ac: 0x26530008  addiu       $s3, $s2, 0x8
    ctx->pc = 0x3b32acu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_3b32b0:
    // 0x3b32b0: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3b32b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3b32b4:
    // 0x3b32b4: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3b32b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3b32b8:
    // 0x3b32b8: 0x40f809  jalr        $v0
label_3b32bc:
    if (ctx->pc == 0x3B32BCu) {
        ctx->pc = 0x3B32BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B32B8u;
        // 0x3b32bc: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B32C0u;
        goto label_3b32c0;
    }
    ctx->pc = 0x3B32B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B32C0u);
        ctx->pc = 0x3B32BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B32B8u;
        // 0x3b32bc: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B32B8u, 0x3B32C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B32C0u;
label_3b32c0:
    // 0x3b32c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b32c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b32c4:
    // 0x3b32c4: 0x1200001f  beqz        $s0, . + 4 + (0x1F << 2)
label_3b32c8:
    if (ctx->pc == 0x3B32C8u) {
        ctx->pc = 0x3B32C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B32C4u;
        // 0x3b32c8: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B32CCu;
        goto label_3b32cc;
    }
    ctx->pc = 0x3B32C4u;
    {
        const bool branch_taken_0x3b32c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B32C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B32C4u;
        // 0x3b32c8: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b32c4) {
            ctx->pc = 0x3B3344u;
            goto label_3b3344;
        }
    }
    ctx->pc = 0x3B32CCu;
label_3b32cc:
    // 0x3b32cc: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3b32ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b32d0:
    // 0x3b32d0: 0x24a51b98  addiu       $a1, $a1, 0x1B98
    ctx->pc = 0x3b32d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7064));
label_3b32d4:
    // 0x3b32d4: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x3b32d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3b32d8:
    // 0x3b32d8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3b32d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3b32dc:
    // 0x3b32dc: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3b32dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3b32e0:
    // 0x3b32e0: 0x40f809  jalr        $v0
label_3b32e4:
    if (ctx->pc == 0x3B32E4u) {
        ctx->pc = 0x3B32E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B32E0u;
        // 0x3b32e4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B32E8u;
        goto label_3b32e8;
    }
    ctx->pc = 0x3B32E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B32E8u);
        ctx->pc = 0x3B32E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B32E0u;
        // 0x3b32e4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B32E0u, 0x3B32E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B32E8u;
label_3b32e8:
    // 0x3b32e8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3b32e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b32ec:
    // 0x3b32ec: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3b32ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b32f0:
    // 0x3b32f0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3b32f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3b32f4:
    // 0x3b32f4: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x3b32f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3b32f8:
    // 0x3b32f8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3b32f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3b32fc:
    // 0x3b32fc: 0x24a51ba0  addiu       $a1, $a1, 0x1BA0
    ctx->pc = 0x3b32fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7072));
label_3b3300:
    // 0x3b3300: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3b3300u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3b3304:
    // 0x3b3304: 0x40f809  jalr        $v0
label_3b3308:
    if (ctx->pc == 0x3B3308u) {
        ctx->pc = 0x3B3308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3304u;
        // 0x3b3308: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B330Cu;
        goto label_3b330c;
    }
    ctx->pc = 0x3B3304u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B330Cu);
        ctx->pc = 0x3B3308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3304u;
        // 0x3b3308: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B3304u, 0x3B330Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B330Cu;
label_3b330c:
    // 0x3b330c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3b330cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b3310:
    // 0x3b3310: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3b3310u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3b3314:
    // 0x3b3314: 0x56220004  bnel        $s1, $v0, . + 4 + (0x4 << 2)
label_3b3318:
    if (ctx->pc == 0x3B3318u) {
        ctx->pc = 0x3B3318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3314u;
        // 0x3b3318: 0x8e430008  lw          $v1, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B331Cu;
        goto label_3b331c;
    }
    ctx->pc = 0x3B3314u;
    {
        const bool branch_taken_0x3b3314 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x3b3314) {
            ctx->pc = 0x3B3318u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B3314u;
            // 0x3b3318: 0x8e430008  lw          $v1, 0x8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B3328u;
            goto label_3b3328;
        }
    }
    ctx->pc = 0x3B331Cu;
label_3b331c:
    // 0x3b331c: 0x1071000a  beq         $v1, $s1, . + 4 + (0xA << 2)
label_3b3320:
    if (ctx->pc == 0x3B3320u) {
        ctx->pc = 0x3B3320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B331Cu;
        // 0x3b3320: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3324u;
        goto label_3b3324;
    }
    ctx->pc = 0x3B331Cu;
    {
        const bool branch_taken_0x3b331c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        ctx->pc = 0x3B3320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B331Cu;
        // 0x3b3320: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b331c) {
            ctx->pc = 0x3B3348u;
            goto label_3b3348;
        }
    }
    ctx->pc = 0x3B3324u;
label_3b3324:
    // 0x3b3324: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x3b3324u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_3b3328:
    // 0x3b3328: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b3328u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b332c:
    // 0x3b332c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3b332cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b3330:
    // 0x3b3330: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x3b3330u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b3334:
    // 0x3b3334: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3b3334u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3b3338:
    // 0x3b3338: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x3b3338u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_3b333c:
    // 0x3b333c: 0x40f809  jalr        $v0
label_3b3340:
    if (ctx->pc == 0x3B3340u) {
        ctx->pc = 0x3B3340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B333Cu;
        // 0x3b3340: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3344u;
        goto label_3b3344;
    }
    ctx->pc = 0x3B333Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B3344u);
        ctx->pc = 0x3B3340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B333Cu;
        // 0x3b3340: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B333Cu, 0x3B3344u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B3344u;
label_3b3344:
    // 0x3b3344: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x3b3344u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3b3348:
    // 0x3b3348: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3b3348u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3b334c:
    // 0x3b334c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3b334cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3b3350:
    // 0x3b3350: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3b3350u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3b3354:
    // 0x3b3354: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3b3354u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3b3358:
    // 0x3b3358: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3b3358u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b335c:
    // 0x3b335c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b335cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b3360:
    // 0x3b3360: 0x3e00008  jr          $ra
label_3b3364:
    if (ctx->pc == 0x3B3364u) {
        ctx->pc = 0x3B3364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3360u;
        // 0x3b3364: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3368u;
        goto label_fallthrough_0x3b3360;
    }
    ctx->pc = 0x3B3360u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B3364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3360u;
        // 0x3b3364: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B3360u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3b3360:
    ctx->pc = 0x3B3368u;
}
