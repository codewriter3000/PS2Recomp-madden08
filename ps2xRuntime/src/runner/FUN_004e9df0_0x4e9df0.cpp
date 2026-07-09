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

// Function: FUN_004e9df0
// Address: 0x4e9df0 - 0x4e9e4c
void FUN_004e9df0_0x4e9df0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004e9df0_0x4e9df0");
#endif

    switch (ctx->pc) {
        case 0x4e9e24u: goto label_4e9e24;
        default: break;
    }

    ctx->pc = 0x4e9df0u;

    // 0x4e9df0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4e9df0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4e9df4: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x4e9df4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x4e9df8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4e9df8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4e9dfc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4e9dfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4e9e00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4e9e00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4e9e04: 0x24900150  addiu       $s0, $a0, 0x150
    ctx->pc = 0x4e9e04u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 336));
    // 0x4e9e08: 0x8c85031c  lw          $a1, 0x31C($a0)
    ctx->pc = 0x4e9e08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 796)));
    // 0x4e9e0c: 0x90a20002  lbu         $v0, 0x2($a1)
    ctx->pc = 0x4e9e0cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x4e9e10: 0xa2000008  sb          $zero, 0x8($s0)
    ctx->pc = 0x4e9e10u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x4e9e14: 0x21440  sll         $v0, $v0, 17
    ctx->pc = 0x4e9e14u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 17));
    // 0x4e9e18: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4e9e18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4e9e1c: 0xc13a73e  jal         func_4E9CF8
    ctx->pc = 0x4E9E1Cu;
    SET_GPR_U32(ctx, 31, 0x4E9E24u);
    ctx->pc = 0x4E9E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E9E1Cu;
    // 0x4e9e20: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E9CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E9CF8u, 0x4E9E1Cu, 0x4E9E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E9E24u;
label_4e9e24:
    // 0x4e9e24: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4E9E24u;
    {
        const bool branch_taken_0x4e9e24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E9E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9E24u;
        // 0x4e9e28: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e9e24) {
            ctx->pc = 0x4E9E34u;
            goto label_4e9e34;
        }
    }
    ctx->pc = 0x4E9E2Cu;
    // 0x4e9e2c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4E9E2Cu;
    {
        const bool branch_taken_0x4e9e2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E9E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9E2Cu;
        // 0x4e9e30: 0xa2000009  sb          $zero, 0x9($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e9e2c) {
            ctx->pc = 0x4E9E38u;
            goto label_4e9e38;
        }
    }
    ctx->pc = 0x4E9E34u;
label_4e9e34:
    // 0x4e9e34: 0xa2020009  sb          $v0, 0x9($s0)
    ctx->pc = 0x4e9e34u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 2));
label_4e9e38:
    // 0x4e9e38: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4e9e38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4e9e3c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4e9e3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e9e40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4e9e40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4e9e44: 0x3e00008  jr          $ra
    ctx->pc = 0x4E9E44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E9E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9E44u;
        // 0x4e9e48: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E9E44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E9E4Cu;
}
