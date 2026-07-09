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

// Function: FUN_006db1f8
// Address: 0x6db1f8 - 0x6db258
void FUN_006db1f8_0x6db1f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006db1f8_0x6db1f8");
#endif

    switch (ctx->pc) {
        case 0x6db220u: goto label_6db220;
        case 0x6db230u: goto label_6db230;
        default: break;
    }

    ctx->pc = 0x6db1f8u;

    // 0x6db1f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6db1f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6db1fc: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x6db1fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6db200: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6db200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6db204: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x6db204u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6db208: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6db208u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6db20c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6db20cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6db210: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x6db210u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6db214: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6db214u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6db218: 0xc1b6c5e  jal         func_6DB178
    ctx->pc = 0x6DB218u;
    SET_GPR_U32(ctx, 31, 0x6DB220u);
    ctx->pc = 0x6DB21Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DB218u;
    // 0x6db21c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DB178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DB178u, 0x6DB218u, 0x6DB220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DB220u;
label_6db220:
    // 0x6db220: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6DB220u;
    {
        const bool branch_taken_0x6db220 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DB224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DB220u;
        // 0x6db224: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6db220) {
            ctx->pc = 0x6DB244u;
            goto label_6db244;
        }
    }
    ctx->pc = 0x6DB228u;
    // 0x6db228: 0xc1b6c6e  jal         func_6DB1B8
    ctx->pc = 0x6DB228u;
    SET_GPR_U32(ctx, 31, 0x6DB230u);
    ctx->pc = 0x6DB22Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DB228u;
    // 0x6db22c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DB1B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DB1B8u, 0x6DB228u, 0x6DB230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DB230u;
label_6db230:
    // 0x6db230: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6db230u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6db234: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x6DB234u;
    {
        const bool branch_taken_0x6db234 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DB238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DB234u;
        // 0x6db238: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6db234) {
            ctx->pc = 0x6DB244u;
            goto label_6db244;
        }
    }
    ctx->pc = 0x6DB23Cu;
    // 0x6db23c: 0xac710008  sw          $s1, 0x8($v1)
    ctx->pc = 0x6db23cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 17));
    // 0x6db240: 0xa062000c  sb          $v0, 0xC($v1)
    ctx->pc = 0x6db240u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 12), (uint8_t)GPR_U32(ctx, 2));
label_6db244:
    // 0x6db244: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6db244u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6db248: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6db248u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6db24c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6db24cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6db250: 0x3e00008  jr          $ra
    ctx->pc = 0x6DB250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DB254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DB250u;
        // 0x6db254: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DB250u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DB258u;
}
