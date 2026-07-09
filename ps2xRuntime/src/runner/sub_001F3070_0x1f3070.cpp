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

// Function: sub_001F3070
// Address: 0x1f3070 - 0x1f3540
void sub_001F3070_0x1f3070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F3070_0x1f3070");
#endif

    switch (ctx->pc) {
        case 0x1f312cu: goto label_1f312c;
        case 0x1f3150u: goto label_1f3150;
        case 0x1f3164u: goto label_1f3164;
        case 0x1f3184u: goto label_1f3184;
        case 0x1f31a8u: goto label_1f31a8;
        case 0x1f31ccu: goto label_1f31cc;
        case 0x1f31f8u: goto label_1f31f8;
        case 0x1f324cu: goto label_1f324c;
        case 0x1f336cu: goto label_1f336c;
        case 0x1f33c8u: goto label_1f33c8;
        case 0x1f3400u: goto label_1f3400;
        case 0x1f343cu: goto label_1f343c;
        case 0x1f345cu: goto label_1f345c;
        case 0x1f34a8u: goto label_1f34a8;
        default: break;
    }

    ctx->pc = 0x1f3070u;

    // 0x1f3070: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x1f3070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x1f3074: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1f3074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1f3078: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1f3078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1f307c: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x1f307cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1f3080: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x1f3080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x1f3084: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x1f3084u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3088: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x1f3088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x1f308c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1f308cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3090: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x1f3090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x1f3094: 0x312900ff  andi        $t1, $t1, 0xFF
    ctx->pc = 0x1f3094u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x1f3098: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x1f3098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x1f309c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x1f309cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f30a0: 0x7fbe0070  sq          $fp, 0x70($sp)
    ctx->pc = 0x1f30a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 30));
    // 0x1f30a4: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x1f30a4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f30a8: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x1f30a8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f30ac: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f30acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f30b0: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x1f30b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x1f30b4: 0x24a5ffd8  addiu       $a1, $a1, -0x28
    ctx->pc = 0x1f30b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967256));
    // 0x1f30b8: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x1f30b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x1f30bc: 0x140f02d  daddu       $fp, $t2, $zero
    ctx->pc = 0x1f30bcu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f30c0: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x1f30c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x1f30c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f30c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f30c8: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1f30c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1f30cc: 0x27a60014  addiu       $a2, $sp, 0x14
    ctx->pc = 0x1f30ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x1f30d0: 0xafa90050  sw          $t1, 0x50($sp)
    ctx->pc = 0x1f30d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 9));
    // 0x1f30d4: 0x27a70018  addiu       $a3, $sp, 0x18
    ctx->pc = 0x1f30d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x1f30d8: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x1f30d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    // 0x1f30dc: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1f30dcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f30e0: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x1f30e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x1f30e4: 0x2411001f  addiu       $s1, $zero, 0x1F
    ctx->pc = 0x1f30e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1f30e8: 0xafa2004c  sw          $v0, 0x4C($sp)
    ctx->pc = 0x1f30e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
    // 0x1f30ec: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x1f30ecu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f30f0: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x1f30f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    // 0x1f30f4: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x1f30f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x1f30f8: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x1f30f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    // 0x1f30fc: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x1f30fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x1f3100: 0xafa0003c  sw          $zero, 0x3C($sp)
    ctx->pc = 0x1f3100u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
    // 0x1f3104: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x1f3104u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x1f3108: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x1f3108u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x1f310c: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x1f310cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x1f3110: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x1f3110u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x1f3114: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x1f3114u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x1f3118: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x1f3118u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    // 0x1f311c: 0xafa00048  sw          $zero, 0x48($sp)
    ctx->pc = 0x1f311cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
    // 0x1f3120: 0xa3a00010  sb          $zero, 0x10($sp)
    ctx->pc = 0x1f3120u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x1f3124: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F3124u;
    SET_GPR_U32(ctx, 31, 0x1F312Cu);
    ctx->pc = 0x1F3128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3124u;
    // 0x1f3128: 0xa3a00011  sb          $zero, 0x11($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F3124u, 0x1F312Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F312Cu;
