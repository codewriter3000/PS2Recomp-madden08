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

// Function: sub_003D2FD8
// Address: 0x3d2fd8 - 0x3d31b0
void sub_003D2FD8_0x3d2fd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003D2FD8_0x3d2fd8");
#endif

    switch (ctx->pc) {
        case 0x3d2fd8u: goto label_3d2fd8;
        case 0x3d2fdcu: goto label_3d2fdc;
        case 0x3d2fe0u: goto label_3d2fe0;
        case 0x3d2fe4u: goto label_3d2fe4;
        case 0x3d2fe8u: goto label_3d2fe8;
        case 0x3d2fecu: goto label_3d2fec;
        case 0x3d2ff0u: goto label_3d2ff0;
        case 0x3d2ff4u: goto label_3d2ff4;
        case 0x3d2ff8u: goto label_3d2ff8;
        case 0x3d2ffcu: goto label_3d2ffc;
        case 0x3d3000u: goto label_3d3000;
        case 0x3d3004u: goto label_3d3004;
        case 0x3d3008u: goto label_3d3008;
        case 0x3d300cu: goto label_3d300c;
        case 0x3d3010u: goto label_3d3010;
        case 0x3d3014u: goto label_3d3014;
        case 0x3d3018u: goto label_3d3018;
        case 0x3d301cu: goto label_3d301c;
        case 0x3d3020u: goto label_3d3020;
        case 0x3d3024u: goto label_3d3024;
        case 0x3d3028u: goto label_3d3028;
        case 0x3d302cu: goto label_3d302c;
        case 0x3d3030u: goto label_3d3030;
        case 0x3d3034u: goto label_3d3034;
        case 0x3d3038u: goto label_3d3038;
        case 0x3d303cu: goto label_3d303c;
        case 0x3d3040u: goto label_3d3040;
        case 0x3d3044u: goto label_3d3044;
        case 0x3d3048u: goto label_3d3048;
        case 0x3d304cu: goto label_3d304c;
        case 0x3d3050u: goto label_3d3050;
        case 0x3d3054u: goto label_3d3054;
        case 0x3d3058u: goto label_3d3058;
        case 0x3d305cu: goto label_3d305c;
        case 0x3d3060u: goto label_3d3060;
        case 0x3d3064u: goto label_3d3064;
        case 0x3d3068u: goto label_3d3068;
        case 0x3d306cu: goto label_3d306c;
        case 0x3d3070u: goto label_3d3070;
        case 0x3d3074u: goto label_3d3074;
        case 0x3d3078u: goto label_3d3078;
        case 0x3d307cu: goto label_3d307c;
        case 0x3d3080u: goto label_3d3080;
        case 0x3d3084u: goto label_3d3084;
        case 0x3d3088u: goto label_3d3088;
        case 0x3d308cu: goto label_3d308c;
        case 0x3d3090u: goto label_3d3090;
        case 0x3d3094u: goto label_3d3094;
        case 0x3d3098u: goto label_3d3098;
        case 0x3d309cu: goto label_3d309c;
        case 0x3d30a0u: goto label_3d30a0;
        case 0x3d30a4u: goto label_3d30a4;
        case 0x3d30a8u: goto label_3d30a8;
        case 0x3d30acu: goto label_3d30ac;
        case 0x3d30b0u: goto label_3d30b0;
        case 0x3d30b4u: goto label_3d30b4;
        case 0x3d30b8u: goto label_3d30b8;
        case 0x3d30bcu: goto label_3d30bc;
        case 0x3d30c0u: goto label_3d30c0;
        case 0x3d30c4u: goto label_3d30c4;
        case 0x3d30c8u: goto label_3d30c8;
        case 0x3d30ccu: goto label_3d30cc;
        case 0x3d30d0u: goto label_3d30d0;
        case 0x3d30d4u: goto label_3d30d4;
        case 0x3d30d8u: goto label_3d30d8;
        case 0x3d30dcu: goto label_3d30dc;
        case 0x3d30e0u: goto label_3d30e0;
        case 0x3d30e4u: goto label_3d30e4;
        case 0x3d30e8u: goto label_3d30e8;
        case 0x3d30ecu: goto label_3d30ec;
        case 0x3d30f0u: goto label_3d30f0;
        case 0x3d30f4u: goto label_3d30f4;
        case 0x3d30f8u: goto label_3d30f8;
        case 0x3d30fcu: goto label_3d30fc;
        case 0x3d3100u: goto label_3d3100;
        case 0x3d3104u: goto label_3d3104;
        case 0x3d3108u: goto label_3d3108;
        case 0x3d310cu: goto label_3d310c;
        case 0x3d3110u: goto label_3d3110;
        case 0x3d3114u: goto label_3d3114;
        case 0x3d3118u: goto label_3d3118;
        case 0x3d311cu: goto label_3d311c;
        case 0x3d3120u: goto label_3d3120;
        case 0x3d3124u: goto label_3d3124;
        case 0x3d3128u: goto label_3d3128;
        case 0x3d312cu: goto label_3d312c;
        case 0x3d3130u: goto label_3d3130;
        case 0x3d3134u: goto label_3d3134;
        case 0x3d3138u: goto label_3d3138;
        case 0x3d313cu: goto label_3d313c;
        case 0x3d3140u: goto label_3d3140;
        case 0x3d3144u: goto label_3d3144;
        case 0x3d3148u: goto label_3d3148;
        case 0x3d314cu: goto label_3d314c;
        case 0x3d3150u: goto label_3d3150;
        case 0x3d3154u: goto label_3d3154;
        case 0x3d3158u: goto label_3d3158;
        case 0x3d315cu: goto label_3d315c;
        case 0x3d3160u: goto label_3d3160;
        case 0x3d3164u: goto label_3d3164;
        case 0x3d3168u: goto label_3d3168;
        case 0x3d316cu: goto label_3d316c;
        case 0x3d3170u: goto label_3d3170;
        case 0x3d3174u: goto label_3d3174;
        case 0x3d3178u: goto label_3d3178;
        case 0x3d317cu: goto label_3d317c;
        case 0x3d3180u: goto label_3d3180;
        case 0x3d3184u: goto label_3d3184;
        case 0x3d3188u: goto label_3d3188;
        case 0x3d318cu: goto label_3d318c;
        case 0x3d3190u: goto label_3d3190;
        case 0x3d3194u: goto label_3d3194;
        case 0x3d3198u: goto label_3d3198;
        case 0x3d319cu: goto label_3d319c;
        case 0x3d31a0u: goto label_3d31a0;
        case 0x3d31a4u: goto label_3d31a4;
        case 0x3d31a8u: goto label_3d31a8;
        case 0x3d31acu: goto label_3d31ac;
        default: break;
    }

    ctx->pc = 0x3d2fd8u;

