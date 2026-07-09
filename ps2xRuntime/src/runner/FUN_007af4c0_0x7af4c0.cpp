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

// Function: FUN_007af4c0
// Address: 0x7af4c0 - 0x7af548
void FUN_007af4c0_0x7af4c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007af4c0_0x7af4c0");
#endif

    ctx->pc = 0x7af4c0u;

    // 0x7af4c0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x7af4c0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7af4c4: 0x24820004  addiu       $v0, $a0, 0x4
    ctx->pc = 0x7af4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x7af4c8: 0xc7818034  lwc1        $f1, -0x7FCC($gp)
    ctx->pc = 0x7af4c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934580)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7af4cc: 0x24850014  addiu       $a1, $a0, 0x14
    ctx->pc = 0x7af4ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
    // 0x7af4d0: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x7af4d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x7af4d4: 0x3c030019  lui         $v1, 0x19
    ctx->pc = 0x7af4d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)25 << 16));
    // 0x7af4d8: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x7af4d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x7af4dc: 0x34639999  ori         $v1, $v1, 0x9999
    ctx->pc = 0x7af4dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39321);
    // 0x7af4e0: 0xe4800004  swc1        $f0, 0x4($a0)
    ctx->pc = 0x7af4e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x7af4e4: 0x3c02000c  lui         $v0, 0xC
    ctx->pc = 0x7af4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12 << 16));
    // 0x7af4e8: 0xc7808038  lwc1        $f0, -0x7FC8($gp)
    ctx->pc = 0x7af4e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934584)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7af4ec: 0x3442cccc  ori         $v0, $v0, 0xCCCC
    ctx->pc = 0x7af4ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52428);
    // 0x7af4f0: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x7af4f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x7af4f4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x7af4f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x7af4f8: 0xaca00004  sw          $zero, 0x4($a1)
    ctx->pc = 0x7af4f8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 0));
    // 0x7af4fc: 0xaca00008  sw          $zero, 0x8($a1)
    ctx->pc = 0x7af4fcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 0));
    // 0x7af500: 0xac82008c  sw          $v0, 0x8C($a0)
    ctx->pc = 0x7af500u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 140), GPR_U32(ctx, 2));
    // 0x7af504: 0xe4820030  swc1        $f2, 0x30($a0)
    ctx->pc = 0x7af504u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 48), bits); }
    // 0x7af508: 0xe4810070  swc1        $f1, 0x70($a0)
    ctx->pc = 0x7af508u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 112), bits); }
    // 0x7af50c: 0xe4800080  swc1        $f0, 0x80($a0)
    ctx->pc = 0x7af50cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 128), bits); }
    // 0x7af510: 0xac830084  sw          $v1, 0x84($a0)
    ctx->pc = 0x7af510u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 132), GPR_U32(ctx, 3));
    // 0x7af514: 0xac800014  sw          $zero, 0x14($a0)
    ctx->pc = 0x7af514u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
    // 0x7af518: 0xe4820048  swc1        $f2, 0x48($a0)
    ctx->pc = 0x7af518u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 72), bits); }
    // 0x7af51c: 0xac800038  sw          $zero, 0x38($a0)
    ctx->pc = 0x7af51cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 56), GPR_U32(ctx, 0));
    // 0x7af520: 0xac800034  sw          $zero, 0x34($a0)
    ctx->pc = 0x7af520u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 52), GPR_U32(ctx, 0));
    // 0x7af524: 0xe4810064  swc1        $f1, 0x64($a0)
    ctx->pc = 0x7af524u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 100), bits); }
    // 0x7af528: 0xe4810068  swc1        $f1, 0x68($a0)
    ctx->pc = 0x7af528u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 104), bits); }
    // 0x7af52c: 0xe481006c  swc1        $f1, 0x6C($a0)
    ctx->pc = 0x7af52cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 108), bits); }
    // 0x7af530: 0xe4800074  swc1        $f0, 0x74($a0)
    ctx->pc = 0x7af530u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 116), bits); }
    // 0x7af534: 0xe4800078  swc1        $f0, 0x78($a0)
    ctx->pc = 0x7af534u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 120), bits); }
    // 0x7af538: 0xe480007c  swc1        $f0, 0x7C($a0)
    ctx->pc = 0x7af538u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 124), bits); }
    // 0x7af53c: 0xac830088  sw          $v1, 0x88($a0)
    ctx->pc = 0x7af53cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 136), GPR_U32(ctx, 3));
    // 0x7af540: 0x3e00008  jr          $ra
    ctx->pc = 0x7AF540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AF544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AF540u;
        // 0x7af544: 0xac820090  sw          $v0, 0x90($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 144), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AF540u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AF548u;
}
