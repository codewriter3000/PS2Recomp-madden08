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

// Function: FUN_003f30c8
// Address: 0x3f30c8 - 0x3f3328
void FUN_003f30c8_0x3f30c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f30c8_0x3f30c8");
#endif

    switch (ctx->pc) {
        case 0x3f3104u: goto label_3f3104;
        case 0x3f311cu: goto label_3f311c;
        case 0x3f3130u: goto label_3f3130;
        case 0x3f3158u: goto label_3f3158;
        case 0x3f3194u: goto label_3f3194;
        case 0x3f31b8u: goto label_3f31b8;
        case 0x3f3208u: goto label_3f3208;
        case 0x3f3238u: goto label_3f3238;
        case 0x3f3288u: goto label_3f3288;
        case 0x3f32d0u: goto label_3f32d0;
        default: break;
    }

    ctx->pc = 0x3f30c8u;

    // 0x3f30c8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3f30c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x3f30cc: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3f30ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x3f30d0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3f30d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x3f30d4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3f30d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f30d8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3f30d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x3f30dc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3f30dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f30e0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3f30e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x3f30e4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3f30e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f30e8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3f30e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x3f30ec: 0x12400087  beqz        $s2, . + 4 + (0x87 << 2)
    ctx->pc = 0x3F30ECu;
    {
        const bool branch_taken_0x3f30ec = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F30F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F30ECu;
        // 0x3f30f0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f30ec) {
            ctx->pc = 0x3F330Cu;
            goto label_3f330c;
        }
    }
    ctx->pc = 0x3F30F4u;
    // 0x3f30f4: 0x52000005  beql        $s0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x3F30F4u;
    {
        const bool branch_taken_0x3f30f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f30f4) {
            ctx->pc = 0x3F30F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F30F4u;
            // 0x3f30f8: 0xae40014c  sw          $zero, 0x14C($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 332), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F310Cu;
            goto label_3f310c;
        }
    }
    ctx->pc = 0x3F30FCu;
    // 0x3f30fc: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x3F30FCu;
    SET_GPR_U32(ctx, 31, 0x3F3104u);
    ctx->pc = 0x3F3100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F30FCu;
    // 0x3f3100: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x3F30FCu, 0x3F3104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F3104u;
label_3f3104:
    // 0x3f3104: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3F3104u;
    {
        const bool branch_taken_0x3f3104 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F3108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3104u;
        // 0x3f3108: 0xae40014c  sw          $zero, 0x14C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 332), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3104) {
            ctx->pc = 0x3F3120u;
            goto label_3f3120;
        }
    }
    ctx->pc = 0x3F310Cu;
label_3f310c:
    // 0x3f310c: 0x26440150  addiu       $a0, $s2, 0x150
    ctx->pc = 0x3f310cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 336));
    // 0x3f3110: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3f3110u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f3114: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3F3114u;
    SET_GPR_U32(ctx, 31, 0x3F311Cu);
    ctx->pc = 0x3F3118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F3114u;
    // 0x3f3118: 0x24060180  addiu       $a2, $zero, 0x180 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3F3114u, 0x3F311Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F311Cu;
label_3f311c:
    // 0x3f311c: 0xae40014c  sw          $zero, 0x14C($s2)
    ctx->pc = 0x3f311cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 332), GPR_U32(ctx, 0));
label_3f3120:
    // 0x3f3120: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x3f3120u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3f3124: 0x5040007a  beql        $v0, $zero, . + 4 + (0x7A << 2)
    ctx->pc = 0x3F3124u;
    {
        const bool branch_taken_0x3f3124 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f3124) {
            ctx->pc = 0x3F3128u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F3124u;
            // 0x3f3128: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F3310u;
            goto label_3f3310;
        }
    }
    ctx->pc = 0x3F312Cu;
    // 0x3f312c: 0x2e220006  sltiu       $v0, $s1, 0x6
    ctx->pc = 0x3f312cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_3f3130:
    // 0x3f3130: 0x10400071  beqz        $v0, . + 4 + (0x71 << 2)
    ctx->pc = 0x3F3130u;
    {
        const bool branch_taken_0x3f3130 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F3134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3130u;
        // 0x3f3134: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3130) {
            ctx->pc = 0x3F32F8u;
            goto label_3f32f8;
        }
    }
    ctx->pc = 0x3F3138u;
    // 0x3f3138: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x3f3138u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x3f313c: 0x24421a40  addiu       $v0, $v0, 0x1A40
    ctx->pc = 0x3f313cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6720));
    // 0x3f3140: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3f3140u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3f3144: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x3f3144u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3f3148: 0x800008  jr          $a0
    ctx->pc = 0x3F3148u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3F3150u: goto label_3f3150;
            case 0x3F319Cu: goto label_3f319c;
            case 0x3F31FCu: goto label_3f31fc;
            case 0x3F3230u: goto label_3f3230;
            case 0x3F327Cu: goto label_3f327c;
            case 0x3F32F4u: goto label_3f32f4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F3148u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3F3150u;