label_1f312c:
    // 0x1f312c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1f312cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3130: 0x14a0000d  bnez        $a1, . + 4 + (0xD << 2)
    ctx->pc = 0x1F3130u;
    {
        const bool branch_taken_0x1f3130 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F3134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3130u;
        // 0x1f3134: 0xa3a00010  sb          $zero, 0x10($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3130) {
            ctx->pc = 0x1F3168u;
            goto label_1f3168;
        }
    }
    ctx->pc = 0x1F3138u;
    // 0x1f3138: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f3138u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f313c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f313cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3140: 0x24a5f708  addiu       $a1, $a1, -0x8F8
    ctx->pc = 0x1f3140u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965000));
    // 0x1f3144: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1f3144u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1f3148: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F3148u;
    SET_GPR_U32(ctx, 31, 0x1F3150u);
    ctx->pc = 0x1F314Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3148u;
    // 0x1f314c: 0x2e0382d  daddu       $a3, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F3148u, 0x1F3150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3150u;
label_1f3150:
    // 0x1f3150: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1f3150u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3154: 0x54a00005  bnel        $a1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F3154u;
    {
        const bool branch_taken_0x1f3154 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f3154) {
            ctx->pc = 0x1F3158u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F3154u;
            // 0x1f3158: 0x5a80b  movn        $s5, $zero, $a1 (Delay Slot)
            if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F316Cu;
            goto label_1f316c;
        }
    }
    ctx->pc = 0x1F315Cu;
    // 0x1f315c: 0xc07c900  jal         func_1F2400
    ctx->pc = 0x1F315Cu;
    SET_GPR_U32(ctx, 31, 0x1F3164u);
    ctx->pc = 0x1F3160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F315Cu;
    // 0x1f3160: 0x27a40011  addiu       $a0, $sp, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2400u, 0x1F315Cu, 0x1F3164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3164u;
label_1f3164:
    // 0x1f3164: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1f3164u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1f3168:
    // 0x1f3168: 0x5a80b  movn        $s5, $zero, $a1
    ctx->pc = 0x1f3168u;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 0));
label_1f316c:
    // 0x1f316c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f316cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f3170: 0x16a200d8  bne         $s5, $v0, . + 4 + (0xD8 << 2)
    ctx->pc = 0x1F3170u;
    {
        const bool branch_taken_0x1f3170 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F3174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3170u;
        // 0x1f3174: 0x8fa20050  lw          $v0, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3170) {
            ctx->pc = 0x1F34D4u;
            goto label_1f34d4;
        }
    }
    ctx->pc = 0x1F3178u;
    // 0x1f3178: 0x27a5001c  addiu       $a1, $sp, 0x1C
    ctx->pc = 0x1f3178u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x1f317c: 0xc07c918  jal         func_1F2460
    ctx->pc = 0x1F317Cu;
    SET_GPR_U32(ctx, 31, 0x1F3184u);
    ctx->pc = 0x1F3180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F317Cu;
    // 0x1f3180: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2460u, 0x1F317Cu, 0x1F3184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3184u;
label_1f3184:
    // 0x1f3184: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1f3184u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3188: 0x14a00069  bnez        $a1, . + 4 + (0x69 << 2)
    ctx->pc = 0x1F3188u;
    {
        const bool branch_taken_0x1f3188 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F318Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3188u;
        // 0x1f318c: 0x2622fffd  addiu       $v0, $s1, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3188) {
            ctx->pc = 0x1F3330u;
            goto label_1f3330;
        }
    }
    ctx->pc = 0x1F3190u;
    // 0x1f3190: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x1f3190u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3194: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1f3194u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3198: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1f3198u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f319c: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x1f319cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1f31a0: 0xc07c93c  jal         func_1F24F0
    ctx->pc = 0x1F31A0u;
    SET_GPR_U32(ctx, 31, 0x1F31A8u);
    ctx->pc = 0x1F31A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F31A0u;
    // 0x1f31a4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F24F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F24F0u, 0x1F31A0u, 0x1F31A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F31A8u;
label_1f31a8:
    // 0x1f31a8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1f31a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f31ac: 0x14a00060  bnez        $a1, . + 4 + (0x60 << 2)
    ctx->pc = 0x1F31ACu;
    {
        const bool branch_taken_0x1f31ac = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F31B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F31ACu;
        // 0x1f31b0: 0x2622fffd  addiu       $v0, $s1, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f31ac) {
            ctx->pc = 0x1F3330u;
            goto label_1f3330;
        }
    }
    ctx->pc = 0x1F31B4u;
    // 0x1f31b4: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x1f31b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f31b8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1f31b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f31bc: 0x27a60024  addiu       $a2, $sp, 0x24
    ctx->pc = 0x1f31bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x1f31c0: 0x27a70028  addiu       $a3, $sp, 0x28
    ctx->pc = 0x1f31c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x1f31c4: 0xc07c920  jal         func_1F2480
    ctx->pc = 0x1F31C4u;
    SET_GPR_U32(ctx, 31, 0x1F31CCu);
    ctx->pc = 0x1F31C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F31C4u;
    // 0x1f31c8: 0x27a8002c  addiu       $t0, $sp, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2480u, 0x1F31C4u, 0x1F31CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F31CCu;
