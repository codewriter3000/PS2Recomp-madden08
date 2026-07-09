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

// Function: sub_001C30C0
// Address: 0x1c30c0 - 0x1c3340
void sub_001C30C0_0x1c30c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C30C0_0x1c30c0");
#endif

    switch (ctx->pc) {
        case 0x1c3110u: goto label_1c3110;
        case 0x1c3140u: goto label_1c3140;
        case 0x1c31c0u: goto label_1c31c0;
        case 0x1c3230u: goto label_1c3230;
        case 0x1c3248u: goto label_1c3248;
        case 0x1c3288u: goto label_1c3288;
        case 0x1c32acu: goto label_1c32ac;
        case 0x1c32bcu: goto label_1c32bc;
        case 0x1c32d8u: goto label_1c32d8;
        case 0x1c32e8u: goto label_1c32e8;
        case 0x1c331cu: goto label_1c331c;
        default: break;
    }

    ctx->pc = 0x1c30c0u;

    // 0x1c30c0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1c30c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1c30c4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x1c30c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x1c30c8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x1c30c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x1c30cc: 0x241103ff  addiu       $s1, $zero, 0x3FF
    ctx->pc = 0x1c30ccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1c30d0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1c30d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1c30d4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1c30d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c30d8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x1c30d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x1c30dc: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1c30dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c30e0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1c30e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1c30e4: 0x309300ff  andi        $s3, $a0, 0xFF
    ctx->pc = 0x1c30e4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1c30e8: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x1C30E8u;
    {
        const bool branch_taken_0x1c30e8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C30ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C30E8u;
        // 0x1c30ec: 0xafb10004  sw          $s1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c30e8) {
            ctx->pc = 0x1C3114u;
            goto label_1c3114;
        }
    }
    ctx->pc = 0x1C30F0u;
    // 0x1c30f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c30f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c30f4: 0x3c054d41  lui         $a1, 0x4D41
    ctx->pc = 0x1c30f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19777 << 16));
    // 0x1c30f8: 0xa7a20000  sh          $v0, 0x0($sp)
    ctx->pc = 0x1c30f8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1c30fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c30fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3100: 0x34a54554  ori         $a1, $a1, 0x4554
    ctx->pc = 0x1c3100u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17748);
    // 0x1c3104: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x1c3104u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x1c3108: 0xc18f208  jal         func_63C820
    ctx->pc = 0x1C3108u;
    SET_GPR_U32(ctx, 31, 0x1C3110u);
    ctx->pc = 0x1C310Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3108u;
    // 0x1c310c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63C820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63C820u, 0x1C3108u, 0x1C3110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3110u;
label_1c3110:
    // 0x1c3110: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c3110u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c3114:
    // 0x1c3114: 0x1600001e  bnez        $s0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1C3114u;
    {
        const bool branch_taken_0x1c3114 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C3118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3114u;
        // 0x1c3118: 0xafb10008  sw          $s1, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3114) {
            ctx->pc = 0x1C3190u;
            goto label_1c3190;
        }
    }
    ctx->pc = 0x1C311Cu;
    // 0x1c311c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c311cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c3120: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c3120u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3124: 0x24a51448  addiu       $a1, $a1, 0x1448
    ctx->pc = 0x1c3124u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5192));
    // 0x1c3128: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x1c3128u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x1c312c: 0x24070278  addiu       $a3, $zero, 0x278
    ctx->pc = 0x1c312cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 632));
    // 0x1c3130: 0x240803f0  addiu       $t0, $zero, 0x3F0
    ctx->pc = 0x1c3130u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1008));
    // 0x1c3134: 0x240903e2  addiu       $t1, $zero, 0x3E2
    ctx->pc = 0x1c3134u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 994));
    // 0x1c3138: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C3138u;
    SET_GPR_U32(ctx, 31, 0x1C3140u);
    ctx->pc = 0x1C313Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3138u;
    // 0x1c313c: 0x240a03e3  addiu       $t2, $zero, 0x3E3 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 995));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C3138u, 0x1C3140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3140u;