label_3d2fd8:
    // 0x3d2fd8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3d2fd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_3d2fdc:
    // 0x3d2fdc: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x3d2fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
label_3d2fe0:
    // 0x3d2fe0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3d2fe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_3d2fe4:
    // 0x3d2fe4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3d2fe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_3d2fe8:
    // 0x3d2fe8: 0x2450fb80  addiu       $s0, $v0, -0x480
    ctx->pc = 0x3d2fe8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966144));
label_3d2fec:
    // 0x3d2fec: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3d2fecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_3d2ff0:
    // 0x3d2ff0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3d2ff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_3d2ff4:
    // 0x3d2ff4: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x3d2ff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_3d2ff8:
    // 0x3d2ff8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3d2ff8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_3d2ffc:
    // 0x3d2ffc: 0x8e034d98  lw          $v1, 0x4D98($s0)
    ctx->pc = 0x3d2ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 19864)));
label_3d3000:
    // 0x3d3000: 0x8e024d94  lw          $v0, 0x4D94($s0)
    ctx->pc = 0x3d3000u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 19860)));
label_3d3004:
    // 0x3d3004: 0x10620060  beq         $v1, $v0, . + 4 + (0x60 << 2)
label_3d3008:
    if (ctx->pc == 0x3D3008u) {
        ctx->pc = 0x3D3008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3004u;
        // 0x3d3008: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D300Cu;
        goto label_3d300c;
    }
    ctx->pc = 0x3D3004u;
    {
        const bool branch_taken_0x3d3004 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3D3008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3004u;
        // 0x3d3008: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d3004) {
            ctx->pc = 0x3D3188u;
            goto label_3d3188;
        }
    }
    ctx->pc = 0x3D300Cu;
