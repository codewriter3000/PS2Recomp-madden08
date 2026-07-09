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

// Function: FUN_00434cb8
// Address: 0x434cb8 - 0x434d64
void FUN_00434cb8_0x434cb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00434cb8_0x434cb8");
#endif

    switch (ctx->pc) {
        case 0x434cd8u: goto label_434cd8;
        case 0x434ce8u: goto label_434ce8;
        default: break;
    }

    ctx->pc = 0x434cb8u;

    // 0x434cb8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x434cb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x434cbc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x434cbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x434cc0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x434cc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x434cc4: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x434cc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x434cc8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x434cc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x434ccc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x434cccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x434cd0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x434CD0u;
    SET_GPR_U32(ctx, 31, 0x434CD8u);
    ctx->pc = 0x434CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x434CD0u;
    // 0x434cd4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x434CD0u, 0x434CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434CD8u;
label_434cd8:
    // 0x434cd8: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x434cd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x434cdc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x434cdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x434ce0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x434CE0u;
    SET_GPR_U32(ctx, 31, 0x434CE8u);
    ctx->pc = 0x434CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x434CE0u;
    // 0x434ce4: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x434CE0u, 0x434CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434CE8u;
label_434ce8:
    // 0x434ce8: 0x96030016  lhu         $v1, 0x16($s0)
    ctx->pc = 0x434ce8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 22)));
    // 0x434cec: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x434cecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x434cf0: 0x24423e30  addiu       $v0, $v0, 0x3E30
    ctx->pc = 0x434cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15920));
    // 0x434cf4: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x434cf4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x434cf8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x434cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x434cfc: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x434cfcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x434d00: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x434d00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x434d04: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x434d04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x434d08: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x434d08u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
    // 0x434d0c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x434d0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x434d10: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x434d10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x434d14: 0xc7a20000  lwc1        $f2, 0x0($sp)
    ctx->pc = 0x434d14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x434d18: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x434d18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x434d1c: 0x34420108  ori         $v0, $v0, 0x108
    ctx->pc = 0x434d1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)264);
    // 0x434d20: 0xc7a10008  lwc1        $f1, 0x8($sp)
    ctx->pc = 0x434d20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x434d24: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x434d24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x434d28: 0xae060048  sw          $a2, 0x48($s0)
    ctx->pc = 0x434d28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 6));
    // 0x434d2c: 0xae05004c  sw          $a1, 0x4C($s0)
    ctx->pc = 0x434d2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 5));
    // 0x434d30: 0xae040050  sw          $a0, 0x50($s0)
    ctx->pc = 0x434d30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 4));
    // 0x434d34: 0xe6020030  swc1        $f2, 0x30($s0)
    ctx->pc = 0x434d34u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 48), bits); }
    // 0x434d38: 0xe6000034  swc1        $f0, 0x34($s0)
    ctx->pc = 0x434d38u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 52), bits); }
    // 0x434d3c: 0xe6010038  swc1        $f1, 0x38($s0)
    ctx->pc = 0x434d3cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 56), bits); }
    // 0x434d40: 0xae06003c  sw          $a2, 0x3C($s0)
    ctx->pc = 0x434d40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 6));
    // 0x434d44: 0xae050040  sw          $a1, 0x40($s0)
    ctx->pc = 0x434d44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 5));
    // 0x434d48: 0xae040044  sw          $a0, 0x44($s0)
    ctx->pc = 0x434d48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 4));
    // 0x434d4c: 0xe6020024  swc1        $f2, 0x24($s0)
    ctx->pc = 0x434d4cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
    // 0x434d50: 0xe6000028  swc1        $f0, 0x28($s0)
    ctx->pc = 0x434d50u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
    // 0x434d54: 0xe601002c  swc1        $f1, 0x2C($s0)
    ctx->pc = 0x434d54u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 44), bits); }
    // 0x434d58: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x434d58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x434d5c: 0x3e00008  jr          $ra
    ctx->pc = 0x434D5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x434D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x434D5Cu;
        // 0x434d60: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x434D5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x434D64u;
}