label_3f3150:
    // 0x3f3150: 0x2404002b  addiu       $a0, $zero, 0x2B
    ctx->pc = 0x3f3150u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x3f3154: 0x2403002d  addiu       $v1, $zero, 0x2D
    ctx->pc = 0x3f3154u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
label_3f3158:
    // 0x3f3158: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x3f3158u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3f315c: 0x5040006c  beql        $v0, $zero, . + 4 + (0x6C << 2)
    ctx->pc = 0x3F315Cu;
    {
        const bool branch_taken_0x3f315c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f315c) {
            ctx->pc = 0x3F3160u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F315Cu;
            // 0x3f3160: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F3310u;
            goto label_3f3310;
        }
    }
    ctx->pc = 0x3F3164u;
    // 0x3f3164: 0x50440004  beql        $v0, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3F3164u;
    {
        const bool branch_taken_0x3f3164 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x3f3164) {
            ctx->pc = 0x3F3168u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F3164u;
            // 0x3f3168: 0x8e42014c  lw          $v0, 0x14C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 332)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F3178u;
            goto label_3f3178;
        }
    }
    ctx->pc = 0x3F316Cu;
    // 0x3f316c: 0x5443fffa  bnel        $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3F316Cu;
    {
        const bool branch_taken_0x3f316c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x3f316c) {
            ctx->pc = 0x3F3170u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F316Cu;
            // 0x3f3170: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F3158u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f3158;
        }
    }
    ctx->pc = 0x3F3174u;
    // 0x3f3174: 0x8e42014c  lw          $v0, 0x14C($s2)
    ctx->pc = 0x3f3174u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 332)));
label_3f3178:
    // 0x3f3178: 0x2c420020  sltiu       $v0, $v0, 0x20
    ctx->pc = 0x3f3178u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x3f317c: 0x1040005b  beqz        $v0, . + 4 + (0x5B << 2)
    ctx->pc = 0x3F317Cu;
    {
        const bool branch_taken_0x3f317c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F3180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F317Cu;
        // 0x3f3180: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f317c) {
            ctx->pc = 0x3F32ECu;
            goto label_3f32ec;
        }
    }
    ctx->pc = 0x3F3184u;
    // 0x3f3184: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3f3184u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f3188: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x3f3188u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x3f318c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3F318Cu;
    SET_GPR_U32(ctx, 31, 0x3F3194u);
    ctx->pc = 0x3F3190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F318Cu;
    // 0x3f3190: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3F318Cu, 0x3F3194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F3194u;
label_3f3194:
    // 0x3f3194: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x3F3194u;
    {
        const bool branch_taken_0x3f3194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F3198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3194u;
        // 0x3f3198: 0x82020000  lb          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3194) {
            ctx->pc = 0x3F32FCu;
            goto label_3f32fc;
        }
    }
    ctx->pc = 0x3F319Cu;