label_3d300c:
    // 0x3d300c: 0x31140  sll         $v0, $v1, 5
    ctx->pc = 0x3d300cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
label_3d3010:
    // 0x3d3010: 0x8e044d60  lw          $a0, 0x4D60($s0)
    ctx->pc = 0x3d3010u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 19808)));
label_3d3014:
    // 0x3d3014: 0x8e034d54  lw          $v1, 0x4D54($s0)
    ctx->pc = 0x3d3014u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 19796)));
label_3d3018:
    // 0x3d3018: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x3d3018u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_3d301c:
    // 0x3d301c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3d301cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_3d3020:
    // 0x3d3020: 0x8c85001c  lw          $a1, 0x1C($a0)
    ctx->pc = 0x3d3020u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_3d3024:
    // 0x3d3024: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x3d3024u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_3d3028:
    // 0x3d3028: 0x14a30058  bne         $a1, $v1, . + 4 + (0x58 << 2)
label_3d302c:
    if (ctx->pc == 0x3D302Cu) {
        ctx->pc = 0x3D302Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3028u;
        // 0x3d302c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D3030u;
        goto label_3d3030;
    }
    ctx->pc = 0x3D3028u;
    {
        const bool branch_taken_0x3d3028 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x3D302Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3028u;
        // 0x3d302c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d3028) {
            ctx->pc = 0x3D318Cu;
            goto label_3d318c;
        }
    }
    ctx->pc = 0x3D3030u;
label_3d3030:
    // 0x3d3030: 0x2414000c  addiu       $s4, $zero, 0xC
    ctx->pc = 0x3d3030u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_3d3034:
    // 0x3d3034: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x3d3034u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3d3038:
    // 0x3d3038: 0x2412ffc0  addiu       $s2, $zero, -0x40
    ctx->pc = 0x3d3038u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
label_3d303c:
    // 0x3d303c: 0x0  nop
    ctx->pc = 0x3d303cu;
    // NOP
label_3d3040:
    // 0x3d3040: 0xc207df8  jal         func_81F7E0
label_3d3044:
    if (ctx->pc == 0x3D3044u) {
        ctx->pc = 0x3D3044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3040u;
        // 0x3d3044: 0x8e044dc0  lw          $a0, 0x4DC0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 19904)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D3048u;
        goto label_3d3048;
    }
    ctx->pc = 0x3D3040u;
    SET_GPR_U32(ctx, 31, 0x3D3048u);
    ctx->pc = 0x3D3044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D3040u;
    // 0x3d3044: 0x8e044dc0  lw          $a0, 0x4DC0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 19904)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7E0u, 0x3D3040u, 0x3D3048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D3048u;
label_3d3048:
    // 0x3d3048: 0x8e064d98  lw          $a2, 0x4D98($s0)
    ctx->pc = 0x3d3048u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 19864)));
label_3d304c:
    // 0x3d304c: 0x8e034d60  lw          $v1, 0x4D60($s0)
    ctx->pc = 0x3d304cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 19808)));
label_3d3050:
    // 0x3d3050: 0x8e044d54  lw          $a0, 0x4D54($s0)
    ctx->pc = 0x3d3050u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 19796)));
label_3d3054:
    // 0x3d3054: 0x61140  sll         $v0, $a2, 5
    ctx->pc = 0x3d3054u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 5));
label_3d3058:
    // 0x3d3058: 0x436021  addu        $t4, $v0, $v1
    ctx->pc = 0x3d3058u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_3d305c:
    // 0x3d305c: 0x444821  addu        $t1, $v0, $a0
    ctx->pc = 0x3d305cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_3d3060:
    // 0x3d3060: 0x8d8e001c  lw          $t6, 0x1C($t4)
    ctx->pc = 0x3d3060u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 28)));
