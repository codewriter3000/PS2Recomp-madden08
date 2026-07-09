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

// Function: FUN_004379d8
// Address: 0x4379d8 - 0x437a94
void FUN_004379d8_0x4379d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004379d8_0x4379d8");
#endif

    switch (ctx->pc) {
        case 0x437a88u: goto label_437a88;
        default: break;
    }

    ctx->pc = 0x4379d8u;

    // 0x4379d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4379d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4379dc: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x4379dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4379e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4379e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4379e4: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x4379e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x4379e8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x4379e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x4379ec: 0x3c090040  lui         $t1, 0x40
    ctx->pc = 0x4379ecu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)64 << 16));
    // 0x4379f0: 0x94460016  lhu         $a2, 0x16($v0)
    ctx->pc = 0x4379f0u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 22)));
    // 0x4379f4: 0x24639fa0  addiu       $v1, $v1, -0x6060
    ctx->pc = 0x4379f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942624));
    // 0x4379f8: 0x24670014  addiu       $a3, $v1, 0x14
    ctx->pc = 0x4379f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 20));
    // 0x4379fc: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4379fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x437a00: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x437a00u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x437a04: 0xc52818  mult        $a1, $a2, $a1
    ctx->pc = 0x437a04u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x437a08: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x437a08u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x437a0c: 0xc32021  addu        $a0, $a2, $v1
    ctx->pc = 0x437a0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x437a10: 0xc73821  addu        $a3, $a2, $a3
    ctx->pc = 0x437a10u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x437a14: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x437a14u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x437a18: 0x663021  addu        $a2, $v1, $a2
    ctx->pc = 0x437a18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x437a1c: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x437a1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x437a20: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x437a20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x437a24: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x437a24u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x437a28: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x437a28u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x437a2c: 0xe4410024  swc1        $f1, 0x24($v0)
    ctx->pc = 0x437a2cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 36), bits); }
    // 0x437a30: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x437a30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x437a34: 0xc500000c  lwc1        $f0, 0xC($t0)
    ctx->pc = 0x437a34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x437a38: 0xe4400028  swc1        $f0, 0x28($v0)
    ctx->pc = 0x437a38u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 40), bits); }
    // 0x437a3c: 0xc4610010  lwc1        $f1, 0x10($v1)
    ctx->pc = 0x437a3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x437a40: 0xe441002c  swc1        $f1, 0x2C($v0)
    ctx->pc = 0x437a40u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 44), bits); }
    // 0x437a44: 0xace90000  sw          $t1, 0x0($a3)
    ctx->pc = 0x437a44u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 9));
    // 0x437a48: 0xac400044  sw          $zero, 0x44($v0)
    ctx->pc = 0x437a48u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 68), GPR_U32(ctx, 0));
    // 0x437a4c: 0xac400040  sw          $zero, 0x40($v0)
    ctx->pc = 0x437a4cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 64), GPR_U32(ctx, 0));
    // 0x437a50: 0xc4400028  lwc1        $f0, 0x28($v0)
    ctx->pc = 0x437a50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x437a54: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x437a54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x437a58: 0xc4420024  lwc1        $f2, 0x24($v0)
    ctx->pc = 0x437a58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x437a5c: 0xc441002c  lwc1        $f1, 0x2C($v0)
    ctx->pc = 0x437a5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x437a60: 0xe4420030  swc1        $f2, 0x30($v0)
    ctx->pc = 0x437a60u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 48), bits); }
    // 0x437a64: 0xe4400034  swc1        $f0, 0x34($v0)
    ctx->pc = 0x437a64u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 52), bits); }
    // 0x437a68: 0xe4410038  swc1        $f1, 0x38($v0)
    ctx->pc = 0x437a68u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 56), bits); }
    // 0x437a6c: 0xac430048  sw          $v1, 0x48($v0)
    ctx->pc = 0x437a6cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 72), GPR_U32(ctx, 3));
    // 0x437a70: 0xac43003c  sw          $v1, 0x3C($v0)
    ctx->pc = 0x437a70u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 60), GPR_U32(ctx, 3));
    // 0x437a74: 0xac40004c  sw          $zero, 0x4C($v0)
    ctx->pc = 0x437a74u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 76), GPR_U32(ctx, 0));
    // 0x437a78: 0xac400050  sw          $zero, 0x50($v0)
    ctx->pc = 0x437a78u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 80), GPR_U32(ctx, 0));
    // 0x437a7c: 0xc4c00018  lwc1        $f0, 0x18($a2)
    ctx->pc = 0x437a7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x437a80: 0xc10df3e  jal         func_437CF8
    ctx->pc = 0x437A80u;
    SET_GPR_U32(ctx, 31, 0x437A88u);
    ctx->pc = 0x437A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x437A80u;
    // 0x437a84: 0xe440006c  swc1        $f0, 0x6C($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 108), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x437CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x437CF8u, 0x437A80u, 0x437A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x437A88u;
label_437a88:
    // 0x437a88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x437a88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x437a8c: 0x3e00008  jr          $ra
    ctx->pc = 0x437A8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x437A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437A8Cu;
        // 0x437a90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x437A8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x437A94u;
}