label_1c3140:
    // 0x1c3140: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c3140u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3144: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C3144u;
    {
        const bool branch_taken_0x1c3144 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3144u;
        // 0x1c3148: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3144) {
            ctx->pc = 0x1C3168u;
            goto label_1c3168;
        }
    }
    ctx->pc = 0x1C314Cu;
    // 0x1c314c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1c314cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1c3150: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C3150u;
    {
        const bool branch_taken_0x1c3150 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C3154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3150u;
        // 0x1c3154: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3150) {
            ctx->pc = 0x1C3168u;
            goto label_1c3168;
        }
    }
    ctx->pc = 0x1C3158u;
    // 0x1c3158: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C3158u;
    {
        const bool branch_taken_0x1c3158 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C315Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3158u;
        // 0x1c315c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3158) {
            ctx->pc = 0x1C3168u;
            goto label_1c3168;
        }
    }
    ctx->pc = 0x1C3160u;
    // 0x1c3160: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C3160u;
    {
        const bool branch_taken_0x1c3160 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C3164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3160u;
        // 0x1c3164: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3160) {
            ctx->pc = 0x1C3170u;
            goto label_1c3170;
        }
    }
    ctx->pc = 0x1C3168u;
label_1c3168:
    // 0x1c3168: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c3168u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c316c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c316cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c3170:
    // 0x1c3170: 0x54620008  bnel        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C3170u;
    {
        const bool branch_taken_0x1c3170 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c3170) {
            ctx->pc = 0x1C3174u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C3170u;
            // 0x1c3174: 0x240203ff  addiu       $v0, $zero, 0x3FF (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C3194u;
            goto label_1c3194;
        }
    }
    ctx->pc = 0x1C3178u;
    // 0x1c3178: 0x56000003  bnel        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C3178u;
    {
        const bool branch_taken_0x1c3178 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c3178) {
            ctx->pc = 0x1C317Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C3178u;
            // 0x1c317c: 0x24020278  addiu       $v0, $zero, 0x278 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 632));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C3188u;
            goto label_1c3188;
        }
    }
    ctx->pc = 0x1C3180u;
    // 0x1c3180: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x1c3180u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1c3184: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1c3184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_1c3188:
    // 0x1c3188: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1c3188u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1c318c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1c318cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c3190:
    // 0x1c3190: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x1c3190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_1c3194:
    // 0x1c3194: 0x16000049  bnez        $s0, . + 4 + (0x49 << 2)
    ctx->pc = 0x1C3194u;
    {
        const bool branch_taken_0x1c3194 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C3198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3194u;
        // 0x1c3198: 0xafa2000c  sw          $v0, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3194) {
            ctx->pc = 0x1C32BCu;
            goto label_1c32bc;
        }
    }
    ctx->pc = 0x1C319Cu;
    // 0x1c319c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c319cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c31a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c31a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c31a4: 0x24a514c0  addiu       $a1, $a1, 0x14C0
    ctx->pc = 0x1c31a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5312));
    // 0x1c31a8: 0x37a6000c  ori         $a2, $sp, 0xC
    ctx->pc = 0x1c31a8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x1c31ac: 0x24070278  addiu       $a3, $zero, 0x278
    ctx->pc = 0x1c31acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 632));
    // 0x1c31b0: 0x240803f0  addiu       $t0, $zero, 0x3F0
    ctx->pc = 0x1c31b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1008));
    // 0x1c31b4: 0x240903e2  addiu       $t1, $zero, 0x3E2
    ctx->pc = 0x1c31b4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 994));
    // 0x1c31b8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C31B8u;
    SET_GPR_U32(ctx, 31, 0x1C31C0u);
    ctx->pc = 0x1C31BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C31B8u;
    // 0x1c31bc: 0x240a03e3  addiu       $t2, $zero, 0x3E3 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 995));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C31B8u, 0x1C31C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C31C0u;
