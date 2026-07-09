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

// Function: FUN_003c7420
// Address: 0x3c7420 - 0x3c7480
void FUN_003c7420_0x3c7420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c7420_0x3c7420");
#endif

    switch (ctx->pc) {
        case 0x3c7420u: goto label_3c7420;
        case 0x3c7424u: goto label_3c7424;
        case 0x3c7428u: goto label_3c7428;
        case 0x3c742cu: goto label_3c742c;
        case 0x3c7430u: goto label_3c7430;
        case 0x3c7434u: goto label_3c7434;
        case 0x3c7438u: goto label_3c7438;
        case 0x3c743cu: goto label_3c743c;
        case 0x3c7440u: goto label_3c7440;
        case 0x3c7444u: goto label_3c7444;
        case 0x3c7448u: goto label_3c7448;
        case 0x3c744cu: goto label_3c744c;
        case 0x3c7450u: goto label_3c7450;
        case 0x3c7454u: goto label_3c7454;
        case 0x3c7458u: goto label_3c7458;
        case 0x3c745cu: goto label_3c745c;
        case 0x3c7460u: goto label_3c7460;
        case 0x3c7464u: goto label_3c7464;
        case 0x3c7468u: goto label_3c7468;
        case 0x3c746cu: goto label_3c746c;
        case 0x3c7470u: goto label_3c7470;
        case 0x3c7474u: goto label_3c7474;
        case 0x3c7478u: goto label_3c7478;
        case 0x3c747cu: goto label_3c747c;
        default: break;
    }

    ctx->pc = 0x3c7420u;

label_3c7420:
    // 0x3c7420: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c7420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3c7424:
    // 0x3c7424: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c7424u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3c7428:
    // 0x3c7428: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c7428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3c742c:
    // 0x3c742c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_3c7430:
    if (ctx->pc == 0x3C7430u) {
        ctx->pc = 0x3C7430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C742Cu;
        // 0x3c7430: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7434u;
        goto label_3c7434;
    }
    ctx->pc = 0x3C742Cu;
    {
        const bool branch_taken_0x3c742c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C7430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C742Cu;
        // 0x3c7430: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c742c) {
            ctx->pc = 0x3C7468u;
            goto label_3c7468;
        }
    }
    ctx->pc = 0x3C7434u;
label_3c7434:
    // 0x3c7434: 0x8f904d08  lw          $s0, 0x4D08($gp)
    ctx->pc = 0x3c7434u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19720)));
label_3c7438:
    // 0x3c7438: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x3c7438u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3c743c:
    // 0x3c743c: 0xc0e3d18  jal         func_38F460
label_3c7440:
    if (ctx->pc == 0x3C7440u) {
        ctx->pc = 0x3C7440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C743Cu;
        // 0x3c7440: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7444u;
        goto label_3c7444;
    }
    ctx->pc = 0x3C743Cu;
    SET_GPR_U32(ctx, 31, 0x3C7444u);
    ctx->pc = 0x3C7440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C743Cu;
    // 0x3c7440: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x3C743Cu, 0x3C7444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7444u;
label_3c7444:
    // 0x3c7444: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x3c7444u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3c7448:
    // 0x3c7448: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3c744c:
    if (ctx->pc == 0x3C744Cu) {
        ctx->pc = 0x3C744Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7448u;
        // 0x3c744c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7450u;
        goto label_3c7450;
    }
    ctx->pc = 0x3C7448u;
    {
        const bool branch_taken_0x3c7448 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C744Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7448u;
        // 0x3c744c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c7448) {
            ctx->pc = 0x3C7464u;
            goto label_3c7464;
        }
    }
    ctx->pc = 0x3C7450u;
label_3c7450:
    // 0x3c7450: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3c7450u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3c7454:
    // 0x3c7454: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3c7454u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3c7458:
    // 0x3c7458: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3c7458u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3c745c:
    // 0x3c745c: 0x60f809  jalr        $v1
label_3c7460:
    if (ctx->pc == 0x3C7460u) {
        ctx->pc = 0x3C7460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C745Cu;
        // 0x3c7460: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7464u;
        goto label_3c7464;
    }
    ctx->pc = 0x3C745Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C7464u);
        ctx->pc = 0x3C7460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C745Cu;
        // 0x3c7460: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C745Cu, 0x3C7464u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C7464u;
label_3c7464:
    // 0x3c7464: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x3c7464u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_3c7468:
    // 0x3c7468: 0xc0e94f0  jal         func_3A53C0
label_3c746c:
    if (ctx->pc == 0x3C746Cu) {
        ctx->pc = 0x3C7470u;
        goto label_3c7470;
    }
    ctx->pc = 0x3C7468u;
    SET_GPR_U32(ctx, 31, 0x3C7470u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C7468u, 0x3C7470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7470u;
label_3c7470:
    // 0x3c7470: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c7470u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c7474:
    // 0x3c7474: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c7474u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c7478:
    // 0x3c7478: 0x3e00008  jr          $ra
label_3c747c:
    if (ctx->pc == 0x3C747Cu) {
        ctx->pc = 0x3C747Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7478u;
        // 0x3c747c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7480u;
        goto label_fallthrough_0x3c7478;
    }
    ctx->pc = 0x3C7478u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C747Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7478u;
        // 0x3c747c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C7478u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3c7478:
    ctx->pc = 0x3C7480u;
}
