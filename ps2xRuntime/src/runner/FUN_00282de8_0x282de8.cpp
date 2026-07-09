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

// Function: FUN_00282de8
// Address: 0x282de8 - 0x282e30
void FUN_00282de8_0x282de8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00282de8_0x282de8");
#endif

    switch (ctx->pc) {
        case 0x282e20u: goto label_282e20;
        default: break;
    }

    ctx->pc = 0x282de8u;

    // 0x282de8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x282de8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x282dec: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x282decu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x282df0: 0x9783f546  lhu         $v1, -0xABA($gp)
    ctx->pc = 0x282df0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294964550)));
    // 0x282df4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x282df4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x282df8: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x282DF8u;
    {
        const bool branch_taken_0x282df8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x282DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282DF8u;
        // 0x282dfc: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x282df8) {
            ctx->pc = 0x282E20u;
            goto label_282e20;
        }
    }
    ctx->pc = 0x282E00u;
    // 0x282e00: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x282e00u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x282e04: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x282e04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x282e08: 0x24c65708  addiu       $a2, $a2, 0x5708
    ctx->pc = 0x282e08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 22280));
    // 0x282e0c: 0x24a53c30  addiu       $a1, $a1, 0x3C30
    ctx->pc = 0x282e0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15408));
    // 0x282e10: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x282e10u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x88570Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x88570Cu, _value); } while (0);
    // 0x282e14: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x282e14u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282e18: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x282E18u;
    SET_GPR_U32(ctx, 31, 0x282E20u);
    ctx->pc = 0x282E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282E18u;
    // 0x282e1c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x282E18u, 0x282E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x282E20u;
label_282e20:
    // 0x282e20: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x282e20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x282e24: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x282e24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x282e28: 0x3e00008  jr          $ra
    ctx->pc = 0x282E28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x282E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282E28u;
        // 0x282e2c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x282E28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x282E30u;
}
