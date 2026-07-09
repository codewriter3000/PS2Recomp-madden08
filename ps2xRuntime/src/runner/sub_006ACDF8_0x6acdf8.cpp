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

// Function: sub_006ACDF8
// Address: 0x6acdf8 - 0x6ace88
void sub_006ACDF8_0x6acdf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006ACDF8_0x6acdf8");
#endif

    switch (ctx->pc) {
        case 0x6ace0cu: goto label_6ace0c;
        case 0x6ace14u: goto label_6ace14;
        case 0x6ace34u: goto label_6ace34;
        case 0x6ace4cu: goto label_6ace4c;
        case 0x6ace5cu: goto label_6ace5c;
        default: break;
    }

    ctx->pc = 0x6acdf8u;

    // 0x6acdf8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6acdf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6acdfc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6acdfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6ace00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6ace00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6ace04: 0xc1b9a32  jal         func_6E68C8
    ctx->pc = 0x6ACE04u;
    SET_GPR_U32(ctx, 31, 0x6ACE0Cu);
    ctx->pc = 0x6E68C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E68C8u, 0x6ACE04u, 0x6ACE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ACE0Cu;
label_6ace0c:
    // 0x6ace0c: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x6ACE0Cu;
    SET_GPR_U32(ctx, 31, 0x6ACE14u);
    ctx->pc = 0x6ACE10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ACE0Cu;
    // 0x6ace10: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x6ACE0Cu, 0x6ACE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ACE14u;
label_6ace14:
    // 0x6ace14: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6ACE14u;
    {
        const bool branch_taken_0x6ace14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6ace14) {
            ctx->pc = 0x6ACE44u;
            goto label_6ace44;
        }
    }
    ctx->pc = 0x6ACE1Cu;
    // 0x6ace1c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6ace1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6ace20: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6ace20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6ace24: 0x12020007  beq         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6ACE24u;
    {
        const bool branch_taken_0x6ace24 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x6ace24) {
            ctx->pc = 0x6ACE44u;
            goto label_6ace44;
        }
    }
    ctx->pc = 0x6ACE2Cu;
    // 0x6ace2c: 0xc151478  jal         func_5451E0
    ctx->pc = 0x6ACE2Cu;
    SET_GPR_U32(ctx, 31, 0x6ACE34u);
    ctx->pc = 0x6ACE30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ACE2Cu;
    // 0x6ace30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451E0u, 0x6ACE2Cu, 0x6ACE34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ACE34u;
label_6ace34:
    // 0x6ace34: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6ace34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ace38: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x6ace38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x6ace3c: 0x1482000d  bne         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6ACE3Cu;
    {
        const bool branch_taken_0x6ace3c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x6ACE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ACE3Cu;
        // 0x6ace40: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ace3c) {
            ctx->pc = 0x6ACE74u;
            goto label_6ace74;
        }
    }
    ctx->pc = 0x6ACE44u;
label_6ace44:
    // 0x6ace44: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x6ACE44u;
    SET_GPR_U32(ctx, 31, 0x6ACE4Cu);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x6ACE44u, 0x6ACE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ACE4Cu;
label_6ace4c:
    // 0x6ace4c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6ACE4Cu;
    {
        const bool branch_taken_0x6ace4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ACE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ACE4Cu;
        // 0x6ace50: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ace4c) {
            ctx->pc = 0x6ACE70u;
            goto label_6ace70;
        }
    }
    ctx->pc = 0x6ACE54u;
    // 0x6ace54: 0xc1b8a9e  jal         func_6E2A78
    ctx->pc = 0x6ACE54u;
    SET_GPR_U32(ctx, 31, 0x6ACE5Cu);
    ctx->pc = 0x6ACE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ACE54u;
    // 0x6ace58: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2A78u, 0x6ACE54u, 0x6ACE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ACE5Cu;
label_6ace5c:
    // 0x6ace5c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6ace5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ace60: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x6ace60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x6ace64: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x6ace64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x6ace68: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x6ACE68u;
    {
        const bool branch_taken_0x6ace68 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x6ACE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ACE68u;
        // 0x6ace6c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ace68) {
            ctx->pc = 0x6ACE78u;
            goto label_6ace78;
        }
    }
    ctx->pc = 0x6ACE70u;
label_6ace70:
    // 0x6ace70: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6ace70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6ace74:
    // 0x6ace74: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6ace74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_6ace78:
    // 0x6ace78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ace78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ace7c: 0x3e00008  jr          $ra
    ctx->pc = 0x6ACE7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6ACE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ACE7Cu;
        // 0x6ace80: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6ACE7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6ACE84u;
    // 0x6ace84: 0x0  nop
    ctx->pc = 0x6ace84u;
    // NOP
}