label_3f319c:
    // 0x3f319c: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x3f319cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3f31a0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x3f31a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3f31a4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x3f31a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3f31a8: 0x2405002a  addiu       $a1, $zero, 0x2A
    ctx->pc = 0x3f31a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x3f31ac: 0x3842002b  xori        $v0, $v0, 0x2B
    ctx->pc = 0x3f31acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)43);
    // 0x3f31b0: 0x82180a  movz        $v1, $a0, $v0
    ctx->pc = 0x3f31b0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 4));
    // 0x3f31b4: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x3f31b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_3f31b8:
    // 0x3f31b8: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x3f31b8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3f31bc: 0x10400053  beqz        $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x3F31BCu;
    {
        const bool branch_taken_0x3f31bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F31C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F31BCu;
        // 0x3f31c0: 0x92030000  lbu         $v1, 0x0($s0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f31bc) {
            ctx->pc = 0x3F330Cu;
            goto label_3f330c;
        }
    }
    ctx->pc = 0x3F31C4u;
    // 0x3f31c4: 0x1045000b  beq         $v0, $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x3F31C4u;
    {
        const bool branch_taken_0x3f31c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x3F31C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F31C4u;
        // 0x3f31c8: 0x2462ffd0  addiu       $v0, $v1, -0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f31c4) {
            ctx->pc = 0x3F31F4u;
            goto label_3f31f4;
        }
    }
    ctx->pc = 0x3F31CCu;
    // 0x3f31cc: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x3f31ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x3f31d0: 0x14400049  bnez        $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x3F31D0u;
    {
        const bool branch_taken_0x3f31d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F31D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F31D0u;
        // 0x3f31d4: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f31d0) {
            ctx->pc = 0x3F32F8u;
            goto label_3f32f8;
        }
    }
    ctx->pc = 0x3F31D8u;
    // 0x3f31d8: 0x2462ffbf  addiu       $v0, $v1, -0x41
    ctx->pc = 0x3f31d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967231));
    // 0x3f31dc: 0x2c42001a  sltiu       $v0, $v0, 0x1A
    ctx->pc = 0x3f31dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x3f31e0: 0x14400045  bnez        $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x3F31E0u;
    {
        const bool branch_taken_0x3f31e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F31E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F31E0u;
        // 0x3f31e4: 0x2462ff9f  addiu       $v0, $v1, -0x61 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967199));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f31e0) {
            ctx->pc = 0x3F32F8u;
            goto label_3f32f8;
        }
    }
    ctx->pc = 0x3F31E8u;
    // 0x3f31e8: 0x2c42001a  sltiu       $v0, $v0, 0x1A
    ctx->pc = 0x3f31e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x3f31ec: 0x5040fff2  beql        $v0, $zero, . + 4 + (-0xE << 2)
    ctx->pc = 0x3F31ECu;
    {
        const bool branch_taken_0x3f31ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f31ec) {
            ctx->pc = 0x3F31F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F31ECu;
            // 0x3f31f0: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F31B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f31b8;
        }
    }
    ctx->pc = 0x3F31F4u;
label_3f31f4:
    // 0x3f31f4: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x3F31F4u;
    {
        const bool branch_taken_0x3f31f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F31F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F31F4u;
        // 0x3f31f8: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f31f4) {
            ctx->pc = 0x3F32F8u;
            goto label_3f32f8;
        }
    }
    ctx->pc = 0x3F31FCu;
label_3f31fc:
    // 0x3f31fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f31fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f3200: 0xc0fcbc0  jal         func_3F2F00
    ctx->pc = 0x3F3200u;
    SET_GPR_U32(ctx, 31, 0x3F3208u);
    ctx->pc = 0x3F3204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F3200u;
    // 0x3f3204: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F2F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F2F00u, 0x3F3200u, 0x3F3208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F3208u;
label_3f3208:
    // 0x3f3208: 0x5440003b  bnel        $v0, $zero, . + 4 + (0x3B << 2)
    ctx->pc = 0x3F3208u;
    {
        const bool branch_taken_0x3f3208 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f3208) {
            ctx->pc = 0x3F320Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F3208u;
            // 0x3f320c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F32F8u;
            goto label_3f32f8;
        }
    }
    ctx->pc = 0x3F3210u;
    // 0x3f3210: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x3f3210u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3f3214: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x3f3214u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x3f3218: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x3f3218u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x3f321c: 0x82030000  lb          $v1, 0x0($s0)
    ctx->pc = 0x3f321cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3f3220: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x3f3220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3f3224: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x3F3224u;
    {
        const bool branch_taken_0x3f3224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F3228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3224u;
        // 0x3f3228: 0x43880b  movn        $s1, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3224) {
            ctx->pc = 0x3F32F8u;
            goto label_3f32f8;
        }
    }
    ctx->pc = 0x3F322Cu;
    // 0x3f322c: 0x0  nop
    ctx->pc = 0x3f322cu;
    // NOP
