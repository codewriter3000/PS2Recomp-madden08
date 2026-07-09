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

// Function: sub_005E30B0
// Address: 0x5e30b0 - 0x5e32f0
void sub_005E30B0_0x5e30b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005E30B0_0x5e30b0");
#endif

    switch (ctx->pc) {
        case 0x5e30e4u: goto label_5e30e4;
        case 0x5e30f0u: goto label_5e30f0;
        case 0x5e3100u: goto label_5e3100;
        case 0x5e3120u: goto label_5e3120;
        case 0x5e3128u: goto label_5e3128;
        case 0x5e3150u: goto label_5e3150;
        case 0x5e316cu: goto label_5e316c;
        case 0x5e3188u: goto label_5e3188;
        case 0x5e3190u: goto label_5e3190;
        case 0x5e31a8u: goto label_5e31a8;
        case 0x5e31c4u: goto label_5e31c4;
        case 0x5e31ccu: goto label_5e31cc;
        case 0x5e31d4u: goto label_5e31d4;
        case 0x5e31fcu: goto label_5e31fc;
        case 0x5e3218u: goto label_5e3218;
        case 0x5e323cu: goto label_5e323c;
        case 0x5e3258u: goto label_5e3258;
        case 0x5e3260u: goto label_5e3260;
        case 0x5e3268u: goto label_5e3268;
        case 0x5e3280u: goto label_5e3280;
        case 0x5e329cu: goto label_5e329c;
        case 0x5e32a4u: goto label_5e32a4;
        case 0x5e32acu: goto label_5e32ac;
        case 0x5e32c0u: goto label_5e32c0;
        default: break;
    }

    ctx->pc = 0x5e30b0u;

    // 0x5e30b0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x5e30b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x5e30b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5e30b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e30b8: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x5e30b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x5e30bc: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x5e30bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x5e30c0: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x5e30c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x5e30c4: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x5e30c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x5e30c8: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x5e30c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x5e30cc: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x5e30ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x5e30d0: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x5e30d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x5e30d4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x5e30d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x5e30d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5e30d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5e30dc: 0xc12688e  jal         func_49A238
    ctx->pc = 0x5E30DCu;
    SET_GPR_U32(ctx, 31, 0x5E30E4u);
    ctx->pc = 0x5E30E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E30DCu;
    // 0x5e30e0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A238u, 0x5E30DCu, 0x5E30E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E30E4u;
label_5e30e4:
    // 0x5e30e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5e30e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e30e8: 0xc12688e  jal         func_49A238
    ctx->pc = 0x5E30E8u;
    SET_GPR_U32(ctx, 31, 0x5E30F0u);
    ctx->pc = 0x5E30ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E30E8u;
    // 0x5e30ec: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A238u, 0x5E30E8u, 0x5E30F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E30F0u;
label_5e30f0:
    // 0x5e30f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e30f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e30f4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e30f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e30f8: 0xc190c28  jal         func_6430A0
    ctx->pc = 0x5E30F8u;
    SET_GPR_U32(ctx, 31, 0x5E3100u);
    ctx->pc = 0x5E30FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E30F8u;
    // 0x5e30fc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6430A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6430A0u, 0x5E30F8u, 0x5E3100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3100u;
label_5e3100:
    // 0x5e3100: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x5e3100u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x5e3104: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x5e3104u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x5e3108: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x5e3108u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x5e310c: 0x24776818  addiu       $s7, $v1, 0x6818
    ctx->pc = 0x5e310cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 3), 26648));
    // 0x5e3110: 0x24966848  addiu       $s6, $a0, 0x6848
    ctx->pc = 0x5e3110u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 4), 26696));
    // 0x5e3114: 0x24556830  addiu       $s5, $v0, 0x6830
    ctx->pc = 0x5e3114u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 26672));
    // 0x5e3118: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5e3118u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e311c: 0x0  nop
    ctx->pc = 0x5e311cu;
    // NOP
