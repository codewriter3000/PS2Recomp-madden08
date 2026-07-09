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

// Function: FUN_00518cc8
// Address: 0x518cc8 - 0x518d6c
void FUN_00518cc8_0x518cc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00518cc8_0x518cc8");
#endif

    switch (ctx->pc) {
        case 0x518cf4u: goto label_518cf4;
        case 0x518d14u: goto label_518d14;
        default: break;
    }

    ctx->pc = 0x518cc8u;

    // 0x518cc8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x518cc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x518ccc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x518cccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x518cd0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x518cd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x518cd4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x518cd4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x518cd8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x518cd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x518cdc: 0x26220150  addiu       $v0, $s1, 0x150
    ctx->pc = 0x518cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x518ce0: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x518ce0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x518ce4: 0xae200150  sw          $zero, 0x150($s1)
    ctx->pc = 0x518ce4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 336), GPR_U32(ctx, 0));
    // 0x518ce8: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x518ce8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x518cec: 0xc153bc6  jal         func_54EF18
    ctx->pc = 0x518CECu;
    SET_GPR_U32(ctx, 31, 0x518CF4u);
    ctx->pc = 0x518CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x518CECu;
    // 0x518cf0: 0xac400004  sw          $zero, 0x4($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54EF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54EF18u, 0x518CECu, 0x518CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x518CF4u;
label_518cf4:
    // 0x518cf4: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x518CF4u;
    {
        const bool branch_taken_0x518cf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x518CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x518CF4u;
        // 0x518cf8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x518cf4) {
            ctx->pc = 0x518D38u;
            goto label_518d38;
        }
    }
    ctx->pc = 0x518CFCu;
    // 0x518cfc: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x518cfcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x518d00: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x518d00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x518d04: 0x263001b0  addiu       $s0, $s1, 0x1B0
    ctx->pc = 0x518d04u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x518d08: 0xe7b40004  swc1        $f20, 0x4($sp)
    ctx->pc = 0x518d08u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x518d0c: 0xc146234  jal         func_5188D0
    ctx->pc = 0x518D0Cu;
    SET_GPR_U32(ctx, 31, 0x518D14u);
    ctx->pc = 0x518D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x518D0Cu;
    // 0x518d10: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5188D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5188D0u, 0x518D0Cu, 0x518D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x518D14u;
label_518d14:
    // 0x518d14: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x518d14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x518d18: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x518d18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x518d1c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x518d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x518d20: 0xe62001b0  swc1        $f0, 0x1B0($s1)
    ctx->pc = 0x518d20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 432), bits); }
    // 0x518d24: 0xe6010004  swc1        $f1, 0x4($s0)
    ctx->pc = 0x518d24u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x518d28: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x518d28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
    // 0x518d2c: 0x8e220328  lw          $v0, 0x328($s1)
    ctx->pc = 0x518d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x518d30: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x518d30u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x518d34: 0xe614001c  swc1        $f20, 0x1C($s0)
    ctx->pc = 0x518d34u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
label_518d38:
    // 0x518d38: 0x8e2301c8  lw          $v1, 0x1C8($s1)
    ctx->pc = 0x518d38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x518d3c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x518d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x518d40: 0xa2220214  sb          $v0, 0x214($s1)
    ctx->pc = 0x518d40u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x518d44: 0xae23020c  sw          $v1, 0x20C($s1)
    ctx->pc = 0x518d44u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 3));
    // 0x518d48: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x518d48u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x518d4c: 0xae200208  sw          $zero, 0x208($s1)
    ctx->pc = 0x518d4cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 520), GPR_U32(ctx, 0));
    // 0x518d50: 0xae230210  sw          $v1, 0x210($s1)
    ctx->pc = 0x518d50u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 3));
    // 0x518d54: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x518d54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x518d58: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x518d58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x518d5c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x518d5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x518d60: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x518d60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x518d64: 0x3e00008  jr          $ra
    ctx->pc = 0x518D64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x518D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x518D64u;
        // 0x518d68: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x518D64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x518D6Cu;
}
