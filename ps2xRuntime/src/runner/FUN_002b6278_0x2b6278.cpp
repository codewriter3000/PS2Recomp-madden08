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

// Function: FUN_002b6278
// Address: 0x2b6278 - 0x2b62b0
void FUN_002b6278_0x2b6278(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b6278_0x2b6278");
#endif

    switch (ctx->pc) {
        case 0x2b628cu: goto label_2b628c;
        case 0x2b62a4u: goto label_2b62a4;
        default: break;
    }

    ctx->pc = 0x2b6278u;

    // 0x2b6278: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2b6278u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2b627c: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2B627Cu;
    {
        const bool branch_taken_0x2b627c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B6280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B627Cu;
        // 0x2b6280: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b627c) {
            ctx->pc = 0x2B62A4u;
            goto label_2b62a4;
        }
    }
    ctx->pc = 0x2B6284u;
    // 0x2b6284: 0xc0ad910  jal         func_2B6440
    ctx->pc = 0x2B6284u;
    SET_GPR_U32(ctx, 31, 0x2B628Cu);
    ctx->pc = 0x2B6440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B6440u, 0x2B6284u, 0x2B628Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B628Cu;
label_2b628c:
    // 0x2b628c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2b628cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6290: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2b6290u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2b6294: 0x10820004  beq         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2B6294u;
    {
        const bool branch_taken_0x2b6294 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B6298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6294u;
        // 0x2b6298: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6294) {
            ctx->pc = 0x2B62A8u;
            goto label_2b62a8;
        }
    }
    ctx->pc = 0x2B629Cu;
    // 0x2b629c: 0xc09785a  jal         func_25E168
    ctx->pc = 0x2B629Cu;
    SET_GPR_U32(ctx, 31, 0x2B62A4u);
    ctx->pc = 0x25E168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25E168u, 0x2B629Cu, 0x2B62A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B62A4u;
label_2b62a4:
    // 0x2b62a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b62a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2b62a8:
    // 0x2b62a8: 0x3e00008  jr          $ra
    ctx->pc = 0x2B62A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B62ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B62A8u;
        // 0x2b62ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B62A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B62B0u;
}
