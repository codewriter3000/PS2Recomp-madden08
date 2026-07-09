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

// Function: FUN_001e98f0
// Address: 0x1e98f0 - 0x1e99a0
void FUN_001e98f0_0x1e98f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001e98f0_0x1e98f0");
#endif

    switch (ctx->pc) {
        case 0x1e9914u: goto label_1e9914;
        case 0x1e993cu: goto label_1e993c;
        case 0x1e994cu: goto label_1e994c;
        case 0x1e9968u: goto label_1e9968;
        case 0x1e9978u: goto label_1e9978;
        case 0x1e998cu: goto label_1e998c;
        default: break;
    }

    ctx->pc = 0x1e98f0u;

    // 0x1e98f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e98f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e98f4: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x1e98f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1e98f8: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1e98f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1e98fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e98fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9900: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1e9900u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1e9904: 0x24a57168  addiu       $a1, $a1, 0x7168
    ctx->pc = 0x1e9904u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29032));
    // 0x1e9908: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1e9908u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1e990c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E990Cu;
    SET_GPR_U32(ctx, 31, 0x1E9914u);
    ctx->pc = 0x1E9910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E990Cu;
    // 0x1e9910: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E990Cu, 0x1E9914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9914u;
label_1e9914:
    // 0x1e9914: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1e9914u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9918: 0x1480001e  bnez        $a0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1E9918u;
    {
        const bool branch_taken_0x1e9918 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E991Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9918u;
        // 0x1e991c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9918) {
            ctx->pc = 0x1E9994u;
            goto label_1e9994;
        }
    }
    ctx->pc = 0x1E9920u;
    // 0x1e9920: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1e9920u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e9924: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x1e9924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1e9928: 0x1062001a  beq         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1E9928u;
    {
        const bool branch_taken_0x1e9928 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E992Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9928u;
        // 0x1e992c: 0x240503ff  addiu       $a1, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9928) {
            ctx->pc = 0x1E9994u;
            goto label_1e9994;
        }
    }
    ctx->pc = 0x1E9930u;
    // 0x1e9930: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x1e9930u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1e9934: 0xc19ac14  jal         func_66B050
    ctx->pc = 0x1E9934u;
    SET_GPR_U32(ctx, 31, 0x1E993Cu);
    ctx->pc = 0x1E9938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9934u;
    // 0x1e9938: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66B050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66B050u, 0x1E9934u, 0x1E993Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E993Cu;
label_1e993c:
    // 0x1e993c: 0x3c045346  lui         $a0, 0x5346
    ctx->pc = 0x1e993cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21318 << 16));
    // 0x1e9940: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1e9940u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9944: 0xc07a010  jal         func_1E8040
    ctx->pc = 0x1E9944u;
    SET_GPR_U32(ctx, 31, 0x1E994Cu);
    ctx->pc = 0x1E9948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9944u;
    // 0x1e9948: 0x3484574f  ori         $a0, $a0, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8040u, 0x1E9944u, 0x1E994Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E994Cu;
label_1e994c:
    // 0x1e994c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1e994cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9950: 0x14800010  bnez        $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1E9950u;
    {
        const bool branch_taken_0x1e9950 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E9954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9950u;
        // 0x1e9954: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9950) {
            ctx->pc = 0x1E9994u;
            goto label_1e9994;
        }
    }
    ctx->pc = 0x1E9958u;
    // 0x1e9958: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x1e9958u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1e995c: 0x240503ff  addiu       $a1, $zero, 0x3FF
    ctx->pc = 0x1e995cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1e9960: 0xc19ac14  jal         func_66B050
    ctx->pc = 0x1E9960u;
    SET_GPR_U32(ctx, 31, 0x1E9968u);
    ctx->pc = 0x1E9964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9960u;
    // 0x1e9964: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66B050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66B050u, 0x1E9960u, 0x1E9968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9968u;
label_1e9968:
    // 0x1e9968: 0x3c044146  lui         $a0, 0x4146
    ctx->pc = 0x1e9968u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16710 << 16));
    // 0x1e996c: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x1e996cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1e9970: 0xc07a010  jal         func_1E8040
    ctx->pc = 0x1E9970u;
    SET_GPR_U32(ctx, 31, 0x1E9978u);
    ctx->pc = 0x1E9974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9970u;
    // 0x1e9974: 0x3484574f  ori         $a0, $a0, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8040u, 0x1E9970u, 0x1E9978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9978u;
label_1e9978:
    // 0x1e9978: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1e9978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e997c: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E997Cu;
    {
        const bool branch_taken_0x1e997c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E9980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E997Cu;
        // 0x1e9980: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e997c) {
            ctx->pc = 0x1E9994u;
            goto label_1e9994;
        }
    }
    ctx->pc = 0x1E9984u;
    // 0x1e9984: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1E9984u;
    SET_GPR_U32(ctx, 31, 0x1E998Cu);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1E9984u, 0x1E998Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E998Cu;
label_1e998c:
    // 0x1e998c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1e998cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9990: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1e9990u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1e9994:
    // 0x1e9994: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1e9994u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9998: 0x3e00008  jr          $ra
    ctx->pc = 0x1E9998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E999Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9998u;
        // 0x1e999c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E9998u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E99A0u;
}
