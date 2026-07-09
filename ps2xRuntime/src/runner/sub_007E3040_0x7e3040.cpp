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

// Function: sub_007E3040
// Address: 0x7e3040 - 0x7e3230
void sub_007E3040_0x7e3040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E3040_0x7e3040");
#endif

    switch (ctx->pc) {
        case 0x7e3040u: goto label_7e3040;
        case 0x7e3044u: goto label_7e3044;
        case 0x7e3048u: goto label_7e3048;
        case 0x7e304cu: goto label_7e304c;
        case 0x7e3050u: goto label_7e3050;
        case 0x7e3054u: goto label_7e3054;
        case 0x7e3058u: goto label_7e3058;
        case 0x7e305cu: goto label_7e305c;
        case 0x7e3060u: goto label_7e3060;
        case 0x7e3064u: goto label_7e3064;
        case 0x7e3068u: goto label_7e3068;
        case 0x7e306cu: goto label_7e306c;
        case 0x7e3070u: goto label_7e3070;
        case 0x7e3074u: goto label_7e3074;
        case 0x7e3078u: goto label_7e3078;
        case 0x7e307cu: goto label_7e307c;
        case 0x7e3080u: goto label_7e3080;
        case 0x7e3084u: goto label_7e3084;
        case 0x7e3088u: goto label_7e3088;
        case 0x7e308cu: goto label_7e308c;
        case 0x7e3090u: goto label_7e3090;
        case 0x7e3094u: goto label_7e3094;
        case 0x7e3098u: goto label_7e3098;
        case 0x7e309cu: goto label_7e309c;
        case 0x7e30a0u: goto label_7e30a0;
        case 0x7e30a4u: goto label_7e30a4;
        case 0x7e30a8u: goto label_7e30a8;
        case 0x7e30acu: goto label_7e30ac;
        case 0x7e30b0u: goto label_7e30b0;
        case 0x7e30b4u: goto label_7e30b4;
        case 0x7e30b8u: goto label_7e30b8;
        case 0x7e30bcu: goto label_7e30bc;
        case 0x7e30c0u: goto label_7e30c0;
        case 0x7e30c4u: goto label_7e30c4;
        case 0x7e30c8u: goto label_7e30c8;
        case 0x7e30ccu: goto label_7e30cc;
        case 0x7e30d0u: goto label_7e30d0;
        case 0x7e30d4u: goto label_7e30d4;
        case 0x7e30d8u: goto label_7e30d8;
        case 0x7e30dcu: goto label_7e30dc;
        case 0x7e30e0u: goto label_7e30e0;
        case 0x7e30e4u: goto label_7e30e4;
        case 0x7e30e8u: goto label_7e30e8;
        case 0x7e30ecu: goto label_7e30ec;
        case 0x7e30f0u: goto label_7e30f0;
        case 0x7e30f4u: goto label_7e30f4;
        case 0x7e30f8u: goto label_7e30f8;
        case 0x7e30fcu: goto label_7e30fc;
        case 0x7e3100u: goto label_7e3100;
        case 0x7e3104u: goto label_7e3104;
        case 0x7e3108u: goto label_7e3108;
        case 0x7e310cu: goto label_7e310c;
        case 0x7e3110u: goto label_7e3110;
        case 0x7e3114u: goto label_7e3114;
        case 0x7e3118u: goto label_7e3118;
        case 0x7e311cu: goto label_7e311c;
        case 0x7e3120u: goto label_7e3120;
        case 0x7e3124u: goto label_7e3124;
        case 0x7e3128u: goto label_7e3128;
        case 0x7e312cu: goto label_7e312c;
        case 0x7e3130u: goto label_7e3130;
        case 0x7e3134u: goto label_7e3134;
        case 0x7e3138u: goto label_7e3138;
        case 0x7e313cu: goto label_7e313c;
        case 0x7e3140u: goto label_7e3140;
        case 0x7e3144u: goto label_7e3144;
        case 0x7e3148u: goto label_7e3148;
        case 0x7e314cu: goto label_7e314c;
        case 0x7e3150u: goto label_7e3150;
        case 0x7e3154u: goto label_7e3154;
        case 0x7e3158u: goto label_7e3158;
        case 0x7e315cu: goto label_7e315c;
        case 0x7e3160u: goto label_7e3160;
        case 0x7e3164u: goto label_7e3164;
        case 0x7e3168u: goto label_7e3168;
        case 0x7e316cu: goto label_7e316c;
        case 0x7e3170u: goto label_7e3170;
        case 0x7e3174u: goto label_7e3174;
        case 0x7e3178u: goto label_7e3178;
        case 0x7e317cu: goto label_7e317c;
        case 0x7e3180u: goto label_7e3180;
        case 0x7e3184u: goto label_7e3184;
        case 0x7e3188u: goto label_7e3188;
        case 0x7e318cu: goto label_7e318c;
        case 0x7e3190u: goto label_7e3190;
        case 0x7e3194u: goto label_7e3194;
        case 0x7e3198u: goto label_7e3198;
        case 0x7e319cu: goto label_7e319c;
        case 0x7e31a0u: goto label_7e31a0;
        case 0x7e31a4u: goto label_7e31a4;
        case 0x7e31a8u: goto label_7e31a8;
        case 0x7e31acu: goto label_7e31ac;
        case 0x7e31b0u: goto label_7e31b0;
        case 0x7e31b4u: goto label_7e31b4;
        case 0x7e31b8u: goto label_7e31b8;
        case 0x7e31bcu: goto label_7e31bc;
        case 0x7e31c0u: goto label_7e31c0;
        case 0x7e31c4u: goto label_7e31c4;
        case 0x7e31c8u: goto label_7e31c8;
        case 0x7e31ccu: goto label_7e31cc;
        case 0x7e31d0u: goto label_7e31d0;
        case 0x7e31d4u: goto label_7e31d4;
        case 0x7e31d8u: goto label_7e31d8;
        case 0x7e31dcu: goto label_7e31dc;
        case 0x7e31e0u: goto label_7e31e0;
        case 0x7e31e4u: goto label_7e31e4;
        case 0x7e31e8u: goto label_7e31e8;
        case 0x7e31ecu: goto label_7e31ec;
        case 0x7e31f0u: goto label_7e31f0;
        case 0x7e31f4u: goto label_7e31f4;
        case 0x7e31f8u: goto label_7e31f8;
        case 0x7e31fcu: goto label_7e31fc;
        case 0x7e3200u: goto label_7e3200;
        case 0x7e3204u: goto label_7e3204;
        case 0x7e3208u: goto label_7e3208;
        case 0x7e320cu: goto label_7e320c;
        case 0x7e3210u: goto label_7e3210;
        case 0x7e3214u: goto label_7e3214;
        case 0x7e3218u: goto label_7e3218;
        case 0x7e321cu: goto label_7e321c;
        case 0x7e3220u: goto label_7e3220;
        case 0x7e3224u: goto label_7e3224;
        case 0x7e3228u: goto label_7e3228;
        case 0x7e322cu: goto label_7e322c;
        default: break;
    }

    ctx->pc = 0x7e3040u;

