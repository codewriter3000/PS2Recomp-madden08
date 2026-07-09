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

// Function: FUN_00491c08
// Address: 0x491c08 - 0x491c48
void FUN_00491c08_0x491c08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00491c08_0x491c08");
#endif

    ctx->pc = 0x491c08u;

    // 0x491c08: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x491c08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x491c0c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x491c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x491c10: 0x8c484e30  lw          $t0, 0x4E30($v0)
    ctx->pc = 0x491c10u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x914E30u));
    // 0x491c14: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x491c14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x491c18: 0x8c659de0  lw          $a1, -0x6220($v1)
    ctx->pc = 0x491c18u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x859DE0u));
    // 0x491c1c: 0x24824e00  addiu       $v0, $a0, 0x4E00
    ctx->pc = 0x491c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 19968));
    // 0x491c20: 0x24030076  addiu       $v1, $zero, 0x76
    ctx->pc = 0x491c20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 118));
    // 0x491c24: 0x24060079  addiu       $a2, $zero, 0x79
    ctx->pc = 0x491c24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 121));
    // 0x491c28: 0xac450024  sw          $a1, 0x24($v0)
    ctx->pc = 0x491c28u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x914E24u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x914E24u, _value); } while (0);
    // 0x491c2c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x491c2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x491c30: 0xac804e00  sw          $zero, 0x4E00($a0)
    ctx->pc = 0x491c30u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x914E00u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x914E00u, _value); } while (0);
    // 0x491c34: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x491c34u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x914E08u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x914E08u, _value); } while (0);
    // 0x491c38: 0xac46000c  sw          $a2, 0xC($v0)
    ctx->pc = 0x491c38u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x914E0Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x914E0Cu, _value); } while (0);
    // 0x491c3c: 0xac480018  sw          $t0, 0x18($v0)
    ctx->pc = 0x491c3cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x914E18u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x914E18u, _value); } while (0);
    // 0x491c40: 0x3e00008  jr          $ra
    ctx->pc = 0x491C40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x491C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491C40u;
        // 0x491c44: 0xa38789fa  sb          $a3, -0x7606($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294937082), (uint8_t)GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x491C40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x491C48u;
}