label_3d3064:
    // 0x3d3064: 0x8d22001c  lw          $v0, 0x1C($t1)
    ctx->pc = 0x3d3064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 28)));
label_3d3068:
    // 0x3d3068: 0x11c20005  beq         $t6, $v0, . + 4 + (0x5 << 2)
label_3d306c:
    if (ctx->pc == 0x3D306Cu) {
        ctx->pc = 0x3D306Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3068u;
        // 0x3d306c: 0xd43018  mult        $a2, $a2, $s4 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D3070u;
        goto label_3d3070;
    }
    ctx->pc = 0x3D3068u;
    {
        const bool branch_taken_0x3d3068 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 2));
        ctx->pc = 0x3D306Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3068u;
        // 0x3d306c: 0xd43018  mult        $a2, $a2, $s4 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d3068) {
            ctx->pc = 0x3D3080u;
            goto label_3d3080;
        }
    }
    ctx->pc = 0x3D3070u;
label_3d3070:
    // 0x3d3070: 0xc207df0  jal         func_81F7C0
label_3d3074:
    if (ctx->pc == 0x3D3074u) {
        ctx->pc = 0x3D3074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3070u;
        // 0x3d3074: 0x8e044dc0  lw          $a0, 0x4DC0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 19904)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D3078u;
        goto label_3d3078;
    }
    ctx->pc = 0x3D3070u;
    SET_GPR_U32(ctx, 31, 0x3D3078u);
    ctx->pc = 0x3D3074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D3070u;
    // 0x3d3074: 0x8e044dc0  lw          $a0, 0x4DC0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 19904)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7C0u, 0x3D3070u, 0x3D3078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D3078u;
label_3d3078:
    // 0x3d3078: 0x10000044  b           . + 4 + (0x44 << 2)
label_3d307c:
    if (ctx->pc == 0x3D307Cu) {
        ctx->pc = 0x3D307Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3078u;
        // 0x3d307c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D3080u;
        goto label_3d3080;
    }
    ctx->pc = 0x3D3078u;
    {
        const bool branch_taken_0x3d3078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D307Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3078u;
        // 0x3d307c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d3078) {
            ctx->pc = 0x3D318Cu;
            goto label_3d318c;
        }
    }
    ctx->pc = 0x3D3080u;
label_3d3080:
    // 0x3d3080: 0x8d220000  lw          $v0, 0x0($t1)
    ctx->pc = 0x3d3080u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
label_3d3084:
    // 0x3d3084: 0x8e034d74  lw          $v1, 0x4D74($s0)
    ctx->pc = 0x3d3084u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 19828)));
label_3d3088:
    // 0x3d3088: 0x8e044d88  lw          $a0, 0x4D88($s0)
    ctx->pc = 0x3d3088u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 19848)));
label_3d308c:
    // 0x3d308c: 0x8e054d6c  lw          $a1, 0x4D6C($s0)
    ctx->pc = 0x3d308cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 19820)));
label_3d3090:
    // 0x3d3090: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x3d3090u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_3d3094:
    // 0x3d3094: 0xc46821  addu        $t5, $a2, $a0
    ctx->pc = 0x3d3094u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_3d3098:
    // 0x3d3098: 0x8d290004  lw          $t1, 0x4($t1)
    ctx->pc = 0x3d3098u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
label_3d309c:
    // 0x3d309c: 0xa24021  addu        $t0, $a1, $v0
    ctx->pc = 0x3d309cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_3d30a0:
    // 0x3d30a0: 0x8da30008  lw          $v1, 0x8($t5)
    ctx->pc = 0x3d30a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
label_3d30a4:
    // 0x3d30a4: 0x8da20000  lw          $v0, 0x0($t5)
    ctx->pc = 0x3d30a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_3d30a8:
    // 0x3d30a8: 0x8d870014  lw          $a3, 0x14($t4)
    ctx->pc = 0x3d30a8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 20)));