label_7e3040:
    // 0x7e3040: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x7e3040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_7e3044:
    // 0x7e3044: 0x312900ff  andi        $t1, $t1, 0xFF
    ctx->pc = 0x7e3044u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
label_7e3048:
    // 0x7e3048: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x7e3048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_7e304c:
    // 0x7e304c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x7e304cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_7e3050:
    // 0x7e3050: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7e3050u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7e3054:
    // 0x7e3054: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x7e3054u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_7e3058:
    // 0x7e3058: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x7e3058u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7e305c:
    // 0x7e305c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x7e305cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_7e3060:
    // 0x7e3060: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x7e3060u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_7e3064:
    // 0x7e3064: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x7e3064u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_7e3068:
    // 0x7e3068: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x7e3068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_7e306c:
    // 0x7e306c: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x7e306cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_7e3070:
    // 0x7e3070: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7e3070u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_7e3074:
    // 0x7e3074: 0x12600063  beqz        $s3, . + 4 + (0x63 << 2)
label_7e3078:
    if (ctx->pc == 0x7E3078u) {
        ctx->pc = 0x7E3078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3074u;
        // 0x7e3078: 0xafa60000  sw          $a2, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E307Cu;
        goto label_7e307c;
    }
    ctx->pc = 0x7E3074u;
    {
        const bool branch_taken_0x7e3074 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E3078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3074u;
        // 0x7e3078: 0xafa60000  sw          $a2, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e3074) {
            ctx->pc = 0x7E3204u;
            goto label_7e3204;
        }
    }
    ctx->pc = 0x7E307Cu;
