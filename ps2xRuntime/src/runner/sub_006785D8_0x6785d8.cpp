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

// Function: sub_006785D8
// Address: 0x6785d8 - 0x678628
void sub_006785D8_0x6785d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006785D8_0x6785d8");
#endif

    ctx->pc = 0x6785d8u;

    // 0x6785d8: 0x3c080093  lui         $t0, 0x93
    ctx->pc = 0x6785d8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)147 << 16));
    // 0x6785dc: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x6785dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6785e0: 0x25022fec  addiu       $v0, $t0, 0x2FEC
    ctx->pc = 0x6785e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 12268));
    // 0x6785e4: 0x24047fff  addiu       $a0, $zero, 0x7FFF
    ctx->pc = 0x6785e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6785e8: 0xac460014  sw          $a2, 0x14($v0)
    ctx->pc = 0x6785e8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x933000u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x933000u, _value); } while (0);
    // 0x6785ec: 0x24430014  addiu       $v1, $v0, 0x14
    ctx->pc = 0x6785ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 20));
    // 0x6785f0: 0xac640004  sw          $a0, 0x4($v1)
    ctx->pc = 0x6785f0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x933004u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x933004u, _value); } while (0);
    // 0x6785f4: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x6785f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x6785f8: 0xac45fffc  sw          $a1, -0x4($v0)
    ctx->pc = 0x6785f8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x932FE8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932FE8u, _value); } while (0);
    // 0x6785fc: 0x240703ff  addiu       $a3, $zero, 0x3FF
    ctx->pc = 0x6785fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x678600: 0xad062fec  sw          $a2, 0x2FEC($t0)
    ctx->pc = 0x678600u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x932FECu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932FECu, _value); } while (0);
    // 0x678604: 0xac67000c  sw          $a3, 0xC($v1)
    ctx->pc = 0x678604u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x93300Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x93300Cu, _value); } while (0);
    // 0x678608: 0xac440008  sw          $a0, 0x8($v0)
    ctx->pc = 0x678608u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x932FF4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932FF4u, _value); } while (0);
    // 0x67860c: 0xac400010  sw          $zero, 0x10($v0)
    ctx->pc = 0x67860cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x932FFCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932FFCu, _value); } while (0);
    // 0x678610: 0xac47000c  sw          $a3, 0xC($v0)
    ctx->pc = 0x678610u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x932FF8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932FF8u, _value); } while (0);
    // 0x678614: 0xac440004  sw          $a0, 0x4($v0)
    ctx->pc = 0x678614u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x932FF0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932FF0u, _value); } while (0);
    // 0x678618: 0xac640008  sw          $a0, 0x8($v1)
    ctx->pc = 0x678618u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x933008u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x933008u, _value); } while (0);
    // 0x67861c: 0x3e00008  jr          $ra
    ctx->pc = 0x67861Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x678620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67861Cu;
        // 0x678620: 0xac600010  sw          $zero, 0x10($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67861Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x678624u;
    // 0x678624: 0x0  nop
    ctx->pc = 0x678624u;
    // NOP
}
