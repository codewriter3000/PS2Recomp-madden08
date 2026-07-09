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

// Function: sub_0058ADC8
// Address: 0x58adc8 - 0x58ae20
void sub_0058ADC8_0x58adc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0058ADC8_0x58adc8");
#endif

    switch (ctx->pc) {
        case 0x58adfcu: goto label_58adfc;
        case 0x58ae0cu: goto label_58ae0c;
        default: break;
    }

    ctx->pc = 0x58adc8u;

    // 0x58adc8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x58adc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x58adcc: 0x3c080086  lui         $t0, 0x86
    ctx->pc = 0x58adccu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)134 << 16));
    // 0x58add0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x58add0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x58add4: 0x250846d0  addiu       $t0, $t0, 0x46D0
    ctx->pc = 0x58add4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 18128));
    // 0x58add8: 0x529c0  sll         $a1, $a1, 7
    ctx->pc = 0x58add8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 7));
    // 0x58addc: 0x24900704  addiu       $s0, $a0, 0x704
    ctx->pc = 0x58addcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 1796));
    // 0x58ade0: 0xa83821  addu        $a3, $a1, $t0
    ctx->pc = 0x58ade0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x58ade4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58ade4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58ade8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x58ade8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58adec: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x58adecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x58adf0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x58adf0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58adf4: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x58ADF4u;
    SET_GPR_U32(ctx, 31, 0x58ADFCu);
    ctx->pc = 0x58ADF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58ADF4u;
    // 0x58adf8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x58ADF4u, 0x58ADFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58ADFCu;
label_58adfc:
    // 0x58adfc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x58adfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58ae00: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x58ae00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x58ae04: 0xc2050a0  jal         func_814280
    ctx->pc = 0x58AE04u;
    SET_GPR_U32(ctx, 31, 0x58AE0Cu);
    ctx->pc = 0x58AE08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58AE04u;
    // 0x58ae08: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814280u, 0x58AE04u, 0x58AE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58AE0Cu;
label_58ae0c:
    // 0x58ae0c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x58ae0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x58ae10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58ae10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58ae14: 0x3e00008  jr          $ra
    ctx->pc = 0x58AE14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58AE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58AE14u;
        // 0x58ae18: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58AE14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58AE1Cu;
    // 0x58ae1c: 0x0  nop
    ctx->pc = 0x58ae1cu;
    // NOP
}
