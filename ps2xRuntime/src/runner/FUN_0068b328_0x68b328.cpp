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

// Function: FUN_0068b328
// Address: 0x68b328 - 0x68b360
void FUN_0068b328_0x68b328(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0068b328_0x68b328");
#endif

    switch (ctx->pc) {
        case 0x68b354u: goto label_68b354;
        default: break;
    }

    ctx->pc = 0x68b328u;

    // 0x68b328: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x68b328u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x68b32c: 0x3c060087  lui         $a2, 0x87
    ctx->pc = 0x68b32cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
    // 0x68b330: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x68b330u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x68b334: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x68b334u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68b338: 0x24c6b5e0  addiu       $a2, $a2, -0x4A20
    ctx->pc = 0x68b338u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948320));
    // 0x68b33c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x68b33cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x68b340: 0xa4c40024  sh          $a0, 0x24($a2)
    ctx->pc = 0x68b340u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x86B604u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x86B604u, _value); } while (0);
    // 0x68b344: 0x24a5c5e0  addiu       $a1, $a1, -0x3A20
    ctx->pc = 0x68b344u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952416));
    // 0x68b348: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x68b348u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x68b34c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x68B34Cu;
    SET_GPR_U32(ctx, 31, 0x68B354u);
    ctx->pc = 0x68B350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68B34Cu;
    // 0x68b350: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x68B34Cu, 0x68B354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68B354u;
label_68b354:
    // 0x68b354: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x68b354u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68b358: 0x3e00008  jr          $ra
    ctx->pc = 0x68B358u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68B35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68B358u;
        // 0x68b35c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68B358u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68B360u;
}
