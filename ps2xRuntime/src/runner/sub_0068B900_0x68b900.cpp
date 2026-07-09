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

// Function: sub_0068B900
// Address: 0x68b900 - 0x68b950
void sub_0068B900_0x68b900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0068B900_0x68b900");
#endif

    switch (ctx->pc) {
        case 0x68b930u: goto label_68b930;
        default: break;
    }

    ctx->pc = 0x68b900u;

    // 0x68b900: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x68b900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x68b904: 0x3c060087  lui         $a2, 0x87
    ctx->pc = 0x68b904u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
    // 0x68b908: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x68b908u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x68b90c: 0x24c6b5e0  addiu       $a2, $a2, -0x4A20
    ctx->pc = 0x68b90cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948320));
    // 0x68b910: 0xa4c40024  sh          $a0, 0x24($a2)
    ctx->pc = 0x68b910u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x86B604u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x86B604u, _value); } while (0);
    // 0x68b914: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x68b914u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x68b918: 0x24a5c848  addiu       $a1, $a1, -0x37B8
    ctx->pc = 0x68b918u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953032));
    // 0x68b91c: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x68b91cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x68b920: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x68b920u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x68b924: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x68b924u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68b928: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x68B928u;
    SET_GPR_U32(ctx, 31, 0x68B930u);
    ctx->pc = 0x68B92Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68B928u;
    // 0x68b92c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x68B928u, 0x68B930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68B930u;
label_68b930:
    // 0x68b930: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x68b930u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68b934: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x68b934u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68b938: 0x3182b  sltu        $v1, $zero, $v1
    ctx->pc = 0x68b938u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x68b93c: 0xa383ae58  sb          $v1, -0x51A8($gp)
    ctx->pc = 0x68b93cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294946392), (uint8_t)GPR_U32(ctx, 3));
    // 0x68b940: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x68b940u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x68b944: 0x3e00008  jr          $ra
    ctx->pc = 0x68B944u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68B948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68B944u;
        // 0x68b948: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68B944u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68B94Cu;
    // 0x68b94c: 0x0  nop
    ctx->pc = 0x68b94cu;
    // NOP
}
