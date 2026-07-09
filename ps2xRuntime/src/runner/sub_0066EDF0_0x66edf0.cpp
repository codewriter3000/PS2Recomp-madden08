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

// Function: sub_0066EDF0
// Address: 0x66edf0 - 0x66ee58
void sub_0066EDF0_0x66edf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0066EDF0_0x66edf0");
#endif

    switch (ctx->pc) {
        case 0x66ee10u: goto label_66ee10;
        case 0x66ee24u: goto label_66ee24;
        case 0x66ee34u: goto label_66ee34;
        default: break;
    }

    ctx->pc = 0x66edf0u;

    // 0x66edf0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x66edf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x66edf4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x66edf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x66edf8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x66edf8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66edfc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x66edfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x66ee00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66ee00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x66ee04: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x66ee04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66ee08: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x66EE08u;
    SET_GPR_U32(ctx, 31, 0x66EE10u);
    ctx->pc = 0x66EE0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66EE08u;
    // 0x66ee0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x66EE08u, 0x66EE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66EE10u;
label_66ee10:
    // 0x66ee10: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x66ee10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x66ee14: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x66ee14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x66ee18: 0x24440001  addiu       $a0, $v0, 0x1
    ctx->pc = 0x66ee18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x66ee1c: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x66EE1Cu;
    SET_GPR_U32(ctx, 31, 0x66EE24u);
    ctx->pc = 0x66EE20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66EE1Cu;
    // 0x66ee20: 0x24a57c08  addiu       $a1, $a1, 0x7C08 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x66EE1Cu, 0x66EE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66EE24u;
label_66ee24:
    // 0x66ee24: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x66ee24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66ee28: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x66ee28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66ee2c: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x66EE2Cu;
    SET_GPR_U32(ctx, 31, 0x66EE34u);
    ctx->pc = 0x66EE30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66EE2Cu;
    // 0x66ee30: 0xaf82a4f0  sw          $v0, -0x5B10($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943984), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x66EE2Cu, 0x66EE34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66EE34u;
label_66ee34:
    // 0x66ee34: 0xaf91a4f4  sw          $s1, -0x5B0C($gp)
    ctx->pc = 0x66ee34u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943988), GPR_U32(ctx, 17));
    // 0x66ee38: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x66ee38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66ee3c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x66ee3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x66ee40: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x66ee40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x66ee44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66ee44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66ee48: 0x3e00008  jr          $ra
    ctx->pc = 0x66EE48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66EE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66EE48u;
        // 0x66ee4c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66EE48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66EE50u;
    // 0x66ee50: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x66ee50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x66ee54: 0x0  nop
    ctx->pc = 0x66ee54u;
    // NOP
}
