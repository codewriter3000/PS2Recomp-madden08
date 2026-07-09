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

// Function: sub_00372E10
// Address: 0x372e10 - 0x372e78
void sub_00372E10_0x372e10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00372E10_0x372e10");
#endif

    switch (ctx->pc) {
        case 0x372e54u: goto label_372e54;
        case 0x372e64u: goto label_372e64;
        default: break;
    }

    ctx->pc = 0x372e10u;

    // 0x372e10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x372e10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x372e14: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x372e14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x372e18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x372e18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x372e1c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x372e1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x372e20: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x372e20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x372e24: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x372E24u;
    {
        const bool branch_taken_0x372e24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x372e24) {
            ctx->pc = 0x372E28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x372E24u;
            // 0x372e28: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x372E68u;
            goto label_372e68;
        }
    }
    ctx->pc = 0x372E2Cu;
    // 0x372e2c: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x372e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x372e30: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x372E30u;
    {
        const bool branch_taken_0x372e30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x372E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372E30u;
        // 0x372e34: 0x2403fffc  addiu       $v1, $zero, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x372e30) {
            ctx->pc = 0x372E4Cu;
            goto label_372e4c;
        }
    }
    ctx->pc = 0x372E38u;
    // 0x372e38: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x372e38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x372e3c: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x372e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x372e40: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x372e40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x372e44: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x372e44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x372e48: 0xac820010  sw          $v0, 0x10($a0)
    ctx->pc = 0x372e48u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 2));
label_372e4c:
    // 0x372e4c: 0xc0dbf74  jal         func_36FDD0
    ctx->pc = 0x372E4Cu;
    SET_GPR_U32(ctx, 31, 0x372E54u);
    ctx->pc = 0x372E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372E4Cu;
    // 0x372e50: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36FDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36FDD0u, 0x372E4Cu, 0x372E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372E54u;
label_372e54:
    // 0x372e54: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x372e54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x372e58: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x372e58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x372e5c: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x372E5Cu;
    SET_GPR_U32(ctx, 31, 0x372E64u);
    ctx->pc = 0x372E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372E5Cu;
    // 0x372e60: 0xae020028  sw          $v0, 0x28($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x372E5Cu, 0x372E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372E64u;
label_372e64:
    // 0x372e64: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x372e64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_372e68:
    // 0x372e68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x372e68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x372e6c: 0x3e00008  jr          $ra
    ctx->pc = 0x372E6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x372E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372E6Cu;
        // 0x372e70: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x372E6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x372E74u;
    // 0x372e74: 0x0  nop
    ctx->pc = 0x372e74u;
    // NOP
}