label_3f3230:
    // 0x3f3230: 0x2404002a  addiu       $a0, $zero, 0x2A
    ctx->pc = 0x3f3230u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x3f3234: 0x0  nop
    ctx->pc = 0x3f3234u;
    // NOP
label_3f3238:
    // 0x3f3238: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x3f3238u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3f323c: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x3F323Cu;
    {
        const bool branch_taken_0x3f323c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F3240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F323Cu;
        // 0x3f3240: 0x92030000  lbu         $v1, 0x0($s0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f323c) {
            ctx->pc = 0x3F330Cu;
            goto label_3f330c;
        }
    }
    ctx->pc = 0x3F3244u;
    // 0x3f3244: 0x1044000b  beq         $v0, $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x3F3244u;
    {
        const bool branch_taken_0x3f3244 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x3F3248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3244u;
        // 0x3f3248: 0x2462ffd0  addiu       $v0, $v1, -0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3244) {
            ctx->pc = 0x3F3274u;
            goto label_3f3274;
        }
    }
    ctx->pc = 0x3F324Cu;
    // 0x3f324c: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x3f324cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x3f3250: 0x14400029  bnez        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x3F3250u;
    {
        const bool branch_taken_0x3f3250 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F3254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3250u;
        // 0x3f3254: 0x24110004  addiu       $s1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3250) {
            ctx->pc = 0x3F32F8u;
            goto label_3f32f8;
        }
    }
    ctx->pc = 0x3F3258u;
    // 0x3f3258: 0x2462ffbf  addiu       $v0, $v1, -0x41
    ctx->pc = 0x3f3258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967231));
    // 0x3f325c: 0x2c42001a  sltiu       $v0, $v0, 0x1A
    ctx->pc = 0x3f325cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x3f3260: 0x14400025  bnez        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x3F3260u;
    {
        const bool branch_taken_0x3f3260 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F3264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3260u;
        // 0x3f3264: 0x2462ff9f  addiu       $v0, $v1, -0x61 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967199));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3260) {
            ctx->pc = 0x3F32F8u;
            goto label_3f32f8;
        }
    }
    ctx->pc = 0x3F3268u;
    // 0x3f3268: 0x2c42001a  sltiu       $v0, $v0, 0x1A
    ctx->pc = 0x3f3268u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x3f326c: 0x5040fff2  beql        $v0, $zero, . + 4 + (-0xE << 2)
    ctx->pc = 0x3F326Cu;
    {
        const bool branch_taken_0x3f326c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f326c) {
            ctx->pc = 0x3F3270u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F326Cu;
            // 0x3f3270: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F3238u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f3238;
        }
    }
    ctx->pc = 0x3F3274u;
label_3f3274:
    // 0x3f3274: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x3F3274u;
    {
        const bool branch_taken_0x3f3274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F3278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3274u;
        // 0x3f3278: 0x24110004  addiu       $s1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3274) {
            ctx->pc = 0x3F32F8u;
            goto label_3f32f8;
        }
    }
    ctx->pc = 0x3F327Cu;
label_3f327c:
    // 0x3f327c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f327cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f3280: 0xc0fcbc0  jal         func_3F2F00
    ctx->pc = 0x3F3280u;
    SET_GPR_U32(ctx, 31, 0x3F3288u);
    ctx->pc = 0x3F3284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F3280u;
    // 0x3f3284: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F2F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F2F00u, 0x3F3280u, 0x3F3288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F3288u;
