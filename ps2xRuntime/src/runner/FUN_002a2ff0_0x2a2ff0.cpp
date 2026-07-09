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

// Function: FUN_002a2ff0
// Address: 0x2a2ff0 - 0x2a3174
void FUN_002a2ff0_0x2a2ff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002a2ff0_0x2a2ff0");
#endif

    switch (ctx->pc) {
        case 0x2a3040u: goto label_2a3040;
        case 0x2a3060u: goto label_2a3060;
        case 0x2a3070u: goto label_2a3070;
        case 0x2a3084u: goto label_2a3084;
        case 0x2a3098u: goto label_2a3098;
        case 0x2a30acu: goto label_2a30ac;
        case 0x2a30c0u: goto label_2a30c0;
        case 0x2a30d8u: goto label_2a30d8;
        case 0x2a30f0u: goto label_2a30f0;
        case 0x2a3100u: goto label_2a3100;
        case 0x2a3110u: goto label_2a3110;
        case 0x2a3120u: goto label_2a3120;
        case 0x2a3130u: goto label_2a3130;
        case 0x2a3144u: goto label_2a3144;
        default: break;
    }

    ctx->pc = 0x2a2ff0u;

    // 0x2a2ff0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x2a2ff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x2a2ff4: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x2a2ff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x2a2ff8: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x2a2ff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x2a2ffc: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x2a2ffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x2a3000: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2a3000u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3004: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x2a3004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x2a3008: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x2a3008u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a300c: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x2a300cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x2a3010: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x2a3010u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3014: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x2a3014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x2a3018: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x2a3018u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a301c: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x2a301cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x2a3020: 0x140b02d  daddu       $s6, $t2, $zero
    ctx->pc = 0x2a3020u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3024: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x2a3024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x2a3028: 0x160b82d  daddu       $s7, $t3, $zero
    ctx->pc = 0x2a3028u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a302c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x2a302cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x2a3030: 0xa0f02d  daddu       $fp, $a1, $zero
    ctx->pc = 0x2a3030u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3034: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2a3034u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2a3038: 0xc0a9456  jal         func_2A5158
    ctx->pc = 0x2A3038u;
    SET_GPR_U32(ctx, 31, 0x2A3040u);
    ctx->pc = 0x2A303Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3038u;
    // 0x2a303c: 0x8fb100a8  lw          $s1, 0xA8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A5158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A5158u, 0x2A3038u, 0x2A3040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3040u;
label_2a3040:
    // 0x2a3040: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2a3040u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3044: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2a3044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2a3048: 0x5202001f  beql        $s0, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x2A3048u;
    {
        const bool branch_taken_0x2a3048 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2a3048) {
            ctx->pc = 0x2A304Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A3048u;
            // 0x2a304c: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A30C8u;
            goto label_2a30c8;
        }
    }
    ctx->pc = 0x2A3050u;
    // 0x2a3050: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a3050u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3054: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2a3054u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3058: 0xc1b8f54  jal         func_6E3D50
    ctx->pc = 0x2A3058u;
    SET_GPR_U32(ctx, 31, 0x2A3060u);
    ctx->pc = 0x2A305Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3058u;
    // 0x2a305c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3D50u, 0x2A3058u, 0x2A3060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3060u;
label_2a3060:
    // 0x2a3060: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a3060u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3064: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2a3064u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3068: 0xc1b880e  jal         func_6E2038
    ctx->pc = 0x2A3068u;
    SET_GPR_U32(ctx, 31, 0x2A3070u);
    ctx->pc = 0x2A306Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3068u;
    // 0x2a306c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2038u, 0x2A3068u, 0x2A3070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3070u;
label_2a3070:
    // 0x2a3070: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2a3070u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3074: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2a3074u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3078: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2a3078u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a307c: 0xc1b88a2  jal         func_6E2288
    ctx->pc = 0x2A307Cu;
    SET_GPR_U32(ctx, 31, 0x2A3084u);
    ctx->pc = 0x2A3080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A307Cu;
    // 0x2a3080: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2288u, 0x2A307Cu, 0x2A3084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3084u;
label_2a3084:
    // 0x2a3084: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2a3084u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3088: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x2a3088u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a308c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2a308cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3090: 0xc1b88a2  jal         func_6E2288
    ctx->pc = 0x2A3090u;
    SET_GPR_U32(ctx, 31, 0x2A3098u);
    ctx->pc = 0x2A3094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3090u;
    // 0x2a3094: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2288u, 0x2A3090u, 0x2A3098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3098u;