label_1f31cc:
    // 0x1f31cc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1f31ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f31d0: 0x14a00057  bnez        $a1, . + 4 + (0x57 << 2)
    ctx->pc = 0x1F31D0u;
    {
        const bool branch_taken_0x1f31d0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F31D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F31D0u;
        // 0x1f31d4: 0x2622fffd  addiu       $v0, $s1, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f31d0) {
            ctx->pc = 0x1F3330u;
            goto label_1f3330;
        }
    }
    ctx->pc = 0x1F31D8u;
    // 0x1f31d8: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x1f31d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1f31dc: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f31dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f31e0: 0x24a5fc98  addiu       $a1, $a1, -0x368
    ctx->pc = 0x1f31e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966424));
    // 0x1f31e4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1f31e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f31e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f31e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f31ec: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1f31ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f31f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F31F0u;
    SET_GPR_U32(ctx, 31, 0x1F31F8u);
    ctx->pc = 0x1F31F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F31F0u;
    // 0x1f31f4: 0x2c0402d  daddu       $t0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F31F0u, 0x1F31F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F31F8u;
label_1f31f8:
    // 0x1f31f8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1f31f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f31fc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1f31fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3200: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F3200u;
    {
        const bool branch_taken_0x1f3200 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3200u;
        // 0x1f3204: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3200) {
            ctx->pc = 0x1F3224u;
            goto label_1f3224;
        }
    }
    ctx->pc = 0x1F3208u;
    // 0x1f3208: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1f3208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1f320c: 0x10a20005  beq         $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F320Cu;
    {
        const bool branch_taken_0x1f320c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F3210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F320Cu;
        // 0x1f3210: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f320c) {
            ctx->pc = 0x1F3224u;
            goto label_1f3224;
        }
    }
    ctx->pc = 0x1F3214u;
    // 0x1f3214: 0x10a20003  beq         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F3214u;
    {
        const bool branch_taken_0x1f3214 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F3218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3214u;
        // 0x1f3218: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3214) {
            ctx->pc = 0x1F3224u;
            goto label_1f3224;
        }
    }
    ctx->pc = 0x1F321Cu;
    // 0x1f321c: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F321Cu;
    {
        const bool branch_taken_0x1f321c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F3220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F321Cu;
        // 0x1f3220: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f321c) {
            ctx->pc = 0x1F322Cu;
            goto label_1f322c;
        }
    }
    ctx->pc = 0x1F3224u;
label_1f3224:
    // 0x1f3224: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f3224u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f3228: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f3228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f322c:
    // 0x1f322c: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F322Cu;
    {
        const bool branch_taken_0x1f322c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1f322c) {
            ctx->pc = 0x1F3250u;
            goto label_1f3250;
        }
    }
    ctx->pc = 0x1F3234u;
    // 0x1f3234: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F3234u;
    {
        const bool branch_taken_0x1f3234 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3234u;
        // 0x1f3238: 0x8fa60024  lw          $a2, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3234) {
            ctx->pc = 0x1F3258u;
            goto label_1f3258;
        }
    }
    ctx->pc = 0x1F323Cu;
    // 0x1f323c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x1f323cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3240: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1f3240u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3244: 0xc07c93c  jal         func_1F24F0
    ctx->pc = 0x1F3244u;
    SET_GPR_U32(ctx, 31, 0x1F324Cu);
    ctx->pc = 0x1F3248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3244u;
    // 0x1f3248: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F24F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F24F0u, 0x1F3244u, 0x1F324Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F324Cu;
label_1f324c:
    // 0x1f324c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1f324cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1f3250:
    // 0x1f3250: 0x14a00037  bnez        $a1, . + 4 + (0x37 << 2)
    ctx->pc = 0x1F3250u;
    {
        const bool branch_taken_0x1f3250 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F3254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3250u;
        // 0x1f3254: 0x2622fffd  addiu       $v0, $s1, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3250) {
            ctx->pc = 0x1F3330u;
            goto label_1f3330;
        }
    }
    ctx->pc = 0x1F3258u;
