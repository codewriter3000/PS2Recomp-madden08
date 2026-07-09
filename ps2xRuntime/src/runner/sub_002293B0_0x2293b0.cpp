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

// Function: sub_002293B0
// Address: 0x2293b0 - 0x2293f0
void sub_002293B0_0x2293b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002293B0_0x2293b0");
#endif

    switch (ctx->pc) {
        case 0x2293dcu: goto label_2293dc;
        default: break;
    }

    ctx->pc = 0x2293b0u;

    // 0x2293b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2293b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2293b4: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x2293b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x2293b8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2293b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2293bc: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2293BCu;
    {
        const bool branch_taken_0x2293bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2293C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2293BCu;
        // 0x2293c0: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2293bc) {
            ctx->pc = 0x2293DCu;
            goto label_2293dc;
        }
    }
    ctx->pc = 0x2293C4u;
    // 0x2293c4: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2293c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2293c8: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x2293c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2293cc: 0x24a55f78  addiu       $a1, $a1, 0x5F78
    ctx->pc = 0x2293ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24440));
    // 0x2293d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2293d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2293d4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2293D4u;
    SET_GPR_U32(ctx, 31, 0x2293DCu);
    ctx->pc = 0x2293D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2293D4u;
    // 0x2293d8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2293D4u, 0x2293DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2293DCu;
label_2293dc:
    // 0x2293dc: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x2293dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2293e0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2293e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2293e4: 0x3e00008  jr          $ra
    ctx->pc = 0x2293E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2293E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2293E4u;
        // 0x2293e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2293E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2293ECu;
    // 0x2293ec: 0x0  nop
    ctx->pc = 0x2293ecu;
    // NOP
}
