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

// Function: sub_006A7E00
// Address: 0x6a7e00 - 0x6a7e40
void sub_006A7E00_0x6a7e00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A7E00_0x6a7e00");
#endif

    switch (ctx->pc) {
        case 0x6a7e2cu: goto label_6a7e2c;
        default: break;
    }

    ctx->pc = 0x6a7e00u;

    // 0x6a7e00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6a7e00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6a7e04: 0x3c060087  lui         $a2, 0x87
    ctx->pc = 0x6a7e04u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
    // 0x6a7e08: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6a7e08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6a7e0c: 0x24c6bdf8  addiu       $a2, $a2, -0x4208
    ctx->pc = 0x6a7e0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294950392));
    // 0x6a7e10: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x6a7e10u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x86BDFCu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x86BDFCu, _value); } while (0);
    // 0x6a7e14: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6a7e14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6a7e18: 0x24a51678  addiu       $a1, $a1, 0x1678
    ctx->pc = 0x6a7e18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5752));
    // 0x6a7e1c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6a7e1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6a7e20: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a7e20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a7e24: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6A7E24u;
    SET_GPR_U32(ctx, 31, 0x6A7E2Cu);
    ctx->pc = 0x6A7E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A7E24u;
    // 0x6a7e28: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6A7E24u, 0x6A7E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A7E2Cu;
label_6a7e2c:
    // 0x6a7e2c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6a7e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a7e30: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6a7e30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a7e34: 0x3e00008  jr          $ra
    ctx->pc = 0x6A7E34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A7E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A7E34u;
        // 0x6a7e38: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A7E34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A7E3Cu;
    // 0x6a7e3c: 0x0  nop
    ctx->pc = 0x6a7e3cu;
    // NOP
}