label_7e307c:
    // 0x7e307c: 0x12400062  beqz        $s2, . + 4 + (0x62 << 2)
label_7e3080:
    if (ctx->pc == 0x7E3080u) {
        ctx->pc = 0x7E3080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E307Cu;
        // 0x7e3080: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E3084u;
        goto label_7e3084;
    }
    ctx->pc = 0x7E307Cu;
    {
        const bool branch_taken_0x7e307c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E3080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E307Cu;
        // 0x7e3080: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e307c) {
            ctx->pc = 0x7E3208u;
            goto label_7e3208;
        }
    }
    ctx->pc = 0x7E3084u;
label_7e3084:
    // 0x7e3084: 0x12800060  beqz        $s4, . + 4 + (0x60 << 2)
label_7e3088:
    if (ctx->pc == 0x7E3088u) {
        ctx->pc = 0x7E3088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3084u;
        // 0x7e3088: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E308Cu;
        goto label_7e308c;
    }
    ctx->pc = 0x7E3084u;
    {
        const bool branch_taken_0x7e3084 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E3088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3084u;
        // 0x7e3088: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e3084) {
            ctx->pc = 0x7E3208u;
            goto label_7e3208;
        }
    }
    ctx->pc = 0x7E308Cu;
label_7e308c:
    // 0x7e308c: 0x10e2001f  beq         $a3, $v0, . + 4 + (0x1F << 2)
label_7e3090:
    if (ctx->pc == 0x7E3090u) {
        ctx->pc = 0x7E3090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E308Cu;
        // 0x7e3090: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E3094u;
        goto label_7e3094;
    }
    ctx->pc = 0x7E308Cu;
    {
        const bool branch_taken_0x7e308c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x7E3090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E308Cu;
        // 0x7e3090: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e308c) {
            ctx->pc = 0x7E310Cu;
            goto label_7e310c;
        }
    }
    ctx->pc = 0x7E3094u;
label_7e3094:
    // 0x7e3094: 0x14e2005d  bne         $a3, $v0, . + 4 + (0x5D << 2)
label_7e3098:
    if (ctx->pc == 0x7E3098u) {
        ctx->pc = 0x7E3098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3094u;
        // 0x7e3098: 0x7bb10070  lq          $s1, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E309Cu;
        goto label_7e309c;
    }
    ctx->pc = 0x7E3094u;
    {
        const bool branch_taken_0x7e3094 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x7E3098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3094u;
        // 0x7e3098: 0x7bb10070  lq          $s1, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e3094) {
            ctx->pc = 0x7E320Cu;
            goto label_7e320c;
        }
    }
    ctx->pc = 0x7E309Cu;
label_7e309c:
    // 0x7e309c: 0x280182d  daddu       $v1, $s4, $zero
    ctx->pc = 0x7e309cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7e30a0:
    // 0x7e30a0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7e30a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_7e30a4:
    // 0x7e30a4: 0x5040005a  beql        $v0, $zero, . + 4 + (0x5A << 2)
label_7e30a8:
    if (ctx->pc == 0x7E30A8u) {
        ctx->pc = 0x7E30A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E30A4u;
        // 0x7e30a8: 0x7bb20060  lq          $s2, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E30ACu;
        goto label_7e30ac;
    }
    ctx->pc = 0x7E30A4u;
    {
        const bool branch_taken_0x7e30a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e30a4) {
            ctx->pc = 0x7E30A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E30A4u;
            // 0x7e30a8: 0x7bb20060  lq          $s2, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E3210u;
            goto label_7e3210;
        }
    }
    ctx->pc = 0x7E30ACu;
label_7e30ac:
    // 0x7e30ac: 0x55200005  bnel        $t1, $zero, . + 4 + (0x5 << 2)
