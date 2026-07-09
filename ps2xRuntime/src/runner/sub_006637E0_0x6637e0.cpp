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

// Function: sub_006637E0
// Address: 0x6637e0 - 0x663850
void sub_006637E0_0x6637e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006637E0_0x6637e0");
#endif

    ctx->pc = 0x6637e0u;

    // 0x6637e0: 0x3c060093  lui         $a2, 0x93
    ctx->pc = 0x6637e0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)147 << 16));
    // 0x6637e4: 0x3c050067  lui         $a1, 0x67
    ctx->pc = 0x6637e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)103 << 16));
    // 0x6637e8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6637e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6637ec: 0x24c22d88  addiu       $v0, $a2, 0x2D88
    ctx->pc = 0x6637ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 11656));
    // 0x6637f0: 0xa0c32d88  sb          $v1, 0x2D88($a2)
    ctx->pc = 0x6637f0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x932D88u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x932D88u, _value); } while (0);
    // 0x6637f4: 0x240703ff  addiu       $a3, $zero, 0x3FF
    ctx->pc = 0x6637f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6637f8: 0x24a5db48  addiu       $a1, $a1, -0x24B8
    ctx->pc = 0x6637f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957896));
    // 0x6637fc: 0xac470018  sw          $a3, 0x18($v0)
    ctx->pc = 0x6637fcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x932DA0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932DA0u, _value); } while (0);
    // 0x663800: 0xac450010  sw          $a1, 0x10($v0)
    ctx->pc = 0x663800u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x932D98u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932D98u, _value); } while (0);
    // 0x663804: 0xa440002c  sh          $zero, 0x2C($v0)
    ctx->pc = 0x663804u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x932DB4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x932DB4u, _value); } while (0);
    // 0x663808: 0xa0400001  sb          $zero, 0x1($v0)
    ctx->pc = 0x663808u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x932D89u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x932D89u, _value); } while (0);
    // 0x66380c: 0xa0400002  sb          $zero, 0x2($v0)
    ctx->pc = 0x66380cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x932D8Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x932D8Au, _value); } while (0);
    // 0x663810: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x663810u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x932D8Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932D8Cu, _value); } while (0);
    // 0x663814: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x663814u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x932D90u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932D90u, _value); } while (0);
    // 0x663818: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x663818u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x932D94u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932D94u, _value); } while (0);
    // 0x66381c: 0xac470014  sw          $a3, 0x14($v0)
    ctx->pc = 0x66381cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x932D9Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932D9Cu, _value); } while (0);
    // 0x663820: 0xac40001c  sw          $zero, 0x1C($v0)
    ctx->pc = 0x663820u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x932DA4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932DA4u, _value); } while (0);
    // 0x663824: 0xac400020  sw          $zero, 0x20($v0)
    ctx->pc = 0x663824u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x932DA8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932DA8u, _value); } while (0);
    // 0x663828: 0xac400024  sw          $zero, 0x24($v0)
    ctx->pc = 0x663828u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x932DACu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932DACu, _value); } while (0);
    // 0x66382c: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x66382Cu;
    {
        const bool branch_taken_0x66382c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x663830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66382Cu;
        // 0x663830: 0xac400028  sw          $zero, 0x28($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66382c) {
            ctx->pc = 0x663844u;
            goto label_663844;
        }
    }
    ctx->pc = 0x663834u;
    // 0x663834: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x663834u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x663838: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x663838u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x66383c: 0xaf82a2bc  sw          $v0, -0x5D44($gp)
    ctx->pc = 0x66383cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943420), GPR_U32(ctx, 2));
    // 0x663840: 0xaf83a2b8  sw          $v1, -0x5D48($gp)
    ctx->pc = 0x663840u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943416), GPR_U32(ctx, 3));
label_663844:
    // 0x663844: 0x3e00008  jr          $ra
    ctx->pc = 0x663844u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x663848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663844u;
        // 0x663848: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x663844u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66384Cu;
    // 0x66384c: 0x0  nop
    ctx->pc = 0x66384cu;
    // NOP
}