label_1c31c0:
    // 0x1c31c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c31c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c31c4: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C31C4u;
    {
        const bool branch_taken_0x1c31c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C31C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C31C4u;
        // 0x1c31c8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c31c4) {
            ctx->pc = 0x1C31E8u;
            goto label_1c31e8;
        }
    }
    ctx->pc = 0x1C31CCu;
    // 0x1c31cc: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1c31ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1c31d0: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C31D0u;
    {
        const bool branch_taken_0x1c31d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C31D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C31D0u;
        // 0x1c31d4: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c31d0) {
            ctx->pc = 0x1C31E8u;
            goto label_1c31e8;
        }
    }
    ctx->pc = 0x1C31D8u;
    // 0x1c31d8: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C31D8u;
    {
        const bool branch_taken_0x1c31d8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C31DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C31D8u;
        // 0x1c31dc: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c31d8) {
            ctx->pc = 0x1C31E8u;
            goto label_1c31e8;
        }
    }
    ctx->pc = 0x1C31E0u;
    // 0x1c31e0: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C31E0u;
    {
        const bool branch_taken_0x1c31e0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C31E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C31E0u;
        // 0x1c31e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c31e0) {
            ctx->pc = 0x1C31F0u;
            goto label_1c31f0;
        }
    }
    ctx->pc = 0x1C31E8u;
label_1c31e8:
    // 0x1c31e8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c31e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c31ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c31ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c31f0:
    // 0x1c31f0: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C31F0u;
    {
        const bool branch_taken_0x1c31f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c31f0) {
            ctx->pc = 0x1C3210u;
            goto label_1c3210;
        }
    }
    ctx->pc = 0x1C31F8u;
    // 0x1c31f8: 0x56000003  bnel        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C31F8u;
    {
        const bool branch_taken_0x1c31f8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c31f8) {
            ctx->pc = 0x1C31FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C31F8u;
            // 0x1c31fc: 0x24020278  addiu       $v0, $zero, 0x278 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 632));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C3208u;
            goto label_1c3208;
        }
    }
    ctx->pc = 0x1C3200u;
    // 0x1c3200: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x1c3200u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1c3204: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1c3204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_1c3208:
    // 0x1c3208: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x1c3208u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x1c320c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1c320cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c3210:
    // 0x1c3210: 0x1600002b  bnez        $s0, . + 4 + (0x2B << 2)
    ctx->pc = 0x1C3210u;
    {
        const bool branch_taken_0x1c3210 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C3214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3210u;
        // 0x1c3214: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3210) {
            ctx->pc = 0x1C32C0u;
            goto label_1c32c0;
        }
    }
    ctx->pc = 0x1C3218u;
    // 0x1c3218: 0x8fa60008  lw          $a2, 0x8($sp)
    ctx->pc = 0x1c3218u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1c321c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c321cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c3220: 0x8fa7000c  lw          $a3, 0xC($sp)
    ctx->pc = 0x1c3220u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1c3224: 0x24a51538  addiu       $a1, $a1, 0x1538
    ctx->pc = 0x1c3224u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5432));
    // 0x1c3228: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C3228u;
    SET_GPR_U32(ctx, 31, 0x1C3230u);
    ctx->pc = 0x1C322Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3228u;
    // 0x1c322c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C3228u, 0x1C3230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3230u;
label_1c3230:
    // 0x1c3230: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c3230u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3234: 0x16000022  bnez        $s0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1C3234u;
    {
        const bool branch_taken_0x1c3234 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C3238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3234u;
        // 0x1c3238: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3234) {
            ctx->pc = 0x1C32C0u;
            goto label_1c32c0;
        }
    }
    ctx->pc = 0x1C323Cu;
    // 0x1c323c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c323cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3240: 0xc18d9f4  jal         func_6367D0
    ctx->pc = 0x1C3240u;
    SET_GPR_U32(ctx, 31, 0x1C3248u);
    ctx->pc = 0x1C3244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3240u;
    // 0x1c3244: 0x37a50002  ori         $a1, $sp, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6367D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6367D0u, 0x1C3240u, 0x1C3248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3248u;
