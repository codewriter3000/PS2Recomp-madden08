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

// Function: sub_005C30C8
// Address: 0x5c30c8 - 0x5c3218
void sub_005C30C8_0x5c30c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C30C8_0x5c30c8");
#endif

    switch (ctx->pc) {
        case 0x5c30fcu: goto label_5c30fc;
        case 0x5c3118u: goto label_5c3118;
        case 0x5c3124u: goto label_5c3124;
        case 0x5c312cu: goto label_5c312c;
        case 0x5c3148u: goto label_5c3148;
        case 0x5c3150u: goto label_5c3150;
        case 0x5c3190u: goto label_5c3190;
        case 0x5c31a0u: goto label_5c31a0;
        case 0x5c31acu: goto label_5c31ac;
        case 0x5c31c0u: goto label_5c31c0;
        case 0x5c31c8u: goto label_5c31c8;
        case 0x5c31d0u: goto label_5c31d0;
        case 0x5c31e0u: goto label_5c31e0;
        default: break;
    }

    ctx->pc = 0x5c30c8u;

    // 0x5c30c8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x5c30c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x5c30cc: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x5c30ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x5c30d0: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x5c30d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x5c30d4: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x5c30d4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c30d8: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x5c30d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x5c30dc: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x5c30dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x5c30e0: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x5c30e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x5c30e4: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x5c30e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x5c30e8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x5c30e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x5c30ec: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x5c30ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x5c30f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5c30f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5c30f4: 0xc14fc8c  jal         func_53F230
    ctx->pc = 0x5C30F4u;
    SET_GPR_U32(ctx, 31, 0x5C30FCu);
    ctx->pc = 0x5C30F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C30F4u;
    // 0x5c30f8: 0xa0b82d  daddu       $s7, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F230u, 0x5C30F4u, 0x5C30FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C30FCu;
label_5c30fc:
    // 0x5c30fc: 0x1440003b  bnez        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x5C30FCu;
    {
        const bool branch_taken_0x5c30fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C3100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C30FCu;
        // 0x5c3100: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c30fc) {
            ctx->pc = 0x5C31ECu;
            goto label_5c31ec;
        }
    }
    ctx->pc = 0x5C3104u;
    // 0x5c3104: 0x8ec40000  lw          $a0, 0x0($s6)
    ctx->pc = 0x5c3104u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x5c3108: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x5c3108u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c310c: 0x8ec50004  lw          $a1, 0x4($s6)
    ctx->pc = 0x5c310cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
    // 0x5c3110: 0xc129814  jal         func_4A6050
    ctx->pc = 0x5C3110u;
    SET_GPR_U32(ctx, 31, 0x5C3118u);
    ctx->pc = 0x5C3114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C3110u;
    // 0x5c3114: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6050u, 0x5C3110u, 0x5C3118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C3118u;
label_5c3118:
    // 0x5c3118: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x5c3118u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c311c: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x5C311Cu;
    SET_GPR_U32(ctx, 31, 0x5C3124u);
    ctx->pc = 0x5C3120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C311Cu;
    // 0x5c3120: 0x92740004  lbu         $s4, 0x4($s3) (Delay Slot)
    SET_GPR_U32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x5C311Cu, 0x5C3124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C3124u;
label_5c3124:
    // 0x5c3124: 0xc126888  jal         func_49A220
    ctx->pc = 0x5C3124u;
    SET_GPR_U32(ctx, 31, 0x5C312Cu);
    ctx->pc = 0x49A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A220u, 0x5C3124u, 0x5C312Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C312Cu;
label_5c312c:
    // 0x5c312c: 0x571026  xor         $v0, $v0, $s7
    ctx->pc = 0x5c312cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 23));
    // 0x5c3130: 0x12800012  beqz        $s4, . + 4 + (0x12 << 2)
    ctx->pc = 0x5C3130u;
    {
        const bool branch_taken_0x5c3130 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C3134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C3130u;
        // 0x5c3134: 0x2a82b  sltu        $s5, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 21, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c3130) {
            ctx->pc = 0x5C317Cu;
            goto label_5c317c;
        }
    }
    ctx->pc = 0x5C3138u;
    // 0x5c3138: 0x3c10acb3  lui         $s0, 0xACB3
    ctx->pc = 0x5c3138u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)44211 << 16));
    // 0x5c313c: 0x3610afcf  ori         $s0, $s0, 0xAFCF
    ctx->pc = 0x5c313cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)45007);
    // 0x5c3140: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5c3140u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c3144: 0x0  nop
    ctx->pc = 0x5c3144u;
    // NOP
label_5c3148:
    // 0x5c3148: 0xc1eb144  jal         func_7AC510
    ctx->pc = 0x5C3148u;
    SET_GPR_U32(ctx, 31, 0x5C3150u);
    ctx->pc = 0x5C314Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C3148u;
    // 0x5c314c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AC510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AC510u, 0x5C3148u, 0x5C3150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C3150u;
