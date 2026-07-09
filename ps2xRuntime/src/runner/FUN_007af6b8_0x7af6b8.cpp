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

// Function: FUN_007af6b8
// Address: 0x7af6b8 - 0x7af750
void FUN_007af6b8_0x7af6b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007af6b8_0x7af6b8");
#endif

    switch (ctx->pc) {
        case 0x7af744u: goto label_7af744;
        default: break;
    }

    ctx->pc = 0x7af6b8u;

    // 0x7af6b8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x7af6b8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7af6bc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7af6bcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7af6c0: 0xc781803c  lwc1        $f1, -0x7FC4($gp)
    ctx->pc = 0x7af6c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934588)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7af6c4: 0x3c030019  lui         $v1, 0x19
    ctx->pc = 0x7af6c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)25 << 16));
    // 0x7af6c8: 0xc7828040  lwc1        $f2, -0x7FC0($gp)
    ctx->pc = 0x7af6c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934592)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7af6cc: 0x3c05000c  lui         $a1, 0xC
    ctx->pc = 0x7af6ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)12 << 16));
    // 0x7af6d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7af6d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7af6d4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x7af6d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7af6d8: 0x34639999  ori         $v1, $v1, 0x9999
    ctx->pc = 0x7af6d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39321);
    // 0x7af6dc: 0x34a5cccc  ori         $a1, $a1, 0xCCCC
    ctx->pc = 0x7af6dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)52428);
    // 0x7af6e0: 0xe440002c  swc1        $f0, 0x2C($v0)
    ctx->pc = 0x7af6e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 44), bits); }
    // 0x7af6e4: 0xe441005c  swc1        $f1, 0x5C($v0)
    ctx->pc = 0x7af6e4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 92), bits); }
    // 0x7af6e8: 0xe4420068  swc1        $f2, 0x68($v0)
    ctx->pc = 0x7af6e8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 104), bits); }
    // 0x7af6ec: 0xac430074  sw          $v1, 0x74($v0)
    ctx->pc = 0x7af6ecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 116), GPR_U32(ctx, 3));
    // 0x7af6f0: 0xac450080  sw          $a1, 0x80($v0)
    ctx->pc = 0x7af6f0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 128), GPR_U32(ctx, 5));
    // 0x7af6f4: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x7af6f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    // 0x7af6f8: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x7af6f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x7af6fc: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x7af6fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x7af700: 0xac40001c  sw          $zero, 0x1C($v0)
    ctx->pc = 0x7af700u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 0));
    // 0x7af704: 0xac400018  sw          $zero, 0x18($v0)
    ctx->pc = 0x7af704u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 0));
    // 0x7af708: 0xac400014  sw          $zero, 0x14($v0)
    ctx->pc = 0x7af708u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 0));
    // 0x7af70c: 0xe4400034  swc1        $f0, 0x34($v0)
    ctx->pc = 0x7af70cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 52), bits); }
    // 0x7af710: 0xe4400030  swc1        $f0, 0x30($v0)
    ctx->pc = 0x7af710u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 48), bits); }
    // 0x7af714: 0xac400040  sw          $zero, 0x40($v0)
    ctx->pc = 0x7af714u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 64), GPR_U32(ctx, 0));
    // 0x7af718: 0xac40003c  sw          $zero, 0x3C($v0)
    ctx->pc = 0x7af718u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 60), GPR_U32(ctx, 0));
    // 0x7af71c: 0xac400038  sw          $zero, 0x38($v0)
    ctx->pc = 0x7af71cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 56), GPR_U32(ctx, 0));
    // 0x7af720: 0xe4410064  swc1        $f1, 0x64($v0)
    ctx->pc = 0x7af720u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 100), bits); }
    // 0x7af724: 0xe4410060  swc1        $f1, 0x60($v0)
    ctx->pc = 0x7af724u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 96), bits); }
    // 0x7af728: 0xe4420070  swc1        $f2, 0x70($v0)
    ctx->pc = 0x7af728u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 112), bits); }
    // 0x7af72c: 0xe442006c  swc1        $f2, 0x6C($v0)
    ctx->pc = 0x7af72cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 108), bits); }
    // 0x7af730: 0xac43007c  sw          $v1, 0x7C($v0)
    ctx->pc = 0x7af730u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 124), GPR_U32(ctx, 3));
    // 0x7af734: 0xac430078  sw          $v1, 0x78($v0)
    ctx->pc = 0x7af734u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 120), GPR_U32(ctx, 3));
    // 0x7af738: 0xac450088  sw          $a1, 0x88($v0)
    ctx->pc = 0x7af738u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 136), GPR_U32(ctx, 5));
    // 0x7af73c: 0xc1ebe02  jal         func_7AF808
    ctx->pc = 0x7AF73Cu;
    SET_GPR_U32(ctx, 31, 0x7AF744u);
    ctx->pc = 0x7AF740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AF73Cu;
    // 0x7af740: 0xac450084  sw          $a1, 0x84($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 132), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF808u, 0x7AF73Cu, 0x7AF744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AF744u;
label_7af744:
    // 0x7af744: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7af744u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7af748: 0x3e00008  jr          $ra
    ctx->pc = 0x7AF748u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AF74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AF748u;
        // 0x7af74c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AF748u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AF750u;
}