label_3f3288:
    // 0x3f3288: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x3F3288u;
    {
        const bool branch_taken_0x3f3288 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F328Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3288u;
        // 0x3f328c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3288) {
            ctx->pc = 0x3F32F8u;
            goto label_3f32f8;
        }
    }
    ctx->pc = 0x3F3290u;
    // 0x3f3290: 0x8e43014c  lw          $v1, 0x14C($s2)
    ctx->pc = 0x3f3290u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 332)));
    // 0x3f3294: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x3f3294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x3f3298: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x3f3298u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3f329c: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x3f329cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x3f32a0: 0x622818  mult        $a1, $v1, $v0
    ctx->pc = 0x3f32a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x3f32a4: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x3f32a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x3f32a8: 0xb21821  addu        $v1, $a1, $s2
    ctx->pc = 0x3f32a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
    // 0x3f32ac: 0x6ba60007  ldl         $a2, 0x7($sp)
    ctx->pc = 0x3f32acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x3f32b0: 0x6fa60000  ldr         $a2, 0x0($sp)
    ctx->pc = 0x3f32b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x3f32b4: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x3f32b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x3f32b8: 0xb0660157  sdl         $a2, 0x157($v1)
    ctx->pc = 0x3f32b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 343); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f32bc: 0xb4660150  sdr         $a2, 0x150($v1)
    ctx->pc = 0x3f32bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 336); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f32c0: 0xac620158  sw          $v0, 0x158($v1)
    ctx->pc = 0x3f32c0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 344), GPR_U32(ctx, 2));
    // 0x3f32c4: 0x8e42014c  lw          $v0, 0x14C($s2)
    ctx->pc = 0x3f32c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 332)));
    // 0x3f32c8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3f32c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x3f32cc: 0xae42014c  sw          $v0, 0x14C($s2)
    ctx->pc = 0x3f32ccu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 332), GPR_U32(ctx, 2));
label_3f32d0:
    // 0x3f32d0: 0x82030000  lb          $v1, 0x0($s0)
    ctx->pc = 0x3f32d0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3f32d4: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x3F32D4u;
    {
        const bool branch_taken_0x3f32d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F32D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F32D4u;
        // 0x3f32d8: 0x2402002c  addiu       $v0, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f32d4) {
            ctx->pc = 0x3F330Cu;
            goto label_3f330c;
        }
    }
    ctx->pc = 0x3F32DCu;
    // 0x3f32dc: 0x1462fffc  bne         $v1, $v0, . + 4 + (-0x4 << 2)
    ctx->pc = 0x3F32DCu;
    {
        const bool branch_taken_0x3f32dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3F32E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F32DCu;
        // 0x3f32e0: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f32dc) {
            ctx->pc = 0x3F32D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f32d0;
        }
    }
    ctx->pc = 0x3F32E4u;
    // 0x3f32e4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3F32E4u;
    {
        const bool branch_taken_0x3f32e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F32E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F32E4u;
        // 0x3f32e8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f32e4) {
            ctx->pc = 0x3F32F8u;
            goto label_3f32f8;
        }
    }
    ctx->pc = 0x3F32ECu;
label_3f32ec:
    // 0x3f32ec: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3F32ECu;
    {
        const bool branch_taken_0x3f32ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F32F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F32ECu;
        // 0x3f32f0: 0x24110005  addiu       $s1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f32ec) {
            ctx->pc = 0x3F32F8u;
            goto label_3f32f8;
        }
    }
    ctx->pc = 0x3F32F4u;
label_3f32f4:
    // 0x3f32f4: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x3f32f4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3f32f8:
    // 0x3f32f8: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x3f32f8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_3f32fc:
    // 0x3f32fc: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3F32FCu;
    {
        const bool branch_taken_0x3f32fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f32fc) {
            ctx->pc = 0x3F3300u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F32FCu;
            // 0x3f3300: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F3310u;
            goto label_3f3310;
        }
    }
    ctx->pc = 0x3F3304u;
    // 0x3f3304: 0x1260ff8a  beqz        $s3, . + 4 + (-0x76 << 2)
    ctx->pc = 0x3F3304u;
    {
        const bool branch_taken_0x3f3304 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F3308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3304u;
        // 0x3f3308: 0x2e220006  sltiu       $v0, $s1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3304) {
            ctx->pc = 0x3F3130u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f3130;
        }
    }
    ctx->pc = 0x3F330Cu;
label_3f330c:
    // 0x3f330c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3f330cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3f3310:
    // 0x3f3310: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3f3310u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3f3314: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3f3314u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3f3318: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3f3318u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3f331c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3f331cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3f3320: 0x3e00008  jr          $ra
    ctx->pc = 0x3F3320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F3324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3320u;
        // 0x3f3324: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F3320u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F3328u;
}
