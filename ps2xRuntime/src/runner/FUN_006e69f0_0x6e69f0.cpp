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

// Function: FUN_006e69f0
// Address: 0x6e69f0 - 0x6e6a50
void FUN_006e69f0_0x6e69f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006e69f0_0x6e69f0");
#endif

    switch (ctx->pc) {
        case 0x6e6a14u: goto label_6e6a14;
        case 0x6e6a28u: goto label_6e6a28;
        case 0x6e6a3cu: goto label_6e6a3c;
        default: break;
    }

    ctx->pc = 0x6e69f0u;

    // 0x6e69f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6e69f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6e69f4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6e69f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6e69f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6e69f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6e69fc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6e69fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e6a00: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6e6a00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e6a04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6e6a04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6e6a08: 0x103602  srl         $a2, $s0, 24
    ctx->pc = 0x6e6a08u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 16), 24));
    // 0x6e6a0c: 0xc1b9a6e  jal         func_6E69B8
    ctx->pc = 0x6E6A0Cu;
    SET_GPR_U32(ctx, 31, 0x6E6A14u);
    ctx->pc = 0x6E6A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E6A0Cu;
    // 0x6e6a10: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E69B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E69B8u, 0x6E6A0Cu, 0x6E6A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E6A14u;
label_6e6a14:
    // 0x6e6a14: 0x103402  srl         $a2, $s0, 16
    ctx->pc = 0x6e6a14u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 16), 16));
    // 0x6e6a18: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6e6a18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e6a1c: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x6e6a1cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x6e6a20: 0xc1b9a6e  jal         func_6E69B8
    ctx->pc = 0x6E6A20u;
    SET_GPR_U32(ctx, 31, 0x6E6A28u);
    ctx->pc = 0x6E6A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E6A20u;
    // 0x6e6a24: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E69B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E69B8u, 0x6E6A20u, 0x6E6A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E6A28u;
label_6e6a28:
    // 0x6e6a28: 0x3210ff00  andi        $s0, $s0, 0xFF00
    ctx->pc = 0x6e6a28u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65280);
    // 0x6e6a2c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6e6a2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e6a30: 0x103202  srl         $a2, $s0, 8
    ctx->pc = 0x6e6a30u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 16), 8));
    // 0x6e6a34: 0xc1b9a6e  jal         func_6E69B8
    ctx->pc = 0x6E6A34u;
    SET_GPR_U32(ctx, 31, 0x6E6A3Cu);
    ctx->pc = 0x6E6A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E6A34u;
    // 0x6e6a38: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E69B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E69B8u, 0x6E6A34u, 0x6E6A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E6A3Cu;
label_6e6a3c:
    // 0x6e6a3c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6e6a3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6e6a40: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6e6a40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e6a44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e6a44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e6a48: 0x3e00008  jr          $ra
    ctx->pc = 0x6E6A48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E6A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E6A48u;
        // 0x6e6a4c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E6A48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E6A50u;
}
