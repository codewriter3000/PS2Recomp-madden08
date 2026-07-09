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

// Function: FUN_003a2208
// Address: 0x3a2208 - 0x3a2250
void FUN_003a2208_0x3a2208(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a2208_0x3a2208");
#endif

    switch (ctx->pc) {
        case 0x3a2220u: goto label_3a2220;
        case 0x3a222cu: goto label_3a222c;
        case 0x3a2234u: goto label_3a2234;
        case 0x3a2244u: goto label_3a2244;
        default: break;
    }

    ctx->pc = 0x3a2208u;

    // 0x3a2208: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a2208u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a220c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a220cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a2210: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x3A2210u;
    {
        const bool branch_taken_0x3a2210 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A2214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2210u;
        // 0x3a2214: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a2210) {
            ctx->pc = 0x3A223Cu;
            goto label_3a223c;
        }
    }
    ctx->pc = 0x3A2218u;
    // 0x3a2218: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3A2218u;
    SET_GPR_U32(ctx, 31, 0x3A2220u);
    ctx->pc = 0x3A221Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2218u;
    // 0x3a221c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A2218u, 0x3A2220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2220u;
label_3a2220:
    // 0x3a2220: 0x8f843e90  lw          $a0, 0x3E90($gp)
    ctx->pc = 0x3a2220u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16016)));
    // 0x3a2224: 0xc0ea7cc  jal         func_3A9F30
    ctx->pc = 0x3A2224u;
    SET_GPR_U32(ctx, 31, 0x3A222Cu);
    ctx->pc = 0x3A2228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2224u;
    // 0x3a2228: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A9F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A9F30u, 0x3A2224u, 0x3A222Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A222Cu;
label_3a222c:
    // 0x3a222c: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3A222Cu;
    SET_GPR_U32(ctx, 31, 0x3A2234u);
    ctx->pc = 0x3A2230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A222Cu;
    // 0x3a2230: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A222Cu, 0x3A2234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2234u;
label_3a2234:
    // 0x3a2234: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3A2234u;
    {
        const bool branch_taken_0x3a2234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A2238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2234u;
        // 0x3a2238: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a2234) {
            ctx->pc = 0x3A2248u;
            goto label_3a2248;
        }
    }
    ctx->pc = 0x3A223Cu;
label_3a223c:
    // 0x3a223c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A223Cu;
    SET_GPR_U32(ctx, 31, 0x3A2244u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A223Cu, 0x3A2244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2244u;
label_3a2244:
    // 0x3a2244: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a2244u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a2248:
    // 0x3a2248: 0x3e00008  jr          $ra
    ctx->pc = 0x3A2248u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A224Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2248u;
        // 0x3a224c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A2248u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A2250u;
}
