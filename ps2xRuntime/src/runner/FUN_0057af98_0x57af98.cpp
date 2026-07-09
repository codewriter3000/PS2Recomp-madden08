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

// Function: FUN_0057af98
// Address: 0x57af98 - 0x57b018
void FUN_0057af98_0x57af98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0057af98_0x57af98");
#endif

    switch (ctx->pc) {
        case 0x57affcu: goto label_57affc;
        default: break;
    }

    ctx->pc = 0x57af98u;

    // 0x57af98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x57af98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x57af9c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x57af9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x57afa0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57afa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57afa4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x57afa4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57afa8: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x57afa8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x57afac: 0x9202000b  lbu         $v0, 0xB($s0)
    ctx->pc = 0x57afacu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 11)));
    // 0x57afb0: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x57afb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x57afb4: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x57afb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x57afb8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x57afb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x57afbc: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x57afbcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x57afc0: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x57afc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x57afc4: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x57afc4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x57afc8: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x57afc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x57afcc: 0xe4610008  swc1        $f1, 0x8($v1)
    ctx->pc = 0x57afccu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x57afd0: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x57afd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x57afd4: 0xe460000c  swc1        $f0, 0xC($v1)
    ctx->pc = 0x57afd4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
    // 0x57afd8: 0xc4a1000c  lwc1        $f1, 0xC($a1)
    ctx->pc = 0x57afd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x57afdc: 0xe4610010  swc1        $f1, 0x10($v1)
    ctx->pc = 0x57afdcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 16), bits); }
    // 0x57afe0: 0xc4a00010  lwc1        $f0, 0x10($a1)
    ctx->pc = 0x57afe0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x57afe4: 0xe4600014  swc1        $f0, 0x14($v1)
    ctx->pc = 0x57afe4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 20), bits); }
    // 0x57afe8: 0xc4a10014  lwc1        $f1, 0x14($a1)
    ctx->pc = 0x57afe8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x57afec: 0xe4610018  swc1        $f1, 0x18($v1)
    ctx->pc = 0x57afecu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 24), bits); }
    // 0x57aff0: 0xc4a00018  lwc1        $f0, 0x18($a1)
    ctx->pc = 0x57aff0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x57aff4: 0xc15ea4c  jal         func_57A930
    ctx->pc = 0x57AFF4u;
    SET_GPR_U32(ctx, 31, 0x57AFFCu);
    ctx->pc = 0x57AFF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57AFF4u;
    // 0x57aff8: 0xe460001c  swc1        $f0, 0x1C($v1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 28), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x57A930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57A930u, 0x57AFF4u, 0x57AFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57AFFCu;
label_57affc:
    // 0x57affc: 0x9202000b  lbu         $v0, 0xB($s0)
    ctx->pc = 0x57affcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 11)));
    // 0x57b000: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57b000u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57b004: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x57b004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x57b008: 0xa202000b  sb          $v0, 0xB($s0)
    ctx->pc = 0x57b008u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 11), (uint8_t)GPR_U32(ctx, 2));
    // 0x57b00c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x57b00cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57b010: 0x3e00008  jr          $ra
    ctx->pc = 0x57B010u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57B014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57B010u;
        // 0x57b014: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57B010u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57B018u;
}
