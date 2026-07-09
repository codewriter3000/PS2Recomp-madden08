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

// Function: sub_0028D378
// Address: 0x28d378 - 0x28d3c0
void sub_0028D378_0x28d378(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028D378_0x28d378");
#endif

    switch (ctx->pc) {
        case 0x28d3acu: goto label_28d3ac;
        default: break;
    }

    ctx->pc = 0x28d378u;

    // 0x28d378: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x28d378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x28d37c: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x28d37cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x28d380: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x28d380u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x28d384: 0x24c65af0  addiu       $a2, $a2, 0x5AF0
    ctx->pc = 0x28d384u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 23280));
    // 0x28d388: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x28d388u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x28d38c: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x28d38cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x885AF4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x885AF4u, _value); } while (0);
    // 0x28d390: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x28d390u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x28d394: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x28d394u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28d398: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x28d398u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x28d39c: 0x24a56408  addiu       $a1, $a1, 0x6408
    ctx->pc = 0x28d39cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25608));
    // 0x28d3a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x28d3a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28d3a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x28D3A4u;
    SET_GPR_U32(ctx, 31, 0x28D3ACu);
    ctx->pc = 0x28D3A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28D3A4u;
    // 0x28d3a8: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x28D3A4u, 0x28D3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28D3ACu;
label_28d3ac:
    // 0x28d3ac: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x28d3acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28d3b0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x28d3b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28d3b4: 0x3e00008  jr          $ra
    ctx->pc = 0x28D3B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28D3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D3B4u;
        // 0x28d3b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28D3B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28D3BCu;
    // 0x28d3bc: 0x0  nop
    ctx->pc = 0x28d3bcu;
    // NOP
}
