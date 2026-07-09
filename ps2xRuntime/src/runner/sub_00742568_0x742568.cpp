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

// Function: sub_00742568
// Address: 0x742568 - 0x7425b0
void sub_00742568_0x742568(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00742568_0x742568");
#endif

    switch (ctx->pc) {
        case 0x742568u: goto label_742568;
        case 0x74256cu: goto label_74256c;
        case 0x742570u: goto label_742570;
        case 0x742574u: goto label_742574;
        case 0x742578u: goto label_742578;
        case 0x74257cu: goto label_74257c;
        case 0x742580u: goto label_742580;
        case 0x742584u: goto label_742584;
        case 0x742588u: goto label_742588;
        case 0x74258cu: goto label_74258c;
        case 0x742590u: goto label_742590;
        case 0x742594u: goto label_742594;
        case 0x742598u: goto label_742598;
        case 0x74259cu: goto label_74259c;
        case 0x7425a0u: goto label_7425a0;
        case 0x7425a4u: goto label_7425a4;
        case 0x7425a8u: goto label_7425a8;
        case 0x7425acu: goto label_7425ac;
        default: break;
    }

    ctx->pc = 0x742568u;

label_742568:
    // 0x742568: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x742568u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_74256c:
    // 0x74256c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x74256cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_742570:
    // 0x742570: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x742570u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_742574:
    // 0x742574: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x742574u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_742578:
    // 0x742578: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
label_74257c:
    if (ctx->pc == 0x74257Cu) {
        ctx->pc = 0x74257Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742578u;
        // 0x74257c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742580u;
        goto label_742580;
    }
    ctx->pc = 0x742578u;
    {
        const bool branch_taken_0x742578 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x74257Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742578u;
        // 0x74257c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x742578) {
            ctx->pc = 0x7425A4u;
            goto label_7425a4;
        }
    }
    ctx->pc = 0x742580u;
label_742580:
    // 0x742580: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x742580u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_742584:
    // 0x742584: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x742584u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_742588:
    // 0x742588: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x742588u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_74258c:
    // 0x74258c: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x74258cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_742590:
    // 0x742590: 0x40f809  jalr        $v0
label_742594:
    if (ctx->pc == 0x742594u) {
        ctx->pc = 0x742594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742590u;
        // 0x742594: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742598u;
        goto label_742598;
    }
    ctx->pc = 0x742590u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x742598u);
        ctx->pc = 0x742594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742590u;
        // 0x742594: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x742590u, 0x742598u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x742598u;
label_742598:
    // 0x742598: 0xc0f51d6  jal         func_3D4758
label_74259c:
    if (ctx->pc == 0x74259Cu) {
        ctx->pc = 0x74259Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742598u;
        // 0x74259c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7425A0u;
        goto label_7425a0;
    }
    ctx->pc = 0x742598u;
    SET_GPR_U32(ctx, 31, 0x7425A0u);
    ctx->pc = 0x74259Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x742598u;
    // 0x74259c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D4758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D4758u, 0x742598u, 0x7425A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7425A0u;
label_7425a0:
    // 0x7425a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7425a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7425a4:
    // 0x7425a4: 0x3e00008  jr          $ra
label_7425a8:
    if (ctx->pc == 0x7425A8u) {
        ctx->pc = 0x7425A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7425A4u;
        // 0x7425a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7425ACu;
        goto label_7425ac;
    }
    ctx->pc = 0x7425A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7425A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7425A4u;
        // 0x7425a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7425A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7425ACu;
label_7425ac:
    // 0x7425ac: 0x0  nop
    ctx->pc = 0x7425acu;
    // NOP
}
