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

// Function: sub_00230B10
// Address: 0x230b10 - 0x230b60
void sub_00230B10_0x230b10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00230B10_0x230b10");
#endif

    switch (ctx->pc) {
        case 0x230b4cu: goto label_230b4c;
        default: break;
    }

    ctx->pc = 0x230b10u;

    // 0x230b10: 0x8f83dbdc  lw          $v1, -0x2424($gp)
    ctx->pc = 0x230b10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958044)));
    // 0x230b14: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x230b14u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x230b18: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x230b18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x230b1c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x230b1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x230b20: 0x83182b  sltu        $v1, $a0, $v1
    ctx->pc = 0x230b20u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x230b24: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x230B24u;
    {
        const bool branch_taken_0x230b24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x230B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230B24u;
        // 0x230b28: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230b24) {
            ctx->pc = 0x230B4Cu;
            goto label_230b4c;
        }
    }
    ctx->pc = 0x230B2Cu;
    // 0x230b2c: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x230b2cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x230b30: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x230b30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x230b34: 0x24c647a8  addiu       $a2, $a2, 0x47A8
    ctx->pc = 0x230b34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 18344));
    // 0x230b38: 0x24a589e0  addiu       $a1, $a1, -0x7620
    ctx->pc = 0x230b38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937056));
    // 0x230b3c: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x230b3cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x8847ACu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8847ACu, _value); } while (0);
    // 0x230b40: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x230b40u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230b44: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x230B44u;
    SET_GPR_U32(ctx, 31, 0x230B4Cu);
    ctx->pc = 0x230B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230B44u;
    // 0x230b48: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x230B44u, 0x230B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230B4Cu;
label_230b4c:
    // 0x230b4c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x230b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x230b50: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x230b50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x230b54: 0x3e00008  jr          $ra
    ctx->pc = 0x230B54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x230B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230B54u;
        // 0x230b58: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230B54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x230B5Cu;
    // 0x230b5c: 0x0  nop
    ctx->pc = 0x230b5cu;
    // NOP
}
