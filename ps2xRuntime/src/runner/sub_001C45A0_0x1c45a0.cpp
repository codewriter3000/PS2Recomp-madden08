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

// Function: sub_001C45A0
// Address: 0x1c45a0 - 0x1c45f0
void sub_001C45A0_0x1c45a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C45A0_0x1c45a0");
#endif

    switch (ctx->pc) {
        case 0x1c45c8u: goto label_1c45c8;
        default: break;
    }

    ctx->pc = 0x1c45a0u;

    // 0x1c45a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1c45a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1c45a4: 0x9382d7bb  lbu         $v0, -0x2845($gp)
    ctx->pc = 0x1c45a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294956987)));
    // 0x1c45a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1c45a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1c45ac: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1C45ACu;
    {
        const bool branch_taken_0x1c45ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C45B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C45ACu;
        // 0x1c45b0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c45ac) {
            ctx->pc = 0x1C45DCu;
            goto label_1c45dc;
        }
    }
    ctx->pc = 0x1C45B4u;
    // 0x1c45b4: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1c45b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1c45b8: 0x3c055350  lui         $a1, 0x5350
    ctx->pc = 0x1c45b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21328 << 16));
    // 0x1c45bc: 0x24844520  addiu       $a0, $a0, 0x4520
    ctx->pc = 0x1c45bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17696));
    // 0x1c45c0: 0xc1feb36  jal         func_7FACD8
    ctx->pc = 0x1C45C0u;
    SET_GPR_U32(ctx, 31, 0x1C45C8u);
    ctx->pc = 0x1C45C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C45C0u;
    // 0x1c45c4: 0x34a54953  ori         $a1, $a1, 0x4953 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18771);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FACD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FACD8u, 0x1C45C0u, 0x1C45C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C45C8u;
label_1c45c8:
    // 0x1c45c8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1c45c8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c45cc: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C45CCu;
    {
        const bool branch_taken_0x1c45cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C45D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C45CCu;
        // 0x1c45d0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c45cc) {
            ctx->pc = 0x1C45E0u;
            goto label_1c45e0;
        }
    }
    ctx->pc = 0x1C45D4u;
    // 0x1c45d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c45d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c45d8: 0xa382d7bb  sb          $v0, -0x2845($gp)
    ctx->pc = 0x1c45d8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294956987), (uint8_t)GPR_U32(ctx, 2));
label_1c45dc:
    // 0x1c45dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1c45dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1c45e0:
    // 0x1c45e0: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1c45e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c45e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1C45E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C45E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C45E4u;
        // 0x1c45e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C45E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C45ECu;
    // 0x1c45ec: 0x0  nop
    ctx->pc = 0x1c45ecu;
    // NOP
}
