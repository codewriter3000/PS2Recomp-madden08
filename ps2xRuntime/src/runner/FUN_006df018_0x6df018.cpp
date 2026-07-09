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

// Function: FUN_006df018
// Address: 0x6df018 - 0x6df120
void FUN_006df018_0x6df018(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006df018_0x6df018");
#endif

    switch (ctx->pc) {
        case 0x6df038u: goto label_6df038;
        case 0x6df04cu: goto label_6df04c;
        case 0x6df060u: goto label_6df060;
        case 0x6df074u: goto label_6df074;
        case 0x6df088u: goto label_6df088;
        case 0x6df09cu: goto label_6df09c;
        case 0x6df0b0u: goto label_6df0b0;
        case 0x6df0ecu: goto label_6df0ec;
        default: break;
    }

    ctx->pc = 0x6df018u;

    // 0x6df018: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6df018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6df01c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6df01cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6df020: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6df020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6df024: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6df024u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6df028: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6df028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6df02c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6df02cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6df030: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6DF030u;
    SET_GPR_U32(ctx, 31, 0x6DF038u);
    ctx->pc = 0x6DF034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DF030u;
    // 0x6df034: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6DF030u, 0x6DF038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DF038u;
label_6df038:
    // 0x6df038: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6df038u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6df03c: 0x10430020  beq         $v0, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x6DF03Cu;
    {
        const bool branch_taken_0x6df03c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6DF040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DF03Cu;
        // 0x6df040: 0x240201ff  addiu       $v0, $zero, 0x1FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6df03c) {
            ctx->pc = 0x6DF0C0u;
            goto label_6df0c0;
        }
    }
    ctx->pc = 0x6DF044u;
    // 0x6df044: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6DF044u;
    SET_GPR_U32(ctx, 31, 0x6DF04Cu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6DF044u, 0x6DF04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DF04Cu;
label_6df04c:
    // 0x6df04c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x6df04cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6df050: 0x1043001b  beq         $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x6DF050u;
    {
        const bool branch_taken_0x6df050 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6DF054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DF050u;
        // 0x6df054: 0x240201ff  addiu       $v0, $zero, 0x1FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6df050) {
            ctx->pc = 0x6DF0C0u;
            goto label_6df0c0;
        }
    }
    ctx->pc = 0x6DF058u;
    // 0x6df058: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6DF058u;
    SET_GPR_U32(ctx, 31, 0x6DF060u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6DF058u, 0x6DF060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DF060u;
label_6df060:
    // 0x6df060: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x6df060u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6df064: 0x10430016  beq         $v0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x6DF064u;
    {
        const bool branch_taken_0x6df064 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6DF068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DF064u;
        // 0x6df068: 0x240201ff  addiu       $v0, $zero, 0x1FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6df064) {
            ctx->pc = 0x6DF0C0u;
            goto label_6df0c0;
        }
    }
    ctx->pc = 0x6DF06Cu;
    // 0x6df06c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6DF06Cu;
    SET_GPR_U32(ctx, 31, 0x6DF074u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6DF06Cu, 0x6DF074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DF074u;
label_6df074:
    // 0x6df074: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x6df074u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x6df078: 0x10430011  beq         $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x6DF078u;
    {
        const bool branch_taken_0x6df078 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6DF07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DF078u;
        // 0x6df07c: 0x240201ff  addiu       $v0, $zero, 0x1FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6df078) {
            ctx->pc = 0x6DF0C0u;
            goto label_6df0c0;
        }
    }
    ctx->pc = 0x6DF080u;
    // 0x6df080: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6DF080u;
    SET_GPR_U32(ctx, 31, 0x6DF088u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6DF080u, 0x6DF088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DF088u;
label_6df088:
    // 0x6df088: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x6df088u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6df08c: 0x1043000c  beq         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x6DF08Cu;
    {
        const bool branch_taken_0x6df08c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6DF090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DF08Cu;
        // 0x6df090: 0x240201ff  addiu       $v0, $zero, 0x1FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6df08c) {
            ctx->pc = 0x6DF0C0u;
            goto label_6df0c0;
        }
    }
    ctx->pc = 0x6DF094u;
    // 0x6df094: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6DF094u;
    SET_GPR_U32(ctx, 31, 0x6DF09Cu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6DF094u, 0x6DF09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DF09Cu;
label_6df09c:
    // 0x6df09c: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x6df09cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x6df0a0: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x6DF0A0u;
    {
        const bool branch_taken_0x6df0a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6DF0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DF0A0u;
        // 0x6df0a4: 0x240201ff  addiu       $v0, $zero, 0x1FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6df0a0) {
            ctx->pc = 0x6DF0C0u;
            goto label_6df0c0;
        }
    }
    ctx->pc = 0x6DF0A8u;
    // 0x6df0a8: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6DF0A8u;
    SET_GPR_U32(ctx, 31, 0x6DF0B0u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6DF0A8u, 0x6DF0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DF0B0u;
label_6df0b0:
    // 0x6df0b0: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x6df0b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x6df0b4: 0x14430014  bne         $v0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x6DF0B4u;
    {
        const bool branch_taken_0x6df0b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6DF0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DF0B4u;
        // 0x6df0b8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6df0b4) {
            ctx->pc = 0x6DF108u;
            goto label_6df108;
        }
    }
    ctx->pc = 0x6DF0BCu;
    // 0x6df0bc: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x6df0bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
label_6df0c0:
    // 0x6df0c0: 0x12220010  beq         $s1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6DF0C0u;
    {
        const bool branch_taken_0x6df0c0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x6DF0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DF0C0u;
        // 0x6df0c4: 0x241003ff  addiu       $s0, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6df0c0) {
            ctx->pc = 0x6DF104u;
            goto label_6df104;
        }
    }
    ctx->pc = 0x6DF0C8u;
    // 0x6df0c8: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6df0c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6df0cc: 0x24a5bfe8  addiu       $a1, $a1, -0x4018
    ctx->pc = 0x6df0ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950888));
    // 0x6df0d0: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x6df0d0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6df0d4: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x6df0d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x6df0d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6df0d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6df0dc: 0xafb00004  sw          $s0, 0x4($sp)
    ctx->pc = 0x6df0dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 16));
    // 0x6df0e0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6df0e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6df0e4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6DF0E4u;
    SET_GPR_U32(ctx, 31, 0x6DF0ECu);
    ctx->pc = 0x6DF0E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DF0E4u;
    // 0x6df0e8: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6DF0E4u, 0x6DF0ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DF0ECu;
label_6df0ec:
    // 0x6df0ec: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x6df0ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6df0f0: 0x14700005  bne         $v1, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6DF0F0u;
    {
        const bool branch_taken_0x6df0f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        ctx->pc = 0x6DF0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DF0F0u;
        // 0x6df0f4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6df0f0) {
            ctx->pc = 0x6DF108u;
            goto label_6df108;
        }
    }
    ctx->pc = 0x6DF0F8u;
    // 0x6df0f8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6df0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6df0fc: 0x384203ff  xori        $v0, $v0, 0x3FF
    ctx->pc = 0x6df0fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1023);
    // 0x6df100: 0x2902b  sltu        $s2, $zero, $v0
    ctx->pc = 0x6df100u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_6df104:
    // 0x6df104: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x6df104u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6df108:
    // 0x6df108: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6df108u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6df10c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6df10cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6df110: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6df110u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6df114: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6df114u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6df118: 0x3e00008  jr          $ra
    ctx->pc = 0x6DF118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DF11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DF118u;
        // 0x6df11c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DF118u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DF120u;
}
