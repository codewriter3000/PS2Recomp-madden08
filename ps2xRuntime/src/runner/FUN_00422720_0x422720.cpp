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

// Function: FUN_00422720
// Address: 0x422720 - 0x422784
void FUN_00422720_0x422720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00422720_0x422720");
#endif

    switch (ctx->pc) {
        case 0x422740u: goto label_422740;
        case 0x422750u: goto label_422750;
        case 0x422758u: goto label_422758;
        default: break;
    }

    ctx->pc = 0x422720u;

    // 0x422720: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x422720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x422724: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x422724u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x422728: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x422728u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x42272c: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x42272cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x422730: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x422730u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x422734: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x422734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x422738: 0xc10f5e8  jal         func_43D7A0
    ctx->pc = 0x422738u;
    SET_GPR_U32(ctx, 31, 0x422740u);
    ctx->pc = 0x43D7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7A0u, 0x422738u, 0x422740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422740u;
label_422740:
    // 0x422740: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x422740u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x422744: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x422744u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x422748: 0xc10f5f8  jal         func_43D7E0
    ctx->pc = 0x422748u;
    SET_GPR_U32(ctx, 31, 0x422750u);
    ctx->pc = 0x42274Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422748u;
    // 0x42274c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7E0u, 0x422748u, 0x422750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422750u;
label_422750:
    // 0x422750: 0xc10f630  jal         func_43D8C0
    ctx->pc = 0x422750u;
    SET_GPR_U32(ctx, 31, 0x422758u);
    ctx->pc = 0x422754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422750u;
    // 0x422754: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D8C0u, 0x422750u, 0x422758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422758u;
label_422758:
    // 0x422758: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x422758u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x42275c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x42275cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x422760: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x422760u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x422764: 0x24423a00  addiu       $v0, $v0, 0x3A00
    ctx->pc = 0x422764u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14848));
    // 0x422768: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x422768u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42276c: 0xe4400020  swc1        $f0, 0x20($v0)
    ctx->pc = 0x42276cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x943A20u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x943A20u, _value); } while (0); }
    // 0x422770: 0xa0400030  sb          $zero, 0x30($v0)
    ctx->pc = 0x422770u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943A30u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943A30u, _value); } while (0);
    // 0x422774: 0xe4400024  swc1        $f0, 0x24($v0)
    ctx->pc = 0x422774u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x943A24u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x943A24u, _value); } while (0); }
    // 0x422778: 0xa040002c  sb          $zero, 0x2C($v0)
    ctx->pc = 0x422778u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943A2Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943A2Cu, _value); } while (0);
    // 0x42277c: 0x3e00008  jr          $ra
    ctx->pc = 0x42277Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x422780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42277Cu;
        // 0x422780: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42277Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x422784u;
}