label_1c3248:
    // 0x1c3248: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c3248u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c324c: 0x16000010  bnez        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1C324Cu;
    {
        const bool branch_taken_0x1c324c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C3250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C324Cu;
        // 0x1c3250: 0x97a30002  lhu         $v1, 0x2($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c324c) {
            ctx->pc = 0x1C3290u;
            goto label_1c3290;
        }
    }
    ctx->pc = 0x1C3254u;
    // 0x1c3254: 0x3c0907ff  lui         $t1, 0x7FF
    ctx->pc = 0x1c3254u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)2047 << 16));
    // 0x1c3258: 0x8f82d7a8  lw          $v0, -0x2858($gp)
    ctx->pc = 0x1c3258u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956968)));
    // 0x1c325c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1C325Cu;
    {
        const bool branch_taken_0x1c325c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C325Cu;
        // 0x1c3260: 0x3529ffff  ori         $t1, $t1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c325c) {
            ctx->pc = 0x1C3268u;
            goto label_1c3268;
        }
    }
    ctx->pc = 0x1C3264u;
    // 0x1c3264: 0x8c490000  lw          $t1, 0x0($v0)
    ctx->pc = 0x1c3264u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1c3268:
    // 0x1c3268: 0x97a40002  lhu         $a0, 0x2($sp)
    ctx->pc = 0x1c3268u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x1c326c: 0x3c074554  lui         $a3, 0x4554
    ctx->pc = 0x1c326cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)17748 << 16));
    // 0x1c3270: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x1c3270u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1c3274: 0x240503ff  addiu       $a1, $zero, 0x3FF
    ctx->pc = 0x1c3274u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1c3278: 0x34e75845  ori         $a3, $a3, 0x5845
    ctx->pc = 0x1c3278u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)22597);
    // 0x1c327c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1c327cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3280: 0xc18da08  jal         func_636820
    ctx->pc = 0x1C3280u;
    SET_GPR_U32(ctx, 31, 0x1C3288u);
    ctx->pc = 0x1C3284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3280u;
    // 0x1c3284: 0x240a001f  addiu       $t2, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x636820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x636820u, 0x1C3280u, 0x1C3288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3288u;
label_1c3288:
    // 0x1c3288: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c3288u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c328c: 0x97a30002  lhu         $v1, 0x2($sp)
    ctx->pc = 0x1c328cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
label_1c3290:
    // 0x1c3290: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x1c3290u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1c3294: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1C3294u;
    {
        const bool branch_taken_0x1c3294 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C3298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3294u;
        // 0x1c3298: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3294) {
            ctx->pc = 0x1C32C0u;
            goto label_1c32c0;
        }
    }
    ctx->pc = 0x1C329Cu;
    // 0x1c329c: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C329Cu;
    {
        const bool branch_taken_0x1c329c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c329c) {
            ctx->pc = 0x1C32B4u;
            goto label_1c32b4;
        }
    }
    ctx->pc = 0x1C32A4u;
    // 0x1c32a4: 0xc18dbf0  jal         func_636FC0
    ctx->pc = 0x1C32A4u;
    SET_GPR_U32(ctx, 31, 0x1C32ACu);
    ctx->pc = 0x1C32A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C32A4u;
    // 0x1c32a8: 0x3064ffff  andi        $a0, $v1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x636FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x636FC0u, 0x1C32A4u, 0x1C32ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C32ACu;
label_1c32ac:
    // 0x1c32ac: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1C32ACu;
    {
        const bool branch_taken_0x1c32ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C32B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C32ACu;
        // 0x1c32b0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c32ac) {
            ctx->pc = 0x1C32BCu;
            goto label_1c32bc;
        }
    }
    ctx->pc = 0x1C32B4u;
label_1c32b4:
    // 0x1c32b4: 0xc18dbf0  jal         func_636FC0
    ctx->pc = 0x1C32B4u;
    SET_GPR_U32(ctx, 31, 0x1C32BCu);
    ctx->pc = 0x1C32B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C32B4u;
    // 0x1c32b8: 0x97a40002  lhu         $a0, 0x2($sp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x636FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x636FC0u, 0x1C32B4u, 0x1C32BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C32BCu;