label_1f3258:
    // 0x1f3258: 0x8fa2001c  lw          $v0, 0x1C($sp)
    ctx->pc = 0x1f3258u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x1f325c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F325Cu;
    {
        const bool branch_taken_0x1f325c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F3260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F325Cu;
        // 0x1f3260: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f325c) {
            ctx->pc = 0x1F3270u;
            goto label_1f3270;
        }
    }
    ctx->pc = 0x1F3264u;
    // 0x1f3264: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1f3264u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1f3268: 0x3ac20003  xori        $v0, $s6, 0x3
    ctx->pc = 0x1f3268u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) ^ (uint64_t)(uint16_t)3);
    // 0x1f326c: 0x62880a  movz        $s1, $v1, $v0
    ctx->pc = 0x1f326cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
label_1f3270:
    // 0x1f3270: 0x14a0002f  bnez        $a1, . + 4 + (0x2F << 2)
    ctx->pc = 0x1F3270u;
    {
        const bool branch_taken_0x1f3270 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F3274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3270u;
        // 0x1f3274: 0x2622fffd  addiu       $v0, $s1, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3270) {
            ctx->pc = 0x1F3330u;
            goto label_1f3330;
        }
    }
    ctx->pc = 0x1F3278u;
    // 0x1f3278: 0x2622ffff  addiu       $v0, $s1, -0x1
    ctx->pc = 0x1f3278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x1f327c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x1f327cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1f3280: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x1F3280u;
    {
        const bool branch_taken_0x1f3280 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3280u;
        // 0x1f3284: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3280) {
            ctx->pc = 0x1F332Cu;
            goto label_1f332c;
        }
    }
    ctx->pc = 0x1F3288u;
    // 0x1f3288: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f3288u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f328c: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x1f328cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1f3290: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F3290u;
    {
        const bool branch_taken_0x1f3290 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3290u;
        // 0x1f3294: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3290) {
            ctx->pc = 0x1F32A8u;
            goto label_1f32a8;
        }
    }
    ctx->pc = 0x1F3298u;
    // 0x1f3298: 0x16820004  bne         $s4, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F3298u;
    {
        const bool branch_taken_0x1f3298 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F329Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3298u;
        // 0x1f329c: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3298) {
            ctx->pc = 0x1F32ACu;
            goto label_1f32ac;
        }
    }
    ctx->pc = 0x1F32A0u;
    // 0x1f32a0: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x1F32A0u;
    {
        const bool branch_taken_0x1f32a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F32A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F32A0u;
        // 0x1f32a4: 0x24110006  addiu       $s1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f32a0) {
            ctx->pc = 0x1F332Cu;
            goto label_1f332c;
        }
    }
    ctx->pc = 0x1F32A8u;
label_1f32a8:
    // 0x1f32a8: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x1f32a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_1f32ac:
    // 0x1f32ac: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1f32acu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f32b0: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x1f32b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1f32b4: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1F32B4u;
    {
        const bool branch_taken_0x1f32b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F32B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F32B4u;
        // 0x1f32b8: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f32b4) {
            ctx->pc = 0x1F3304u;
            goto label_1f3304;
        }
    }
    ctx->pc = 0x1F32BCu;
    // 0x1f32bc: 0x264102b  sltu        $v0, $s3, $a0
    ctx->pc = 0x1f32bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1f32c0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F32C0u;
    {
        const bool branch_taken_0x1f32c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F32C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F32C0u;
        // 0x1f32c4: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f32c0) {
            ctx->pc = 0x1F32D4u;
            goto label_1f32d4;
        }
    }
    ctx->pc = 0x1F32C8u;
    // 0x1f32c8: 0x282102b  sltu        $v0, $s4, $v0
    ctx->pc = 0x1f32c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1f32cc: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1F32CCu;
    {
        const bool branch_taken_0x1f32cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F32D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F32CCu;
        // 0x1f32d0: 0x24110007  addiu       $s1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f32cc) {
            ctx->pc = 0x1F332Cu;
            goto label_1f332c;
        }
    }
    ctx->pc = 0x1F32D4u;
