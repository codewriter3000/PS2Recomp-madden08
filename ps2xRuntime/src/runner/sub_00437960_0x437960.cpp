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

// Function: sub_00437960
// Address: 0x437960 - 0x437b10
void sub_00437960_0x437960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00437960_0x437960");
#endif

    switch (ctx->pc) {
        case 0x4379a4u: goto label_4379a4;
        case 0x4379c0u: goto label_4379c0;
        case 0x437a88u: goto label_437a88;
        case 0x437b04u: goto label_437b04;
        default: break;
    }

    ctx->pc = 0x437960u;

    // 0x437960: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x437960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x437964: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x437964u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x437968: 0xe7b50028  swc1        $f21, 0x28($sp)
    ctx->pc = 0x437968u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x43796c: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x43796cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x437970: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x437970u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x437974: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x437974u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x437978: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x437978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x43797c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x43797cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x437980: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x437980u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x437984: 0x24900070  addiu       $s0, $a0, 0x70
    ctx->pc = 0x437984u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 112));
    // 0x437988: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x437988u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x43798c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x43798cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x437990: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x437990u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x437994: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x437994u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x437998: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x437998u;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x43799c: 0xc2061f2  jal         func_8187C8
    ctx->pc = 0x43799Cu;
    SET_GPR_U32(ctx, 31, 0x4379A4u);
    ctx->pc = 0x4379A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43799Cu;
    // 0x4379a0: 0x4600abc6  mov.s       $f15, $f21 (Delay Slot)
    ctx->f[15] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x8187C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8187C8u, 0x43799Cu, 0x4379A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4379A4u;
label_4379a4:
    // 0x4379a4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4379a4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4379a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4379a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4379ac: 0x4600abc6  mov.s       $f15, $f21
    ctx->pc = 0x4379acu;
    ctx->f[15] = FPU_MOV_S(ctx->f[21]);
    // 0x4379b0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4379b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4379b4: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x4379b4u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x4379b8: 0xc2061f2  jal         func_8187C8
    ctx->pc = 0x4379B8u;
    SET_GPR_U32(ctx, 31, 0x4379C0u);
    ctx->pc = 0x4379BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4379B8u;
    // 0x4379bc: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x8187C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8187C8u, 0x4379B8u, 0x4379C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4379C0u;
label_4379c0:
    // 0x4379c0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4379c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4379c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4379c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4379c8: 0xc7b50028  lwc1        $f21, 0x28($sp)
    ctx->pc = 0x4379c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4379cc: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x4379ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4379d0: 0x3e00008  jr          $ra
    ctx->pc = 0x4379D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4379D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4379D0u;
        // 0x4379d4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4379D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4379D8u;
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
    // 0x437a94: 0x0  nop
    ctx->pc = 0x437a94u;
    // NOP
    // 0x437a98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x437a98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x437a9c: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x437a9cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x437aa0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x437aa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x437aa4: 0x2407000c  addiu       $a3, $zero, 0xC
    ctx->pc = 0x437aa4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x437aa8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x437aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x437aac: 0x94650016  lhu         $a1, 0x16($v1)
    ctx->pc = 0x437aacu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 22)));
    // 0x437ab0: 0x24429fa0  addiu       $v0, $v0, -0x6060
    ctx->pc = 0x437ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942624));
    // 0x437ab4: 0xa73818  mult        $a3, $a1, $a3
    ctx->pc = 0x437ab4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x437ab8: 0x54080  sll         $t0, $a1, 2
    ctx->pc = 0x437ab8u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x437abc: 0x485021  addu        $t2, $v0, $t0
    ctx->pc = 0x437abcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x437ac0: 0x140402d  daddu       $t0, $t2, $zero
    ctx->pc = 0x437ac0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x437ac4: 0x473021  addu        $a2, $v0, $a3
    ctx->pc = 0x437ac4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x437ac8: 0xc4c10008  lwc1        $f1, 0x8($a2)
    ctx->pc = 0x437ac8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x437acc: 0xc0482d  daddu       $t1, $a2, $zero
    ctx->pc = 0x437accu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x437ad0: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x437ad0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x437ad4: 0xe4610024  swc1        $f1, 0x24($v1)
    ctx->pc = 0x437ad4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 36), bits); }
    // 0x437ad8: 0xc520000c  lwc1        $f0, 0xC($t1)
    ctx->pc = 0x437ad8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x437adc: 0xe4600028  swc1        $f0, 0x28($v1)
    ctx->pc = 0x437adcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 40), bits); }
    // 0x437ae0: 0xc4410010  lwc1        $f1, 0x10($v0)
    ctx->pc = 0x437ae0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x437ae4: 0xac600044  sw          $zero, 0x44($v1)
    ctx->pc = 0x437ae4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 68), GPR_U32(ctx, 0));
    // 0x437ae8: 0xe461002c  swc1        $f1, 0x2C($v1)
    ctx->pc = 0x437ae8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 44), bits); }
    // 0x437aec: 0xac600040  sw          $zero, 0x40($v1)
    ctx->pc = 0x437aecu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 64), GPR_U32(ctx, 0));
    // 0x437af0: 0x8d420014  lw          $v0, 0x14($t2)
    ctx->pc = 0x437af0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 20)));
    // 0x437af4: 0xac62003c  sw          $v0, 0x3C($v1)
    ctx->pc = 0x437af4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 60), GPR_U32(ctx, 2));
    // 0x437af8: 0xc5000018  lwc1        $f0, 0x18($t0)
    ctx->pc = 0x437af8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x437afc: 0xc10dec4  jal         func_437B10
    ctx->pc = 0x437AFCu;
    SET_GPR_U32(ctx, 31, 0x437B04u);
    ctx->pc = 0x437B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x437AFCu;
    // 0x437b00: 0xe460006c  swc1        $f0, 0x6C($v1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 108), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x437B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x437B10u, 0x437AFCu, 0x437B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x437B04u;
label_437b04:
    // 0x437b04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x437b04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x437b08: 0x3e00008  jr          $ra
    ctx->pc = 0x437B08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x437B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437B08u;
        // 0x437b0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x437B08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x437B10u;
}
