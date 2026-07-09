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

// Function: FUN_00787a00
// Address: 0x787a00 - 0x787a50
void FUN_00787a00_0x787a00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00787a00_0x787a00");
#endif

    switch (ctx->pc) {
        case 0x787a24u: goto label_787a24;
        case 0x787a3cu: goto label_787a3c;
        default: break;
    }

    ctx->pc = 0x787a00u;

    // 0x787a00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x787a00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x787a04: 0x3c030098  lui         $v1, 0x98
    ctx->pc = 0x787a04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)152 << 16));
    // 0x787a08: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x787a08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x787a0c: 0x8c622070  lw          $v0, 0x2070($v1)
    ctx->pc = 0x787a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x982070u));
    // 0x787a10: 0x24702070  addiu       $s0, $v1, 0x2070
    ctx->pc = 0x787a10u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 8304));
    // 0x787a14: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x787A14u;
    {
        const bool branch_taken_0x787a14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x787A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787A14u;
        // 0x787a18: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x787a14) {
            ctx->pc = 0x787A3Cu;
            goto label_787a3c;
        }
    }
    ctx->pc = 0x787A1Cu;
    // 0x787a1c: 0xc1e1b64  jal         func_786D90
    ctx->pc = 0x787A1Cu;
    SET_GPR_U32(ctx, 31, 0x787A24u);
    ctx->pc = 0x786D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x786D90u, 0x787A1Cu, 0x787A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x787A24u;
label_787a24:
    // 0x787a24: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x787a24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x787a28: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x787a28u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x787a2c: 0x24a5f4b8  addiu       $a1, $a1, -0xB48
    ctx->pc = 0x787a2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964408));
    // 0x787a30: 0x24c63348  addiu       $a2, $a2, 0x3348
    ctx->pc = 0x787a30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13128));
    // 0x787a34: 0xc1e19e6  jal         func_786798
    ctx->pc = 0x787A34u;
    SET_GPR_U32(ctx, 31, 0x787A3Cu);
    ctx->pc = 0x787A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x787A34u;
    // 0x787a38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x786798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x786798u, 0x787A34u, 0x787A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x787A3Cu;
label_787a3c:
    // 0x787a3c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x787a3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x787a40: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x787a40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x787a44: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x787a44u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x787a48: 0x3e00008  jr          $ra
    ctx->pc = 0x787A48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x787A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787A48u;
        // 0x787a4c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x787A48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x787A50u;
}