label_1f32d4:
    // 0x1f32d4: 0x263102b  sltu        $v0, $s3, $v1
    ctx->pc = 0x1f32d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1f32d8: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1F32D8u;
    {
        const bool branch_taken_0x1f32d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F32DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F32D8u;
        // 0x1f32dc: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f32d8) {
            ctx->pc = 0x1F3304u;
            goto label_1f3304;
        }
    }
    ctx->pc = 0x1F32E0u;
    // 0x1f32e0: 0x264102b  sltu        $v0, $s3, $a0
    ctx->pc = 0x1f32e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1f32e4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F32E4u;
    {
        const bool branch_taken_0x1f32e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F32E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F32E4u;
        // 0x1f32e8: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f32e4) {
            ctx->pc = 0x1F32F8u;
            goto label_1f32f8;
        }
    }
    ctx->pc = 0x1F32ECu;
    // 0x1f32ec: 0x54102b  sltu        $v0, $v0, $s4
    ctx->pc = 0x1f32ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x1f32f0: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1F32F0u;
    {
        const bool branch_taken_0x1f32f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F32F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F32F0u;
        // 0x1f32f4: 0x24110008  addiu       $s1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f32f0) {
            ctx->pc = 0x1F332Cu;
            goto label_1f332c;
        }
    }
    ctx->pc = 0x1F32F8u;
label_1f32f8:
    // 0x1f32f8: 0x263102b  sltu        $v0, $s3, $v1
    ctx->pc = 0x1f32f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1f32fc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F32FCu;
    {
        const bool branch_taken_0x1f32fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F32FCu;
        // 0x1f3300: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f32fc) {
            ctx->pc = 0x1F3310u;
            goto label_1f3310;
        }
    }
    ctx->pc = 0x1F3304u;
label_1f3304:
    // 0x1f3304: 0x282102b  sltu        $v0, $s4, $v0
    ctx->pc = 0x1f3304u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1f3308: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F3308u;
    {
        const bool branch_taken_0x1f3308 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F330Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3308u;
        // 0x1f330c: 0x24110004  addiu       $s1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3308) {
            ctx->pc = 0x1F332Cu;
            goto label_1f332c;
        }
    }
    ctx->pc = 0x1F3310u;
label_1f3310:
    // 0x1f3310: 0x263102b  sltu        $v0, $s3, $v1
    ctx->pc = 0x1f3310u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1f3314: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F3314u;
    {
        const bool branch_taken_0x1f3314 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3314u;
        // 0x1f3318: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3314) {
            ctx->pc = 0x1F332Cu;
            goto label_1f332c;
        }
    }
    ctx->pc = 0x1F331Cu;
    // 0x1f331c: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x1f331cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1f3320: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1f3320u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1f3324: 0x54102b  sltu        $v0, $v0, $s4
    ctx->pc = 0x1f3324u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x1f3328: 0x62880b  movn        $s1, $v1, $v0
    ctx->pc = 0x1f3328u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
label_1f332c:
    // 0x1f332c: 0x2622fffd  addiu       $v0, $s1, -0x3
    ctx->pc = 0x1f332cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967293));
label_1f3330:
    // 0x1f3330: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x1f3330u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1f3334: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x1f3334u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1f3338: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1f3338u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f333c: 0x3a80a  movz        $s5, $zero, $v1
    ctx->pc = 0x1f333cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 0));
    // 0x1f3340: 0x16a40064  bne         $s5, $a0, . + 4 + (0x64 << 2)
    ctx->pc = 0x1F3340u;
    {
        const bool branch_taken_0x1f3340 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 4));
        ctx->pc = 0x1F3344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3340u;
        // 0x1f3344: 0x8fa20050  lw          $v0, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3340) {
            ctx->pc = 0x1F34D4u;
            goto label_1f34d4;
        }
    }
    ctx->pc = 0x1F3348u;
    // 0x1f3348: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f3348u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f334c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f334cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3350: 0x24a5fa70  addiu       $a1, $a1, -0x590
    ctx->pc = 0x1f3350u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965872));
    // 0x1f3354: 0x27a60034  addiu       $a2, $sp, 0x34
    ctx->pc = 0x1f3354u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x1f3358: 0x27a70038  addiu       $a3, $sp, 0x38
    ctx->pc = 0x1f3358u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x1f335c: 0x27a8003c  addiu       $t0, $sp, 0x3C
    ctx->pc = 0x1f335cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x1f3360: 0x27a90040  addiu       $t1, $sp, 0x40
    ctx->pc = 0x1f3360u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1f3364: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F3364u;
    SET_GPR_U32(ctx, 31, 0x1F336Cu);
    ctx->pc = 0x1F3368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3364u;
    // 0x1f3368: 0x240502d  daddu       $t2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F3364u, 0x1F336Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F336Cu;
