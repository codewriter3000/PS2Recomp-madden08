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

// Function: FUN_003991e8
// Address: 0x3991e8 - 0x39923c
void FUN_003991e8_0x3991e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003991e8_0x3991e8");
#endif

    switch (ctx->pc) {
        case 0x3991e8u: goto label_3991e8;
        case 0x3991ecu: goto label_3991ec;
        case 0x3991f0u: goto label_3991f0;
        case 0x3991f4u: goto label_3991f4;
        case 0x3991f8u: goto label_3991f8;
        case 0x3991fcu: goto label_3991fc;
        case 0x399200u: goto label_399200;
        case 0x399204u: goto label_399204;
        case 0x399208u: goto label_399208;
        case 0x39920cu: goto label_39920c;
        case 0x399210u: goto label_399210;
        case 0x399214u: goto label_399214;
        case 0x399218u: goto label_399218;
        case 0x39921cu: goto label_39921c;
        case 0x399220u: goto label_399220;
        case 0x399224u: goto label_399224;
        case 0x399228u: goto label_399228;
        case 0x39922cu: goto label_39922c;
        case 0x399230u: goto label_399230;
        case 0x399234u: goto label_399234;
        case 0x399238u: goto label_399238;
        default: break;
    }

    ctx->pc = 0x3991e8u;

label_3991e8:
    // 0x3991e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3991e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3991ec:
    // 0x3991ec: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3991ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3991f0:
    // 0x3991f0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_3991f4:
    if (ctx->pc == 0x3991F4u) {
        ctx->pc = 0x3991F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3991F0u;
        // 0x3991f4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3991F8u;
        goto label_3991f8;
    }
    ctx->pc = 0x3991F0u;
    {
        const bool branch_taken_0x3991f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3991F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3991F0u;
        // 0x3991f4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3991f0) {
            ctx->pc = 0x399228u;
            goto label_399228;
        }
    }
    ctx->pc = 0x3991F8u;
label_3991f8:
    // 0x3991f8: 0x8f8236b8  lw          $v0, 0x36B8($gp)
    ctx->pc = 0x3991f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14008)));
label_3991fc:
    // 0x3991fc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3991fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_399200:
    // 0x399200: 0x8c66001c  lw          $a2, 0x1C($v1)
    ctx->pc = 0x399200u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_399204:
    // 0x399204: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x399204u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_399208:
    // 0x399208: 0x84a40020  lh          $a0, 0x20($a1)
    ctx->pc = 0x399208u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 32)));
label_39920c:
    // 0x39920c: 0x8ca20024  lw          $v0, 0x24($a1)
    ctx->pc = 0x39920cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 36)));
label_399210:
    // 0x399210: 0x40f809  jalr        $v0
label_399214:
    if (ctx->pc == 0x399214u) {
        ctx->pc = 0x399214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399210u;
        // 0x399214: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399218u;
        goto label_399218;
    }
    ctx->pc = 0x399210u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x399218u);
        ctx->pc = 0x399214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399210u;
        // 0x399214: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x399210u, 0x399218u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x399218u;
label_399218:
    // 0x399218: 0xc0e9506  jal         func_3A5418
label_39921c:
    if (ctx->pc == 0x39921Cu) {
        ctx->pc = 0x39921Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399218u;
        // 0x39921c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399220u;
        goto label_399220;
    }
    ctx->pc = 0x399218u;
    SET_GPR_U32(ctx, 31, 0x399220u);
    ctx->pc = 0x39921Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399218u;
    // 0x39921c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x399218u, 0x399220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399220u;
label_399220:
    // 0x399220: 0x10000004  b           . + 4 + (0x4 << 2)
label_399224:
    if (ctx->pc == 0x399224u) {
        ctx->pc = 0x399224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399220u;
        // 0x399224: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399228u;
        goto label_399228;
    }
    ctx->pc = 0x399220u;
    {
        const bool branch_taken_0x399220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x399224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399220u;
        // 0x399224: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x399220) {
            ctx->pc = 0x399234u;
            goto label_399234;
        }
    }
    ctx->pc = 0x399228u;
label_399228:
    // 0x399228: 0xc0e94f0  jal         func_3A53C0
label_39922c:
    if (ctx->pc == 0x39922Cu) {
        ctx->pc = 0x399230u;
        goto label_399230;
    }
    ctx->pc = 0x399228u;
    SET_GPR_U32(ctx, 31, 0x399230u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x399228u, 0x399230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399230u;
label_399230:
    // 0x399230: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x399230u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_399234:
    // 0x399234: 0x3e00008  jr          $ra
label_399238:
    if (ctx->pc == 0x399238u) {
        ctx->pc = 0x399238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399234u;
        // 0x399238: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39923Cu;
        goto label_fallthrough_0x399234;
    }
    ctx->pc = 0x399234u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x399238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399234u;
        // 0x399238: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x399234u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x399234:
    ctx->pc = 0x39923Cu;
}
