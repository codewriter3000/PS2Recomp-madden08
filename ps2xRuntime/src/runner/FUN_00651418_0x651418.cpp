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

// Function: FUN_00651418
// Address: 0x651418 - 0x651488
void FUN_00651418_0x651418(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00651418_0x651418");
#endif

    switch (ctx->pc) {
        case 0x651444u: goto label_651444;
        case 0x651458u: goto label_651458;
        default: break;
    }

    ctx->pc = 0x651418u;

    // 0x651418: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x651418u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x65141c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x65141cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x651420: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x651420u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x651424: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x651424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x651428: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x651428u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x65142c: 0x24a57630  addiu       $a1, $a1, 0x7630
    ctx->pc = 0x65142cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30256));
    // 0x651430: 0xa782a090  sh          $v0, -0x5F70($gp)
    ctx->pc = 0x651430u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294942864), (uint16_t)GPR_U32(ctx, 2));
    // 0x651434: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x651434u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x651438: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x651438u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x65143c: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x65143Cu;
    SET_GPR_U32(ctx, 31, 0x651444u);
    ctx->pc = 0x651440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65143Cu;
    // 0x651440: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x65143Cu, 0x651444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x651444u;
label_651444:
    // 0x651444: 0x9783a090  lhu         $v1, -0x5F70($gp)
    ctx->pc = 0x651444u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294942864)));
    // 0x651448: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x651448u;
    {
        const bool branch_taken_0x651448 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x65144Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651448u;
        // 0x65144c: 0xaf82a08c  sw          $v0, -0x5F74($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942860), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x651448) {
            ctx->pc = 0x651474u;
            goto label_651474;
        }
    }
    ctx->pc = 0x651450u;
    // 0x651450: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x651450u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x651454: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x651454u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_651458:
    // 0x651458: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x651458u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
    // 0x65145c: 0xac700004  sw          $s0, 0x4($v1)
    ctx->pc = 0x65145cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 16));
    // 0x651460: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x651460u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x651464: 0x204102a  slt         $v0, $s0, $a0
    ctx->pc = 0x651464u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x651468: 0x0  nop
    ctx->pc = 0x651468u;
    // NOP
    // 0x65146c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x65146Cu;
    {
        const bool branch_taken_0x65146c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x651470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65146Cu;
        // 0x651470: 0x24630008  addiu       $v1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65146c) {
            ctx->pc = 0x651458u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_651458;
        }
    }
    ctx->pc = 0x651474u;
label_651474:
    // 0x651474: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x651474u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x651478: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x651478u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65147c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x65147cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x651480: 0x3e00008  jr          $ra
    ctx->pc = 0x651480u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x651484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651480u;
        // 0x651484: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x651480u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x651488u;
}
