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

// Function: sub_00562400
// Address: 0x562400 - 0x562490
void sub_00562400_0x562400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00562400_0x562400");
#endif

    switch (ctx->pc) {
        case 0x562424u: goto label_562424;
        default: break;
    }

    ctx->pc = 0x562400u;

    // 0x562400: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x562400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x562404: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x562404u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x562408: 0x8c63278c  lw          $v1, 0x278C($v1)
    ctx->pc = 0x562408u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x91278Cu));
    // 0x56240c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x56240cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x562410: 0x9062001c  lbu         $v0, 0x1C($v1)
    ctx->pc = 0x562410u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x562414: 0x54400019  bnel        $v0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x562414u;
    {
        const bool branch_taken_0x562414 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x562414) {
            ctx->pc = 0x562418u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x562414u;
            // 0x562418: 0x9067001b  lbu         $a3, 0x1B($v1) (Delay Slot)
            SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 27)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56247Cu;
            goto label_56247c;
        }
    }
    ctx->pc = 0x56241Cu;
    // 0x56241c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x56241Cu;
    SET_GPR_U32(ctx, 31, 0x562424u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x56241Cu, 0x562424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562424u;
label_562424:
    // 0x562424: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x562424u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x562428: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x562428u;
    {
        const bool branch_taken_0x562428 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x56242Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x562428u;
        // 0x56242c: 0x8f82501c  lw          $v0, 0x501C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20508)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x562428) {
            ctx->pc = 0x56243Cu;
            goto label_56243c;
        }
    }
    ctx->pc = 0x562430u;
    // 0x562430: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x562430u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x562434: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x562434u;
    {
        const bool branch_taken_0x562434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x562438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x562434u;
        // 0x562438: 0x8f84501c  lw          $a0, 0x501C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20508)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x562434) {
            ctx->pc = 0x56244Cu;
            goto label_56244c;
        }
    }
    ctx->pc = 0x56243Cu;
label_56243c:
    // 0x56243c: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x56243cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x562440: 0x9043001f  lbu         $v1, 0x1F($v0)
    ctx->pc = 0x562440u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 31)));
    // 0x562444: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x562444u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x562448: 0x3380a  movz        $a3, $zero, $v1
    ctx->pc = 0x562448u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 0));
label_56244c:
    // 0x56244c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x56244cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x562450: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x562450u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x562454: 0xe21018  mult        $v0, $a3, $v0
    ctx->pc = 0x562454u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x562458: 0xa087001b  sb          $a3, 0x1B($a0)
    ctx->pc = 0x562458u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 27), (uint8_t)GPR_U32(ctx, 7));
    // 0x56245c: 0x2463e8f0  addiu       $v1, $v1, -0x1710
    ctx->pc = 0x56245cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961392));
    // 0x562460: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x562460u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x562464: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x562464u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x562468: 0x8ca5278c  lw          $a1, 0x278C($a1)
    ctx->pc = 0x562468u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x91278Cu));
    // 0x56246c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x56246cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x562470: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x562470u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x562474: 0xa0a6001c  sb          $a2, 0x1C($a1)
    ctx->pc = 0x562474u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 28), (uint8_t)GPR_U32(ctx, 6));
    // 0x562478: 0xaca40008  sw          $a0, 0x8($a1)
    ctx->pc = 0x562478u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 4));
label_56247c:
    // 0x56247c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x56247cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x562480: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x562480u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x562484: 0x3e00008  jr          $ra
    ctx->pc = 0x562484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x562488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x562484u;
        // 0x562488: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x562484u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x56248Cu;
    // 0x56248c: 0x0  nop
    ctx->pc = 0x56248cu;
    // NOP
}
