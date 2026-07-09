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

// Function: sub_004EB058
// Address: 0x4eb058 - 0x4eb138
void sub_004EB058_0x4eb058(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004EB058_0x4eb058");
#endif

    switch (ctx->pc) {
        case 0x4eb08cu: goto label_4eb08c;
        case 0x4eb09cu: goto label_4eb09c;
        case 0x4eb0e0u: goto label_4eb0e0;
        case 0x4eb0f0u: goto label_4eb0f0;
        case 0x4eb10cu: goto label_4eb10c;
        default: break;
    }

    ctx->pc = 0x4eb058u;

    // 0x4eb058: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4eb058u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4eb05c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4eb05cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4eb060: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4eb060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4eb064: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4eb064u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4eb068: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x4eb068u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb06c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4eb06cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4eb070: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4eb070u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb074: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4eb074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4eb078: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x4eb078u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4eb07c: 0x14620026  bne         $v1, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x4EB07Cu;
    {
        const bool branch_taken_0x4eb07c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4EB080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB07Cu;
        // 0x4eb080: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb07c) {
            ctx->pc = 0x4EB118u;
            goto label_4eb118;
        }
    }
    ctx->pc = 0x4EB084u;
    // 0x4eb084: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x4EB084u;
    SET_GPR_U32(ctx, 31, 0x4EB08Cu);
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x4EB084u, 0x4EB08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB08Cu;
label_4eb08c:
    // 0x4eb08c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4eb08cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb090: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4eb090u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb094: 0xc14fc6c  jal         func_53F1B0
    ctx->pc = 0x4EB094u;
    SET_GPR_U32(ctx, 31, 0x4EB09Cu);
    ctx->pc = 0x4EB098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB094u;
    // 0x4eb098: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F1B0u, 0x4EB094u, 0x4EB09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB09Cu;
label_4eb09c:
    // 0x4eb09c: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x4EB09Cu;
    {
        const bool branch_taken_0x4eb09c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EB0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB09Cu;
        // 0x4eb0a0: 0x24040019  addiu       $a0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb09c) {
            ctx->pc = 0x4EB118u;
            goto label_4eb118;
        }
    }
    ctx->pc = 0x4EB0A4u;
    // 0x4eb0a4: 0x8c42031c  lw          $v0, 0x31C($v0)
    ctx->pc = 0x4eb0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 796)));
    // 0x4eb0a8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4eb0a8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4eb0ac: 0x1464001b  bne         $v1, $a0, . + 4 + (0x1B << 2)
    ctx->pc = 0x4EB0ACu;
    {
        const bool branch_taken_0x4eb0ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x4EB0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB0ACu;
        // 0x4eb0b0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb0ac) {
            ctx->pc = 0x4EB11Cu;
            goto label_4eb11c;
        }
    }
    ctx->pc = 0x4EB0B4u;
    // 0x4eb0b4: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x4eb0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x4eb0b8: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4EB0B8u;
    {
        const bool branch_taken_0x4eb0b8 = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x4eb0b8) {
            ctx->pc = 0x4EB0CCu;
            goto label_4eb0cc;
        }
    }
    ctx->pc = 0x4EB0C0u;
    // 0x4eb0c0: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x4eb0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x4eb0c4: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x4eb0c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    // 0x4eb0c8: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x4eb0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_4eb0cc:
    // 0x4eb0cc: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4EB0CCu;
    {
        const bool branch_taken_0x4eb0cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4EB0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB0CCu;
        // 0x4eb0d0: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb0cc) {
            ctx->pc = 0x4EB114u;
            goto label_4eb114;
        }
    }
    ctx->pc = 0x4EB0D4u;
    // 0x4eb0d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4eb0d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb0d8: 0xc1a03b8  jal         func_680EE0
    ctx->pc = 0x4EB0D8u;
    SET_GPR_U32(ctx, 31, 0x4EB0E0u);
    ctx->pc = 0x4EB0DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB0D8u;
    // 0x4eb0dc: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x680EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680EE0u, 0x4EB0D8u, 0x4EB0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB0E0u;
label_4eb0e0:
    // 0x4eb0e0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4eb0e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb0e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4eb0e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb0e8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4EB0E8u;
    SET_GPR_U32(ctx, 31, 0x4EB0F0u);
    ctx->pc = 0x4EB0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB0E8u;
    // 0x4eb0ec: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4EB0E8u, 0x4EB0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB0F0u;
label_4eb0f0:
    // 0x4eb0f0: 0x24030021  addiu       $v1, $zero, 0x21
    ctx->pc = 0x4eb0f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x4eb0f4: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4eb0f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4eb0f8: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x4eb0f8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x4eb0fc: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4eb0fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb100: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4eb100u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb104: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x4EB104u;
    SET_GPR_U32(ctx, 31, 0x4EB10Cu);
    ctx->pc = 0x4EB108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB104u;
    // 0x4eb108: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x4EB104u, 0x4EB10Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB10Cu;
label_4eb10c:
    // 0x4eb10c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4EB10Cu;
    {
        const bool branch_taken_0x4eb10c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EB110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB10Cu;
        // 0x4eb110: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb10c) {
            ctx->pc = 0x4EB11Cu;
            goto label_4eb11c;
        }
    }
    ctx->pc = 0x4EB114u;
label_4eb114:
    // 0x4eb114: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x4eb114u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
label_4eb118:
    // 0x4eb118: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x4eb118u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4eb11c:
    // 0x4eb11c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4eb11cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4eb120: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4eb120u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4eb124: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4eb124u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4eb128: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4eb128u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4eb12c: 0x3e00008  jr          $ra
    ctx->pc = 0x4EB12Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4EB130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB12Cu;
        // 0x4eb130: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EB12Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4EB134u;
    // 0x4eb134: 0x0  nop
    ctx->pc = 0x4eb134u;
    // NOP
}
