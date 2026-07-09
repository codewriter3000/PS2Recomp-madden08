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

// Function: sub_0038DAA0
// Address: 0x38daa0 - 0x38daf8
void sub_0038DAA0_0x38daa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0038DAA0_0x38daa0");
#endif

    switch (ctx->pc) {
        case 0x38daa0u: goto label_38daa0;
        case 0x38daa4u: goto label_38daa4;
        case 0x38daa8u: goto label_38daa8;
        case 0x38daacu: goto label_38daac;
        case 0x38dab0u: goto label_38dab0;
        case 0x38dab4u: goto label_38dab4;
        case 0x38dab8u: goto label_38dab8;
        case 0x38dabcu: goto label_38dabc;
        case 0x38dac0u: goto label_38dac0;
        case 0x38dac4u: goto label_38dac4;
        case 0x38dac8u: goto label_38dac8;
        case 0x38daccu: goto label_38dacc;
        case 0x38dad0u: goto label_38dad0;
        case 0x38dad4u: goto label_38dad4;
        case 0x38dad8u: goto label_38dad8;
        case 0x38dadcu: goto label_38dadc;
        case 0x38dae0u: goto label_38dae0;
        case 0x38dae4u: goto label_38dae4;
        case 0x38dae8u: goto label_38dae8;
        case 0x38daecu: goto label_38daec;
        case 0x38daf0u: goto label_38daf0;
        case 0x38daf4u: goto label_38daf4;
        default: break;
    }

    ctx->pc = 0x38daa0u;

label_38daa0:
    // 0x38daa0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x38daa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_38daa4:
    // 0x38daa4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x38daa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_38daa8:
    // 0x38daa8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x38daa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_38daac:
    // 0x38daac: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x38daacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_38dab0:
    // 0x38dab0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38dab0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38dab4:
    // 0x38dab4: 0xc0e3550  jal         func_38D540
label_38dab8:
    if (ctx->pc == 0x38DAB8u) {
        ctx->pc = 0x38DAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DAB4u;
        // 0x38dab8: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38DABCu;
        goto label_38dabc;
    }
    ctx->pc = 0x38DAB4u;
    SET_GPR_U32(ctx, 31, 0x38DABCu);
    ctx->pc = 0x38DAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38DAB4u;
    // 0x38dab8: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38D540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38D540u, 0x38DAB4u, 0x38DABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38DABCu;
label_38dabc:
    // 0x38dabc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x38dabcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38dac0:
    // 0x38dac0: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x38dac0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_38dac4:
    // 0x38dac4: 0x8c650024  lw          $a1, 0x24($v1)
    ctx->pc = 0x38dac4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_38dac8:
    // 0x38dac8: 0xa0f809  jalr        $a1
label_38dacc:
    if (ctx->pc == 0x38DACCu) {
        ctx->pc = 0x38DACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DAC8u;
        // 0x38dacc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38DAD0u;
        goto label_38dad0;
    }
    ctx->pc = 0x38DAC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38DAD0u);
        ctx->pc = 0x38DACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DAC8u;
        // 0x38dacc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38DAC8u, 0x38DAD0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38DAD0u;
label_38dad0:
    // 0x38dad0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x38dad0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38dad4:
    // 0x38dad4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x38dad4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38dad8:
    // 0x38dad8: 0xc117104  jal         func_45C410
label_38dadc:
    if (ctx->pc == 0x38DADCu) {
        ctx->pc = 0x38DADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DAD8u;
        // 0x38dadc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38DAE0u;
        goto label_38dae0;
    }
    ctx->pc = 0x38DAD8u;
    SET_GPR_U32(ctx, 31, 0x38DAE0u);
    ctx->pc = 0x38DADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38DAD8u;
    // 0x38dadc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x38DAD8u, 0x38DAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38DAE0u;
label_38dae0:
    // 0x38dae0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x38dae0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38dae4:
    // 0x38dae4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x38dae4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38dae8:
    // 0x38dae8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38dae8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38daec:
    // 0x38daec: 0x3e00008  jr          $ra
label_38daf0:
    if (ctx->pc == 0x38DAF0u) {
        ctx->pc = 0x38DAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DAECu;
        // 0x38daf0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38DAF4u;
        goto label_38daf4;
    }
    ctx->pc = 0x38DAECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38DAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DAECu;
        // 0x38daf0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38DAECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38DAF4u;
label_38daf4:
    // 0x38daf4: 0x0  nop
    ctx->pc = 0x38daf4u;
    // NOP
}