label_7e30b0:
    if (ctx->pc == 0x7E30B0u) {
        ctx->pc = 0x7E30B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E30ACu;
        // 0x7e30b0: 0x8c710004  lw          $s1, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E30B4u;
        goto label_7e30b4;
    }
    ctx->pc = 0x7E30ACu;
    {
        const bool branch_taken_0x7e30ac = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        if (branch_taken_0x7e30ac) {
            ctx->pc = 0x7E30B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E30ACu;
            // 0x7e30b0: 0x8c710004  lw          $s1, 0x4($v1) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E30C4u;
            goto label_7e30c4;
        }
    }
    ctx->pc = 0x7E30B4u;
label_7e30b4:
    // 0x7e30b4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x7e30b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7e30b8:
    // 0x7e30b8: 0x50400055  beql        $v0, $zero, . + 4 + (0x55 << 2)
label_7e30bc:
    if (ctx->pc == 0x7E30BCu) {
        ctx->pc = 0x7E30BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E30B8u;
        // 0x7e30bc: 0x7bb20060  lq          $s2, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E30C0u;
        goto label_7e30c0;
    }
    ctx->pc = 0x7E30B8u;
    {
        const bool branch_taken_0x7e30b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e30b8) {
            ctx->pc = 0x7E30BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E30B8u;
            // 0x7e30bc: 0x7bb20060  lq          $s2, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E3210u;
            goto label_7e3210;
        }
    }
    ctx->pc = 0x7E30C0u;
label_7e30c0:
    // 0x7e30c0: 0x8c710004  lw          $s1, 0x4($v1)
    ctx->pc = 0x7e30c0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_7e30c4:
    // 0x7e30c4: 0x1220004f  beqz        $s1, . + 4 + (0x4F << 2)
label_7e30c8:
    if (ctx->pc == 0x7E30C8u) {
        ctx->pc = 0x7E30C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E30C4u;
        // 0x7e30c8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E30CCu;
        goto label_7e30cc;
    }
    ctx->pc = 0x7E30C4u;
    {
        const bool branch_taken_0x7e30c4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E30C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E30C4u;
        // 0x7e30c8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e30c4) {
            ctx->pc = 0x7E3204u;
            goto label_7e3204;
        }
    }
    ctx->pc = 0x7E30CCu;
label_7e30cc:
    // 0x7e30cc: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x7e30ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_7e30d0:
    // 0x7e30d0: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x7e30d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_7e30d4:
    // 0x7e30d4: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x7e30d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_7e30d8:
    // 0x7e30d8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7e30d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7e30dc:
    // 0x7e30dc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7e30dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7e30e0:
    // 0x7e30e0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7e30e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7e30e4:
    // 0x7e30e4: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x7e30e4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7e30e8:
    // 0x7e30e8: 0x24070007  addiu       $a3, $zero, 0x7
    ctx->pc = 0x7e30e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_7e30ec:
    // 0x7e30ec: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x7e30ecu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e30f0:
    // 0x7e30f0: 0xc1f8c10  jal         func_7E3040
label_7e30f4:
    if (ctx->pc == 0x7E30F4u) {
        ctx->pc = 0x7E30F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E30F0u;
        // 0x7e30f4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E30F8u;
        goto label_7e30f8;
    }
    ctx->pc = 0x7E30F0u;
    SET_GPR_U32(ctx, 31, 0x7E30F8u);
    ctx->pc = 0x7E30F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E30F0u;
    // 0x7e30f4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E3040u;
    goto label_7e3040;
    ctx->pc = 0x7E30F8u;
label_7e30f8:
    // 0x7e30f8: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x7e30f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_7e30fc:
    // 0x7e30fc: 0x5440fff4  bnel        $v0, $zero, . + 4 + (-0xC << 2)
label_7e3100:
    if (ctx->pc == 0x7E3100u) {
        ctx->pc = 0x7E3100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E30FCu;
        // 0x7e3100: 0x8e830008  lw          $v1, 0x8($s4) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E3104u;
        goto label_7e3104;
    }
    ctx->pc = 0x7E30FCu;
    {
        const bool branch_taken_0x7e30fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7e30fc) {
            ctx->pc = 0x7E3100u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E30FCu;
            // 0x7e3100: 0x8e830008  lw          $v1, 0x8($s4) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E30D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e30d0;
        }
    }
    ctx->pc = 0x7E3104u;
label_7e3104:
    // 0x7e3104: 0x10000040  b           . + 4 + (0x40 << 2)
