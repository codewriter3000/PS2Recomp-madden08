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

// Function: sub_0077DA80
// Address: 0x77da80 - 0x77db00
void sub_0077DA80_0x77da80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0077DA80_0x77da80");
#endif

    switch (ctx->pc) {
        case 0x77daa4u: goto label_77daa4;
        case 0x77dab0u: goto label_77dab0;
        case 0x77dac8u: goto label_77dac8;
        case 0x77dad0u: goto label_77dad0;
        default: break;
    }

    ctx->pc = 0x77da80u;

    // 0x77da80: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x77da80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x77da84: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x77da84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x77da88: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x77da88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x77da8c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x77da8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x77da90: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x77da90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77da94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x77da94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x77da98: 0x263001b8  addiu       $s0, $s1, 0x1B8
    ctx->pc = 0x77da98u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 440));
    // 0x77da9c: 0xc204868  jal         func_8121A0
    ctx->pc = 0x77DA9Cu;
    SET_GPR_U32(ctx, 31, 0x77DAA4u);
    ctx->pc = 0x77DAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77DA9Cu;
    // 0x77daa0: 0x8e2401b4  lw          $a0, 0x1B4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 436)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8121A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8121A0u, 0x77DA9Cu, 0x77DAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77DAA4u;
label_77daa4:
    // 0x77daa4: 0x8e2401b4  lw          $a0, 0x1B4($s1)
    ctx->pc = 0x77daa4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 436)));
    // 0x77daa8: 0xc204876  jal         func_8121D8
    ctx->pc = 0x77DAA8u;
    SET_GPR_U32(ctx, 31, 0x77DAB0u);
    ctx->pc = 0x77DAACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77DAA8u;
    // 0x77daac: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8121D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8121D8u, 0x77DAA8u, 0x77DAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77DAB0u;
label_77dab0:
    // 0x77dab0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x77dab0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77dab4: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x77dab4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x77dab8: 0x1242000a  beq         $s2, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x77DAB8u;
    {
        const bool branch_taken_0x77dab8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x77DABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77DAB8u;
        // 0x77dabc: 0x26310360  addiu       $s1, $s1, 0x360 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 864));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77dab8) {
            ctx->pc = 0x77DAE4u;
            goto label_77dae4;
        }
    }
    ctx->pc = 0x77DAC0u;
    // 0x77dac0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x77dac0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77dac4: 0x0  nop
    ctx->pc = 0x77dac4u;
    // NOP
label_77dac8:
    // 0x77dac8: 0xc205426  jal         func_815098
    ctx->pc = 0x77DAC8u;
    SET_GPR_U32(ctx, 31, 0x77DAD0u);
    ctx->pc = 0x77DACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77DAC8u;
    // 0x77dacc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815098u, 0x77DAC8u, 0x77DAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77DAD0u;
label_77dad0:
    // 0x77dad0: 0x261000d4  addiu       $s0, $s0, 0xD4
    ctx->pc = 0x77dad0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 212));
    // 0x77dad4: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x77dad4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x77dad8: 0x0  nop
    ctx->pc = 0x77dad8u;
    // NOP
    // 0x77dadc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x77DADCu;
    {
        const bool branch_taken_0x77dadc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x77DAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77DADCu;
        // 0x77dae0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77dadc) {
            ctx->pc = 0x77DAC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_77dac8;
        }
    }
    ctx->pc = 0x77DAE4u;
label_77dae4:
    // 0x77dae4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x77dae4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x77dae8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x77dae8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x77daec: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x77daecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x77daf0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x77daf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x77daf4: 0x3e00008  jr          $ra
    ctx->pc = 0x77DAF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77DAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77DAF4u;
        // 0x77daf8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77DAF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77DAFCu;
    // 0x77dafc: 0x0  nop
    ctx->pc = 0x77dafcu;
    // NOP
}