label_5e3120:
    // 0x5e3120: 0xc12688e  jal         func_49A238
    ctx->pc = 0x5E3120u;
    SET_GPR_U32(ctx, 31, 0x5E3128u);
    ctx->pc = 0x5E3124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E3120u;
    // 0x5e3124: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A238u, 0x5E3120u, 0x5E3128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3128u;
label_5e3128:
    // 0x5e3128: 0x26740001  addiu       $s4, $s3, 0x1
    ctx->pc = 0x5e3128u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x5e312c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5e312cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e3130: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5e3130u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e3134: 0x3250ffff  andi        $s0, $s2, 0xFFFF
    ctx->pc = 0x5e3134u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x5e3138: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5e3138u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e313c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e313cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e3140: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5e3140u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e3144: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x5e3144u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e3148: 0xc190b3e  jal         func_642CF8
    ctx->pc = 0x5E3148u;
    SET_GPR_U32(ctx, 31, 0x5E3150u);
    ctx->pc = 0x5E314Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E3148u;
    // 0x5e314c: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x642CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x642CF8u, 0x5E3148u, 0x5E3150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3150u;
label_5e3150:
    // 0x5e3150: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e3150u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e3154: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5e3154u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e3158: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x5e3158u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e315c: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x5e315cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e3160: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x5e3160u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e3164: 0xc190b3e  jal         func_642CF8
    ctx->pc = 0x5E3164u;
    SET_GPR_U32(ctx, 31, 0x5E316Cu);
    ctx->pc = 0x5E3168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E3164u;
    // 0x5e3168: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x642CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x642CF8u, 0x5E3164u, 0x5E316Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E316Cu;
label_5e316c:
    // 0x5e316c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e316cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e3170: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5e3170u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e3174: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x5e3174u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e3178: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x5e3178u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e317c: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x5e317cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5e3180: 0xc190b3e  jal         func_642CF8
    ctx->pc = 0x5E3180u;
    SET_GPR_U32(ctx, 31, 0x5E3188u);
    ctx->pc = 0x5E3184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E3180u;
    // 0x5e3184: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x642CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x642CF8u, 0x5E3180u, 0x5E3188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3188u;
label_5e3188:
    // 0x5e3188: 0xc190bba  jal         func_642EE8
    ctx->pc = 0x5E3188u;
    SET_GPR_U32(ctx, 31, 0x5E3190u);
    ctx->pc = 0x5E318Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E3188u;
    // 0x5e318c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x642EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x642EE8u, 0x5E3188u, 0x5E3190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3190u;
label_5e3190:
    // 0x5e3190: 0x3c06536d  lui         $a2, 0x536D
    ctx->pc = 0x5e3190u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21357 << 16));
    // 0x5e3194: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e3194u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e3198: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5e3198u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e319c: 0x34c66767  ori         $a2, $a2, 0x6767
    ctx->pc = 0x5e319cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)26471);
    // 0x5e31a0: 0xc1787e6  jal         func_5E1F98
    ctx->pc = 0x5E31A0u;
    SET_GPR_U32(ctx, 31, 0x5E31A8u);
    ctx->pc = 0x5E31A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E31A0u;
    // 0x5e31a4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F98u, 0x5E31A0u, 0x5E31A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E31A8u;
label_5e31a8:
    // 0x5e31a8: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x5e31a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x5e31ac: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x5e31acu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5e31b0: 0x2e23000b  sltiu       $v1, $s1, 0xB
    ctx->pc = 0x5e31b0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5e31b4: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x5E31B4u;
    {
        const bool branch_taken_0x5e31b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5e31b4) {
            ctx->pc = 0x5E3188u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5e3188;
        }
    }
    ctx->pc = 0x5E31BCu;
    // 0x5e31bc: 0xc190ba6  jal         func_642E98
    ctx->pc = 0x5E31BCu;
    SET_GPR_U32(ctx, 31, 0x5E31C4u);
    ctx->pc = 0x5E31C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E31BCu;
    // 0x5e31c0: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x642E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x642E98u, 0x5E31BCu, 0x5E31C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E31C4u;
