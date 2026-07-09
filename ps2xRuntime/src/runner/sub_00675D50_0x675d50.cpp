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

// Function: sub_00675D50
// Address: 0x675d50 - 0x675e10
void sub_00675D50_0x675d50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00675D50_0x675d50");
#endif

    switch (ctx->pc) {
        case 0x675d64u: goto label_675d64;
        case 0x675d7cu: goto label_675d7c;
        case 0x675da0u: goto label_675da0;
        case 0x675db4u: goto label_675db4;
        case 0x675de8u: goto label_675de8;
        case 0x675df8u: goto label_675df8;
        default: break;
    }

    ctx->pc = 0x675d50u;

label_675d50:
    // 0x675d50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x675d50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x675d54: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x675d54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x675d58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x675d58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x675d5c: 0xc071956  jal         func_1C6558
    ctx->pc = 0x675D5Cu;
    SET_GPR_U32(ctx, 31, 0x675D64u);
    ctx->pc = 0x1C6558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C6558u, 0x675D5Cu, 0x675D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675D64u;
label_675d64:
    // 0x675d64: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x675d64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x675d68: 0x16000013  bnez        $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x675D68u;
    {
        const bool branch_taken_0x675d68 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x675D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675D68u;
        // 0x675d6c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x675d68) {
            ctx->pc = 0x675DB8u;
            goto label_675db8;
        }
    }
    ctx->pc = 0x675D70u;
    // 0x675d70: 0x240400af  addiu       $a0, $zero, 0xAF
    ctx->pc = 0x675d70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
    // 0x675d74: 0xc1979c4  jal         func_65E710
    ctx->pc = 0x675D74u;
    SET_GPR_U32(ctx, 31, 0x675D7Cu);
    ctx->pc = 0x675D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x675D74u;
    // 0x675d78: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E710u, 0x675D74u, 0x675D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675D7Cu;
label_675d7c:
    // 0x675d7c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x675d7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x675d80: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x675D80u;
    {
        const bool branch_taken_0x675d80 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x675D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675D80u;
        // 0x675d84: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x675d80) {
            ctx->pc = 0x675DB8u;
            goto label_675db8;
        }
    }
    ctx->pc = 0x675D88u;
    // 0x675d88: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x675d88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x675d8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x675d8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x675d90: 0x24a569a0  addiu       $a1, $a1, 0x69A0
    ctx->pc = 0x675d90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27040));
    // 0x675d94: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x675d94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x675d98: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x675D98u;
    SET_GPR_U32(ctx, 31, 0x675DA0u);
    ctx->pc = 0x675D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x675D98u;
    // 0x675d9c: 0x2407001f  addiu       $a3, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x675D98u, 0x675DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675DA0u;
label_675da0:
    // 0x675da0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x675da0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x675da4: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x675DA4u;
    {
        const bool branch_taken_0x675da4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x675DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675DA4u;
        // 0x675da8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x675da4) {
            ctx->pc = 0x675DB8u;
            goto label_675db8;
        }
    }
    ctx->pc = 0x675DACu;
    // 0x675dac: 0xc19b66e  jal         func_66D9B8
    ctx->pc = 0x675DACu;
    SET_GPR_U32(ctx, 31, 0x675DB4u);
    ctx->pc = 0x66D9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D9B8u, 0x675DACu, 0x675DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675DB4u;
label_675db4:
    // 0x675db4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x675db4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_675db8:
    // 0x675db8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x675db8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x675dbc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x675dbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x675dc0: 0x3e00008  jr          $ra
    ctx->pc = 0x675DC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x675DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675DC0u;
        // 0x675dc4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x675DC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x675DC8u;
    // 0x675dc8: 0x3e00008  jr          $ra
    ctx->pc = 0x675DC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x675DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675DC8u;
        // 0x675dcc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x675DC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x675DD0u;
    // 0x675dd0: 0x3e00008  jr          $ra
    ctx->pc = 0x675DD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x675DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675DD0u;
        // 0x675dd4: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x675DD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x675DD8u;
    // 0x675dd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x675dd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x675ddc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x675ddcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x675de0: 0xc19d754  jal         func_675D50
    ctx->pc = 0x675DE0u;
    SET_GPR_U32(ctx, 31, 0x675DE8u);
    ctx->pc = 0x675D50u;
    goto label_675d50;
    ctx->pc = 0x675DE8u;
label_675de8:
    // 0x675de8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x675DE8u;
    {
        const bool branch_taken_0x675de8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x675DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675DE8u;
        // 0x675dec: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x675de8) {
            ctx->pc = 0x675DFCu;
            goto label_675dfc;
        }
    }
    ctx->pc = 0x675DF0u;
    // 0x675df0: 0xc19d5f4  jal         func_6757D0
    ctx->pc = 0x675DF0u;
    SET_GPR_U32(ctx, 31, 0x675DF8u);
    ctx->pc = 0x6757D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6757D0u, 0x675DF0u, 0x675DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675DF8u;
label_675df8:
    // 0x675df8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x675df8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_675dfc:
    // 0x675dfc: 0x3e00008  jr          $ra
    ctx->pc = 0x675DFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x675E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675DFCu;
        // 0x675e00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x675DFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x675E04u;
    // 0x675e04: 0x0  nop
    ctx->pc = 0x675e04u;
    // NOP
    // 0x675e08: 0x3e00008  jr          $ra
    ctx->pc = 0x675E08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x675E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675E08u;
        // 0x675e0c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x675E08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x675E10u;
}
