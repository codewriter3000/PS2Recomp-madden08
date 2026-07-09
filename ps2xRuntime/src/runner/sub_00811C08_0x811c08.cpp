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

// Function: sub_00811C08
// Address: 0x811c08 - 0x811c50
void sub_00811C08_0x811c08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00811C08_0x811c08");
#endif

    ctx->pc = 0x811c08u;

    // 0x811c08: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x811c08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x811c0c: 0x24e30008  addiu       $v1, $a3, 0x8
    ctx->pc = 0x811c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x811c10: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x811c10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x811c14: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x811c14u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x811c18: 0x1046000a  beq         $v0, $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x811C18u;
    {
        const bool branch_taken_0x811c18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        ctx->pc = 0x811C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x811C18u;
        // 0x811c1c: 0x52142  srl         $a0, $a1, 5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 5), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x811c18) {
            ctx->pc = 0x811C44u;
            goto label_811c44;
        }
    }
    ctx->pc = 0x811C20u;
    // 0x811c20: 0xa0660000  sb          $a2, 0x0($v1)
    ctx->pc = 0x811c20u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x811c24: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x811c24u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x811c28: 0x30a50003  andi        $a1, $a1, 0x3
    ctx->pc = 0x811c28u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)3);
    // 0x811c2c: 0xe42021  addu        $a0, $a3, $a0
    ctx->pc = 0x811c2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x811c30: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x811c30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x811c34: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x811c34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x811c38: 0xa21004  sllv        $v0, $v0, $a1
    ctx->pc = 0x811c38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 5) & 0x1F));
    // 0x811c3c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x811c3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x811c40: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x811c40u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_811c44:
    // 0x811c44: 0x3e00008  jr          $ra
    ctx->pc = 0x811C44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x811C44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x811C4Cu;
    // 0x811c4c: 0x0  nop
    ctx->pc = 0x811c4cu;
    // NOP
}
