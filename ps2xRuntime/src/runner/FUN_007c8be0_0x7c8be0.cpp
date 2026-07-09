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

// Function: FUN_007c8be0
// Address: 0x7c8be0 - 0x7c8c10
void FUN_007c8be0_0x7c8be0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c8be0_0x7c8be0");
#endif

    ctx->pc = 0x7c8be0u;

    // 0x7c8be0: 0x3c037fff  lui         $v1, 0x7FFF
    ctx->pc = 0x7c8be0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32767 << 16));
    // 0x7c8be4: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7c8be4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7c8be8: 0x3c050096  lui         $a1, 0x96
    ctx->pc = 0x7c8be8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)150 << 16));
    // 0x7c8bec: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x7c8becu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x7c8bf0: 0x24468718  addiu       $a2, $v0, -0x78E8
    ctx->pc = 0x7c8bf0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936344));
    // 0x7c8bf4: 0xac448718  sw          $a0, -0x78E8($v0)
    ctx->pc = 0x7c8bf4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x958718u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x958718u, _value); } while (0);
    // 0x7c8bf8: 0xaca38758  sw          $v1, -0x78A8($a1)
    ctx->pc = 0x7c8bf8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x958758u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x958758u, _value); } while (0);
    // 0x7c8bfc: 0x2407000a  addiu       $a3, $zero, 0xA
    ctx->pc = 0x7c8bfcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x7c8c00: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7c8c00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c8c04: 0xacc70008  sw          $a3, 0x8($a2)
    ctx->pc = 0x7c8c04u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x958720u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x958720u, _value); } while (0);
    // 0x7c8c08: 0x3e00008  jr          $ra
    ctx->pc = 0x7C8C08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C8C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8C08u;
        // 0x7c8c0c: 0xacc0000c  sw          $zero, 0xC($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C8C08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C8C10u;
}