label_2a3098:
    // 0x2a3098: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x2a3098u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a309c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2a309cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a30a0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x2a30a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2a30a4: 0xc1b88a2  jal         func_6E2288
    ctx->pc = 0x2A30A4u;
    SET_GPR_U32(ctx, 31, 0x2A30ACu);
    ctx->pc = 0x2A30A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A30A4u;
    // 0x2a30a8: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2288u, 0x2A30A4u, 0x2A30ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A30ACu;
label_2a30ac:
    // 0x2a30ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2a30acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a30b0: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x2a30b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a30b4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2a30b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2a30b8: 0xc1b88a2  jal         func_6E2288
    ctx->pc = 0x2A30B8u;
    SET_GPR_U32(ctx, 31, 0x2A30C0u);
    ctx->pc = 0x2A30BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A30B8u;
    // 0x2a30bc: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2288u, 0x2A30B8u, 0x2A30C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A30C0u;
label_2a30c0:
    // 0x2a30c0: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x2A30C0u;
    {
        const bool branch_taken_0x2a30c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A30C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A30C0u;
        // 0x2a30c4: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a30c0) {
            ctx->pc = 0x2A3134u;
            goto label_2a3134;
        }
    }
    ctx->pc = 0x2A30C8u;
label_2a30c8:
    // 0x2a30c8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a30c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a30cc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2a30ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a30d0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A30D0u;
    SET_GPR_U32(ctx, 31, 0x2A30D8u);
    ctx->pc = 0x2A30D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A30D0u;
    // 0x2a30d4: 0x24a5cbc8  addiu       $a1, $a1, -0x3438 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953928));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A30D0u, 0x2A30D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A30D8u;
label_2a30d8:
    // 0x2a30d8: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x2a30d8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x2a30dc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a30dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a30e0: 0x2610d500  addiu       $s0, $s0, -0x2B00
    ctx->pc = 0x2a30e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956288));
    // 0x2a30e4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2a30e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a30e8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A30E8u;
    SET_GPR_U32(ctx, 31, 0x2A30F0u);
    ctx->pc = 0x2A30ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A30E8u;
    // 0x2a30ec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A30E8u, 0x2A30F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A30F0u;
label_2a30f0:
    // 0x2a30f0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a30f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a30f4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2a30f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a30f8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A30F8u;
    SET_GPR_U32(ctx, 31, 0x2A3100u);
    ctx->pc = 0x2A30FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A30F8u;
    // 0x2a30fc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A30F8u, 0x2A3100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3100u;
label_2a3100:
    // 0x2a3100: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a3100u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3104: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2a3104u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3108: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A3108u;
    SET_GPR_U32(ctx, 31, 0x2A3110u);
    ctx->pc = 0x2A310Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3108u;
    // 0x2a310c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A3108u, 0x2A3110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3110u;
label_2a3110:
    // 0x2a3110: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2a3110u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3114: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a3114u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3118: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A3118u;
    SET_GPR_U32(ctx, 31, 0x2A3120u);
    ctx->pc = 0x2A311Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3118u;
    // 0x2a311c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A3118u, 0x2A3120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3120u;
label_2a3120:
    // 0x2a3120: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2a3120u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3124: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a3124u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3128: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A3128u;
    SET_GPR_U32(ctx, 31, 0x2A3130u);
    ctx->pc = 0x2A312Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3128u;
    // 0x2a312c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A3128u, 0x2A3130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3130u;
label_2a3130:
    // 0x2a3130: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a3130u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
label_2a3134:
    // 0x2a3134: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2a3134u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3138: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a3138u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a313c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A313Cu;
    SET_GPR_U32(ctx, 31, 0x2A3144u);
    ctx->pc = 0x2A3140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A313Cu;
    // 0x2a3140: 0x24a5cbd8  addiu       $a1, $a1, -0x3428 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A313Cu, 0x2A3144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3144u;
label_2a3144:
    // 0x2a3144: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x2a3144u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2a3148: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x2a3148u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2a314c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x2a314cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2a3150: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x2a3150u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2a3154: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x2a3154u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2a3158: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x2a3158u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2a315c: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x2a315cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2a3160: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x2a3160u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a3164: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x2a3164u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a3168: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2a3168u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a316c: 0x3e00008  jr          $ra
    ctx->pc = 0x2A316Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A3170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A316Cu;
        // 0x2a3170: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A316Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A3174u;
}
