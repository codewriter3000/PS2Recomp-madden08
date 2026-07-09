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

// Function: FUN_00192028
// Address: 0x192028 - 0x1920c8
void FUN_00192028_0x192028(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00192028_0x192028");
#endif

    switch (ctx->pc) {
        case 0x192050u: goto label_192050;
        case 0x192064u: goto label_192064;
        case 0x19206cu: goto label_19206c;
        case 0x192074u: goto label_192074;
        case 0x19207cu: goto label_19207c;
        case 0x19208cu: goto label_19208c;
        case 0x19209cu: goto label_19209c;
        case 0x1920a4u: goto label_1920a4;
        case 0x1920acu: goto label_1920ac;
        default: break;
    }

    ctx->pc = 0x192028u;

    // 0x192028: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x192028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x19202c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x19202cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x192030: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x192030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x192034: 0x24a550d0  addiu       $a1, $a1, 0x50D0
    ctx->pc = 0x192034u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20688));
    // 0x192038: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x192038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x19203c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19203cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192040: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x192040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x192044: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x192044u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x192048: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x192048u;
    SET_GPR_U32(ctx, 31, 0x192050u);
    ctx->pc = 0x19204Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192048u;
    // 0x19204c: 0x240600c8  addiu       $a2, $zero, 0xC8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x192048u, 0x192050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192050u;
label_192050:
    // 0x192050: 0x9786d6cc  lhu         $a2, -0x2934($gp)
    ctx->pc = 0x192050u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294956748)));
    // 0x192054: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x192054u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x192058: 0x24a550f8  addiu       $a1, $a1, 0x50F8
    ctx->pc = 0x192058u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20728));
    // 0x19205c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19205Cu;
    SET_GPR_U32(ctx, 31, 0x192064u);
    ctx->pc = 0x192060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19205Cu;
    // 0x192060: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19205Cu, 0x192064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192064u;
label_192064:
    // 0x192064: 0xc1059c6  jal         func_416718
    ctx->pc = 0x192064u;
    SET_GPR_U32(ctx, 31, 0x19206Cu);
    ctx->pc = 0x192068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192064u;
    // 0x192068: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416718u, 0x192064u, 0x19206Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19206Cu;
label_19206c:
    // 0x19206c: 0xc1059ca  jal         func_416728
    ctx->pc = 0x19206Cu;
    SET_GPR_U32(ctx, 31, 0x192074u);
    ctx->pc = 0x192070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19206Cu;
    // 0x192070: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x19206Cu, 0x192074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192074u;
label_192074:
    // 0x192074: 0xc10f6a2  jal         func_43DA88
    ctx->pc = 0x192074u;
    SET_GPR_U32(ctx, 31, 0x19207Cu);
    ctx->pc = 0x192078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192074u;
    // 0x192078: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43DA88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA88u, 0x192074u, 0x19207Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19207Cu;
label_19207c:
    // 0x19207c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x19207cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192080: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x192080u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192084: 0xc10579a  jal         func_415E68
    ctx->pc = 0x192084u;
    SET_GPR_U32(ctx, 31, 0x19208Cu);
    ctx->pc = 0x192088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192084u;
    // 0x192088: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x415E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415E68u, 0x192084u, 0x19208Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19208Cu;
label_19208c:
    // 0x19208c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x19208cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192090: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x192090u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192094: 0xc10e6a2  jal         func_439A88
    ctx->pc = 0x192094u;
    SET_GPR_U32(ctx, 31, 0x19209Cu);
    ctx->pc = 0x192098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192094u;
    // 0x192098: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x439A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x439A88u, 0x192094u, 0x19209Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19209Cu;
label_19209c:
    // 0x19209c: 0xc105876  jal         func_4161D8
    ctx->pc = 0x19209Cu;
    SET_GPR_U32(ctx, 31, 0x1920A4u);
    ctx->pc = 0x4161D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4161D8u, 0x19209Cu, 0x1920A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1920A4u;
label_1920a4:
    // 0x1920a4: 0xc10574e  jal         func_415D38
    ctx->pc = 0x1920A4u;
    SET_GPR_U32(ctx, 31, 0x1920ACu);
    ctx->pc = 0x415D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415D38u, 0x1920A4u, 0x1920ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1920ACu;
label_1920ac:
    // 0x1920ac: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x1920acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1920b0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1920b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1920b4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1920b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1920b8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x1920b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1920bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1920bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1920c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1920C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1920C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1920C0u;
        // 0x1920c4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1920C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1920C8u;
}
