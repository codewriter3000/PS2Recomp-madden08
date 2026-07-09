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

// Function: sub_00230AC0
// Address: 0x230ac0 - 0x230b10
void sub_00230AC0_0x230ac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00230AC0_0x230ac0");
#endif

    switch (ctx->pc) {
        case 0x230afcu: goto label_230afc;
        default: break;
    }

    ctx->pc = 0x230ac0u;

    // 0x230ac0: 0x8f83dbdc  lw          $v1, -0x2424($gp)
    ctx->pc = 0x230ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958044)));
    // 0x230ac4: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x230ac4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x230ac8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x230ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x230acc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x230accu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x230ad0: 0x83182b  sltu        $v1, $a0, $v1
    ctx->pc = 0x230ad0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x230ad4: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x230AD4u;
    {
        const bool branch_taken_0x230ad4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x230AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230AD4u;
        // 0x230ad8: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230ad4) {
            ctx->pc = 0x230AFCu;
            goto label_230afc;
        }
    }
    ctx->pc = 0x230ADCu;
    // 0x230adc: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x230adcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x230ae0: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x230ae0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x230ae4: 0x24c647a8  addiu       $a2, $a2, 0x47A8
    ctx->pc = 0x230ae4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 18344));
    // 0x230ae8: 0x24a589c0  addiu       $a1, $a1, -0x7640
    ctx->pc = 0x230ae8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937024));
    // 0x230aec: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x230aecu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x8847ACu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8847ACu, _value); } while (0);
    // 0x230af0: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x230af0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230af4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x230AF4u;
    SET_GPR_U32(ctx, 31, 0x230AFCu);
    ctx->pc = 0x230AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230AF4u;
    // 0x230af8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x230AF4u, 0x230AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230AFCu;
label_230afc:
    // 0x230afc: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x230afcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x230b00: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x230b00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x230b04: 0x3e00008  jr          $ra
    ctx->pc = 0x230B04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x230B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230B04u;
        // 0x230b08: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230B04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x230B0Cu;
    // 0x230b0c: 0x0  nop
    ctx->pc = 0x230b0cu;
    // NOP
}
