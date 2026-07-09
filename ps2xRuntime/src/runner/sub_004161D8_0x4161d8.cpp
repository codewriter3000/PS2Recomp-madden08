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

// Function: sub_004161D8
// Address: 0x4161d8 - 0x416210
void sub_004161D8_0x4161d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004161D8_0x4161d8");
#endif

    ctx->pc = 0x4161d8u;

    // 0x4161d8: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x4161d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x4161dc: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x4161dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x4161e0: 0x24427ca0  addiu       $v0, $v0, 0x7CA0
    ctx->pc = 0x4161e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31904));
    // 0x4161e4: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x4161e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x4161e8: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x4161e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4161ec: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4161ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4161f0: 0xac430034  sw          $v1, 0x34($v0)
    ctx->pc = 0x4161f0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x887CD4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x887CD4u, _value); } while (0);
    // 0x4161f4: 0xac440030  sw          $a0, 0x30($v0)
    ctx->pc = 0x4161f4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x887CD0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x887CD0u, _value); } while (0);
    // 0x4161f8: 0xac450024  sw          $a1, 0x24($v0)
    ctx->pc = 0x4161f8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x887CC4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x887CC4u, _value); } while (0);
    // 0x4161fc: 0xac44001c  sw          $a0, 0x1C($v0)
    ctx->pc = 0x4161fcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x887CBCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x887CBCu, _value); } while (0);
    // 0x416200: 0xac450010  sw          $a1, 0x10($v0)
    ctx->pc = 0x416200u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x887CB0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x887CB0u, _value); } while (0);
    // 0x416204: 0x3e00008  jr          $ra
    ctx->pc = 0x416204u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x416208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x416204u;
        // 0x416208: 0xac430020  sw          $v1, 0x20($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x416204u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41620Cu;
    // 0x41620c: 0x0  nop
    ctx->pc = 0x41620cu;
    // NOP
}
