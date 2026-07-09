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

// Function: FUN_00252ae8
// Address: 0x252ae8 - 0x252b28
void FUN_00252ae8_0x252ae8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00252ae8_0x252ae8");
#endif

    switch (ctx->pc) {
        case 0x252b1cu: goto label_252b1c;
        default: break;
    }

    ctx->pc = 0x252ae8u;

    // 0x252ae8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x252ae8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x252aec: 0x8f83e688  lw          $v1, -0x1978($gp)
    ctx->pc = 0x252aecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960776)));
    // 0x252af0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x252af0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x252af4: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x252af4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x252af8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x252af8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x252afc: 0x3c070088  lui         $a3, 0x88
    ctx->pc = 0x252afcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)136 << 16));
    // 0x252b00: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x252b00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x252b04: 0x24e74f08  addiu       $a3, $a3, 0x4F08
    ctx->pc = 0x252b04u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 20232));
    // 0x252b08: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x252b08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252b0c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x252b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x252b10: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x252b10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x252b14: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x252B14u;
    SET_GPR_U32(ctx, 31, 0x252B1Cu);
    ctx->pc = 0x252B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252B14u;
    // 0x252b18: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x252B14u, 0x252B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252B1Cu;
label_252b1c:
    // 0x252b1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x252b1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x252b20: 0x3e00008  jr          $ra
    ctx->pc = 0x252B20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x252B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252B20u;
        // 0x252b24: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x252B20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x252B28u;
}
