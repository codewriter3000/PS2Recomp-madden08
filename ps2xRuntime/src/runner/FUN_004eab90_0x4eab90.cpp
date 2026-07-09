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

// Function: FUN_004eab90
// Address: 0x4eab90 - 0x4eac20
void FUN_004eab90_0x4eab90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004eab90_0x4eab90");
#endif

    switch (ctx->pc) {
        case 0x4eabb8u: goto label_4eabb8;
        case 0x4eabecu: goto label_4eabec;
        case 0x4eabf8u: goto label_4eabf8;
        default: break;
    }

    ctx->pc = 0x4eab90u;

    // 0x4eab90: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4eab90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4eab94: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4eab94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4eab98: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4eab98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4eab9c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4eab9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eaba0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4eaba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4eaba4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x4eaba4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eaba8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4eaba8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4eabac: 0x30d200ff  andi        $s2, $a2, 0xFF
    ctx->pc = 0x4eabacu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x4eabb0: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x4EABB0u;
    SET_GPR_U32(ctx, 31, 0x4EABB8u);
    ctx->pc = 0x4EABB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EABB0u;
    // 0x4eabb4: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x4EABB0u, 0x4EABB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EABB8u;
label_4eabb8:
    // 0x4eabb8: 0x54400013  bnel        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x4EABB8u;
    {
        const bool branch_taken_0x4eabb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4eabb8) {
            ctx->pc = 0x4EABBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EABB8u;
            // 0x4eabbc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EAC08u;
            goto label_4eac08;
        }
    }
    ctx->pc = 0x4EABC0u;
    // 0x4eabc0: 0xae300150  sw          $s0, 0x150($s1)
    ctx->pc = 0x4eabc0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 336), GPR_U32(ctx, 16));
    // 0x4eabc4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4eabc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eabc8: 0x26300150  addiu       $s0, $s1, 0x150
    ctx->pc = 0x4eabc8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x4eabcc: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x4eabccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x4eabd0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4eabd0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4eabd4: 0xa212002c  sb          $s2, 0x2C($s0)
    ctx->pc = 0x4eabd4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 44), (uint8_t)GPR_U32(ctx, 18));
    // 0x4eabd8: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x4eabd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x4eabdc: 0xa200002d  sb          $zero, 0x2D($s0)
    ctx->pc = 0x4eabdcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 45), (uint8_t)GPR_U32(ctx, 0));
    // 0x4eabe0: 0xa200002e  sb          $zero, 0x2E($s0)
    ctx->pc = 0x4eabe0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 46), (uint8_t)GPR_U32(ctx, 0));
    // 0x4eabe4: 0xc13ab16  jal         func_4EAC58
    ctx->pc = 0x4EABE4u;
    SET_GPR_U32(ctx, 31, 0x4EABECu);
    ctx->pc = 0x4EABE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EABE4u;
    // 0x4eabe8: 0xe6000014  swc1        $f0, 0x14($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x4EAC58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4EAC58u, 0x4EABE4u, 0x4EABECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EABECu;
label_4eabec:
    // 0x4eabec: 0xa202002f  sb          $v0, 0x2F($s0)
    ctx->pc = 0x4eabecu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 47), (uint8_t)GPR_U32(ctx, 2));
    // 0x4eabf0: 0xc186aee  jal         func_61ABB8
    ctx->pc = 0x4EABF0u;
    SET_GPR_U32(ctx, 31, 0x4EABF8u);
    ctx->pc = 0x4EABF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EABF0u;
    // 0x4eabf4: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61ABB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61ABB8u, 0x4EABF0u, 0x4EABF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EABF8u;
label_4eabf8:
    // 0x4eabf8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x4eabf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4eabfc: 0xe6000018  swc1        $f0, 0x18($s0)
    ctx->pc = 0x4eabfcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
    // 0x4eac00: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x4eac00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    // 0x4eac04: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4eac04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4eac08:
    // 0x4eac08: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4eac08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4eac0c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4eac0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4eac10: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4eac10u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4eac14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4eac14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4eac18: 0x3e00008  jr          $ra
    ctx->pc = 0x4EAC18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4EAC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EAC18u;
        // 0x4eac1c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EAC18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4EAC20u;
}
