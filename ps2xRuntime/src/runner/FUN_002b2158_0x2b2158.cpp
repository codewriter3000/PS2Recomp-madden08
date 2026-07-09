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

// Function: FUN_002b2158
// Address: 0x2b2158 - 0x2b21a8
void FUN_002b2158_0x2b2158(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b2158_0x2b2158");
#endif

    switch (ctx->pc) {
        case 0x2b218cu: goto label_2b218c;
        case 0x2b219cu: goto label_2b219c;
        default: break;
    }

    ctx->pc = 0x2b2158u;

    // 0x2b2158: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2b2158u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b215c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2b215cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2b2160: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x2b2160u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2164: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b2164u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b2168: 0x10e00006  beqz        $a3, . + 4 + (0x6 << 2)
    ctx->pc = 0x2B2168u;
    {
        const bool branch_taken_0x2b2168 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B216Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2168u;
        // 0x2b216c: 0x100302d  daddu       $a2, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2168) {
            ctx->pc = 0x2B2184u;
            goto label_2b2184;
        }
    }
    ctx->pc = 0x2B2170u;
    // 0x2b2170: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2b2170u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b2174: 0x10e20007  beq         $a3, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2B2174u;
    {
        const bool branch_taken_0x2b2174 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B2178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2174u;
        // 0x2b2178: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2174) {
            ctx->pc = 0x2B2194u;
            goto label_2b2194;
        }
    }
    ctx->pc = 0x2B217Cu;
    // 0x2b217c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2B217Cu;
    {
        const bool branch_taken_0x2b217c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b217c) {
            ctx->pc = 0x2B21A0u;
            goto label_2b21a0;
        }
    }
    ctx->pc = 0x2B2184u;
label_2b2184:
    // 0x2b2184: 0xc0ac59a  jal         func_2B1668
    ctx->pc = 0x2B2184u;
    SET_GPR_U32(ctx, 31, 0x2B218Cu);
    ctx->pc = 0x2B2188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2184u;
    // 0x2b2188: 0x120382d  daddu       $a3, $t1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B1668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B1668u, 0x2B2184u, 0x2B218Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B218Cu;
label_2b218c:
    // 0x2b218c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2B218Cu;
    {
        const bool branch_taken_0x2b218c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B2190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B218Cu;
        // 0x2b2190: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b218c) {
            ctx->pc = 0x2B21A0u;
            goto label_2b21a0;
        }
    }
    ctx->pc = 0x2B2194u;
label_2b2194:
    // 0x2b2194: 0xc0ac5b8  jal         func_2B16E0
    ctx->pc = 0x2B2194u;
    SET_GPR_U32(ctx, 31, 0x2B219Cu);
    ctx->pc = 0x2B2198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2194u;
    // 0x2b2198: 0x120382d  daddu       $a3, $t1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B16E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B16E0u, 0x2B2194u, 0x2B219Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B219Cu;
label_2b219c:
    // 0x2b219c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b219cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2b21a0:
    // 0x2b21a0: 0x3e00008  jr          $ra
    ctx->pc = 0x2B21A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B21A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B21A0u;
        // 0x2b21a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B21A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B21A8u;
}
