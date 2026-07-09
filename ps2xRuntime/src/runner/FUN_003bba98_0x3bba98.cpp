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

// Function: FUN_003bba98
// Address: 0x3bba98 - 0x3bbb14
void FUN_003bba98_0x3bba98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003bba98_0x3bba98");
#endif

    switch (ctx->pc) {
        case 0x3bbabcu: goto label_3bbabc;
        case 0x3bbae0u: goto label_3bbae0;
        case 0x3bbb00u: goto label_3bbb00;
        default: break;
    }

    ctx->pc = 0x3bba98u;

    // 0x3bba98: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3bba98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3bba9c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3bba9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3bbaa0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3bbaa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3bbaa4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3bbaa4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bbaa8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bbaa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3bbaac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3bbaacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bbab0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3bbab0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bbab4: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3BBAB4u;
    SET_GPR_U32(ctx, 31, 0x3BBABCu);
    ctx->pc = 0x3BBAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BBAB4u;
    // 0x3bbab8: 0x8e24002c  lw          $a0, 0x2C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3BBAB4u, 0x3BBABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BBABCu;
label_3bbabc:
    // 0x3bbabc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x3bbabcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3bbac0: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3BBAC0u;
    {
        const bool branch_taken_0x3bbac0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x3BBAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBAC0u;
        // 0x3bbac4: 0xae20002c  sw          $zero, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bbac0) {
            ctx->pc = 0x3BBAE8u;
            goto label_3bbae8;
        }
    }
    ctx->pc = 0x3BBAC8u;
    // 0x3bbac8: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3bbac8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3bbacc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3bbaccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3bbad0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3bbad0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bbad4: 0x24a592c8  addiu       $a1, $a1, -0x6D38
    ctx->pc = 0x3bbad4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939336));
    // 0x3bbad8: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3BBAD8u;
    SET_GPR_U32(ctx, 31, 0x3BBAE0u);
    ctx->pc = 0x3BBADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BBAD8u;
    // 0x3bbadc: 0x24c62088  addiu       $a2, $a2, 0x2088 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3BBAD8u, 0x3BBAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BBAE0u;
label_3bbae0:
    // 0x3bbae0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x3BBAE0u;
    {
        const bool branch_taken_0x3bbae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BBAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBAE0u;
        // 0x3bbae4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bbae0) {
            ctx->pc = 0x3BBB04u;
            goto label_3bbb04;
        }
    }
    ctx->pc = 0x3BBAE8u;
label_3bbae8:
    // 0x3bbae8: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3bbae8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3bbaec: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3bbaecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3bbaf0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3bbaf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bbaf4: 0x24a59300  addiu       $a1, $a1, -0x6D00
    ctx->pc = 0x3bbaf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939392));
    // 0x3bbaf8: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3BBAF8u;
    SET_GPR_U32(ctx, 31, 0x3BBB00u);
    ctx->pc = 0x3BBAFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BBAF8u;
    // 0x3bbafc: 0x24c62088  addiu       $a2, $a2, 0x2088 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3BBAF8u, 0x3BBB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BBB00u;
label_3bbb00:
    // 0x3bbb00: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3bbb00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3bbb04:
    // 0x3bbb04: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3bbb04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3bbb08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bbb08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3bbb0c: 0x3e00008  jr          $ra
    ctx->pc = 0x3BBB0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BBB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBB0Cu;
        // 0x3bbb10: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BBB0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BBB14u;
}
