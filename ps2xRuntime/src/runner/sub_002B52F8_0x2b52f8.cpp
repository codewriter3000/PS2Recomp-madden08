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

// Function: sub_002B52F8
// Address: 0x2b52f8 - 0x2b5388
void sub_002B52F8_0x2b52f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B52F8_0x2b52f8");
#endif

    switch (ctx->pc) {
        case 0x2b5318u: goto label_2b5318;
        case 0x2b5328u: goto label_2b5328;
        case 0x2b533cu: goto label_2b533c;
        case 0x2b5344u: goto label_2b5344;
        case 0x2b5354u: goto label_2b5354;
        case 0x2b5364u: goto label_2b5364;
        case 0x2b5374u: goto label_2b5374;
        default: break;
    }

    ctx->pc = 0x2b52f8u;

    // 0x2b52f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2b52f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2b52fc: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2b52fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x2b5300: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2b5300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2b5304: 0x8f8402ac  lw          $a0, 0x2AC($gp)
    ctx->pc = 0x2b5304u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 684)));
    // 0x2b5308: 0x8c4529d0  lw          $a1, 0x29D0($v0)
    ctx->pc = 0x2b5308u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x9429D0u));
    // 0x2b530c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b530cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b5310: 0xc08115c  jal         func_204570
    ctx->pc = 0x2B5310u;
    SET_GPR_U32(ctx, 31, 0x2B5318u);
    ctx->pc = 0x2B5314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B5310u;
    // 0x2b5314: 0x245029d0  addiu       $s0, $v0, 0x29D0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 10704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204570u, 0x2B5310u, 0x2B5318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B5318u;
label_2b5318:
    // 0x2b5318: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2B5318u;
    {
        const bool branch_taken_0x2b5318 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B531Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5318u;
        // 0x2b531c: 0x8f8402ac  lw          $a0, 0x2AC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 684)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b5318) {
            ctx->pc = 0x2B533Cu;
            goto label_2b533c;
        }
    }
    ctx->pc = 0x2B5320u;
    // 0x2b5320: 0xc081182  jal         func_204608
    ctx->pc = 0x2B5320u;
    SET_GPR_U32(ctx, 31, 0x2B5328u);
    ctx->pc = 0x2B5324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B5320u;
    // 0x2b5324: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204608u, 0x2B5320u, 0x2B5328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B5328u;
label_2b5328:
    // 0x2b5328: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2B5328u;
    {
        const bool branch_taken_0x2b5328 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b5328) {
            ctx->pc = 0x2B533Cu;
            goto label_2b533c;
        }
    }
    ctx->pc = 0x2B5330u;
    // 0x2b5330: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2b5330u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2b5334: 0xc0811a8  jal         func_2046A0
    ctx->pc = 0x2B5334u;
    SET_GPR_U32(ctx, 31, 0x2B533Cu);
    ctx->pc = 0x2B5338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B5334u;
    // 0x2b5338: 0x8f8402ac  lw          $a0, 0x2AC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 684)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2046A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2046A0u, 0x2B5334u, 0x2B533Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B533Cu;
label_2b533c:
    // 0x2b533c: 0xc0ae05a  jal         func_2B8168
    ctx->pc = 0x2B533Cu;
    SET_GPR_U32(ctx, 31, 0x2B5344u);
    ctx->pc = 0x2B8168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8168u, 0x2B533Cu, 0x2B5344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B5344u;
label_2b5344:
    // 0x2b5344: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2B5344u;
    {
        const bool branch_taken_0x2b5344 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b5344) {
            ctx->pc = 0x2B535Cu;
            goto label_2b535c;
        }
    }
    ctx->pc = 0x2B534Cu;
    // 0x2b534c: 0xc0ad710  jal         func_2B5C40
    ctx->pc = 0x2B534Cu;
    SET_GPR_U32(ctx, 31, 0x2B5354u);
    ctx->pc = 0x2B5C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B5C40u, 0x2B534Cu, 0x2B5354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B5354u;
label_2b5354:
    // 0x2b5354: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2B5354u;
    {
        const bool branch_taken_0x2b5354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B5358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5354u;
        // 0x2b5358: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b5354) {
            ctx->pc = 0x2B5378u;
            goto label_2b5378;
        }
    }
    ctx->pc = 0x2B535Cu;
label_2b535c:
    // 0x2b535c: 0xc0ae05e  jal         func_2B8178
    ctx->pc = 0x2B535Cu;
    SET_GPR_U32(ctx, 31, 0x2B5364u);
    ctx->pc = 0x2B8178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8178u, 0x2B535Cu, 0x2B5364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B5364u;
label_2b5364:
    // 0x2b5364: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2B5364u;
    {
        const bool branch_taken_0x2b5364 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B5368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5364u;
        // 0x2b5368: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b5364) {
            ctx->pc = 0x2B5378u;
            goto label_2b5378;
        }
    }
    ctx->pc = 0x2B536Cu;
    // 0x2b536c: 0xc0aa3fa  jal         func_2A8FE8
    ctx->pc = 0x2B536Cu;
    SET_GPR_U32(ctx, 31, 0x2B5374u);
    ctx->pc = 0x2A8FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A8FE8u, 0x2B536Cu, 0x2B5374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B5374u;
label_2b5374:
    // 0x2b5374: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2b5374u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2b5378:
    // 0x2b5378: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b5378u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b537c: 0x3e00008  jr          $ra
    ctx->pc = 0x2B537Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B5380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B537Cu;
        // 0x2b5380: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B537Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B5384u;
    // 0x2b5384: 0x0  nop
    ctx->pc = 0x2b5384u;
    // NOP
}
