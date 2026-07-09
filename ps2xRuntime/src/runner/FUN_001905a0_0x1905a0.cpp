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

// Function: FUN_001905a0
// Address: 0x1905a0 - 0x190658
void FUN_001905a0_0x1905a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001905a0_0x1905a0");
#endif

    switch (ctx->pc) {
        case 0x1905d4u: goto label_1905d4;
        case 0x1905f4u: goto label_1905f4;
        case 0x19060cu: goto label_19060c;
        case 0x190624u: goto label_190624;
        case 0x190644u: goto label_190644;
        default: break;
    }

    ctx->pc = 0x1905a0u;

    // 0x1905a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1905a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1905a4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1905a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1905a8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1905a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1905ac: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x1905acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x1905b0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1905b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1905b4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1905b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1905b8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1905b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1905bc: 0x8f84d6c0  lw          $a0, -0x2940($gp)
    ctx->pc = 0x1905bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956736)));
    // 0x1905c0: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x1905c0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x1905c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1905c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1905c8: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1905c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1905cc: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x1905CCu;
    SET_GPR_U32(ctx, 31, 0x1905D4u);
    ctx->pc = 0x1905D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1905CCu;
    // 0x1905d0: 0xa7a30000  sh          $v1, 0x0($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x1905CCu, 0x1905D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1905D4u;
label_1905d4:
    // 0x1905d4: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x1905d4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1905d8: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1905d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1905dc: 0x8f86d6c0  lw          $a2, -0x2940($gp)
    ctx->pc = 0x1905dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956736)));
    // 0x1905e0: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x1905e0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1905e4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1905e4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1905e8: 0x24a54338  addiu       $a1, $a1, 0x4338
    ctx->pc = 0x1905e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17208));
    // 0x1905ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1905ECu;
    SET_GPR_U32(ctx, 31, 0x1905F4u);
    ctx->pc = 0x1905F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1905ECu;
    // 0x1905f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1905ECu, 0x1905F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1905F4u;
label_1905f4:
    // 0x1905f4: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x1905f4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1905f8: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1905f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1905fc: 0x8f86d6c4  lw          $a2, -0x293C($gp)
    ctx->pc = 0x1905fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956740)));
    // 0x190600: 0x24a54380  addiu       $a1, $a1, 0x4380
    ctx->pc = 0x190600u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17280));
    // 0x190604: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x190604u;
    SET_GPR_U32(ctx, 31, 0x19060Cu);
    ctx->pc = 0x190608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190604u;
    // 0x190608: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x190604u, 0x19060Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19060Cu;
label_19060c:
    // 0x19060c: 0x8f84d6c0  lw          $a0, -0x2940($gp)
    ctx->pc = 0x19060cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956736)));
    // 0x190610: 0x3c054843  lui         $a1, 0x4843
    ctx->pc = 0x190610u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18499 << 16));
    // 0x190614: 0x34a54f43  ori         $a1, $a1, 0x4F43
    ctx->pc = 0x190614u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    // 0x190618: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x190618u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x19061c: 0xc18de26  jal         func_637898
    ctx->pc = 0x19061Cu;
    SET_GPR_U32(ctx, 31, 0x190624u);
    ctx->pc = 0x190620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19061Cu;
    // 0x190620: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x637898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637898u, 0x19061Cu, 0x190624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190624u;
label_190624:
    // 0x190624: 0x8fa70008  lw          $a3, 0x8($sp)
    ctx->pc = 0x190624u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x190628: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x190628u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x19062c: 0x8f86d6c4  lw          $a2, -0x293C($gp)
    ctx->pc = 0x19062cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956740)));
    // 0x190630: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x190630u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190634: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x190634u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190638: 0x24a543a8  addiu       $a1, $a1, 0x43A8
    ctx->pc = 0x190638u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17320));
    // 0x19063c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19063Cu;
    SET_GPR_U32(ctx, 31, 0x190644u);
    ctx->pc = 0x190640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19063Cu;
    // 0x190640: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19063Cu, 0x190644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190644u;
label_190644:
    // 0x190644: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x190644u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x190648: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x190648u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19064c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19064cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x190650: 0x3e00008  jr          $ra
    ctx->pc = 0x190650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x190654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190650u;
        // 0x190654: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x190650u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x190658u;
}
