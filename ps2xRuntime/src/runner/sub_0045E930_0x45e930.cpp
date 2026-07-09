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

// Function: sub_0045E930
// Address: 0x45e930 - 0x45e970
void sub_0045E930_0x45e930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0045E930_0x45e930");
#endif

    ctx->pc = 0x45e930u;

    // 0x45e930: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x45e930u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x45e934: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x45E934u;
    {
        const bool branch_taken_0x45e934 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x45E938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E934u;
        // 0x45e938: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45e934) {
            ctx->pc = 0x45E964u;
            goto label_45e964;
        }
    }
    ctx->pc = 0x45E93Cu;
    // 0x45e93c: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x45e93cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x45e940: 0x8cc40008  lw          $a0, 0x8($a2)
    ctx->pc = 0x45e940u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x45e944: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x45e944u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x45e948: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x45e948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x45e94c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x45e94cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x45e950: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x45e950u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
    // 0x45e954: 0xacc30004  sw          $v1, 0x4($a2)
    ctx->pc = 0x45e954u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 3));
    // 0x45e958: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x45e958u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x45e95c: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x45e95cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    // 0x45e960: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x45e960u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_45e964:
    // 0x45e964: 0x3e00008  jr          $ra
    ctx->pc = 0x45E964u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45E968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E964u;
        // 0x45e968: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45E964u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45E96Cu;
    // 0x45e96c: 0x0  nop
    ctx->pc = 0x45e96cu;
    // NOP
}