label_1f336c:
    // 0x1f336c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1f336cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3370: 0x14a00042  bnez        $a1, . + 4 + (0x42 << 2)
    ctx->pc = 0x1F3370u;
    {
        const bool branch_taken_0x1f3370 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F3374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3370u;
        // 0x1f3374: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3370) {
            ctx->pc = 0x1F347Cu;
            goto label_1f347c;
        }
    }
    ctx->pc = 0x1F3378u;
    // 0x1f3378: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x1f3378u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x1f337c: 0x2a0182d  daddu       $v1, $s5, $zero
    ctx->pc = 0x1f337cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3380: 0x384203ff  xori        $v0, $v0, 0x3FF
    ctx->pc = 0x1f3380u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1023);
    // 0x1f3384: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x1f3384u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x1f3388: 0x1475003c  bne         $v1, $s5, . + 4 + (0x3C << 2)
    ctx->pc = 0x1F3388u;
    {
        const bool branch_taken_0x1f3388 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 21));
        ctx->pc = 0x1F338Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3388u;
        // 0x1f338c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3388) {
            ctx->pc = 0x1F347Cu;
            goto label_1f347c;
        }
    }
    ctx->pc = 0x1F3390u;
    // 0x1f3390: 0x93a20011  lbu         $v0, 0x11($sp)
    ctx->pc = 0x1f3390u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 17)));
    // 0x1f3394: 0x54550037  bnel        $v0, $s5, . + 4 + (0x37 << 2)
    ctx->pc = 0x1F3394u;
    {
        const bool branch_taken_0x1f3394 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        if (branch_taken_0x1f3394) {
            ctx->pc = 0x1F3398u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F3394u;
            // 0x1f3398: 0x2411000b  addiu       $s1, $zero, 0xB (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F3474u;
            goto label_1f3474;
        }
    }
    ctx->pc = 0x1F339Cu;
    // 0x1f339c: 0x27a20044  addiu       $v0, $sp, 0x44
    ctx->pc = 0x1f339cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x1f33a0: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x1f33a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f33a4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1f33a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f33a8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1f33a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1f33ac: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x1f33acu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f33b0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1f33b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f33b4: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x1f33b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f33b8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1f33b8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f33bc: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1f33bcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f33c0: 0xc07cdfe  jal         func_1F37F8
    ctx->pc = 0x1F33C0u;
    SET_GPR_U32(ctx, 31, 0x1F33C8u);
    ctx->pc = 0x1F33C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F33C0u;
    // 0x1f33c4: 0x240b03e8  addiu       $t3, $zero, 0x3E8 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F37F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F37F8u, 0x1F33C0u, 0x1F33C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F33C8u;
label_1f33c8:
    // 0x1f33c8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1f33c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f33cc: 0x14a0000e  bnez        $a1, . + 4 + (0xE << 2)
    ctx->pc = 0x1F33CCu;
    {
        const bool branch_taken_0x1f33cc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F33D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F33CCu;
        // 0x1f33d0: 0x8fa30044  lw          $v1, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f33cc) {
            ctx->pc = 0x1F3408u;
            goto label_1f3408;
        }
    }
    ctx->pc = 0x1F33D4u;
    // 0x1f33d4: 0x27a20048  addiu       $v0, $sp, 0x48
    ctx->pc = 0x1f33d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x1f33d8: 0x8fa60040  lw          $a2, 0x40($sp)
    ctx->pc = 0x1f33d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f33dc: 0x8fa70038  lw          $a3, 0x38($sp)
    ctx->pc = 0x1f33dcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1f33e0: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x1f33e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f33e4: 0x8fa8003c  lw          $t0, 0x3C($sp)
    ctx->pc = 0x1f33e4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1f33e8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1f33e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f33ec: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1f33ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1f33f0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1f33f0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f33f4: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1f33f4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f33f8: 0xc07cdfe  jal         func_1F37F8
    ctx->pc = 0x1F33F8u;
    SET_GPR_U32(ctx, 31, 0x1F3400u);
    ctx->pc = 0x1F33FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F33F8u;
    // 0x1f33fc: 0x240b03e8  addiu       $t3, $zero, 0x3E8 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F37F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F37F8u, 0x1F33F8u, 0x1F3400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3400u;
