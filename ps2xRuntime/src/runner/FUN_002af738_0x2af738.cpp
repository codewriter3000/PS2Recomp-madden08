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

// Function: FUN_002af738
// Address: 0x2af738 - 0x2af770
void FUN_002af738_0x2af738(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002af738_0x2af738");
#endif

    switch (ctx->pc) {
        case 0x2af760u: goto label_2af760;
        default: break;
    }

    ctx->pc = 0x2af738u;

    // 0x2af738: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2af738u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2af73c: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x2af73cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x2af740: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2af740u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2af744: 0x24c66228  addiu       $a2, $a2, 0x6228
    ctx->pc = 0x2af744u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 25128));
    // 0x2af748: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x2af748u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x88622Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x88622Cu, _value); } while (0);
    // 0x2af74c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2af74cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2af750: 0x24a50c90  addiu       $a1, $a1, 0xC90
    ctx->pc = 0x2af750u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3216));
    // 0x2af754: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2af754u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af758: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AF758u;
    SET_GPR_U32(ctx, 31, 0x2AF760u);
    ctx->pc = 0x2AF75Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF758u;
    // 0x2af75c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AF758u, 0x2AF760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF760u;
label_2af760:
    // 0x2af760: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x2af760u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2af764: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2af764u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2af768: 0x3e00008  jr          $ra
    ctx->pc = 0x2AF768u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AF76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF768u;
        // 0x2af76c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AF768u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AF770u;
}
