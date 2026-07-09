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

// Function: FUN_002a5940
// Address: 0x2a5940 - 0x2a5998
void FUN_002a5940_0x2a5940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002a5940_0x2a5940");
#endif

    switch (ctx->pc) {
        case 0x2a5984u: goto label_2a5984;
        default: break;
    }

    ctx->pc = 0x2a5940u;

    // 0x2a5940: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2a5940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2a5944: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x2a5944u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x2a5948: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2a5948u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2a594c: 0x24832868  addiu       $v1, $a0, 0x2868
    ctx->pc = 0x2a594cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 10344));
    // 0x2a5950: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2a5950u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2a5954: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2a5954u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2a5958: 0xac802868  sw          $zero, 0x2868($a0)
    ctx->pc = 0x2a5958u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x942868u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x942868u, _value); } while (0);
    // 0x2a595c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a595cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a5960: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x2a5960u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a5964: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x2a5964u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x942870u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x942870u, _value); } while (0);
    // 0x2a5968: 0x24a5d6f0  addiu       $a1, $a1, -0x2910
    ctx->pc = 0x2a5968u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956784));
    // 0x2a596c: 0xa4600004  sh          $zero, 0x4($v1)
    ctx->pc = 0x2a596cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x94286Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x94286Cu, _value); } while (0);
    // 0x2a5970: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x2a5970u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x942874u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x942874u, _value); } while (0);
    // 0x2a5974: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2a5974u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a5978: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2a5978u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a597c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A597Cu;
    SET_GPR_U32(ctx, 31, 0x2A5984u);
    ctx->pc = 0x2A5980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A597Cu;
    // 0x2a5980: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A597Cu, 0x2A5984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5984u;
label_2a5984:
    // 0x2a5984: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x2a5984u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a5988: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2a5988u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a598c: 0xaf83ff6c  sw          $v1, -0x94($gp)
    ctx->pc = 0x2a598cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294967148), GPR_U32(ctx, 3));
    // 0x2a5990: 0x3e00008  jr          $ra
    ctx->pc = 0x2A5990u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A5994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5990u;
        // 0x2a5994: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A5990u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A5998u;
}
