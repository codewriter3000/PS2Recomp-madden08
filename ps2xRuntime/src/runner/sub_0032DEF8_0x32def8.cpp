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

// Function: sub_0032DEF8
// Address: 0x32def8 - 0x32df58
void sub_0032DEF8_0x32def8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032DEF8_0x32def8");
#endif

    switch (ctx->pc) {
        case 0x32df10u: goto label_32df10;
        case 0x32df24u: goto label_32df24;
        case 0x32df2cu: goto label_32df2c;
        case 0x32df3cu: goto label_32df3c;
        default: break;
    }

    ctx->pc = 0x32def8u;

    // 0x32def8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x32def8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x32defc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x32defcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x32df00: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x32df00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x32df04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32df04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32df08: 0xc0cb7d6  jal         func_32DF58
    ctx->pc = 0x32DF08u;
    SET_GPR_U32(ctx, 31, 0x32DF10u);
    ctx->pc = 0x32DF0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32DF08u;
    // 0x32df0c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32DF58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32DF58u, 0x32DF08u, 0x32DF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32DF10u;
label_32df10:
    // 0x32df10: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x32df10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32df14: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x32DF14u;
    {
        const bool branch_taken_0x32df14 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x32DF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32DF14u;
        // 0x32df18: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32df14) {
            ctx->pc = 0x32DF40u;
            goto label_32df40;
        }
    }
    ctx->pc = 0x32DF1Cu;
    // 0x32df1c: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x32DF1Cu;
    SET_GPR_U32(ctx, 31, 0x32DF24u);
    ctx->pc = 0x32DF20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32DF1Cu;
    // 0x32df20: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x32DF1Cu, 0x32DF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32DF24u;
label_32df24:
    // 0x32df24: 0xc0cae30  jal         func_32B8C0
    ctx->pc = 0x32DF24u;
    SET_GPR_U32(ctx, 31, 0x32DF2Cu);
    ctx->pc = 0x32DF28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32DF24u;
    // 0x32df28: 0x24440001  addiu       $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32B8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32B8C0u, 0x32DF24u, 0x32DF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32DF2Cu;
label_32df2c:
    // 0x32df2c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x32df2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32df30: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x32df30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32df34: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x32DF34u;
    SET_GPR_U32(ctx, 31, 0x32DF3Cu);
    ctx->pc = 0x32DF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32DF34u;
    // 0x32df38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x32DF34u, 0x32DF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32DF3Cu;
label_32df3c:
    // 0x32df3c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x32df3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_32df40:
    // 0x32df40: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x32df40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32df44: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x32df44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x32df48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32df48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32df4c: 0x3e00008  jr          $ra
    ctx->pc = 0x32DF4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32DF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32DF4Cu;
        // 0x32df50: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32DF4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32DF54u;
    // 0x32df54: 0x0  nop
    ctx->pc = 0x32df54u;
    // NOP
}
