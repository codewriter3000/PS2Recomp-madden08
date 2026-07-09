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

// Function: FUN_0079d3b8
// Address: 0x79d3b8 - 0x79d400
void FUN_0079d3b8_0x79d3b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0079d3b8_0x79d3b8");
#endif

    ctx->pc = 0x79d3b8u;

    // 0x79d3b8: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x79d3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x79d3bc: 0x3c04007a  lui         $a0, 0x7A
    ctx->pc = 0x79d3bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)122 << 16));
    // 0x79d3c0: 0x3c05007a  lui         $a1, 0x7A
    ctx->pc = 0x79d3c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)122 << 16));
    // 0x79d3c4: 0x3c06007a  lui         $a2, 0x7A
    ctx->pc = 0x79d3c4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)122 << 16));
    // 0x79d3c8: 0x24420850  addiu       $v0, $v0, 0x850
    ctx->pc = 0x79d3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2128));
    // 0x79d3cc: 0x2484d698  addiu       $a0, $a0, -0x2968
    ctx->pc = 0x79d3ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956696));
    // 0x79d3d0: 0x24a5d798  addiu       $a1, $a1, -0x2868
    ctx->pc = 0x79d3d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956952));
    // 0x79d3d4: 0x24c6df98  addiu       $a2, $a2, -0x2068
    ctx->pc = 0x79d3d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959000));
    // 0x79d3d8: 0x2407002c  addiu       $a3, $zero, 0x2C
    ctx->pc = 0x79d3d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x79d3dc: 0x24080030  addiu       $t0, $zero, 0x30
    ctx->pc = 0x79d3dcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x79d3e0: 0x24030034  addiu       $v1, $zero, 0x34
    ctx->pc = 0x79d3e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x79d3e4: 0xac440020  sw          $a0, 0x20($v0)
    ctx->pc = 0x79d3e4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x950870u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x950870u, _value); } while (0);
    // 0x79d3e8: 0xac430070  sw          $v1, 0x70($v0)
    ctx->pc = 0x79d3e8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x9508C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9508C0u, _value); } while (0);
    // 0x79d3ec: 0xac470068  sw          $a3, 0x68($v0)
    ctx->pc = 0x79d3ecu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x9508B8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9508B8u, _value); } while (0);
    // 0x79d3f0: 0xac450024  sw          $a1, 0x24($v0)
    ctx->pc = 0x79d3f0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x950874u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x950874u, _value); } while (0);
    // 0x79d3f4: 0xac48006c  sw          $t0, 0x6C($v0)
    ctx->pc = 0x79d3f4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x9508BCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9508BCu, _value); } while (0);
    // 0x79d3f8: 0x3e00008  jr          $ra
    ctx->pc = 0x79D3F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79D3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D3F8u;
        // 0x79d3fc: 0xac460028  sw          $a2, 0x28($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79D3F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79D400u;
}
