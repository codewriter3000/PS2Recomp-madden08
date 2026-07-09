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

// Function: sub_00247948
// Address: 0x247948 - 0x2479a0
void sub_00247948_0x247948(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00247948_0x247948");
#endif

    switch (ctx->pc) {
        case 0x247990u: goto label_247990;
        default: break;
    }

    ctx->pc = 0x247948u;

    // 0x247948: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x247948u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x24794c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x24794cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x247950: 0x24834ce0  addiu       $v1, $a0, 0x4CE0
    ctx->pc = 0x247950u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 19680));
    // 0x247954: 0xac804ce0  sw          $zero, 0x4CE0($a0)
    ctx->pc = 0x247954u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x884CE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x884CE0u, _value); } while (0);
    // 0x247958: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x247958u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24795c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x24795cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x247960: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x247960u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x247964: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x247964u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x247968: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x247968u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x884CE8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x884CE8u, _value); } while (0);
    // 0x24796c: 0x24a5fef0  addiu       $a1, $a1, -0x110
    ctx->pc = 0x24796cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967024));
    // 0x247970: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x247970u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247974: 0xa4600004  sh          $zero, 0x4($v1)
    ctx->pc = 0x247974u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x884CE4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x884CE4u, _value); } while (0);
    // 0x247978: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x247978u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x884CECu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x884CECu, _value); } while (0);
    // 0x24797c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24797cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247980: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x247980u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x247984: 0x240803ff  addiu       $t0, $zero, 0x3FF
    ctx->pc = 0x247984u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x247988: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x247988u;
    SET_GPR_U32(ctx, 31, 0x247990u);
    ctx->pc = 0x24798Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247988u;
    // 0x24798c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x247988u, 0x247990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247990u;
label_247990:
    // 0x247990: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x247990u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x247994: 0x3e00008  jr          $ra
    ctx->pc = 0x247994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x247998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247994u;
        // 0x247998: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247994u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24799Cu;
    // 0x24799c: 0x0  nop
    ctx->pc = 0x24799cu;
    // NOP
}
