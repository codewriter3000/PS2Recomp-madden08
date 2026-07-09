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

// Function: FUN_0023e918
// Address: 0x23e918 - 0x23e950
void FUN_0023e918_0x23e918(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0023e918_0x23e918");
#endif

    switch (ctx->pc) {
        case 0x23e940u: goto label_23e940;
        default: break;
    }

    ctx->pc = 0x23e918u;

    // 0x23e918: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23e918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x23e91c: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x23e91cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x23e920: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x23e920u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x23e924: 0x24c649e8  addiu       $a2, $a2, 0x49E8
    ctx->pc = 0x23e924u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 18920));
    // 0x23e928: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x23e928u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x8849ECu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8849ECu, _value); } while (0);
    // 0x23e92c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23e92cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23e930: 0x24a5c700  addiu       $a1, $a1, -0x3900
    ctx->pc = 0x23e930u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952704));
    // 0x23e934: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23e934u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e938: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23E938u;
    SET_GPR_U32(ctx, 31, 0x23E940u);
    ctx->pc = 0x23E93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E938u;
    // 0x23e93c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23E938u, 0x23E940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E940u;
label_23e940:
    // 0x23e940: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x23e940u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23e944: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x23e944u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23e948: 0x3e00008  jr          $ra
    ctx->pc = 0x23E948u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23E94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E948u;
        // 0x23e94c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23E948u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23E950u;
}
