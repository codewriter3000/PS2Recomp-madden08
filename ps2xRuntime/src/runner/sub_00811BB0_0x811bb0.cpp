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

// Function: sub_00811BB0
// Address: 0x811bb0 - 0x811c08
void sub_00811BB0_0x811bb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00811BB0_0x811bb0");
#endif

    switch (ctx->pc) {
        case 0x811bc8u: goto label_811bc8;
        default: break;
    }

    ctx->pc = 0x811bb0u;

    // 0x811bb0: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x811bb0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x811bb4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x811bb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x811bb8: 0x24e80008  addiu       $t0, $a3, 0x8
    ctx->pc = 0x811bb8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x811bbc: 0x240a00ff  addiu       $t2, $zero, 0xFF
    ctx->pc = 0x811bbcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x811bc0: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x811bc0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x811bc4: 0x0  nop
    ctx->pc = 0x811bc4u;
    // NOP
label_811bc8:
    // 0x811bc8: 0x1061021  addu        $v0, $t0, $a2
    ctx->pc = 0x811bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
    // 0x811bcc: 0x62142  srl         $a0, $a2, 5
    ctx->pc = 0x811bccu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 6), 5));
    // 0x811bd0: 0xa04a0000  sb          $t2, 0x0($v0)
    ctx->pc = 0x811bd0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 10));
    // 0x811bd4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x811bd4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x811bd8: 0xe42021  addu        $a0, $a3, $a0
    ctx->pc = 0x811bd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x811bdc: 0x30c20003  andi        $v0, $a2, 0x3
    ctx->pc = 0x811bdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)3);
    // 0x811be0: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x811be0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x811be4: 0x491004  sllv        $v0, $t1, $v0
    ctx->pc = 0x811be4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), GPR_U32(ctx, 2) & 0x1F));
    // 0x811be8: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x811be8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x811bec: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x811becu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x811bf0: 0x2cc50040  sltiu       $a1, $a2, 0x40
    ctx->pc = 0x811bf0u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
    // 0x811bf4: 0x14a0fff4  bnez        $a1, . + 4 + (-0xC << 2)
    ctx->pc = 0x811BF4u;
    {
        const bool branch_taken_0x811bf4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x811BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x811BF4u;
        // 0x811bf8: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x811bf4) {
            ctx->pc = 0x811BC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_811bc8;
        }
    }
    ctx->pc = 0x811BFCu;
    // 0x811bfc: 0x3e00008  jr          $ra
    ctx->pc = 0x811BFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x811BFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x811C04u;
    // 0x811c04: 0x0  nop
    ctx->pc = 0x811c04u;
    // NOP
}
