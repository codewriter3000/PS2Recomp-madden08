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

// Function: FUN_006ebe00
// Address: 0x6ebe00 - 0x6ebe60
void FUN_006ebe00_0x6ebe00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ebe00_0x6ebe00");
#endif

    switch (ctx->pc) {
        case 0x6ebe1cu: goto label_6ebe1c;
        default: break;
    }

    ctx->pc = 0x6ebe00u;

    // 0x6ebe00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6ebe00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6ebe04: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6ebe04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6ebe08: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6ebe08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6ebe0c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6ebe0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ebe10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6ebe10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6ebe14: 0xc1bb7c2  jal         func_6EDF08
    ctx->pc = 0x6EBE14u;
    SET_GPR_U32(ctx, 31, 0x6EBE1Cu);
    ctx->pc = 0x6EBE18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EBE14u;
    // 0x6ebe18: 0x30b100ff  andi        $s1, $a1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EDF08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDF08u, 0x6EBE14u, 0x6EBE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EBE1Cu;
label_6ebe1c:
    // 0x6ebe1c: 0x8f86c6a8  lw          $a2, -0x3958($gp)
    ctx->pc = 0x6ebe1cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952616)));
    // 0x6ebe20: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x6ebe20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x6ebe24: 0x246357c0  addiu       $v1, $v1, 0x57C0
    ctx->pc = 0x6ebe24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 22464));
    // 0x6ebe28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ebe28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ebe2c: 0x62100  sll         $a0, $a2, 4
    ctx->pc = 0x6ebe2cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x6ebe30: 0x832821  addu        $a1, $a0, $v1
    ctx->pc = 0x6ebe30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x6ebe34: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x6ebe34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x6ebe38: 0xa0b10004  sb          $s1, 0x4($a1)
    ctx->pc = 0x6ebe38u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 4), (uint8_t)GPR_U32(ctx, 17));
    // 0x6ebe3c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x6ebe3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x6ebe40: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x6ebe40u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x6ebe44: 0xac700008  sw          $s0, 0x8($v1)
    ctx->pc = 0x6ebe44u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 16));
    // 0x6ebe48: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6ebe48u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ebe4c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6ebe4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6ebe50: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6ebe50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ebe54: 0xaf86c6a8  sw          $a2, -0x3958($gp)
    ctx->pc = 0x6ebe54u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952616), GPR_U32(ctx, 6));
    // 0x6ebe58: 0x3e00008  jr          $ra
    ctx->pc = 0x6EBE58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EBE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EBE58u;
        // 0x6ebe5c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EBE58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EBE60u;
}