label_3d30ac:
    // 0x3d30ac: 0x8d8a0008  lw          $t2, 0x8($t4)
    ctx->pc = 0x3d30acu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
label_3d30b0:
    // 0x3d30b0: 0x8d8b000c  lw          $t3, 0xC($t4)
    ctx->pc = 0x3d30b0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 12)));
label_3d30b4:
    // 0x3d30b4: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_3d30b8:
    if (ctx->pc == 0x3D30B8u) {
        ctx->pc = 0x3D30B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D30B4u;
        // 0x3d30b8: 0x8d860010  lw          $a2, 0x10($t4) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D30BCu;
        goto label_3d30bc;
    }
    ctx->pc = 0x3D30B4u;
    {
        const bool branch_taken_0x3d30b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D30B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D30B4u;
        // 0x3d30b8: 0x8d860010  lw          $a2, 0x10($t4) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d30b4) {
            ctx->pc = 0x3D30ECu;
            goto label_3d30ec;
        }
    }
    ctx->pc = 0x3D30BCu;
label_3d30bc:
    // 0x3d30bc: 0x14530005  bne         $v0, $s3, . + 4 + (0x5 << 2)
label_3d30c0:
    if (ctx->pc == 0x3D30C0u) {
        ctx->pc = 0x3D30C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D30BCu;
        // 0x3d30c0: 0x8da20004  lw          $v0, 0x4($t5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D30C4u;
        goto label_3d30c4;
    }
    ctx->pc = 0x3D30BCu;
    {
        const bool branch_taken_0x3d30bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x3D30C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D30BCu;
        // 0x3d30c0: 0x8da20004  lw          $v0, 0x4($t5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d30bc) {
            ctx->pc = 0x3D30D4u;
            goto label_3d30d4;
        }
    }
    ctx->pc = 0x3D30C4u;
label_3d30c4:
    // 0x3d30c4: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_3d30c8:
    if (ctx->pc == 0x3D30C8u) {
        ctx->pc = 0x3D30C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D30C4u;
        // 0x3d30c8: 0xac470000  sw          $a3, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D30CCu;
        goto label_3d30cc;
    }
    ctx->pc = 0x3D30C4u;
    {
        const bool branch_taken_0x3d30c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3d30c4) {
            ctx->pc = 0x3D30C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D30C4u;
            // 0x3d30c8: 0xac470000  sw          $a3, 0x0($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D30ECu;
            goto label_3d30ec;
        }
    }
    ctx->pc = 0x3D30CCu;
label_3d30cc:
    // 0x3d30cc: 0x10000008  b           . + 4 + (0x8 << 2)
label_3d30d0:
    if (ctx->pc == 0x3D30D0u) {
        ctx->pc = 0x3D30D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D30CCu;
        // 0x3d30d0: 0x8e024d98  lw          $v0, 0x4D98($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 19864)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D30D4u;
        goto label_3d30d4;
    }
    ctx->pc = 0x3D30CCu;
    {
        const bool branch_taken_0x3d30cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D30D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D30CCu;
        // 0x3d30d0: 0x8e024d98  lw          $v0, 0x4D98($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 19864)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d30cc) {
            ctx->pc = 0x3D30F0u;
            goto label_3d30f0;
        }
    }
    ctx->pc = 0x3D30D4u;
label_3d30d4:
    // 0x3d30d4: 0x1c0202d  daddu       $a0, $t6, $zero
    ctx->pc = 0x3d30d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_3d30d8:
    // 0x3d30d8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3d30d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_3d30dc:
    // 0x3d30dc: 0x8da20000  lw          $v0, 0x0($t5)
    ctx->pc = 0x3d30dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_3d30e0:
    // 0x3d30e0: 0x40f809  jalr        $v0
label_3d30e4:
    if (ctx->pc == 0x3D30E4u) {
        ctx->pc = 0x3D30E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D30E0u;
        // 0x3d30e4: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D30E8u;
        goto label_3d30e8;
    }
    ctx->pc = 0x3D30E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3D30E8u);
        ctx->pc = 0x3D30E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D30E0u;
        // 0x3d30e4: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D30E0u, 0x3D30E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3D30E8u;
