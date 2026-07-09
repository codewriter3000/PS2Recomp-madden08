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

// Function: sub_00634C98
// Address: 0x634c98 - 0x634d70
void sub_00634C98_0x634c98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00634C98_0x634c98");
#endif

    switch (ctx->pc) {
        case 0x634cb8u: goto label_634cb8;
        case 0x634cd4u: goto label_634cd4;
        case 0x634cecu: goto label_634cec;
        case 0x634d00u: goto label_634d00;
        case 0x634d14u: goto label_634d14;
        case 0x634d28u: goto label_634d28;
        case 0x634d30u: goto label_634d30;
        case 0x634d38u: goto label_634d38;
        case 0x634d48u: goto label_634d48;
        case 0x634d58u: goto label_634d58;
        default: break;
    }

    ctx->pc = 0x634c98u;

    // 0x634c98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x634c98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x634c9c: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x634c9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x634ca0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x634ca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x634ca4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x634ca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x634ca8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x634ca8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x634cac: 0x24a52530  addiu       $a1, $a1, 0x2530
    ctx->pc = 0x634cacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9520));
    // 0x634cb0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x634CB0u;
    SET_GPR_U32(ctx, 31, 0x634CB8u);
    ctx->pc = 0x634CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x634CB0u;
    // 0x634cb4: 0x24060007  addiu       $a2, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x634CB0u, 0x634CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x634CB8u;
label_634cb8:
    // 0x634cb8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x634cb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x634cbc: 0x5600000d  bnel        $s0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x634CBCu;
    {
        const bool branch_taken_0x634cbc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x634cbc) {
            ctx->pc = 0x634CC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x634CBCu;
            // 0x634cc0: 0x3c05008c  lui         $a1, 0x8C (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x634CF4u;
            goto label_634cf4;
        }
    }
    ctx->pc = 0x634CC4u;
    // 0x634cc4: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x634cc4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x634cc8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x634cc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x634ccc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x634CCCu;
    SET_GPR_U32(ctx, 31, 0x634CD4u);
    ctx->pc = 0x634CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x634CCCu;
    // 0x634cd0: 0x24a52550  addiu       $a1, $a1, 0x2550 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9552));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x634CCCu, 0x634CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x634CD4u;
label_634cd4:
    // 0x634cd4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x634cd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x634cd8: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x634CD8u;
    {
        const bool branch_taken_0x634cd8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x634CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x634CD8u;
        // 0x634cdc: 0x3c05008c  lui         $a1, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x634cd8) {
            ctx->pc = 0x634CF4u;
            goto label_634cf4;
        }
    }
    ctx->pc = 0x634CE0u;
    // 0x634ce0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x634ce0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x634ce4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x634CE4u;
    SET_GPR_U32(ctx, 31, 0x634CECu);
    ctx->pc = 0x634CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x634CE4u;
    // 0x634ce8: 0x24a52568  addiu       $a1, $a1, 0x2568 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x634CE4u, 0x634CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x634CECu;
label_634cec:
    // 0x634cec: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x634CECu;
    {
        const bool branch_taken_0x634cec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x634CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x634CECu;
        // 0x634cf0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x634cec) {
            ctx->pc = 0x634D00u;
            goto label_634d00;
        }
    }
    ctx->pc = 0x634CF4u;
label_634cf4:
    // 0x634cf4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x634cf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x634cf8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x634CF8u;
    SET_GPR_U32(ctx, 31, 0x634D00u);
    ctx->pc = 0x634CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x634CF8u;
    // 0x634cfc: 0x24a52568  addiu       $a1, $a1, 0x2568 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x634CF8u, 0x634D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x634D00u;
label_634d00:
    // 0x634d00: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x634D00u;
    {
        const bool branch_taken_0x634d00 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x634D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x634D00u;
        // 0x634d04: 0x3c05008c  lui         $a1, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x634d00) {
            ctx->pc = 0x634D1Cu;
            goto label_634d1c;
        }
    }
    ctx->pc = 0x634D08u;
    // 0x634d08: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x634d08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x634d0c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x634D0Cu;
    SET_GPR_U32(ctx, 31, 0x634D14u);
    ctx->pc = 0x634D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x634D0Cu;
    // 0x634d10: 0x24a52580  addiu       $a1, $a1, 0x2580 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x634D0Cu, 0x634D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x634D14u;
label_634d14:
    // 0x634d14: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x634D14u;
    {
        const bool branch_taken_0x634d14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x634D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x634D14u;
        // 0x634d18: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x634d14) {
            ctx->pc = 0x634D28u;
            goto label_634d28;
        }
    }
    ctx->pc = 0x634D1Cu;
label_634d1c:
    // 0x634d1c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x634d1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x634d20: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x634D20u;
    SET_GPR_U32(ctx, 31, 0x634D28u);
    ctx->pc = 0x634D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x634D20u;
    // 0x634d24: 0x24a52580  addiu       $a1, $a1, 0x2580 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x634D20u, 0x634D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x634D28u;
label_634d28:
    // 0x634d28: 0xc18d03e  jal         func_6340F8
    ctx->pc = 0x634D28u;
    SET_GPR_U32(ctx, 31, 0x634D30u);
    ctx->pc = 0x6340F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6340F8u, 0x634D28u, 0x634D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x634D30u;
label_634d30:
    // 0x634d30: 0xc18cfba  jal         func_633EE8
    ctx->pc = 0x634D30u;
    SET_GPR_U32(ctx, 31, 0x634D38u);
    ctx->pc = 0x633EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633EE8u, 0x634D30u, 0x634D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x634D38u;
label_634d38:
    // 0x634d38: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x634D38u;
    {
        const bool branch_taken_0x634d38 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x634d38) {
            ctx->pc = 0x634D50u;
            goto label_634d50;
        }
    }
    ctx->pc = 0x634D40u;
    // 0x634d40: 0xc18ce90  jal         func_633A40
    ctx->pc = 0x634D40u;
    SET_GPR_U32(ctx, 31, 0x634D48u);
    ctx->pc = 0x633A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633A40u, 0x634D40u, 0x634D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x634D48u;
label_634d48:
    // 0x634d48: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x634D48u;
    {
        const bool branch_taken_0x634d48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x634D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x634D48u;
        // 0x634d4c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x634d48) {
            ctx->pc = 0x634D58u;
            goto label_634d58;
        }
    }
    ctx->pc = 0x634D50u;
label_634d50:
    // 0x634d50: 0xc18ce90  jal         func_633A40
    ctx->pc = 0x634D50u;
    SET_GPR_U32(ctx, 31, 0x634D58u);
    ctx->pc = 0x633A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633A40u, 0x634D50u, 0x634D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x634D58u;
label_634d58:
    // 0x634d58: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x634d58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x634d5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x634d5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x634d60: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x634d60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x634d64: 0x3e00008  jr          $ra
    ctx->pc = 0x634D64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x634D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x634D64u;
        // 0x634d68: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x634D64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x634D6Cu;
    // 0x634d6c: 0x0  nop
    ctx->pc = 0x634d6cu;
    // NOP
}