label_7e3108:
    if (ctx->pc == 0x7E3108u) {
        ctx->pc = 0x7E3108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3104u;
        // 0x7e3108: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E310Cu;
        goto label_7e310c;
    }
    ctx->pc = 0x7E3104u;
    {
        const bool branch_taken_0x7e3104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E3108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3104u;
        // 0x7e3108: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e3104) {
            ctx->pc = 0x7E3208u;
            goto label_7e3208;
        }
    }
    ctx->pc = 0x7E310Cu;
label_7e310c:
    // 0x7e310c: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x7e310cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_7e3110:
    // 0x7e3110: 0x1040003d  beqz        $v0, . + 4 + (0x3D << 2)
label_7e3114:
    if (ctx->pc == 0x7E3114u) {
        ctx->pc = 0x7E3114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3110u;
        // 0x7e3114: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E3118u;
        goto label_7e3118;
    }
    ctx->pc = 0x7E3110u;
    {
        const bool branch_taken_0x7e3110 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E3114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3110u;
        // 0x7e3114: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e3110) {
            ctx->pc = 0x7E3208u;
            goto label_7e3208;
        }
    }
    ctx->pc = 0x7E3118u;
label_7e3118:
    // 0x7e3118: 0x55200005  bnel        $t1, $zero, . + 4 + (0x5 << 2)
label_7e311c:
    if (ctx->pc == 0x7E311Cu) {
        ctx->pc = 0x7E311Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3118u;
        // 0x7e311c: 0x8e910004  lw          $s1, 0x4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E3120u;
        goto label_7e3120;
    }
    ctx->pc = 0x7E3118u;
    {
        const bool branch_taken_0x7e3118 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        if (branch_taken_0x7e3118) {
            ctx->pc = 0x7E311Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E3118u;
            // 0x7e311c: 0x8e910004  lw          $s1, 0x4($s4) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E3130u;
            goto label_7e3130;
        }
    }
    ctx->pc = 0x7E3120u;
label_7e3120:
    // 0x7e3120: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x7e3120u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7e3124:
    // 0x7e3124: 0x10400039  beqz        $v0, . + 4 + (0x39 << 2)
label_7e3128:
    if (ctx->pc == 0x7E3128u) {
        ctx->pc = 0x7E3128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3124u;
        // 0x7e3128: 0x7bb10070  lq          $s1, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E312Cu;
        goto label_7e312c;
    }
    ctx->pc = 0x7E3124u;
    {
        const bool branch_taken_0x7e3124 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E3128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3124u;
        // 0x7e3128: 0x7bb10070  lq          $s1, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e3124) {
            ctx->pc = 0x7E320Cu;
            goto label_7e320c;
        }
    }
    ctx->pc = 0x7E312Cu;
label_7e312c:
    // 0x7e312c: 0x8e910004  lw          $s1, 0x4($s4)
    ctx->pc = 0x7e312cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_7e3130:
    // 0x7e3130: 0x12200034  beqz        $s1, . + 4 + (0x34 << 2)
label_7e3134:
    if (ctx->pc == 0x7E3134u) {
        ctx->pc = 0x7E3134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3130u;
        // 0x7e3134: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E3138u;
        goto label_7e3138;
    }
    ctx->pc = 0x7E3130u;
    {
        const bool branch_taken_0x7e3130 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E3134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3130u;
        // 0x7e3134: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e3130) {
            ctx->pc = 0x7E3204u;
            goto label_7e3204;
        }
    }
    ctx->pc = 0x7E3138u;
label_7e3138:
    // 0x7e3138: 0x3416ffff  ori         $s6, $zero, 0xFFFF
    ctx->pc = 0x7e3138u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_7e313c:
    // 0x7e313c: 0x24150014  addiu       $s5, $zero, 0x14
    ctx->pc = 0x7e313cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_7e3140:
    // 0x7e3140: 0x8e820008  lw          $v0, 0x8($s4)
    ctx->pc = 0x7e3140u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_7e3144:
    // 0x7e3144: 0x0  nop
    ctx->pc = 0x7e3144u;
    // NOP
label_7e3148:
    // 0x7e3148: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x7e3148u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_7e314c:
    // 0x7e314c: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x7e314cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7e3150:
    // 0x7e3150: 0x94a40000  lhu         $a0, 0x0($a1)
    ctx->pc = 0x7e3150u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_7e3154:
    // 0x7e3154: 0x5496000e  bnel        $a0, $s6, . + 4 + (0xE << 2)
