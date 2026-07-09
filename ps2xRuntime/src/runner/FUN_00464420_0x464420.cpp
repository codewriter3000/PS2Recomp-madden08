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

// Function: FUN_00464420
// Address: 0x464420 - 0x46448c
void FUN_00464420_0x464420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00464420_0x464420");
#endif

    switch (ctx->pc) {
        case 0x464420u: goto label_464420;
        case 0x464424u: goto label_464424;
        case 0x464428u: goto label_464428;
        case 0x46442cu: goto label_46442c;
        case 0x464430u: goto label_464430;
        case 0x464434u: goto label_464434;
        case 0x464438u: goto label_464438;
        case 0x46443cu: goto label_46443c;
        case 0x464440u: goto label_464440;
        case 0x464444u: goto label_464444;
        case 0x464448u: goto label_464448;
        case 0x46444cu: goto label_46444c;
        case 0x464450u: goto label_464450;
        case 0x464454u: goto label_464454;
        case 0x464458u: goto label_464458;
        case 0x46445cu: goto label_46445c;
        case 0x464460u: goto label_464460;
        case 0x464464u: goto label_464464;
        case 0x464468u: goto label_464468;
        case 0x46446cu: goto label_46446c;
        case 0x464470u: goto label_464470;
        case 0x464474u: goto label_464474;
        case 0x464478u: goto label_464478;
        case 0x46447cu: goto label_46447c;
        case 0x464480u: goto label_464480;
        case 0x464484u: goto label_464484;
        case 0x464488u: goto label_464488;
        default: break;
    }

    ctx->pc = 0x464420u;

label_464420:
    // 0x464420: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x464420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_464424:
    // 0x464424: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x464424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_464428:
    // 0x464428: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x464428u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_46442c:
    // 0x46442c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x46442cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_464430:
    // 0x464430: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x464430u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_464434:
    // 0x464434: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x464434u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_464438:
    // 0x464438: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x464438u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_46443c:
    // 0x46443c: 0x40f809  jalr        $v0
label_464440:
    if (ctx->pc == 0x464440u) {
        ctx->pc = 0x464440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46443Cu;
        // 0x464440: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464444u;
        goto label_464444;
    }
    ctx->pc = 0x46443Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x464444u);
        ctx->pc = 0x464440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46443Cu;
        // 0x464440: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46443Cu, 0x464444u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x464444u;
label_464444:
    // 0x464444: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
label_464448:
    if (ctx->pc == 0x464448u) {
        ctx->pc = 0x464448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464444u;
        // 0x464448: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46444Cu;
        goto label_46444c;
    }
    ctx->pc = 0x464444u;
    {
        const bool branch_taken_0x464444 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x464444) {
            ctx->pc = 0x464448u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x464444u;
            // 0x464448: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x464468u;
            goto label_464468;
        }
    }
    ctx->pc = 0x46444Cu;
label_46444c:
    // 0x46444c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x46444cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_464450:
    // 0x464450: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x464450u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_464454:
    // 0x464454: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x464454u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_464458:
    // 0x464458: 0x8c430044  lw          $v1, 0x44($v0)
    ctx->pc = 0x464458u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_46445c:
    // 0x46445c: 0x60f809  jalr        $v1
label_464460:
    if (ctx->pc == 0x464460u) {
        ctx->pc = 0x464460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46445Cu;
        // 0x464460: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464464u;
        goto label_464464;
    }
    ctx->pc = 0x46445Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x464464u);
        ctx->pc = 0x464460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46445Cu;
        // 0x464460: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46445Cu, 0x464464u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x464464u;
label_464464:
    // 0x464464: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x464464u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_464468:
    // 0x464468: 0x84440048  lh          $a0, 0x48($v0)
    ctx->pc = 0x464468u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
label_46446c:
    // 0x46446c: 0x8c43004c  lw          $v1, 0x4C($v0)
    ctx->pc = 0x46446cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_464470:
    // 0x464470: 0x60f809  jalr        $v1
label_464474:
    if (ctx->pc == 0x464474u) {
        ctx->pc = 0x464474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464470u;
        // 0x464474: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464478u;
        goto label_464478;
    }
    ctx->pc = 0x464470u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x464478u);
        ctx->pc = 0x464474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464470u;
        // 0x464474: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x464470u, 0x464478u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x464478u;
label_464478:
    // 0x464478: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x464478u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_46447c:
    // 0x46447c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x46447cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_464480:
    // 0x464480: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x464480u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_464484:
    // 0x464484: 0x3e00008  jr          $ra
label_464488:
    if (ctx->pc == 0x464488u) {
        ctx->pc = 0x464488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464484u;
        // 0x464488: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46448Cu;
        goto label_fallthrough_0x464484;
    }
    ctx->pc = 0x464484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x464488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464484u;
        // 0x464488: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x464484u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x464484:
    ctx->pc = 0x46448Cu;
}