label_3d30e8:
    // 0x3d30e8: 0xf  sync
    ctx->pc = 0x3d30e8u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_3d30ec:
    // 0x3d30ec: 0x8e024d98  lw          $v0, 0x4D98($s0)
    ctx->pc = 0x3d30ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 19864)));
label_3d30f0:
    // 0x3d30f0: 0x8e044d54  lw          $a0, 0x4D54($s0)
    ctx->pc = 0x3d30f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 19796)));
label_3d30f4:
    // 0x3d30f4: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x3d30f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
label_3d30f8:
    // 0x3d30f8: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x3d30f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_3d30fc:
    // 0x3d30fc: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x3d30fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_3d3100:
    // 0x3d3100: 0x5860000b  blezl       $v1, . + 4 + (0xB << 2)
label_3d3104:
    if (ctx->pc == 0x3D3104u) {
        ctx->pc = 0x3D3104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3100u;
        // 0x3d3104: 0x8e034d98  lw          $v1, 0x4D98($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 19864)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D3108u;
        goto label_3d3108;
    }
    ctx->pc = 0x3D3100u;
    {
        const bool branch_taken_0x3d3100 = (GPR_S32(ctx, 3) <= 0);
        if (branch_taken_0x3d3100) {
            ctx->pc = 0x3D3104u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D3100u;
            // 0x3d3104: 0x8e034d98  lw          $v1, 0x4D98($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 19864)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D3130u;
            goto label_3d3130;
        }
    }
    ctx->pc = 0x3D3108u;
label_3d3108:
    // 0x3d3108: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x3d3108u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_3d310c:
    // 0x3d310c: 0x8e024d74  lw          $v0, 0x4D74($s0)
    ctx->pc = 0x3d310cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 19828)));
label_3d3110:
    // 0x3d3110: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x3d3110u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3d3114:
    // 0x3d3114: 0xae034da4  sw          $v1, 0x4DA4($s0)
    ctx->pc = 0x3d3114u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 19876), GPR_U32(ctx, 3));
label_3d3118:
    // 0x3d3118: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x3d3118u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_3d311c:
    // 0x3d311c: 0x2442003f  addiu       $v0, $v0, 0x3F
    ctx->pc = 0x3d311cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 63));
label_3d3120:
    // 0x3d3120: 0x521024  and         $v0, $v0, $s2
    ctx->pc = 0x3d3120u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 18));
label_3d3124:
    // 0x3d3124: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3d3124u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3d3128:
    // 0x3d3128: 0xae034da4  sw          $v1, 0x4DA4($s0)
    ctx->pc = 0x3d3128u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 19876), GPR_U32(ctx, 3));
label_3d312c:
    // 0x3d312c: 0x8e034d98  lw          $v1, 0x4D98($s0)
    ctx->pc = 0x3d312cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 19864)));
label_3d3130:
    // 0x3d3130: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x3d3130u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_3d3134:
    // 0x3d3134: 0x8e024d9c  lw          $v0, 0x4D9C($s0)
    ctx->pc = 0x3d3134u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 19868)));
label_3d3138:
    // 0x3d3138: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x3d3138u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_3d313c:
    // 0x3d313c: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x3d313cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_3d3140:
    // 0x3d3140: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_3d3144:
    if (ctx->pc == 0x3D3144u) {
        ctx->pc = 0x3D3144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3140u;
        // 0x3d3144: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D3148u;
        goto label_3d3148;
    }
    ctx->pc = 0x3D3140u;
    {
        const bool branch_taken_0x3d3140 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3d3140) {
            ctx->pc = 0x3D3144u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D3140u;
            // 0x3d3144: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D3148u;
            goto label_3d3148;
        }
    }
    ctx->pc = 0x3D3148u;
label_3d3148:
    // 0x3d3148: 0x8e044dc0  lw          $a0, 0x4DC0($s0)
    ctx->pc = 0x3d3148u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 19904)));