label_7e3158:
    if (ctx->pc == 0x7E3158u) {
        ctx->pc = 0x7E3158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3154u;
        // 0x7e3158: 0x94a20000  lhu         $v0, 0x0($a1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E315Cu;
        goto label_7e315c;
    }
    ctx->pc = 0x7E3154u;
    {
        const bool branch_taken_0x7e3154 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 22));
        if (branch_taken_0x7e3154) {
            ctx->pc = 0x7E3158u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E3154u;
            // 0x7e3158: 0x94a20000  lhu         $v0, 0x0($a1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E3190u;
            goto label_7e3190;
        }
    }
    ctx->pc = 0x7E315Cu;
label_7e315c:
    // 0x7e315c: 0x8ca80004  lw          $t0, 0x4($a1)
    ctx->pc = 0x7e315cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_7e3160:
    // 0x7e3160: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7e3160u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7e3164:
    // 0x7e3164: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x7e3164u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_7e3168:
    // 0x7e3168: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7e3168u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7e316c:
    // 0x7e316c: 0x1154018  mult        $t0, $t0, $s5
    ctx->pc = 0x7e316cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
label_7e3170:
    // 0x7e3170: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x7e3170u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_7e3174:
    // 0x7e3174: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x7e3174u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_7e3178:
    // 0x7e3178: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x7e3178u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_7e317c:
    // 0x7e317c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x7e317cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e3180:
    // 0x7e3180: 0xc1f8c10  jal         func_7E3040
label_7e3184:
    if (ctx->pc == 0x7E3184u) {
        ctx->pc = 0x7E3184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3180u;
        // 0x7e3184: 0x484021  addu        $t0, $v0, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E3188u;
        goto label_7e3188;
    }
    ctx->pc = 0x7E3180u;
    SET_GPR_U32(ctx, 31, 0x7E3188u);
    ctx->pc = 0x7E3184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E3180u;
    // 0x7e3184: 0x484021  addu        $t0, $v0, $t0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E3040u;
    goto label_7e3040;
    ctx->pc = 0x7E3188u;
label_7e3188:
    // 0x7e3188: 0x1000001b  b           . + 4 + (0x1B << 2)
label_7e318c:
    if (ctx->pc == 0x7E318Cu) {
        ctx->pc = 0x7E318Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3188u;
        // 0x7e318c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E3190u;
        goto label_7e3190;
    }
    ctx->pc = 0x7E3188u;
    {
        const bool branch_taken_0x7e3188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E318Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3188u;
        // 0x7e318c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e3188) {
            ctx->pc = 0x7E31F8u;
            goto label_7e31f8;
        }
    }
    ctx->pc = 0x7E3190u;
label_7e3190:
    // 0x7e3190: 0x8e630054  lw          $v1, 0x54($s3)
    ctx->pc = 0x7e3190u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 84)));
label_7e3194:
    // 0x7e3194: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x7e3194u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7e3198:
    // 0x7e3198: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x7e3198u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_7e319c:
    // 0x7e319c: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
label_7e31a0:
    if (ctx->pc == 0x7E31A0u) {
        ctx->pc = 0x7E31A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E319Cu;
        // 0x7e31a0: 0x61880  sll         $v1, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E31A4u;
        goto label_7e31a4;
    }
    ctx->pc = 0x7E319Cu;
    {
        const bool branch_taken_0x7e319c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E31A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E319Cu;
        // 0x7e31a0: 0x61880  sll         $v1, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e319c) {
            ctx->pc = 0x7E31F4u;
            goto label_7e31f4;
        }
    }
    ctx->pc = 0x7E31A4u;
label_7e31a4:
    // 0x7e31a4: 0x8e620058  lw          $v0, 0x58($s3)
    ctx->pc = 0x7e31a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 88)));
label_7e31a8:
    // 0x7e31a8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7e31a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7e31ac:
    // 0x7e31ac: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7e31acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_7e31b0:
    // 0x7e31b0: 0x10800010  beqz        $a0, . + 4 + (0x10 << 2)