label_5c3150:
    // 0x5c3150: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5c3150u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5c3154: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x5c3154u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x5c3158: 0x2c630003  sltiu       $v1, $v1, 0x3
    ctx->pc = 0x5c3158u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x5c315c: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x5C315Cu;
    {
        const bool branch_taken_0x5c315c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C3160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C315Cu;
        // 0x5c3160: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c315c) {
            ctx->pc = 0x5C3168u;
            goto label_5c3168;
        }
    }
    ctx->pc = 0x5C3164u;
    // 0x5c3164: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x5c3164u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5c3168:
    // 0x5c3168: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x5c3168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x5c316c: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x5c316cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5c3170: 0x254182b  sltu        $v1, $s2, $s4
    ctx->pc = 0x5c3170u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x5c3174: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x5C3174u;
    {
        const bool branch_taken_0x5c3174 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C3178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C3174u;
        // 0x5c3178: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c3174) {
            ctx->pc = 0x5C3148u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c3148;
        }
    }
    ctx->pc = 0x5C317Cu;
label_5c317c:
    // 0x5c317c: 0x12200014  beqz        $s1, . + 4 + (0x14 << 2)
    ctx->pc = 0x5C317Cu;
    {
        const bool branch_taken_0x5c317c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C3180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C317Cu;
        // 0x5c3180: 0x3c040091  lui         $a0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c317c) {
            ctx->pc = 0x5C31D0u;
            goto label_5c31d0;
        }
    }
    ctx->pc = 0x5C3184u;
    // 0x5c3184: 0x32b0ffff  andi        $s0, $s5, 0xFFFF
    ctx->pc = 0x5c3184u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)65535);
    // 0x5c3188: 0xc11adea  jal         func_46B7A8
    ctx->pc = 0x5C3188u;
    SET_GPR_U32(ctx, 31, 0x5C3190u);
    ctx->pc = 0x5C318Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C3188u;
    // 0x5c318c: 0x24843548  addiu       $a0, $a0, 0x3548 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B7A8u, 0x5C3188u, 0x5C3190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C3190u;
label_5c3190:
    // 0x5c3190: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x5c3190u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c3194: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5c3194u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c3198: 0xc1628c4  jal         func_58A310
    ctx->pc = 0x5C3198u;
    SET_GPR_U32(ctx, 31, 0x5C31A0u);
    ctx->pc = 0x5C319Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C3198u;
    // 0x5c319c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58A310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58A310u, 0x5C3198u, 0x5C31A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C31A0u;
label_5c31a0:
    // 0x5c31a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5c31a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c31a4: 0xc14f98c  jal         func_53E630
    ctx->pc = 0x5C31A4u;
    SET_GPR_U32(ctx, 31, 0x5C31ACu);
    ctx->pc = 0x5C31A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C31A4u;
    // 0x5c31a8: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53E630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53E630u, 0x5C31A4u, 0x5C31ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C31ACu;
label_5c31ac:
    // 0x5c31ac: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x5c31acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c31b0: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x5c31b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c31b4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x5c31b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c31b8: 0xc170afe  jal         func_5C2BF8
    ctx->pc = 0x5C31B8u;
    SET_GPR_U32(ctx, 31, 0x5C31C0u);
    ctx->pc = 0x5C31BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C31B8u;
    // 0x5c31bc: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C2BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C2BF8u, 0x5C31B8u, 0x5C31C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C31C0u;
label_5c31c0:
    // 0x5c31c0: 0xc15fcfc  jal         func_57F3F0
    ctx->pc = 0x5C31C0u;
    SET_GPR_U32(ctx, 31, 0x5C31C8u);
    ctx->pc = 0x57F3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57F3F0u, 0x5C31C0u, 0x5C31C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C31C8u;
label_5c31c8:
    // 0x5c31c8: 0xc170bec  jal         func_5C2FB0
    ctx->pc = 0x5C31C8u;
    SET_GPR_U32(ctx, 31, 0x5C31D0u);
    ctx->pc = 0x5C31CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C31C8u;
    // 0x5c31cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C2FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C2FB0u, 0x5C31C8u, 0x5C31D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C31D0u;
label_5c31d0:
    // 0x5c31d0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x5c31d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c31d4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x5c31d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c31d8: 0xc170b6e  jal         func_5C2DB8
    ctx->pc = 0x5C31D8u;
    SET_GPR_U32(ctx, 31, 0x5C31E0u);
    ctx->pc = 0x5C31DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C31D8u;
    // 0x5c31dc: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C2DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C2DB8u, 0x5C31D8u, 0x5C31E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C31E0u;
label_5c31e0:
    // 0x5c31e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5c31e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5c31e4: 0xa38298dc  sb          $v0, -0x6724($gp)
    ctx->pc = 0x5c31e4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294940892), (uint8_t)GPR_U32(ctx, 2));
    // 0x5c31e8: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x5c31e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_5c31ec:
    // 0x5c31ec: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x5c31ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5c31f0: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x5c31f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5c31f4: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x5c31f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5c31f8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x5c31f8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5c31fc: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x5c31fcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5c3200: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x5c3200u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c3204: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x5c3204u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c3208: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c3208u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c320c: 0x3e00008  jr          $ra
    ctx->pc = 0x5C320Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C3210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C320Cu;
        // 0x5c3210: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C320Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C3214u;
    // 0x5c3214: 0x0  nop
    ctx->pc = 0x5c3214u;
    // NOP
}
