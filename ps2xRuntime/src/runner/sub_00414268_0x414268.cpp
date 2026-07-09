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

// Function: sub_00414268
// Address: 0x414268 - 0x4142b0
void sub_00414268_0x414268(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00414268_0x414268");
#endif

    switch (ctx->pc) {
        case 0x414278u: goto label_414278;
        default: break;
    }

    ctx->pc = 0x414268u;

    // 0x414268: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x414268u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41426c: 0x10c0000d  beqz        $a2, . + 4 + (0xD << 2)
    ctx->pc = 0x41426Cu;
    {
        const bool branch_taken_0x41426c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x414270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41426Cu;
        // 0x414270: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41426c) {
            ctx->pc = 0x4142A4u;
            goto label_4142a4;
        }
    }
    ctx->pc = 0x414274u;
    // 0x414274: 0x0  nop
    ctx->pc = 0x414274u;
    // NOP
label_414278:
    // 0x414278: 0x510c2  srl         $v0, $a1, 3
    ctx->pc = 0x414278u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 3));
    // 0x41427c: 0x30a40007  andi        $a0, $a1, 0x7
    ctx->pc = 0x41427cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
    // 0x414280: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x414280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x414284: 0x73840  sll         $a3, $a3, 1
    ctx->pc = 0x414284u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x414288: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x414288u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x41428c: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x41428cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x414290: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x414290u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x414294: 0x831807  srav        $v1, $v1, $a0
    ctx->pc = 0x414294u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), GPR_U32(ctx, 4) & 0x1F));
    // 0x414298: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x414298u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x41429c: 0x14c0fff6  bnez        $a2, . + 4 + (-0xA << 2)
    ctx->pc = 0x41429Cu;
    {
        const bool branch_taken_0x41429c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x4142A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41429Cu;
        // 0x4142a0: 0xe33825  or          $a3, $a3, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41429c) {
            ctx->pc = 0x414278u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_414278;
        }
    }
    ctx->pc = 0x4142A4u;
label_4142a4:
    // 0x4142a4: 0x3e00008  jr          $ra
    ctx->pc = 0x4142A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4142A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4142A4u;
        // 0x4142a8: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4142A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4142ACu;
    // 0x4142ac: 0x0  nop
    ctx->pc = 0x4142acu;
    // NOP
}
