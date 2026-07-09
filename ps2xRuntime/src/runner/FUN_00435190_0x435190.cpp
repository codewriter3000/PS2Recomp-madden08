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

// Function: FUN_00435190
// Address: 0x435190 - 0x43523c
void FUN_00435190_0x435190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00435190_0x435190");
#endif

    switch (ctx->pc) {
        case 0x4351b0u: goto label_4351b0;
        case 0x4351c0u: goto label_4351c0;
        default: break;
    }

    ctx->pc = 0x435190u;

    // 0x435190: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x435190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x435194: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x435194u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x435198: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x435198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x43519c: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x43519cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x4351a0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4351a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4351a4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4351a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4351a8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4351A8u;
    SET_GPR_U32(ctx, 31, 0x4351B0u);
    ctx->pc = 0x4351ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4351A8u;
    // 0x4351ac: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4351A8u, 0x4351B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4351B0u;
label_4351b0:
    // 0x4351b0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x4351b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4351b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4351b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4351b8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4351B8u;
    SET_GPR_U32(ctx, 31, 0x4351C0u);
    ctx->pc = 0x4351BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4351B8u;
    // 0x4351bc: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4351B8u, 0x4351C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4351C0u;
label_4351c0:
    // 0x4351c0: 0x96030016  lhu         $v1, 0x16($s0)
    ctx->pc = 0x4351c0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 22)));
    // 0x4351c4: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x4351c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x4351c8: 0x24423e50  addiu       $v0, $v0, 0x3E50
    ctx->pc = 0x4351c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15952));
    // 0x4351cc: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x4351ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4351d0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4351d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4351d4: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x4351d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x4351d8: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x4351d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x4351dc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4351dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4351e0: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x4351e0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
    // 0x4351e4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4351e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4351e8: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x4351e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x4351ec: 0xc7a20000  lwc1        $f2, 0x0($sp)
    ctx->pc = 0x4351ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4351f0: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x4351f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4351f4: 0x34420108  ori         $v0, $v0, 0x108
    ctx->pc = 0x4351f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)264);
    // 0x4351f8: 0xc7a10008  lwc1        $f1, 0x8($sp)
    ctx->pc = 0x4351f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4351fc: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x4351fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x435200: 0xae060048  sw          $a2, 0x48($s0)
    ctx->pc = 0x435200u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 6));
    // 0x435204: 0xae05004c  sw          $a1, 0x4C($s0)
    ctx->pc = 0x435204u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 5));
    // 0x435208: 0xae040050  sw          $a0, 0x50($s0)
    ctx->pc = 0x435208u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 4));
    // 0x43520c: 0xe6020030  swc1        $f2, 0x30($s0)
    ctx->pc = 0x43520cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 48), bits); }
    // 0x435210: 0xe6000034  swc1        $f0, 0x34($s0)
    ctx->pc = 0x435210u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 52), bits); }
    // 0x435214: 0xe6010038  swc1        $f1, 0x38($s0)
    ctx->pc = 0x435214u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 56), bits); }
    // 0x435218: 0xae06003c  sw          $a2, 0x3C($s0)
    ctx->pc = 0x435218u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 6));
    // 0x43521c: 0xae050040  sw          $a1, 0x40($s0)
    ctx->pc = 0x43521cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 5));
    // 0x435220: 0xae040044  sw          $a0, 0x44($s0)
    ctx->pc = 0x435220u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 4));
    // 0x435224: 0xe6020024  swc1        $f2, 0x24($s0)
    ctx->pc = 0x435224u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
    // 0x435228: 0xe6000028  swc1        $f0, 0x28($s0)
    ctx->pc = 0x435228u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
    // 0x43522c: 0xe601002c  swc1        $f1, 0x2C($s0)
    ctx->pc = 0x43522cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 44), bits); }
    // 0x435230: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x435230u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x435234: 0x3e00008  jr          $ra
    ctx->pc = 0x435234u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x435238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x435234u;
        // 0x435238: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x435234u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43523Cu;
}
