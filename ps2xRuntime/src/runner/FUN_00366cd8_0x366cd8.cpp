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

// Function: FUN_00366cd8
// Address: 0x366cd8 - 0x366d3c
void FUN_00366cd8_0x366cd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00366cd8_0x366cd8");
#endif

    switch (ctx->pc) {
        case 0x366d10u: goto label_366d10;
        case 0x366d24u: goto label_366d24;
        default: break;
    }

    ctx->pc = 0x366cd8u;

    // 0x366cd8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x366cd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x366cdc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x366cdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x366ce0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x366ce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x366ce4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x366ce4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x366ce8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x366ce8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x366cec: 0x8e060014  lw          $a2, 0x14($s0)
    ctx->pc = 0x366cecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x366cf0: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x366CF0u;
    {
        const bool branch_taken_0x366cf0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x366CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366CF0u;
        // 0x366cf4: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x366cf0) {
            ctx->pc = 0x366D10u;
            goto label_366d10;
        }
    }
    ctx->pc = 0x366CF8u;
    // 0x366cf8: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x366cf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x366cfc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x366cfcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x366d00: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x366d00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x366d04: 0x8c680030  lw          $t0, 0x30($v1)
    ctx->pc = 0x366d04u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x366d08: 0xc0d9b18  jal         func_366C60
    ctx->pc = 0x366D08u;
    SET_GPR_U32(ctx, 31, 0x366D10u);
    ctx->pc = 0x366D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x366D08u;
    // 0x366d0c: 0x8d0400ac  lw          $a0, 0xAC($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 172)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x366C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x366C60u, 0x366D08u, 0x366D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x366D10u;
label_366d10:
    // 0x366d10: 0x8e110010  lw          $s1, 0x10($s0)
    ctx->pc = 0x366d10u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x366d14: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x366D14u;
    {
        const bool branch_taken_0x366d14 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x366D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366D14u;
        // 0x366d18: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x366d14) {
            ctx->pc = 0x366D28u;
            goto label_366d28;
        }
    }
    ctx->pc = 0x366D1Cu;
    // 0x366d1c: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x366D1Cu;
    SET_GPR_U32(ctx, 31, 0x366D24u);
    ctx->pc = 0x366D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x366D1Cu;
    // 0x366d20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x366D1Cu, 0x366D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x366D24u;
label_366d24:
    // 0x366d24: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x366d24u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_366d28:
    // 0x366d28: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x366d28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x366d2c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x366d2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x366d30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x366d30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x366d34: 0x3e00008  jr          $ra
    ctx->pc = 0x366D34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x366D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366D34u;
        // 0x366d38: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x366D34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x366D3Cu;
}