label_5e31c4:
    // 0x5e31c4: 0xc190ba6  jal         func_642E98
    ctx->pc = 0x5E31C4u;
    SET_GPR_U32(ctx, 31, 0x5E31CCu);
    ctx->pc = 0x5E31C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E31C4u;
    // 0x5e31c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x642E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x642E98u, 0x5E31C4u, 0x5E31CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E31CCu;
label_5e31cc:
    // 0x5e31cc: 0xc16b378  jal         func_5ACDE0
    ctx->pc = 0x5E31CCu;
    SET_GPR_U32(ctx, 31, 0x5E31D4u);
    ctx->pc = 0x5E31D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E31CCu;
    // 0x5e31d0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ACDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ACDE0u, 0x5E31CCu, 0x5E31D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E31D4u;
label_5e31d4:
    // 0x5e31d4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5e31d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e31d8: 0x14430011  bne         $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x5E31D8u;
    {
        const bool branch_taken_0x5e31d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5E31DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E31D8u;
        // 0x5e31dc: 0x3250ffff  andi        $s0, $s2, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e31d8) {
            ctx->pc = 0x5E3220u;
            goto label_5e3220;
        }
    }
    ctx->pc = 0x5E31E0u;
    // 0x5e31e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5e31e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e31e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e31e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e31e8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5e31e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e31ec: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x5e31ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e31f0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x5e31f0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e31f4: 0xc190b3e  jal         func_642CF8
    ctx->pc = 0x5E31F4u;
    SET_GPR_U32(ctx, 31, 0x5E31FCu);
    ctx->pc = 0x5E31F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E31F4u;
    // 0x5e31f8: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x642CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x642CF8u, 0x5E31F4u, 0x5E31FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E31FCu;
label_5e31fc:
    // 0x5e31fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e31fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e3200: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5e3200u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e3204: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5e3204u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e3208: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x5e3208u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e320c: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x5e320cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5e3210: 0xc190b3e  jal         func_642CF8
    ctx->pc = 0x5E3210u;
    SET_GPR_U32(ctx, 31, 0x5E3218u);
    ctx->pc = 0x5E3214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E3210u;
    // 0x5e3214: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x642CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x642CF8u, 0x5E3210u, 0x5E3218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3218u;
label_5e3218:
    // 0x5e3218: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x5E3218u;
    {
        const bool branch_taken_0x5e3218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E321Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E3218u;
        // 0x5e321c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e3218) {
            ctx->pc = 0x5E3260u;
            goto label_5e3260;
        }
    }
    ctx->pc = 0x5E3220u;
label_5e3220:
    // 0x5e3220: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5e3220u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e3224: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e3224u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e3228: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5e3228u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e322c: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x5e322cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e3230: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x5e3230u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e3234: 0xc190b3e  jal         func_642CF8
    ctx->pc = 0x5E3234u;
    SET_GPR_U32(ctx, 31, 0x5E323Cu);
    ctx->pc = 0x5E3238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E3234u;
    // 0x5e3238: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x642CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x642CF8u, 0x5E3234u, 0x5E323Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E323Cu;
label_5e323c:
    // 0x5e323c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e323cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e3240: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5e3240u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e3244: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5e3244u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e3248: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x5e3248u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e324c: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x5e324cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5e3250: 0xc190b3e  jal         func_642CF8
    ctx->pc = 0x5E3250u;
    SET_GPR_U32(ctx, 31, 0x5E3258u);
    ctx->pc = 0x5E3254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E3250u;
    // 0x5e3254: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x642CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x642CF8u, 0x5E3250u, 0x5E3258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3258u;
label_5e3258:
    // 0x5e3258: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5e3258u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e325c: 0x0  nop
    ctx->pc = 0x5e325cu;
    // NOP
