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

// Function: FUN_0044d1e0
// Address: 0x44d1e0 - 0x44d24c
void FUN_0044d1e0_0x44d1e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0044d1e0_0x44d1e0");
#endif

    switch (ctx->pc) {
        case 0x44d20cu: goto label_44d20c;
        default: break;
    }

    ctx->pc = 0x44d1e0u;

    // 0x44d1e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x44d1e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x44d1e4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x44d1e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44d1e8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x44d1e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x44d1ec: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44d1ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x44d1f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x44d1f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x44d1f4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x44d1f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44d1f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44d1f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x44d1fc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x44d1fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44d200: 0x24a5e778  addiu       $a1, $a1, -0x1888
    ctx->pc = 0x44d200u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961016));
    // 0x44d204: 0xc1eb944  jal         func_7AE510
    ctx->pc = 0x44D204u;
    SET_GPR_U32(ctx, 31, 0x44D20Cu);
    ctx->pc = 0x44D208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44D204u;
    // 0x44d208: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x44D204u, 0x44D20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44D20Cu;
label_44d20c:
    // 0x44d20c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x44D20Cu;
    {
        const bool branch_taken_0x44d20c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x44D210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D20Cu;
        // 0x44d210: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d20c) {
            ctx->pc = 0x44D238u;
            goto label_44d238;
        }
    }
    ctx->pc = 0x44D214u;
    // 0x44d214: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x44d214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x44d218: 0x52020006  beql        $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x44D218u;
    {
        const bool branch_taken_0x44d218 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x44d218) {
            ctx->pc = 0x44D21Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x44D218u;
            // 0x44d21c: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x44D234u;
            goto label_44d234;
        }
    }
    ctx->pc = 0x44D220u;
    // 0x44d220: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x44D220u;
    {
        const bool branch_taken_0x44d220 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x44D224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D220u;
        // 0x44d224: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d220) {
            ctx->pc = 0x44D230u;
            goto label_44d230;
        }
    }
    ctx->pc = 0x44D228u;
    // 0x44d228: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x44D228u;
    {
        const bool branch_taken_0x44d228 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x44D22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D228u;
        // 0x44d22c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d228) {
            ctx->pc = 0x44D234u;
            goto label_44d234;
        }
    }
    ctx->pc = 0x44D230u;
label_44d230:
    // 0x44d230: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x44d230u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_44d234:
    // 0x44d234: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x44d234u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_44d238:
    // 0x44d238: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x44d238u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x44d23c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x44d23cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x44d240: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44d240u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x44d244: 0x3e00008  jr          $ra
    ctx->pc = 0x44D244u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D244u;
        // 0x44d248: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D244u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D24Cu;
}
