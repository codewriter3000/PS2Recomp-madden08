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

// Function: sub_006759A0
// Address: 0x6759a0 - 0x675a40
void sub_006759A0_0x6759a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006759A0_0x6759a0");
#endif

    switch (ctx->pc) {
        case 0x6759b8u: goto label_6759b8;
        case 0x6759d0u: goto label_6759d0;
        case 0x6759e4u: goto label_6759e4;
        case 0x675a18u: goto label_675a18;
        case 0x675a28u: goto label_675a28;
        default: break;
    }

    ctx->pc = 0x6759a0u;

label_6759a0:
    // 0x6759a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6759a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6759a4: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x6759a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x6759a8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6759a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6759ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6759acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6759b0: 0xc1979c4  jal         func_65E710
    ctx->pc = 0x6759B0u;
    SET_GPR_U32(ctx, 31, 0x6759B8u);
    ctx->pc = 0x6759B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6759B0u;
    // 0x6759b4: 0x240400af  addiu       $a0, $zero, 0xAF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E710u, 0x6759B0u, 0x6759B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6759B8u;
label_6759b8:
    // 0x6759b8: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6759b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6759bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6759bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6759c0: 0x24a569a0  addiu       $a1, $a1, 0x69A0
    ctx->pc = 0x6759c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27040));
    // 0x6759c4: 0x24060015  addiu       $a2, $zero, 0x15
    ctx->pc = 0x6759c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x6759c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6759C8u;
    SET_GPR_U32(ctx, 31, 0x6759D0u);
    ctx->pc = 0x6759CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6759C8u;
    // 0x6759cc: 0x2407001f  addiu       $a3, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6759C8u, 0x6759D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6759D0u;
label_6759d0:
    // 0x6759d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6759d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6759d4: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6759D4u;
    {
        const bool branch_taken_0x6759d4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6759D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6759D4u;
        // 0x6759d8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6759d4) {
            ctx->pc = 0x6759E8u;
            goto label_6759e8;
        }
    }
    ctx->pc = 0x6759DCu;
    // 0x6759dc: 0xc19b66e  jal         func_66D9B8
    ctx->pc = 0x6759DCu;
    SET_GPR_U32(ctx, 31, 0x6759E4u);
    ctx->pc = 0x66D9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D9B8u, 0x6759DCu, 0x6759E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6759E4u;
label_6759e4:
    // 0x6759e4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6759e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6759e8:
    // 0x6759e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6759e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6759ec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6759ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6759f0: 0x3e00008  jr          $ra
    ctx->pc = 0x6759F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6759F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6759F0u;
        // 0x6759f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6759F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6759F8u;
    // 0x6759f8: 0x3e00008  jr          $ra
    ctx->pc = 0x6759F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6759FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6759F8u;
        // 0x6759fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6759F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x675A00u;
    // 0x675a00: 0x3e00008  jr          $ra
    ctx->pc = 0x675A00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x675A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675A00u;
        // 0x675a04: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x675A00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x675A08u;
    // 0x675a08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x675a08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x675a0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x675a0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x675a10: 0xc19d668  jal         func_6759A0
    ctx->pc = 0x675A10u;
    SET_GPR_U32(ctx, 31, 0x675A18u);
    ctx->pc = 0x6759A0u;
    goto label_6759a0;
    ctx->pc = 0x675A18u;
label_675a18:
    // 0x675a18: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x675A18u;
    {
        const bool branch_taken_0x675a18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x675A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675A18u;
        // 0x675a1c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x675a18) {
            ctx->pc = 0x675A2Cu;
            goto label_675a2c;
        }
    }
    ctx->pc = 0x675A20u;
    // 0x675a20: 0xc19d690  jal         func_675A40
    ctx->pc = 0x675A20u;
    SET_GPR_U32(ctx, 31, 0x675A28u);
    ctx->pc = 0x675A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x675A40u, 0x675A20u, 0x675A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675A28u;
label_675a28:
    // 0x675a28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x675a28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_675a2c:
    // 0x675a2c: 0x3e00008  jr          $ra
    ctx->pc = 0x675A2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x675A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675A2Cu;
        // 0x675a30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x675A2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x675A34u;
    // 0x675a34: 0x0  nop
    ctx->pc = 0x675a34u;
    // NOP
    // 0x675a38: 0x3e00008  jr          $ra
    ctx->pc = 0x675A38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x675A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675A38u;
        // 0x675a3c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x675A38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x675A40u;
}
