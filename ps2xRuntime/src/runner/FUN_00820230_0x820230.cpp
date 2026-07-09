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

// Function: FUN_00820230
// Address: 0x820230 - 0x820298
void FUN_00820230_0x820230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00820230_0x820230");
#endif

    switch (ctx->pc) {
        case 0x820260u: goto label_820260;
        case 0x820268u: goto label_820268;
        case 0x820280u: goto label_820280;
        default: break;
    }

    ctx->pc = 0x820230u;

    // 0x820230: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x820230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x820234: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x820234u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x820238: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x820238u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x82023c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x82023cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x820240: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x820240u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x820244: 0x40106000  mfc0        $s0, Status
    ctx->pc = 0x820244u;
    SET_GPR_S32(ctx, 16, (int32_t)ctx->cop0_status);
    // 0x820248: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x820248u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x82024c: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x82024cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x820250: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x820250u;
    {
        const bool branch_taken_0x820250 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x820250) {
            ctx->pc = 0x820260u;
            goto label_820260;
        }
    }
    ctx->pc = 0x820258u;
    // 0x820258: 0xc2092e2  jal         func_824B88
    ctx->pc = 0x820258u;
    SET_GPR_U32(ctx, 31, 0x820260u);
    ctx->pc = 0x824B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824B88u, 0x820258u, 0x820260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x820260u;
label_820260:
    // 0x820260: 0xc207d44  jal         func_81F510
    ctx->pc = 0x820260u;
    SET_GPR_U32(ctx, 31, 0x820268u);
    ctx->pc = 0x820264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x820260u;
    // 0x820264: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F510u, 0x820260u, 0x820268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x820268u;
label_820268:
    // 0x820268: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x820268u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82026c: 0xf  sync
    ctx->pc = 0x82026cu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x820270: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x820270u;
    {
        const bool branch_taken_0x820270 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x820274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x820270u;
        // 0x820274: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x820270) {
            ctx->pc = 0x820284u;
            goto label_820284;
        }
    }
    ctx->pc = 0x820278u;
    // 0x820278: 0xc2092f6  jal         func_824BD8
    ctx->pc = 0x820278u;
    SET_GPR_U32(ctx, 31, 0x820280u);
    ctx->pc = 0x824BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824BD8u, 0x820278u, 0x820280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x820280u;
label_820280:
    // 0x820280: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x820280u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_820284:
    // 0x820284: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x820284u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x820288: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x820288u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x82028c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x82028cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x820290: 0x3e00008  jr          $ra
    ctx->pc = 0x820290u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x820294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x820290u;
        // 0x820294: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x820290u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x820298u;
}
