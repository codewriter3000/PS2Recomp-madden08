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

// Function: FUN_00748240
// Address: 0x748240 - 0x7482a0
void FUN_00748240_0x748240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00748240_0x748240");
#endif

    switch (ctx->pc) {
        case 0x74828cu: goto label_74828c;
        default: break;
    }

    ctx->pc = 0x748240u;

    // 0x748240: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x748240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x748244: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x748244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x748248: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x748248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x74824c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x74824cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x748250: 0x8c830044  lw          $v1, 0x44($a0)
    ctx->pc = 0x748250u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x748254: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x748254u;
    {
        const bool branch_taken_0x748254 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x748258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748254u;
        // 0x748258: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x748254) {
            ctx->pc = 0x748264u;
            goto label_748264;
        }
    }
    ctx->pc = 0x74825Cu;
    // 0x74825c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x74825Cu;
    {
        const bool branch_taken_0x74825c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x748260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74825Cu;
        // 0x748260: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74825c) {
            ctx->pc = 0x74828Cu;
            goto label_74828c;
        }
    }
    ctx->pc = 0x748264u;
label_748264:
    // 0x748264: 0x8c820048  lw          $v0, 0x48($a0)
    ctx->pc = 0x748264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
    // 0x748268: 0x14500009  bne         $v0, $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x748268u;
    {
        const bool branch_taken_0x748268 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x74826Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748268u;
        // 0x74826c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x748268) {
            ctx->pc = 0x748290u;
            goto label_748290;
        }
    }
    ctx->pc = 0x748270u;
    // 0x748270: 0x8c82004c  lw          $v0, 0x4C($a0)
    ctx->pc = 0x748270u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
    // 0x748274: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x748274u;
    {
        const bool branch_taken_0x748274 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x748278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748274u;
        // 0x748278: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x748274) {
            ctx->pc = 0x748284u;
            goto label_748284;
        }
    }
    ctx->pc = 0x74827Cu;
    // 0x74827c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x74827Cu;
    {
        const bool branch_taken_0x74827c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x748280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74827Cu;
        // 0x748280: 0xac82004c  sw          $v0, 0x4C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 76), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74827c) {
            ctx->pc = 0x74828Cu;
            goto label_74828c;
        }
    }
    ctx->pc = 0x748284u;
label_748284:
    // 0x748284: 0xc1d1f4e  jal         func_747D38
    ctx->pc = 0x748284u;
    SET_GPR_U32(ctx, 31, 0x74828Cu);
    ctx->pc = 0x747D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x747D38u, 0x748284u, 0x74828Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74828Cu;
label_74828c:
    // 0x74828c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x74828cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_748290:
    // 0x748290: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x748290u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x748294: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x748294u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x748298: 0x3e00008  jr          $ra
    ctx->pc = 0x748298u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74829Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748298u;
        // 0x74829c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x748298u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7482A0u;
}
