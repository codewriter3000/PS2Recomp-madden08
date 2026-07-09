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

// Function: sub_007EE188
// Address: 0x7ee188 - 0x7ee1e0
void sub_007EE188_0x7ee188(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007EE188_0x7ee188");
#endif

    switch (ctx->pc) {
        case 0x7ee1d0u: goto label_7ee1d0;
        default: break;
    }

    ctx->pc = 0x7ee188u;

    // 0x7ee188: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7ee188u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7ee18c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7ee18cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7ee190: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x7ee190u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
    // 0x7ee194: 0x2462b130  addiu       $v0, $v1, -0x4ED0
    ctx->pc = 0x7ee194u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947120));
    // 0x7ee198: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7ee198u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7ee19c: 0xe460b130  swc1        $f0, -0x4ED0($v1)
    ctx->pc = 0x7ee19cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x95B130u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x95B130u, _value); } while (0); }
    // 0x7ee1a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7ee1a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ee1a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ee1a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ee1a8: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x7ee1a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x95B13Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x95B13Cu, _value); } while (0); }
    // 0x7ee1ac: 0xaf821fa8  sw          $v0, 0x1FA8($gp)
    ctx->pc = 0x7ee1acu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 8104), GPR_U32(ctx, 2));
    // 0x7ee1b0: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x7ee1b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x95B134u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x95B134u, _value); } while (0); }
    // 0x7ee1b4: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x7ee1b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x95B138u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x95B138u, _value); } while (0); }
    // 0x7ee1b8: 0xac400010  sw          $zero, 0x10($v0)
    ctx->pc = 0x7ee1b8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x95B140u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x95B140u, _value); } while (0);
    // 0x7ee1bc: 0xac400014  sw          $zero, 0x14($v0)
    ctx->pc = 0x7ee1bcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x95B144u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x95B144u, _value); } while (0);
    // 0x7ee1c0: 0xac400018  sw          $zero, 0x18($v0)
    ctx->pc = 0x7ee1c0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x95B148u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x95B148u, _value); } while (0);
    // 0x7ee1c4: 0xac40001c  sw          $zero, 0x1C($v0)
    ctx->pc = 0x7ee1c4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x95B14Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x95B14Cu, _value); } while (0);
    // 0x7ee1c8: 0xc1fb84a  jal         func_7EE128
    ctx->pc = 0x7EE1C8u;
    SET_GPR_U32(ctx, 31, 0x7EE1D0u);
    ctx->pc = 0x7EE1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EE1C8u;
    // 0x7ee1cc: 0xaf805a30  sw          $zero, 0x5A30($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 23088), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EE128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EE128u, 0x7EE1C8u, 0x7EE1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EE1D0u;
label_7ee1d0:
    // 0x7ee1d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ee1d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ee1d4: 0x3e00008  jr          $ra
    ctx->pc = 0x7EE1D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EE1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EE1D4u;
        // 0x7ee1d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EE1D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EE1DCu;
    // 0x7ee1dc: 0x0  nop
    ctx->pc = 0x7ee1dcu;
    // NOP
}
