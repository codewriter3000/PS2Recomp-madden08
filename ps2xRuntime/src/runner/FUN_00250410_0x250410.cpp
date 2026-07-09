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

// Function: FUN_00250410
// Address: 0x250410 - 0x2504a8
void FUN_00250410_0x250410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00250410_0x250410");
#endif

    switch (ctx->pc) {
        case 0x250424u: goto label_250424;
        case 0x250434u: goto label_250434;
        case 0x250464u: goto label_250464;
        case 0x250474u: goto label_250474;
        case 0x25049cu: goto label_25049c;
        default: break;
    }

    ctx->pc = 0x250410u;

    // 0x250410: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x250410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x250414: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x250414u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x250418: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x250418u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25041c: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x25041Cu;
    SET_GPR_U32(ctx, 31, 0x250424u);
    ctx->pc = 0x250420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25041Cu;
    // 0x250420: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x25041Cu, 0x250424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250424u;
label_250424:
    // 0x250424: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x250424u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x250428: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x250428u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25042c: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x25042Cu;
    SET_GPR_U32(ctx, 31, 0x250434u);
    ctx->pc = 0x250430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25042Cu;
    // 0x250430: 0xaf82e5e8  sw          $v0, -0x1A18($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294960616), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x25042Cu, 0x250434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250434u;
label_250434:
    // 0x250434: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x250434u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x250438: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x250438u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    // 0x25043c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x25043cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x250440: 0x3c054e4f  lui         $a1, 0x4E4F
    ctx->pc = 0x250440u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20047 << 16));
    // 0x250444: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x250444u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x250448: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x250448u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25044c: 0xaf82e5ec  sw          $v0, -0x1A14($gp)
    ctx->pc = 0x25044cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294960620), GPR_U32(ctx, 2));
    // 0x250450: 0x34a54d63  ori         $a1, $a1, 0x4D63
    ctx->pc = 0x250450u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19811);
    // 0x250454: 0xac430010  sw          $v1, 0x10($v0)
    ctx->pc = 0x250454u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 3));
    // 0x250458: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x250458u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x25045c: 0xc19bb5e  jal         func_66ED78
    ctx->pc = 0x25045Cu;
    SET_GPR_U32(ctx, 31, 0x250464u);
    ctx->pc = 0x250460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25045Cu;
    // 0x250460: 0xa4400004  sh          $zero, 0x4($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ED78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ED78u, 0x25045Cu, 0x250464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250464u;
label_250464:
    // 0x250464: 0x3c054e49  lui         $a1, 0x4E49
    ctx->pc = 0x250464u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20041 << 16));
    // 0x250468: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x250468u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25046c: 0xc19bb5e  jal         func_66ED78
    ctx->pc = 0x25046Cu;
    SET_GPR_U32(ctx, 31, 0x250474u);
    ctx->pc = 0x250470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25046Cu;
    // 0x250470: 0x34a54550  ori         $a1, $a1, 0x4550 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17744);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ED78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ED78u, 0x25046Cu, 0x250474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250474u;
label_250474:
    // 0x250474: 0x24030090  addiu       $v1, $zero, 0x90
    ctx->pc = 0x250474u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x250478: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x250478u;
    {
        const bool branch_taken_0x250478 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x25047Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250478u;
        // 0x25047c: 0x8f83e5e8  lw          $v1, -0x1A18($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960616)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250478) {
            ctx->pc = 0x25048Cu;
            goto label_25048c;
        }
    }
    ctx->pc = 0x250480u;
    // 0x250480: 0x8f82e5e8  lw          $v0, -0x1A18($gp)
    ctx->pc = 0x250480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960616)));
    // 0x250484: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x250484u;
    {
        const bool branch_taken_0x250484 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x250488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250484u;
        // 0x250488: 0xa040000c  sb          $zero, 0xC($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 12), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250484) {
            ctx->pc = 0x250494u;
            goto label_250494;
        }
    }
    ctx->pc = 0x25048Cu;
label_25048c:
    // 0x25048c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x25048cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x250490: 0xa062000c  sb          $v0, 0xC($v1)
    ctx->pc = 0x250490u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 12), (uint8_t)GPR_U32(ctx, 2));
label_250494:
    // 0x250494: 0xc1c0712  jal         func_701C48
    ctx->pc = 0x250494u;
    SET_GPR_U32(ctx, 31, 0x25049Cu);
    ctx->pc = 0x250498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250494u;
    // 0x250498: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C48u, 0x250494u, 0x25049Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25049Cu;
label_25049c:
    // 0x25049c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25049cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2504a0: 0x3e00008  jr          $ra
    ctx->pc = 0x2504A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2504A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2504A0u;
        // 0x2504a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2504A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2504A8u;
}