label_7e31b4:
    if (ctx->pc == 0x7E31B4u) {
        ctx->pc = 0x7E31B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E31B0u;
        // 0x7e31b4: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E31B8u;
        goto label_7e31b8;
    }
    ctx->pc = 0x7E31B0u;
    {
        const bool branch_taken_0x7e31b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E31B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E31B0u;
        // 0x7e31b4: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e31b0) {
            ctx->pc = 0x7E31F4u;
            goto label_7e31f4;
        }
    }
    ctx->pc = 0x7E31B8u;
label_7e31b8:
    // 0x7e31b8: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x7e31b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_7e31bc:
    // 0x7e31bc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_7e31c0:
    if (ctx->pc == 0x7E31C0u) {
        ctx->pc = 0x7E31C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E31BCu;
        // 0x7e31c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E31C4u;
        goto label_7e31c4;
    }
    ctx->pc = 0x7E31BCu;
    {
        const bool branch_taken_0x7e31bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E31C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E31BCu;
        // 0x7e31c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e31bc) {
            ctx->pc = 0x7E31D0u;
            goto label_7e31d0;
        }
    }
    ctx->pc = 0x7E31C4u;
label_7e31c4:
    // 0x7e31c4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7e31c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7e31c8:
    // 0x7e31c8: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x7e31c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_7e31cc:
    // 0x7e31cc: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x7e31ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7e31d0:
    // 0x7e31d0: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x7e31d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_7e31d4:
    // 0x7e31d4: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x7e31d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
label_7e31d8:
    // 0x7e31d8: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x7e31d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
label_7e31dc:
    // 0x7e31dc: 0x34a5fffc  ori         $a1, $a1, 0xFFFC
    ctx->pc = 0x7e31dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65532);
label_7e31e0:
    // 0x7e31e0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7e31e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7e31e4:
    // 0x7e31e4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x7e31e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e31e8:
    // 0x7e31e8: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x7e31e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7e31ec:
    // 0x7e31ec: 0x60f809  jalr        $v1
label_7e31f0:
    if (ctx->pc == 0x7E31F0u) {
        ctx->pc = 0x7E31F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E31ECu;
        // 0x7e31f0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E31F4u;
        goto label_7e31f4;
    }
    ctx->pc = 0x7E31ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7E31F4u);
        ctx->pc = 0x7E31F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E31ECu;
        // 0x7e31f0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E31ECu, 0x7E31F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7E31F4u;
label_7e31f4:
    // 0x7e31f4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7e31f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_7e31f8:
    // 0x7e31f8: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x7e31f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_7e31fc:
    // 0x7e31fc: 0x5440ffd2  bnel        $v0, $zero, . + 4 + (-0x2E << 2)
label_7e3200:
    if (ctx->pc == 0x7E3200u) {
        ctx->pc = 0x7E3200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E31FCu;
        // 0x7e3200: 0x8e820008  lw          $v0, 0x8($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E3204u;
        goto label_7e3204;
    }
    ctx->pc = 0x7E31FCu;
    {
        const bool branch_taken_0x7e31fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7e31fc) {
            ctx->pc = 0x7E3200u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E31FCu;
            // 0x7e3200: 0x8e820008  lw          $v0, 0x8($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E3148u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e3148;
        }
    }
    ctx->pc = 0x7E3204u;
label_7e3204:
    // 0x7e3204: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x7e3204u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_7e3208:
    // 0x7e3208: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x7e3208u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7e320c:
    // 0x7e320c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x7e320cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7e3210:
    // 0x7e3210: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x7e3210u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7e3214:
    // 0x7e3214: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x7e3214u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7e3218:
    // 0x7e3218: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x7e3218u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7e321c:
    // 0x7e321c: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x7e321cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7e3220:
    // 0x7e3220: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7e3220u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_7e3224:
    // 0x7e3224: 0x3e00008  jr          $ra
label_7e3228:
    if (ctx->pc == 0x7E3228u) {
        ctx->pc = 0x7E3228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3224u;
        // 0x7e3228: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E322Cu;
        goto label_7e322c;
    }
    ctx->pc = 0x7E3224u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E3228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3224u;
        // 0x7e3228: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E3224u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E322Cu;
label_7e322c:
    // 0x7e322c: 0x0  nop
    ctx->pc = 0x7e322cu;
    // NOP
}
