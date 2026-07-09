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

// Function: sub_0019E978
// Address: 0x19e978 - 0x19ea50
void sub_0019E978_0x19e978(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019E978_0x19e978");
#endif

    switch (ctx->pc) {
        case 0x19e99cu: goto label_19e99c;
        case 0x19e9c0u: goto label_19e9c0;
        case 0x19e9e0u: goto label_19e9e0;
        case 0x19ea18u: goto label_19ea18;
        case 0x19ea34u: goto label_19ea34;
        default: break;
    }

    ctx->pc = 0x19e978u;

    // 0x19e978: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x19e978u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x19e97c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x19e97cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x19e980: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x19e980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x19e984: 0x24a57168  addiu       $a1, $a1, 0x7168
    ctx->pc = 0x19e984u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29032));
    // 0x19e988: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x19e988u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e98c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19e98cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19e990: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19e990u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e994: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19E994u;
    SET_GPR_U32(ctx, 31, 0x19E99Cu);
    ctx->pc = 0x19E998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E994u;
    // 0x19e998: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19E994u, 0x19E99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E99Cu;
label_19e99c:
    // 0x19e99c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x19e99cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e9a0: 0x54a00026  bnel        $a1, $zero, . + 4 + (0x26 << 2)
    ctx->pc = 0x19E9A0u;
    {
        const bool branch_taken_0x19e9a0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x19e9a0) {
            ctx->pc = 0x19E9A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19E9A0u;
            // 0x19e9a4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19EA3Cu;
            goto label_19ea3c;
        }
    }
    ctx->pc = 0x19E9A8u;
    // 0x19e9a8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x19e9a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19e9ac: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x19e9acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x19e9b0: 0x50620022  beql        $v1, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x19E9B0u;
    {
        const bool branch_taken_0x19e9b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x19e9b0) {
            ctx->pc = 0x19E9B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19E9B0u;
            // 0x19e9b4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19EA3Cu;
            goto label_19ea3c;
        }
    }
    ctx->pc = 0x19E9B8u;
    // 0x19e9b8: 0xc066a64  jal         func_19A990
    ctx->pc = 0x19E9B8u;
    SET_GPR_U32(ctx, 31, 0x19E9C0u);
    ctx->pc = 0x19A990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19A990u, 0x19E9B8u, 0x19E9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E9C0u;
label_19e9c0:
    // 0x19e9c0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x19e9c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e9c4: 0x14a0001c  bnez        $a1, . + 4 + (0x1C << 2)
    ctx->pc = 0x19E9C4u;
    {
        const bool branch_taken_0x19e9c4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x19E9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E9C4u;
        // 0x19e9c8: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e9c4) {
            ctx->pc = 0x19EA38u;
            goto label_19ea38;
        }
    }
    ctx->pc = 0x19E9CCu;
    // 0x19e9cc: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x19e9ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x19e9d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19e9d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e9d4: 0x24a58da0  addiu       $a1, $a1, -0x7260
    ctx->pc = 0x19e9d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938016));
    // 0x19e9d8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19E9D8u;
    SET_GPR_U32(ctx, 31, 0x19E9E0u);
    ctx->pc = 0x19E9DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E9D8u;
    // 0x19e9dc: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19E9D8u, 0x19E9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E9E0u;
label_19e9e0:
    // 0x19e9e0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x19e9e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e9e4: 0x54a00015  bnel        $a1, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x19E9E4u;
    {
        const bool branch_taken_0x19e9e4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x19e9e4) {
            ctx->pc = 0x19E9E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19E9E4u;
            // 0x19e9e8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19EA3Cu;
            goto label_19ea3c;
        }
    }
    ctx->pc = 0x19E9ECu;
    // 0x19e9ec: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x19e9ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x19e9f0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x19e9f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x19e9f4: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x19e9f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x19e9f8: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x19E9F8u;
    {
        const bool branch_taken_0x19e9f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19E9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E9F8u;
        // 0x19e9fc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e9f8) {
            ctx->pc = 0x19EA3Cu;
            goto label_19ea3c;
        }
    }
    ctx->pc = 0x19EA00u;
    // 0x19ea00: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x19ea00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x19ea04: 0x3c100012  lui         $s0, 0x12
    ctx->pc = 0x19ea04u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)18 << 16));
    // 0x19ea08: 0x9445efae  lhu         $a1, -0x1052($v0)
    ctx->pc = 0x19ea08u;
    SET_GPR_U32(ctx, 5, (uint16_t)FAST_READ16(0x93EFAEu));
    // 0x19ea0c: 0x26108dc8  addiu       $s0, $s0, -0x7238
    ctx->pc = 0x19ea0cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294938056));
    // 0x19ea10: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x19EA10u;
    SET_GPR_U32(ctx, 31, 0x19EA18u);
    ctx->pc = 0x19EA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19EA10u;
    // 0x19ea14: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x19EA10u, 0x19EA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EA18u;
label_19ea18:
    // 0x19ea18: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x19ea18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ea1c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x19ea1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ea20: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19ea20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ea24: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x19ea24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x19ea28: 0x240803ff  addiu       $t0, $zero, 0x3FF
    ctx->pc = 0x19ea28u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x19ea2c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19EA2Cu;
    SET_GPR_U32(ctx, 31, 0x19EA34u);
    ctx->pc = 0x19EA30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19EA2Cu;
    // 0x19ea30: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19EA2Cu, 0x19EA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EA34u;
label_19ea34:
    // 0x19ea34: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x19ea34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19ea38:
    // 0x19ea38: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x19ea38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_19ea3c:
    // 0x19ea3c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x19ea3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ea40: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19ea40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19ea44: 0x3e00008  jr          $ra
    ctx->pc = 0x19EA44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19EA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EA44u;
        // 0x19ea48: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19EA44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19EA4Cu;
    // 0x19ea4c: 0x0  nop
    ctx->pc = 0x19ea4cu;
    // NOP
}
