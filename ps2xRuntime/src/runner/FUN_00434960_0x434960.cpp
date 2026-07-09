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

// Function: FUN_00434960
// Address: 0x434960 - 0x4349a4
void FUN_00434960_0x434960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00434960_0x434960");
#endif

    switch (ctx->pc) {
        case 0x43498cu: goto label_43498c;
        case 0x434994u: goto label_434994;
        default: break;
    }

    ctx->pc = 0x434960u;

    // 0x434960: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x434960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x434964: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x434964u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x434968: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x434968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x43496c: 0x24428318  addiu       $v0, $v0, -0x7CE8
    ctx->pc = 0x43496cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935320));
    // 0x434970: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x434970u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x434974: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x434974u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x434978: 0x96030016  lhu         $v1, 0x16($s0)
    ctx->pc = 0x434978u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 22)));
    // 0x43497c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x43497cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x434980: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x434980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x434984: 0xc10d26a  jal         func_4349A8
    ctx->pc = 0x434984u;
    SET_GPR_U32(ctx, 31, 0x43498Cu);
    ctx->pc = 0x434988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x434984u;
    // 0x434988: 0xac500054  sw          $s0, 0x54($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 84), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4349A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4349A8u, 0x434984u, 0x43498Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43498Cu;
label_43498c:
    // 0x43498c: 0xc10d2c0  jal         func_434B00
    ctx->pc = 0x43498Cu;
    SET_GPR_U32(ctx, 31, 0x434994u);
    ctx->pc = 0x434990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43498Cu;
    // 0x434990: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x434B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x434B00u, 0x43498Cu, 0x434994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434994u;
label_434994:
    // 0x434994: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x434994u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x434998: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x434998u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43499c: 0x3e00008  jr          $ra
    ctx->pc = 0x43499Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4349A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43499Cu;
        // 0x4349a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43499Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4349A4u;
}
