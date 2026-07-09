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

// Function: FUN_0079d400
// Address: 0x79d400 - 0x79d460
void FUN_0079d400_0x79d400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0079d400_0x79d400");
#endif

    ctx->pc = 0x79d400u;

    // 0x79d400: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x79d400u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x79d404: 0x3c03007a  lui         $v1, 0x7A
    ctx->pc = 0x79d404u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)122 << 16));
    // 0x79d408: 0x3c04007a  lui         $a0, 0x7A
    ctx->pc = 0x79d408u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)122 << 16));
    // 0x79d40c: 0x3c05007a  lui         $a1, 0x7A
    ctx->pc = 0x79d40cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)122 << 16));
    // 0x79d410: 0x24420850  addiu       $v0, $v0, 0x850
    ctx->pc = 0x79d410u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2128));
    // 0x79d414: 0x2463d8a0  addiu       $v1, $v1, -0x2760
    ctx->pc = 0x79d414u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957216));
    // 0x79d418: 0x2484dde0  addiu       $a0, $a0, -0x2220
    ctx->pc = 0x79d418u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958560));
    // 0x79d41c: 0x24a5da98  addiu       $a1, $a1, -0x2568
    ctx->pc = 0x79d41cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957720));
    // 0x79d420: 0x2406002c  addiu       $a2, $zero, 0x2C
    ctx->pc = 0x79d420u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x79d424: 0x2407003c  addiu       $a3, $zero, 0x3C
    ctx->pc = 0x79d424u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x79d428: 0x24080030  addiu       $t0, $zero, 0x30
    ctx->pc = 0x79d428u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x79d42c: 0xac430044  sw          $v1, 0x44($v0)
    ctx->pc = 0x79d42cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x950894u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x950894u, _value); } while (0);
    // 0x79d430: 0xac480090  sw          $t0, 0x90($v0)
    ctx->pc = 0x79d430u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x9508E0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9508E0u, _value); } while (0);
    // 0x79d434: 0xac46008c  sw          $a2, 0x8C($v0)
    ctx->pc = 0x79d434u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x9508DCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9508DCu, _value); } while (0);
    // 0x79d438: 0xac44004c  sw          $a0, 0x4C($v0)
    ctx->pc = 0x79d438u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x95089Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x95089Cu, _value); } while (0);
    // 0x79d43c: 0xac470094  sw          $a3, 0x94($v0)
    ctx->pc = 0x79d43cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x9508E4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9508E4u, _value); } while (0);
    // 0x79d440: 0xac450048  sw          $a1, 0x48($v0)
    ctx->pc = 0x79d440u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x950898u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x950898u, _value); } while (0);
    // 0x79d444: 0xac430038  sw          $v1, 0x38($v0)
    ctx->pc = 0x79d444u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x950888u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x950888u, _value); } while (0);
    // 0x79d448: 0xac460080  sw          $a2, 0x80($v0)
    ctx->pc = 0x79d448u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x9508D0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9508D0u, _value); } while (0);
    // 0x79d44c: 0xac440040  sw          $a0, 0x40($v0)
    ctx->pc = 0x79d44cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x950890u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x950890u, _value); } while (0);
    // 0x79d450: 0xac470088  sw          $a3, 0x88($v0)
    ctx->pc = 0x79d450u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x9508D8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9508D8u, _value); } while (0);
    // 0x79d454: 0xac45003c  sw          $a1, 0x3C($v0)
    ctx->pc = 0x79d454u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x95088Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x95088Cu, _value); } while (0);
    // 0x79d458: 0x3e00008  jr          $ra
    ctx->pc = 0x79D458u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79D45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D458u;
        // 0x79d45c: 0xac480084  sw          $t0, 0x84($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 132), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79D458u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79D460u;
}
