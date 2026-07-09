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

// Function: sub_007EDEE8
// Address: 0x7edee8 - 0x7edf58
void sub_007EDEE8_0x7edee8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007EDEE8_0x7edee8");
#endif

    switch (ctx->pc) {
        case 0x7edf10u: goto label_7edf10;
        case 0x7edf2cu: goto label_7edf2c;
        case 0x7edf3cu: goto label_7edf3c;
        default: break;
    }

    ctx->pc = 0x7edee8u;

    // 0x7edee8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7edee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7edeec: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7edeecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7edef0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7edef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7edef4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7edef4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7edef8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7edef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7edefc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7edefcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7edf00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7edf00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7edf04: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7edf04u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7edf08: 0xc1fb04a  jal         func_7EC128
    ctx->pc = 0x7EDF08u;
    SET_GPR_U32(ctx, 31, 0x7EDF10u);
    ctx->pc = 0x7EDF0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EDF08u;
    // 0x7edf0c: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC128u, 0x7EDF08u, 0x7EDF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EDF10u;
label_7edf10:
    // 0x7edf10: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7edf10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7edf14: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7EDF14u;
    {
        const bool branch_taken_0x7edf14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EDF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EDF14u;
        // 0x7edf18: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7edf14) {
            ctx->pc = 0x7EDF3Cu;
            goto label_7edf3c;
        }
    }
    ctx->pc = 0x7EDF1Cu;
    // 0x7edf1c: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x7edf1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x7edf20: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7edf20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7edf24: 0xc1faefe  jal         func_7EBBF8
    ctx->pc = 0x7EDF24u;
    SET_GPR_U32(ctx, 31, 0x7EDF2Cu);
    ctx->pc = 0x7EDF28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EDF24u;
    // 0x7edf28: 0xaf821f98  sw          $v0, 0x1F98($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 8088), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBBF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBBF8u, 0x7EDF24u, 0x7EDF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EDF2Cu;
label_7edf2c:
    // 0x7edf2c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7EDF2Cu;
    {
        const bool branch_taken_0x7edf2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EDF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EDF2Cu;
        // 0x7edf30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7edf2c) {
            ctx->pc = 0x7EDF3Cu;
            goto label_7edf3c;
        }
    }
    ctx->pc = 0x7EDF34u;
    // 0x7edf34: 0xc1fbbb2  jal         func_7EEEC8
    ctx->pc = 0x7EDF34u;
    SET_GPR_U32(ctx, 31, 0x7EDF3Cu);
    ctx->pc = 0x7EDF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EDF34u;
    // 0x7edf38: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EEEC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EEEC8u, 0x7EDF34u, 0x7EDF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EDF3Cu;
label_7edf3c:
    // 0x7edf3c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7edf3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7edf40: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7edf40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7edf44: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7edf44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7edf48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7edf48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7edf4c: 0x3e00008  jr          $ra
    ctx->pc = 0x7EDF4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EDF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EDF4Cu;
        // 0x7edf50: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EDF4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EDF54u;
    // 0x7edf54: 0x0  nop
    ctx->pc = 0x7edf54u;
    // NOP
}
