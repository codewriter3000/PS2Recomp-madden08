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

// Function: sub_00670970
// Address: 0x670970 - 0x670a08
void sub_00670970_0x670970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00670970_0x670970");
#endif

    switch (ctx->pc) {
        case 0x670994u: goto label_670994;
        case 0x6709a8u: goto label_6709a8;
        case 0x6709e0u: goto label_6709e0;
        case 0x6709f0u: goto label_6709f0;
        default: break;
    }

    ctx->pc = 0x670970u;

label_670970:
    // 0x670970: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x670970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x670974: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x670974u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x670978: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x670978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x67097c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67097cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670980: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x670980u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x670984: 0x24a56520  addiu       $a1, $a1, 0x6520
    ctx->pc = 0x670984u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25888));
    // 0x670988: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x670988u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67098c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x67098Cu;
    SET_GPR_U32(ctx, 31, 0x670994u);
    ctx->pc = 0x670990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67098Cu;
    // 0x670990: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x67098Cu, 0x670994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670994u;
label_670994:
    // 0x670994: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x670994u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670998: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x670998u;
    {
        const bool branch_taken_0x670998 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x67099Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670998u;
        // 0x67099c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x670998) {
            ctx->pc = 0x6709ACu;
            goto label_6709ac;
        }
    }
    ctx->pc = 0x6709A0u;
    // 0x6709a0: 0xc19b66e  jal         func_66D9B8
    ctx->pc = 0x6709A0u;
    SET_GPR_U32(ctx, 31, 0x6709A8u);
    ctx->pc = 0x66D9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D9B8u, 0x6709A0u, 0x6709A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6709A8u;
label_6709a8:
    // 0x6709a8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6709a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6709ac:
    // 0x6709ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6709acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6709b0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6709b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6709b4: 0x3e00008  jr          $ra
    ctx->pc = 0x6709B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6709B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6709B4u;
        // 0x6709b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6709B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6709BCu;
    // 0x6709bc: 0x0  nop
    ctx->pc = 0x6709bcu;
    // NOP
    // 0x6709c0: 0x3e00008  jr          $ra
    ctx->pc = 0x6709C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6709C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6709C0u;
        // 0x6709c4: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6709C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6709C8u;
    // 0x6709c8: 0x3e00008  jr          $ra
    ctx->pc = 0x6709C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6709CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6709C8u;
        // 0x6709cc: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6709C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6709D0u;
    // 0x6709d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6709d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6709d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6709d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6709d8: 0xc19c25c  jal         func_670970
    ctx->pc = 0x6709D8u;
    SET_GPR_U32(ctx, 31, 0x6709E0u);
    ctx->pc = 0x670970u;
    goto label_670970;
    ctx->pc = 0x6709E0u;
label_6709e0:
    // 0x6709e0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6709E0u;
    {
        const bool branch_taken_0x6709e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6709E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6709E0u;
        // 0x6709e4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6709e0) {
            ctx->pc = 0x6709F4u;
            goto label_6709f4;
        }
    }
    ctx->pc = 0x6709E8u;
    // 0x6709e8: 0xc19c282  jal         func_670A08
    ctx->pc = 0x6709E8u;
    SET_GPR_U32(ctx, 31, 0x6709F0u);
    ctx->pc = 0x670A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x670A08u, 0x6709E8u, 0x6709F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6709F0u;
label_6709f0:
    // 0x6709f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6709f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6709f4:
    // 0x6709f4: 0x3e00008  jr          $ra
    ctx->pc = 0x6709F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6709F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6709F4u;
        // 0x6709f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6709F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6709FCu;
    // 0x6709fc: 0x0  nop
    ctx->pc = 0x6709fcu;
    // NOP
    // 0x670a00: 0x3e00008  jr          $ra
    ctx->pc = 0x670A00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x670A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670A00u;
        // 0x670a04: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x670A00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x670A08u;
}
