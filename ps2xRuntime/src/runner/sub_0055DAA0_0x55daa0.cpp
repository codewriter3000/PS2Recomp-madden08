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

// Function: sub_0055DAA0
// Address: 0x55daa0 - 0x55db18
void sub_0055DAA0_0x55daa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0055DAA0_0x55daa0");
#endif

    switch (ctx->pc) {
        case 0x55dab4u: goto label_55dab4;
        case 0x55dac4u: goto label_55dac4;
        case 0x55dad4u: goto label_55dad4;
        case 0x55dadcu: goto label_55dadc;
        case 0x55dae8u: goto label_55dae8;
        case 0x55daf4u: goto label_55daf4;
        case 0x55dafcu: goto label_55dafc;
        case 0x55db04u: goto label_55db04;
        default: break;
    }

    ctx->pc = 0x55daa0u;

    // 0x55daa0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x55daa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x55daa4: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x55daa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x55daa8: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x55daa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x55daac: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x55DAACu;
    SET_GPR_U32(ctx, 31, 0x55DAB4u);
    ctx->pc = 0x55DAB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55DAACu;
    // 0x55dab0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x55DAACu, 0x55DAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55DAB4u;
label_55dab4:
    // 0x55dab4: 0x16020007  bne         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x55DAB4u;
    {
        const bool branch_taken_0x55dab4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x55dab4) {
            ctx->pc = 0x55DAD4u;
            goto label_55dad4;
        }
    }
    ctx->pc = 0x55DABCu;
    // 0x55dabc: 0xc103930  jal         func_40E4C0
    ctx->pc = 0x55DABCu;
    SET_GPR_U32(ctx, 31, 0x55DAC4u);
    ctx->pc = 0x40E4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40E4C0u, 0x55DABCu, 0x55DAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55DAC4u;
label_55dac4:
    // 0x55dac4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x55DAC4u;
    {
        const bool branch_taken_0x55dac4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55DAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55DAC4u;
        // 0x55dac8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55dac4) {
            ctx->pc = 0x55DAD4u;
            goto label_55dad4;
        }
    }
    ctx->pc = 0x55DACCu;
    // 0x55dacc: 0xc16bcc8  jal         func_5AF320
    ctx->pc = 0x55DACCu;
    SET_GPR_U32(ctx, 31, 0x55DAD4u);
    ctx->pc = 0x55DAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55DACCu;
    // 0x55dad0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AF320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AF320u, 0x55DACCu, 0x55DAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55DAD4u;
label_55dad4:
    // 0x55dad4: 0xc16a15c  jal         func_5A8570
    ctx->pc = 0x55DAD4u;
    SET_GPR_U32(ctx, 31, 0x55DADCu);
    ctx->pc = 0x55DAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55DAD4u;
    // 0x55dad8: 0x320400ff  andi        $a0, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A8570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A8570u, 0x55DAD4u, 0x55DADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55DADCu;
label_55dadc:
    // 0x55dadc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x55dadcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55dae0: 0xc16a252  jal         func_5A8948
    ctx->pc = 0x55DAE0u;
    SET_GPR_U32(ctx, 31, 0x55DAE8u);
    ctx->pc = 0x55DAE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55DAE0u;
    // 0x55dae4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A8948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A8948u, 0x55DAE0u, 0x55DAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55DAE8u;
label_55dae8:
    // 0x55dae8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x55dae8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x55daec: 0xc16a252  jal         func_5A8948
    ctx->pc = 0x55DAECu;
    SET_GPR_U32(ctx, 31, 0x55DAF4u);
    ctx->pc = 0x55DAF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55DAECu;
    // 0x55daf0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A8948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A8948u, 0x55DAECu, 0x55DAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55DAF4u;
label_55daf4:
    // 0x55daf4: 0xc157154  jal         func_55C550
    ctx->pc = 0x55DAF4u;
    SET_GPR_U32(ctx, 31, 0x55DAFCu);
    ctx->pc = 0x55C550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C550u, 0x55DAF4u, 0x55DAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55DAFCu;
label_55dafc:
    // 0x55dafc: 0xc15715e  jal         func_55C578
    ctx->pc = 0x55DAFCu;
    SET_GPR_U32(ctx, 31, 0x55DB04u);
    ctx->pc = 0x55C578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C578u, 0x55DAFCu, 0x55DB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55DB04u;
label_55db04:
    // 0x55db04: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x55db04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x55db08: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x55db08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x55db0c: 0x3e00008  jr          $ra
    ctx->pc = 0x55DB0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55DB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55DB0Cu;
        // 0x55db10: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55DB0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55DB14u;
    // 0x55db14: 0x0  nop
    ctx->pc = 0x55db14u;
    // NOP
}
