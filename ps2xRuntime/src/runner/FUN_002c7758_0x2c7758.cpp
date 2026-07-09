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

// Function: FUN_002c7758
// Address: 0x2c7758 - 0x2c77dc
void FUN_002c7758_0x2c7758(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c7758_0x2c7758");
#endif

    switch (ctx->pc) {
        case 0x2c77b0u: goto label_2c77b0;
        case 0x2c77c0u: goto label_2c77c0;
        case 0x2c77ccu: goto label_2c77cc;
        default: break;
    }

    ctx->pc = 0x2c7758u;

    // 0x2c7758: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2c7758u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2c775c: 0x3c014090  lui         $at, 0x4090
    ctx->pc = 0x2c775cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16528 << 16));
    // 0x2c7760: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2c7760u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2c7764: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2c7764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2c7768: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c7768u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c776c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2c776cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c7770: 0x3c014b00  lui         $at, 0x4B00
    ctx->pc = 0x2c7770u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)19200 << 16));
    // 0x2c7774: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x2c7774u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2c7778: 0x3c01ca80  lui         $at, 0xCA80
    ctx->pc = 0x2c7778u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)51840 << 16));
    // 0x2c777c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x2c777cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2c7780: 0x86040088  lh          $a0, 0x88($s0)
    ctx->pc = 0x2c7780u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 136)));
    // 0x2c7784: 0x8605008a  lh          $a1, 0x8A($s0)
    ctx->pc = 0x2c7784u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 138)));
    // 0x2c7788: 0xae000050  sw          $zero, 0x50($s0)
    ctx->pc = 0x2c7788u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 0));
    // 0x2c778c: 0xae000054  sw          $zero, 0x54($s0)
    ctx->pc = 0x2c778cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 0));
    // 0x2c7790: 0xae000058  sw          $zero, 0x58($s0)
    ctx->pc = 0x2c7790u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 0));
    // 0x2c7794: 0xae000064  sw          $zero, 0x64($s0)
    ctx->pc = 0x2c7794u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 0));
    // 0x2c7798: 0xe601005c  swc1        $f1, 0x5C($s0)
    ctx->pc = 0x2c7798u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 92), bits); }
    // 0x2c779c: 0xe6020060  swc1        $f2, 0x60($s0)
    ctx->pc = 0x2c779cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 96), bits); }
    // 0x2c77a0: 0xe600007c  swc1        $f0, 0x7C($s0)
    ctx->pc = 0x2c77a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 124), bits); }
    // 0x2c77a4: 0xe6000074  swc1        $f0, 0x74($s0)
    ctx->pc = 0x2c77a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 116), bits); }
    // 0x2c77a8: 0xc1fb1ba  jal         func_7EC6E8
    ctx->pc = 0x2C77A8u;
    SET_GPR_U32(ctx, 31, 0x2C77B0u);
    ctx->pc = 0x2C77ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C77A8u;
    // 0x2c77ac: 0xe6000078  swc1        $f0, 0x78($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 120), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC6E8u, 0x2C77A8u, 0x2C77B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C77B0u;
label_2c77b0:
    // 0x2c77b0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2c77b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c77b4: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x2c77b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2c77b8: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x2C77B8u;
    SET_GPR_U32(ctx, 31, 0x2C77C0u);
    ctx->pc = 0x2C77BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C77B8u;
    // 0x2c77bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x2C77B8u, 0x2C77C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C77C0u;
label_2c77c0:
    // 0x2c77c0: 0xae020084  sw          $v0, 0x84($s0)
    ctx->pc = 0x2c77c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 132), GPR_U32(ctx, 2));
    // 0x2c77c4: 0xc1fb1c4  jal         func_7EC710
    ctx->pc = 0x2C77C4u;
    SET_GPR_U32(ctx, 31, 0x2C77CCu);
    ctx->pc = 0x2C77C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C77C4u;
    // 0x2c77c8: 0xac400008  sw          $zero, 0x8($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC710u, 0x2C77C4u, 0x2C77CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C77CCu;
label_2c77cc:
    // 0x2c77cc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2c77ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c77d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c77d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c77d4: 0x3e00008  jr          $ra
    ctx->pc = 0x2C77D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C77D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C77D4u;
        // 0x2c77d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C77D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C77DCu;
}
