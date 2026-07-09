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

// Function: sub_002D5F40
// Address: 0x2d5f40 - 0x2d5ff8
void sub_002D5F40_0x2d5f40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D5F40_0x2d5f40");
#endif

    ctx->pc = 0x2d5f40u;

    // 0x2d5f40: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x2d5f40u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x2d5f44: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x2d5f44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d5f48: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x2d5f48u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x2d5f4c: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x2d5f4cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x2d5f50: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x2d5f50u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x2d5f54: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x2d5f54u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x2d5f58: 0xac800014  sw          $zero, 0x14($a0)
    ctx->pc = 0x2d5f58u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
    // 0x2d5f5c: 0xac800018  sw          $zero, 0x18($a0)
    ctx->pc = 0x2d5f5cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 0));
    // 0x2d5f60: 0xac80001c  sw          $zero, 0x1C($a0)
    ctx->pc = 0x2d5f60u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 0));
    // 0x2d5f64: 0xac800020  sw          $zero, 0x20($a0)
    ctx->pc = 0x2d5f64u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 0));
    // 0x2d5f68: 0xac800024  sw          $zero, 0x24($a0)
    ctx->pc = 0x2d5f68u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 0));
    // 0x2d5f6c: 0xac800028  sw          $zero, 0x28($a0)
    ctx->pc = 0x2d5f6cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 0));
    // 0x2d5f70: 0xac80002c  sw          $zero, 0x2C($a0)
    ctx->pc = 0x2d5f70u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 0));
    // 0x2d5f74: 0xac800030  sw          $zero, 0x30($a0)
    ctx->pc = 0x2d5f74u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 0));
    // 0x2d5f78: 0xac800034  sw          $zero, 0x34($a0)
    ctx->pc = 0x2d5f78u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 52), GPR_U32(ctx, 0));
    // 0x2d5f7c: 0xac800038  sw          $zero, 0x38($a0)
    ctx->pc = 0x2d5f7cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 56), GPR_U32(ctx, 0));
    // 0x2d5f80: 0xac80003c  sw          $zero, 0x3C($a0)
    ctx->pc = 0x2d5f80u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 60), GPR_U32(ctx, 0));
    // 0x2d5f84: 0xac800040  sw          $zero, 0x40($a0)
    ctx->pc = 0x2d5f84u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 64), GPR_U32(ctx, 0));
    // 0x2d5f88: 0xac800044  sw          $zero, 0x44($a0)
    ctx->pc = 0x2d5f88u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 68), GPR_U32(ctx, 0));
    // 0x2d5f8c: 0xac800048  sw          $zero, 0x48($a0)
    ctx->pc = 0x2d5f8cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 0));
    // 0x2d5f90: 0xac80004c  sw          $zero, 0x4C($a0)
    ctx->pc = 0x2d5f90u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 76), GPR_U32(ctx, 0));
    // 0x2d5f94: 0xac800050  sw          $zero, 0x50($a0)
    ctx->pc = 0x2d5f94u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 0));
    // 0x2d5f98: 0xac800054  sw          $zero, 0x54($a0)
    ctx->pc = 0x2d5f98u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 84), GPR_U32(ctx, 0));
    // 0x2d5f9c: 0xac800058  sw          $zero, 0x58($a0)
    ctx->pc = 0x2d5f9cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 88), GPR_U32(ctx, 0));
    // 0x2d5fa0: 0xac80005c  sw          $zero, 0x5C($a0)
    ctx->pc = 0x2d5fa0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 92), GPR_U32(ctx, 0));
    // 0x2d5fa4: 0xac800060  sw          $zero, 0x60($a0)
    ctx->pc = 0x2d5fa4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 96), GPR_U32(ctx, 0));
    // 0x2d5fa8: 0xac800064  sw          $zero, 0x64($a0)
    ctx->pc = 0x2d5fa8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 100), GPR_U32(ctx, 0));
    // 0x2d5fac: 0xac800068  sw          $zero, 0x68($a0)
    ctx->pc = 0x2d5facu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 104), GPR_U32(ctx, 0));
    // 0x2d5fb0: 0xac80006c  sw          $zero, 0x6C($a0)
    ctx->pc = 0x2d5fb0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 108), GPR_U32(ctx, 0));
    // 0x2d5fb4: 0xac800070  sw          $zero, 0x70($a0)
    ctx->pc = 0x2d5fb4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 112), GPR_U32(ctx, 0));
    // 0x2d5fb8: 0xac800074  sw          $zero, 0x74($a0)
    ctx->pc = 0x2d5fb8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 116), GPR_U32(ctx, 0));
    // 0x2d5fbc: 0xac800078  sw          $zero, 0x78($a0)
    ctx->pc = 0x2d5fbcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 120), GPR_U32(ctx, 0));
    // 0x2d5fc0: 0xac80007c  sw          $zero, 0x7C($a0)
    ctx->pc = 0x2d5fc0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 124), GPR_U32(ctx, 0));
    // 0x2d5fc4: 0xac800080  sw          $zero, 0x80($a0)
    ctx->pc = 0x2d5fc4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 128), GPR_U32(ctx, 0));
    // 0x2d5fc8: 0xac800084  sw          $zero, 0x84($a0)
    ctx->pc = 0x2d5fc8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 132), GPR_U32(ctx, 0));
    // 0x2d5fcc: 0xac80008c  sw          $zero, 0x8C($a0)
    ctx->pc = 0x2d5fccu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 140), GPR_U32(ctx, 0));
    // 0x2d5fd0: 0xac800090  sw          $zero, 0x90($a0)
    ctx->pc = 0x2d5fd0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 144), GPR_U32(ctx, 0));
    // 0x2d5fd4: 0xac800094  sw          $zero, 0x94($a0)
    ctx->pc = 0x2d5fd4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 148), GPR_U32(ctx, 0));
    // 0x2d5fd8: 0xac800098  sw          $zero, 0x98($a0)
    ctx->pc = 0x2d5fd8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 152), GPR_U32(ctx, 0));
    // 0x2d5fdc: 0xac80009c  sw          $zero, 0x9C($a0)
    ctx->pc = 0x2d5fdcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 156), GPR_U32(ctx, 0));
    // 0x2d5fe0: 0xac8000a0  sw          $zero, 0xA0($a0)
    ctx->pc = 0x2d5fe0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 160), GPR_U32(ctx, 0));
    // 0x2d5fe4: 0xac8000a4  sw          $zero, 0xA4($a0)
    ctx->pc = 0x2d5fe4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 164), GPR_U32(ctx, 0));
    // 0x2d5fe8: 0xac8000a8  sw          $zero, 0xA8($a0)
    ctx->pc = 0x2d5fe8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 168), GPR_U32(ctx, 0));
    // 0x2d5fec: 0x3e00008  jr          $ra
    ctx->pc = 0x2D5FECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D5FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5FECu;
        // 0x2d5ff0: 0xac800088  sw          $zero, 0x88($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 136), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D5FECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D5FF4u;
    // 0x2d5ff4: 0x0  nop
    ctx->pc = 0x2d5ff4u;
    // NOP
}