label_5e3260:
    // 0x5e3260: 0xc190bba  jal         func_642EE8
    ctx->pc = 0x5E3260u;
    SET_GPR_U32(ctx, 31, 0x5E3268u);
    ctx->pc = 0x5E3264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E3260u;
    // 0x5e3264: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x642EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x642EE8u, 0x5E3260u, 0x5E3268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3268u;
label_5e3268:
    // 0x5e3268: 0x3c06536d  lui         $a2, 0x536D
    ctx->pc = 0x5e3268u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21357 << 16));
    // 0x5e326c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e326cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e3270: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5e3270u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e3274: 0x34c66767  ori         $a2, $a2, 0x6767
    ctx->pc = 0x5e3274u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)26471);
    // 0x5e3278: 0xc1787e6  jal         func_5E1F98
    ctx->pc = 0x5E3278u;
    SET_GPR_U32(ctx, 31, 0x5E3280u);
    ctx->pc = 0x5E327Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E3278u;
    // 0x5e327c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F98u, 0x5E3278u, 0x5E3280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3280u;
label_5e3280:
    // 0x5e3280: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x5e3280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x5e3284: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x5e3284u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5e3288: 0x2e23000b  sltiu       $v1, $s1, 0xB
    ctx->pc = 0x5e3288u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5e328c: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x5E328Cu;
    {
        const bool branch_taken_0x5e328c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E3290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E328Cu;
        // 0x5e3290: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e328c) {
            ctx->pc = 0x5E3260u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5e3260;
        }
    }
    ctx->pc = 0x5E3294u;
    // 0x5e3294: 0xc190ba6  jal         func_642E98
    ctx->pc = 0x5E3294u;
    SET_GPR_U32(ctx, 31, 0x5E329Cu);
    ctx->pc = 0x5E3298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E3294u;
    // 0x5e3298: 0x329300ff  andi        $s3, $s4, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x642E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x642E98u, 0x5E3294u, 0x5E329Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E329Cu;
label_5e329c:
    // 0x5e329c: 0xc190ba6  jal         func_642E98
    ctx->pc = 0x5E329Cu;
    SET_GPR_U32(ctx, 31, 0x5E32A4u);
    ctx->pc = 0x5E32A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E329Cu;
    // 0x5e32a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x642E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x642E98u, 0x5E329Cu, 0x5E32A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E32A4u;
label_5e32a4:
    // 0x5e32a4: 0xc190b9c  jal         func_642E70
    ctx->pc = 0x5E32A4u;
    SET_GPR_U32(ctx, 31, 0x5E32ACu);
    ctx->pc = 0x642E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x642E70u, 0x5E32A4u, 0x5E32ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E32ACu;
label_5e32ac:
    // 0x5e32ac: 0x2e630002  sltiu       $v1, $s3, 0x2
    ctx->pc = 0x5e32acu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5e32b0: 0x1460ff9b  bnez        $v1, . + 4 + (-0x65 << 2)
    ctx->pc = 0x5E32B0u;
    {
        const bool branch_taken_0x5e32b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E32B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E32B0u;
        // 0x5e32b4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e32b0) {
            ctx->pc = 0x5E3120u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5e3120;
        }
    }
    ctx->pc = 0x5E32B8u;
    // 0x5e32b8: 0xc190cb2  jal         func_6432C8
    ctx->pc = 0x5E32B8u;
    SET_GPR_U32(ctx, 31, 0x5E32C0u);
    ctx->pc = 0x6432C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6432C8u, 0x5E32B8u, 0x5E32C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E32C0u;
label_5e32c0:
    // 0x5e32c0: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x5e32c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5e32c4: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x5e32c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5e32c8: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x5e32c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5e32cc: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x5e32ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5e32d0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x5e32d0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5e32d4: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x5e32d4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5e32d8: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x5e32d8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5e32dc: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x5e32dcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e32e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e32e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e32e4: 0x3e00008  jr          $ra
    ctx->pc = 0x5E32E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E32E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E32E4u;
        // 0x5e32e8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E32E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E32ECu;
    // 0x5e32ec: 0x0  nop
    ctx->pc = 0x5e32ecu;
    // NOP
}
