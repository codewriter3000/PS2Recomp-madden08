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

// Function: FUN_00399618
// Address: 0x399618 - 0x399660
void FUN_00399618_0x399618(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00399618_0x399618");
#endif

    switch (ctx->pc) {
        case 0x399630u: goto label_399630;
        case 0x39963cu: goto label_39963c;
        case 0x399644u: goto label_399644;
        case 0x399654u: goto label_399654;
        default: break;
    }

    ctx->pc = 0x399618u;

    // 0x399618: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x399618u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39961c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39961cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x399620: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x399620u;
    {
        const bool branch_taken_0x399620 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x399624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399620u;
        // 0x399624: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x399620) {
            ctx->pc = 0x39964Cu;
            goto label_39964c;
        }
    }
    ctx->pc = 0x399628u;
    // 0x399628: 0xc0e94c8  jal         func_3A5320
    ctx->pc = 0x399628u;
    SET_GPR_U32(ctx, 31, 0x399630u);
    ctx->pc = 0x39962Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399628u;
    // 0x39962c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5320u, 0x399628u, 0x399630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399630u;
label_399630:
    // 0x399630: 0x8f8436f8  lw          $a0, 0x36F8($gp)
    ctx->pc = 0x399630u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14072)));
    // 0x399634: 0xc0e96fe  jal         func_3A5BF8
    ctx->pc = 0x399634u;
    SET_GPR_U32(ctx, 31, 0x39963Cu);
    ctx->pc = 0x399638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399634u;
    // 0x399638: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5BF8u, 0x399634u, 0x39963Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39963Cu;
label_39963c:
    // 0x39963c: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x39963Cu;
    SET_GPR_U32(ctx, 31, 0x399644u);
    ctx->pc = 0x399640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39963Cu;
    // 0x399640: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39963Cu, 0x399644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399644u;
label_399644:
    // 0x399644: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x399644u;
    {
        const bool branch_taken_0x399644 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x399648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399644u;
        // 0x399648: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x399644) {
            ctx->pc = 0x399658u;
            goto label_399658;
        }
    }
    ctx->pc = 0x39964Cu;
label_39964c:
    // 0x39964c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39964Cu;
    SET_GPR_U32(ctx, 31, 0x399654u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39964Cu, 0x399654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399654u;
label_399654:
    // 0x399654: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x399654u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_399658:
    // 0x399658: 0x3e00008  jr          $ra
    ctx->pc = 0x399658u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39965Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399658u;
        // 0x39965c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x399658u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x399660u;
}