label_1f3400:
    // 0x1f3400: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1f3400u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3404: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x1f3404u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_1f3408:
    // 0x1f3408: 0x8fa20048  lw          $v0, 0x48($sp)
    ctx->pc = 0x1f3408u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1f340c: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x1f340cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1f3410: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1F3410u;
    {
        const bool branch_taken_0x1f3410 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3410u;
        // 0x1f3414: 0x8fa90034  lw          $t1, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3410) {
            ctx->pc = 0x1F3470u;
            goto label_1f3470;
        }
    }
    ctx->pc = 0x1F3418u;
    // 0x1f3418: 0x56e9000a  bnel        $s7, $t1, . + 4 + (0xA << 2)
    ctx->pc = 0x1F3418u;
    {
        const bool branch_taken_0x1f3418 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 9));
        if (branch_taken_0x1f3418) {
            ctx->pc = 0x1F341Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F3418u;
            // 0x1f341c: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F3444u;
            goto label_1f3444;
        }
    }
    ctx->pc = 0x1F3420u;
    // 0x1f3420: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f3420u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f3424: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f3424u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3428: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x1f3428u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x1f342c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1f342cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3430: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x1f3430u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3434: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F3434u;
    SET_GPR_U32(ctx, 31, 0x1F343Cu);
    ctx->pc = 0x1F3438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3434u;
    // 0x1f3438: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F3434u, 0x1F343Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F343Cu;
label_1f343c:
    // 0x1f343c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1F343Cu;
    {
        const bool branch_taken_0x1f343c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F343Cu;
        // 0x1f3440: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f343c) {
            ctx->pc = 0x1F3478u;
            goto label_1f3478;
        }
    }
    ctx->pc = 0x1F3444u;
label_1f3444:
    // 0x1f3444: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f3444u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3448: 0x24a50068  addiu       $a1, $a1, 0x68
    ctx->pc = 0x1f3448u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 104));
    // 0x1f344c: 0x24060009  addiu       $a2, $zero, 0x9
    ctx->pc = 0x1f344cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1f3450: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1f3450u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3454: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F3454u;
    SET_GPR_U32(ctx, 31, 0x1F345Cu);
    ctx->pc = 0x1F3458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3454u;
    // 0x1f3458: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F3454u, 0x1F345Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F345Cu;
label_1f345c:
    // 0x1f345c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1f345cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3460: 0x14a00005  bnez        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F3460u;
    {
        const bool branch_taken_0x1f3460 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F3464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3460u;
        // 0x1f3464: 0x24110009  addiu       $s1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3460) {
            ctx->pc = 0x1F3478u;
            goto label_1f3478;
        }
    }
    ctx->pc = 0x1F3468u;
    // 0x1f3468: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F3468u;
    {
        const bool branch_taken_0x1f3468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F346Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3468u;
        // 0x1f346c: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3468) {
            ctx->pc = 0x1F3474u;
            goto label_1f3474;
        }
    }
    ctx->pc = 0x1F3470u;
label_1f3470:
    // 0x1f3470: 0x24110009  addiu       $s1, $zero, 0x9
    ctx->pc = 0x1f3470u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_1f3474:
    // 0x1f3474: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1f3474u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f3478:
    // 0x1f3478: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f3478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f347c:
    // 0x1f347c: 0x16a20015  bne         $s5, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1F347Cu;
    {
        const bool branch_taken_0x1f347c = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F3480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F347Cu;
        // 0x1f3480: 0x8fa20050  lw          $v0, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f347c) {
            ctx->pc = 0x1F34D4u;
            goto label_1f34d4;
        }
    }
    ctx->pc = 0x1F3484u;
    // 0x1f3484: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x1f3484u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1f3488: 0x240203f1  addiu       $v0, $zero, 0x3F1
    ctx->pc = 0x1f3488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    // 0x1f348c: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1F348Cu;
    {
        const bool branch_taken_0x1f348c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F3490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F348Cu;
        // 0x1f3490: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f348c) {
            ctx->pc = 0x1F34D0u;
            goto label_1f34d0;
        }
    }
    ctx->pc = 0x1F3494u;
    // 0x1f3494: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f3494u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f3498: 0x24a500b8  addiu       $a1, $a1, 0xB8
    ctx->pc = 0x1f3498u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 184));
    // 0x1f349c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f349cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f34a0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F34A0u;
    SET_GPR_U32(ctx, 31, 0x1F34A8u);
    ctx->pc = 0x1F34A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F34A0u;
    // 0x1f34a4: 0x27a6004c  addiu       $a2, $sp, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F34A0u, 0x1F34A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F34A8u;