label_3d314c:
    // 0x3d314c: 0x2810  mfhi        $a1
    ctx->pc = 0x3d314cu;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_3d3150:
    // 0x3d3150: 0xc207df0  jal         func_81F7C0
label_3d3154:
    if (ctx->pc == 0x3D3154u) {
        ctx->pc = 0x3D3154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3150u;
        // 0x3d3154: 0xae054d98  sw          $a1, 0x4D98($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 19864), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D3158u;
        goto label_3d3158;
    }
    ctx->pc = 0x3D3150u;
    SET_GPR_U32(ctx, 31, 0x3D3158u);
    ctx->pc = 0x3D3154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D3150u;
    // 0x3d3154: 0xae054d98  sw          $a1, 0x4D98($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 19864), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7C0u, 0x3D3150u, 0x3D3158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D3158u;
label_3d3158:
    // 0x3d3158: 0x8e034d98  lw          $v1, 0x4D98($s0)
    ctx->pc = 0x3d3158u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 19864)));
label_3d315c:
    // 0x3d315c: 0x8e024d94  lw          $v0, 0x4D94($s0)
    ctx->pc = 0x3d315cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 19860)));
label_3d3160:
    // 0x3d3160: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
label_3d3164:
    if (ctx->pc == 0x3D3164u) {
        ctx->pc = 0x3D3164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3160u;
        // 0x3d3164: 0x31940  sll         $v1, $v1, 5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D3168u;
        goto label_3d3168;
    }
    ctx->pc = 0x3D3160u;
    {
        const bool branch_taken_0x3d3160 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3D3164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3160u;
        // 0x3d3164: 0x31940  sll         $v1, $v1, 5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d3160) {
            ctx->pc = 0x3D3188u;
            goto label_3d3188;
        }
    }
    ctx->pc = 0x3D3168u;
label_3d3168:
    // 0x3d3168: 0x8e044d60  lw          $a0, 0x4D60($s0)
    ctx->pc = 0x3d3168u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 19808)));
label_3d316c:
    // 0x3d316c: 0x8e024d54  lw          $v0, 0x4D54($s0)
    ctx->pc = 0x3d316cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 19796)));
label_3d3170:
    // 0x3d3170: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x3d3170u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_3d3174:
    // 0x3d3174: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3d3174u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3d3178:
    // 0x3d3178: 0x8c85001c  lw          $a1, 0x1C($a0)
    ctx->pc = 0x3d3178u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_3d317c:
    // 0x3d317c: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3d317cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3d3180:
    // 0x3d3180: 0x10a2ffaf  beq         $a1, $v0, . + 4 + (-0x51 << 2)
label_3d3184:
    if (ctx->pc == 0x3D3184u) {
        ctx->pc = 0x3D3188u;
        goto label_3d3188;
    }
    ctx->pc = 0x3D3180u;
    {
        const bool branch_taken_0x3d3180 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x3d3180) {
            ctx->pc = 0x3D3040u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d3040;
        }
    }
    ctx->pc = 0x3D3188u;
label_3d3188:
    // 0x3d3188: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3d3188u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3d318c:
    // 0x3d318c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3d318cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3d3190:
    // 0x3d3190: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3d3190u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3d3194:
    // 0x3d3194: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3d3194u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3d3198:
    // 0x3d3198: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3d3198u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3d319c:
    // 0x3d319c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x3d319cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3d31a0:
    // 0x3d31a0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3d31a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3d31a4:
    // 0x3d31a4: 0x3e00008  jr          $ra
label_3d31a8:
    if (ctx->pc == 0x3D31A8u) {
        ctx->pc = 0x3D31A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D31A4u;
        // 0x3d31a8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D31ACu;
        goto label_3d31ac;
    }
    ctx->pc = 0x3D31A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D31A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D31A4u;
        // 0x3d31a8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D31A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D31ACu;
label_3d31ac:
    // 0x3d31ac: 0x0  nop
    ctx->pc = 0x3d31acu;
    // NOP
}
