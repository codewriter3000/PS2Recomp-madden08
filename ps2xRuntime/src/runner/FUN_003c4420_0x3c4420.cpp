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

// Function: FUN_003c4420
// Address: 0x3c4420 - 0x3c4490
void FUN_003c4420_0x3c4420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c4420_0x3c4420");
#endif

    switch (ctx->pc) {
        case 0x3c4420u: goto label_3c4420;
        case 0x3c4424u: goto label_3c4424;
        case 0x3c4428u: goto label_3c4428;
        case 0x3c442cu: goto label_3c442c;
        case 0x3c4430u: goto label_3c4430;
        case 0x3c4434u: goto label_3c4434;
        case 0x3c4438u: goto label_3c4438;
        case 0x3c443cu: goto label_3c443c;
        case 0x3c4440u: goto label_3c4440;
        case 0x3c4444u: goto label_3c4444;
        case 0x3c4448u: goto label_3c4448;
        case 0x3c444cu: goto label_3c444c;
        case 0x3c4450u: goto label_3c4450;
        case 0x3c4454u: goto label_3c4454;
        case 0x3c4458u: goto label_3c4458;
        case 0x3c445cu: goto label_3c445c;
        case 0x3c4460u: goto label_3c4460;
        case 0x3c4464u: goto label_3c4464;
        case 0x3c4468u: goto label_3c4468;
        case 0x3c446cu: goto label_3c446c;
        case 0x3c4470u: goto label_3c4470;
        case 0x3c4474u: goto label_3c4474;
        case 0x3c4478u: goto label_3c4478;
        case 0x3c447cu: goto label_3c447c;
        case 0x3c4480u: goto label_3c4480;
        case 0x3c4484u: goto label_3c4484;
        case 0x3c4488u: goto label_3c4488;
        case 0x3c448cu: goto label_3c448c;
        default: break;
    }

    ctx->pc = 0x3c4420u;

label_3c4420:
    // 0x3c4420: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c4420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3c4424:
    // 0x3c4424: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c4424u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3c4428:
    // 0x3c4428: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_3c442c:
    if (ctx->pc == 0x3C442Cu) {
        ctx->pc = 0x3C442Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4428u;
        // 0x3c442c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4430u;
        goto label_3c4430;
    }
    ctx->pc = 0x3C4428u;
    {
        const bool branch_taken_0x3c4428 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3C442Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4428u;
        // 0x3c442c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c4428) {
            ctx->pc = 0x3C4440u;
            goto label_3c4440;
        }
    }
    ctx->pc = 0x3C4430u;
label_3c4430:
    // 0x3c4430: 0xc0e94f0  jal         func_3A53C0
label_3c4434:
    if (ctx->pc == 0x3C4434u) {
        ctx->pc = 0x3C4438u;
        goto label_3c4438;
    }
    ctx->pc = 0x3C4430u;
    SET_GPR_U32(ctx, 31, 0x3C4438u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C4430u, 0x3C4438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4438u;
label_3c4438:
    // 0x3c4438: 0x10000013  b           . + 4 + (0x13 << 2)
label_3c443c:
    if (ctx->pc == 0x3C443Cu) {
        ctx->pc = 0x3C443Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4438u;
        // 0x3c443c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4440u;
        goto label_3c4440;
    }
    ctx->pc = 0x3C4438u;
    {
        const bool branch_taken_0x3c4438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C443Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4438u;
        // 0x3c443c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c4438) {
            ctx->pc = 0x3C4488u;
            goto label_3c4488;
        }
    }
    ctx->pc = 0x3C4440u;
label_3c4440:
    // 0x3c4440: 0x8f824ad4  lw          $v0, 0x4AD4($gp)
    ctx->pc = 0x3c4440u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19156)));
label_3c4444:
    // 0x3c4444: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c4444u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c4448:
    // 0x3c4448: 0x8c650024  lw          $a1, 0x24($v1)
    ctx->pc = 0x3c4448u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3c444c:
    // 0x3c444c: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_3c4450:
    if (ctx->pc == 0x3C4450u) {
        ctx->pc = 0x3C4450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C444Cu;
        // 0x3c4450: 0x3c040091  lui         $a0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4454u;
        goto label_3c4454;
    }
    ctx->pc = 0x3C444Cu;
    {
        const bool branch_taken_0x3c444c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c444c) {
            ctx->pc = 0x3C4450u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C444Cu;
            // 0x3c4450: 0x3c040091  lui         $a0, 0x91 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C4470u;
            goto label_3c4470;
        }
    }
    ctx->pc = 0x3C4454u;
label_3c4454:
    // 0x3c4454: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3c4454u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3c4458:
    // 0x3c4458: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3c4458u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3c445c:
    // 0x3c445c: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3c445cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3c4460:
    // 0x3c4460: 0x40f809  jalr        $v0
label_3c4464:
    if (ctx->pc == 0x3C4464u) {
        ctx->pc = 0x3C4464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4460u;
        // 0x3c4464: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4468u;
        goto label_3c4468;
    }
    ctx->pc = 0x3C4460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C4468u);
        ctx->pc = 0x3C4464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4460u;
        // 0x3c4464: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C4460u, 0x3C4468u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C4468u;
label_3c4468:
    // 0x3c4468: 0x10000002  b           . + 4 + (0x2 << 2)
label_3c446c:
    if (ctx->pc == 0x3C446Cu) {
        ctx->pc = 0x3C446Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4468u;
        // 0x3c446c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4470u;
        goto label_3c4470;
    }
    ctx->pc = 0x3C4468u;
    {
        const bool branch_taken_0x3c4468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C446Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4468u;
        // 0x3c446c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c4468) {
            ctx->pc = 0x3C4474u;
            goto label_3c4474;
        }
    }
    ctx->pc = 0x3C4470u;
label_3c4470:
    // 0x3c4470: 0x24842228  addiu       $a0, $a0, 0x2228
    ctx->pc = 0x3c4470u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8744));
label_3c4474:
    // 0x3c4474: 0xc0e9520  jal         func_3A5480
label_3c4478:
    if (ctx->pc == 0x3C4478u) {
        ctx->pc = 0x3C447Cu;
        goto label_3c447c;
    }
    ctx->pc = 0x3C4474u;
    SET_GPR_U32(ctx, 31, 0x3C447Cu);
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3C4474u, 0x3C447Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C447Cu;
label_3c447c:
    // 0x3c447c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3c447cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_3c4480:
    // 0x3c4480: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x3c4480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3c4484:
    // 0x3c4484: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3c4484u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3c4488:
    // 0x3c4488: 0x3e00008  jr          $ra
label_3c448c:
    if (ctx->pc == 0x3C448Cu) {
        ctx->pc = 0x3C448Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4488u;
        // 0x3c448c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4490u;
        goto label_fallthrough_0x3c4488;
    }
    ctx->pc = 0x3C4488u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C448Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4488u;
        // 0x3c448c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C4488u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3c4488:
    ctx->pc = 0x3C4490u;
}