label_1f34a8:
    // 0x1f34a8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1f34a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f34ac: 0x14a00009  bnez        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F34ACu;
    {
        const bool branch_taken_0x1f34ac = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F34B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F34ACu;
        // 0x1f34b0: 0x8fa20050  lw          $v0, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f34ac) {
            ctx->pc = 0x1F34D4u;
            goto label_1f34d4;
        }
    }
    ctx->pc = 0x1F34B4u;
    // 0x1f34b4: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x1f34b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1f34b8: 0x10570005  beq         $v0, $s7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F34B8u;
    {
        const bool branch_taken_0x1f34b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 23));
        ctx->pc = 0x1F34BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F34B8u;
        // 0x1f34bc: 0x8fa2004c  lw          $v0, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f34b8) {
            ctx->pc = 0x1F34D0u;
            goto label_1f34d0;
        }
    }
    ctx->pc = 0x1F34C0u;
    // 0x1f34c0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F34C0u;
    {
        const bool branch_taken_0x1f34c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F34C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F34C0u;
        // 0x1f34c4: 0x8fa20050  lw          $v0, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f34c0) {
            ctx->pc = 0x1F34D4u;
            goto label_1f34d4;
        }
    }
    ctx->pc = 0x1F34C8u;
    // 0x1f34c8: 0x56c00002  bnel        $s6, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x1F34C8u;
    {
        const bool branch_taken_0x1f34c8 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f34c8) {
            ctx->pc = 0x1F34CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F34C8u;
            // 0x1f34cc: 0x24110003  addiu       $s1, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F34D4u;
            goto label_1f34d4;
        }
    }
    ctx->pc = 0x1F34D0u;
label_1f34d0:
    // 0x1f34d0: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x1f34d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_1f34d4:
    // 0x1f34d4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F34D4u;
    {
        const bool branch_taken_0x1f34d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F34D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F34D4u;
        // 0x1f34d8: 0x2622fffd  addiu       $v0, $s1, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f34d4) {
            ctx->pc = 0x1F34ECu;
            goto label_1f34ec;
        }
    }
    ctx->pc = 0x1F34DCu;
    // 0x1f34dc: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x1f34dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1f34e0: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x1f34e0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1f34e4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1f34e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f34e8: 0x83880a  movz        $s1, $a0, $v1
    ctx->pc = 0x1f34e8u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 4));
label_1f34ec:
    // 0x1f34ec: 0x13c00007  beqz        $fp, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F34ECu;
    {
        const bool branch_taken_0x1f34ec = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F34F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F34ECu;
        // 0x1f34f0: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f34ec) {
            ctx->pc = 0x1F350Cu;
            goto label_1f350c;
        }
    }
    ctx->pc = 0x1F34F4u;
    // 0x1f34f4: 0x14a00003  bnez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F34F4u;
    {
        const bool branch_taken_0x1f34f4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F34F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F34F4u;
        // 0x1f34f8: 0x2402001f  addiu       $v0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f34f4) {
            ctx->pc = 0x1F3504u;
            goto label_1f3504;
        }
    }
    ctx->pc = 0x1F34FCu;
    // 0x1f34fc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1F34FCu;
    {
        const bool branch_taken_0x1f34fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F34FCu;
        // 0x1f3500: 0xafd10000  sw          $s1, 0x0($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f34fc) {
            ctx->pc = 0x1F350Cu;
            goto label_1f350c;
        }
    }
    ctx->pc = 0x1F3504u;
label_1f3504:
    // 0x1f3504: 0xafc20000  sw          $v0, 0x0($fp)
    ctx->pc = 0x1f3504u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 2));
    // 0x1f3508: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x1f3508u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_1f350c:
    // 0x1f350c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1f350cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3510: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x1f3510u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1f3514: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x1f3514u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1f3518: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x1f3518u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1f351c: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x1f351cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1f3520: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x1f3520u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1f3524: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x1f3524u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1f3528: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1f3528u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1f352c: 0x7bbe0070  lq          $fp, 0x70($sp)
    ctx->pc = 0x1f352cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1f3530: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1f3530u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1f3534: 0x3e00008  jr          $ra
    ctx->pc = 0x1F3534u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F3538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3534u;
        // 0x1f3538: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F3534u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F353Cu;
    // 0x1f353c: 0x0  nop
    ctx->pc = 0x1f353cu;
    // NOP
}
