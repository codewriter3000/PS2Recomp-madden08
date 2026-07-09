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

// Function: FUN_007f77c8
// Address: 0x7f77c8 - 0x7f7830
void FUN_007f77c8_0x7f77c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f77c8_0x7f77c8");
#endif

    switch (ctx->pc) {
        case 0x7f77fcu: goto label_7f77fc;
        default: break;
    }

    ctx->pc = 0x7f77c8u;

    // 0x7f77c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7f77c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7f77cc: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x7f77ccu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x7f77d0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7f77d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7f77d4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7f77d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7f77d8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7f77d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f77dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f77dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f77e0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7f77e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f77e4: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x7f77e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f77e8: 0x10e00002  beqz        $a3, . + 4 + (0x2 << 2)
    ctx->pc = 0x7F77E8u;
    {
        const bool branch_taken_0x7f77e8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F77ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F77E8u;
        // 0x7f77ec: 0x2405002a  addiu       $a1, $zero, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f77e8) {
            ctx->pc = 0x7F77F4u;
            goto label_7f77f4;
        }
    }
    ctx->pc = 0x7F77F0u;
    // 0x7f77f0: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x7f77f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
label_7f77f4:
    // 0x7f77f4: 0xc1edaea  jal         func_7B6BA8
    ctx->pc = 0x7F77F4u;
    SET_GPR_U32(ctx, 31, 0x7F77FCu);
    ctx->pc = 0x7B6BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6BA8u, 0x7F77F4u, 0x7F77FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F77FCu;
label_7f77fc:
    // 0x7f77fc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7f77fcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7800: 0x4600005  bltz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7F7800u;
    {
        const bool branch_taken_0x7f7800 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x7F7804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7800u;
        // 0x7f7804: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7800) {
            ctx->pc = 0x7F7818u;
            goto label_7f7818;
        }
    }
    ctx->pc = 0x7F7808u;
    // 0x7f7808: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x7f7808u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
    // 0x7f780c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x7f780cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x7f7810: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7F7810u;
    {
        const bool branch_taken_0x7f7810 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F7814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7810u;
        // 0x7f7814: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7810) {
            ctx->pc = 0x7F781Cu;
            goto label_7f781c;
        }
    }
    ctx->pc = 0x7F7818u;
label_7f7818:
    // 0x7f7818: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x7f7818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_7f781c:
    // 0x7f781c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7f781cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f7820: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7f7820u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f7824: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f7824u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f7828: 0x3e00008  jr          $ra
    ctx->pc = 0x7F7828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F782Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7828u;
        // 0x7f782c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F7828u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F7830u;
}
