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

// Function: FUN_0043fd08
// Address: 0x43fd08 - 0x43fd40
void FUN_0043fd08_0x43fd08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0043fd08_0x43fd08");
#endif

    switch (ctx->pc) {
        case 0x43fd30u: goto label_43fd30;
        default: break;
    }

    ctx->pc = 0x43fd08u;

    // 0x43fd08: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x43fd08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x43fd0c: 0x3c060089  lui         $a2, 0x89
    ctx->pc = 0x43fd0cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
    // 0x43fd10: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x43fd10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x43fd14: 0x24c6a0d0  addiu       $a2, $a2, -0x5F30
    ctx->pc = 0x43fd14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942928));
    // 0x43fd18: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x43fd18u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x88A0D4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x88A0D4u, _value); } while (0);
    // 0x43fd1c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x43fd1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x43fd20: 0x24a5cfd0  addiu       $a1, $a1, -0x3030
    ctx->pc = 0x43fd20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954960));
    // 0x43fd24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x43fd24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43fd28: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x43FD28u;
    SET_GPR_U32(ctx, 31, 0x43FD30u);
    ctx->pc = 0x43FD2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43FD28u;
    // 0x43fd2c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x43FD28u, 0x43FD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43FD30u;
label_43fd30:
    // 0x43fd30: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x43fd30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43fd34: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x43fd34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x43fd38: 0x3e00008  jr          $ra
    ctx->pc = 0x43FD38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43FD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43FD38u;
        // 0x43fd3c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43FD38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43FD40u;
}
