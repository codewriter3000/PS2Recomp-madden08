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

// Function: FUN_006a00b0
// Address: 0x6a00b0 - 0x6a00f8
void FUN_006a00b0_0x6a00b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a00b0_0x6a00b0");
#endif

    switch (ctx->pc) {
        case 0x6a00d4u: goto label_6a00d4;
        default: break;
    }

    ctx->pc = 0x6a00b0u;

    // 0x6a00b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6a00b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6a00b4: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x6a00b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x6a00b8: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x6A00B8u;
    {
        const bool branch_taken_0x6a00b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A00BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A00B8u;
        // 0x6a00bc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a00b8) {
            ctx->pc = 0x6A00E8u;
            goto label_6a00e8;
        }
    }
    ctx->pc = 0x6A00C0u;
    // 0x6a00c0: 0x9382b351  lbu         $v0, -0x4CAF($gp)
    ctx->pc = 0x6a00c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294947665)));
    // 0x6a00c4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6A00C4u;
    {
        const bool branch_taken_0x6a00c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A00C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A00C4u;
        // 0x6a00c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a00c4) {
            ctx->pc = 0x6A00E0u;
            goto label_6a00e0;
        }
    }
    ctx->pc = 0x6A00CCu;
    // 0x6a00cc: 0xc1f8016  jal         func_7E0058
    ctx->pc = 0x6A00CCu;
    SET_GPR_U32(ctx, 31, 0x6A00D4u);
    ctx->pc = 0x7E0058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0058u, 0x6A00CCu, 0x6A00D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A00D4u;
label_6a00d4:
    // 0x6a00d4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6a00d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6a00d8: 0xac22296c  sw          $v0, 0x296C($at)
    ctx->pc = 0x6a00d8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x91296Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91296Cu, _value); } while (0);
    // 0x6a00dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6a00dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6a00e0:
    // 0x6a00e0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6A00E0u;
    {
        const bool branch_taken_0x6a00e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A00E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A00E0u;
        // 0x6a00e4: 0xa382b351  sb          $v0, -0x4CAF($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294947665), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a00e0) {
            ctx->pc = 0x6A00ECu;
            goto label_6a00ec;
        }
    }
    ctx->pc = 0x6A00E8u;
label_6a00e8:
    // 0x6a00e8: 0xa380b351  sb          $zero, -0x4CAF($gp)
    ctx->pc = 0x6a00e8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294947665), (uint8_t)GPR_U32(ctx, 0));
label_6a00ec:
    // 0x6a00ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a00ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a00f0: 0x3e00008  jr          $ra
    ctx->pc = 0x6A00F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A00F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A00F0u;
        // 0x6a00f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A00F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A00F8u;
}