label_1c32bc:
    // 0x1c32bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c32bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c32c0:
    // 0x1c32c0: 0x16620009  bne         $s3, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C32C0u;
    {
        const bool branch_taken_0x1c32c0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c32c0) {
            ctx->pc = 0x1C32E8u;
            goto label_1c32e8;
        }
    }
    ctx->pc = 0x1C32C8u;
    // 0x1c32c8: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C32C8u;
    {
        const bool branch_taken_0x1c32c8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c32c8) {
            ctx->pc = 0x1C32E0u;
            goto label_1c32e0;
        }
    }
    ctx->pc = 0x1C32D0u;
    // 0x1c32d0: 0xc086606  jal         func_219818
    ctx->pc = 0x1C32D0u;
    SET_GPR_U32(ctx, 31, 0x1C32D8u);
    ctx->pc = 0x219818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219818u, 0x1C32D0u, 0x1C32D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C32D8u;
label_1c32d8:
    // 0x1c32d8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1C32D8u;
    {
        const bool branch_taken_0x1c32d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C32DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C32D8u;
        // 0x1c32dc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c32d8) {
            ctx->pc = 0x1C32E8u;
            goto label_1c32e8;
        }
    }
    ctx->pc = 0x1C32E0u;
label_1c32e0:
    // 0x1c32e0: 0xc086606  jal         func_219818
    ctx->pc = 0x1C32E0u;
    SET_GPR_U32(ctx, 31, 0x1C32E8u);
    ctx->pc = 0x219818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219818u, 0x1C32E0u, 0x1C32E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C32E8u;
label_1c32e8:
    // 0x1c32e8: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C32E8u;
    {
        const bool branch_taken_0x1c32e8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c32e8) {
            ctx->pc = 0x1C3300u;
            goto label_1c3300;
        }
    }
    ctx->pc = 0x1C32F0u;
    // 0x1c32f0: 0x16000002  bnez        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1C32F0u;
    {
        const bool branch_taken_0x1c32f0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C32F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C32F0u;
        // 0x1c32f4: 0x240203ff  addiu       $v0, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c32f0) {
            ctx->pc = 0x1C32FCu;
            goto label_1c32fc;
        }
    }
    ctx->pc = 0x1C32F8u;
    // 0x1c32f8: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x1c32f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1c32fc:
    // 0x1c32fc: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x1c32fcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_1c3300:
    // 0x1c3300: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C3300u;
    {
        const bool branch_taken_0x1c3300 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3300u;
        // 0x1c3304: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3300) {
            ctx->pc = 0x1C331Cu;
            goto label_1c331c;
        }
    }
    ctx->pc = 0x1C3308u;
    // 0x1c3308: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x1c3308u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1c330c: 0x10820004  beq         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C330Cu;
    {
        const bool branch_taken_0x1c330c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C3310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C330Cu;
        // 0x1c3310: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c330c) {
            ctx->pc = 0x1C3320u;
            goto label_1c3320;
        }
    }
    ctx->pc = 0x1C3314u;
    // 0x1c3314: 0xc070cd0  jal         func_1C3340
    ctx->pc = 0x1C3314u;
    SET_GPR_U32(ctx, 31, 0x1C331Cu);
    ctx->pc = 0x1C3340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3340u, 0x1C3314u, 0x1C331Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C331Cu;
label_1c331c:
    // 0x1c331c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1c331cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1c3320:
    // 0x1c3320: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x1c3320u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c3324: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x1c3324u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c3328: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1c3328u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c332c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x1c332cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c3330: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1c3330u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c3334: 0x3e00008  jr          $ra
    ctx->pc = 0x1C3334u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C3338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3334u;
        // 0x1c3338: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C3334u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C333Cu;
    // 0x1c333c: 0x0  nop
    ctx->pc = 0x1c333cu;
    // NOP
}
