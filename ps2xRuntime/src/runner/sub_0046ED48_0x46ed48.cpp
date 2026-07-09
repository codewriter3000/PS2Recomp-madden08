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

// Function: sub_0046ED48
// Address: 0x46ed48 - 0x46edd8
void sub_0046ED48_0x46ed48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0046ED48_0x46ed48");
#endif

    switch (ctx->pc) {
        case 0x46ed94u: goto label_46ed94;
        case 0x46eda4u: goto label_46eda4;
        case 0x46edb4u: goto label_46edb4;
        case 0x46edc4u: goto label_46edc4;
        default: break;
    }

    ctx->pc = 0x46ed48u;

    // 0x46ed48: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x46ed48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x46ed4c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x46ed4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x46ed50: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x46ed50u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x46ed54: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x46ed54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x46ed58: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x46ed58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46ed5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46ed5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46ed60: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x46ed60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46ed64: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x46ed64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x46ed68: 0x26040014  addiu       $a0, $s0, 0x14
    ctx->pc = 0x46ed68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x46ed6c: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x46ed6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x46ed70: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x46ed70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x46ed74: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x46ed74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x46ed78: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x46ed78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x46ed7c: 0xae000134  sw          $zero, 0x134($s0)
    ctx->pc = 0x46ed7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 308), GPR_U32(ctx, 0));
    // 0x46ed80: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x46ed80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x46ed84: 0xe600013c  swc1        $f0, 0x13C($s0)
    ctx->pc = 0x46ed84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 316), bits); }
    // 0x46ed88: 0xe6000144  swc1        $f0, 0x144($s0)
    ctx->pc = 0x46ed88u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 324), bits); }
    // 0x46ed8c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x46ED8Cu;
    SET_GPR_U32(ctx, 31, 0x46ED94u);
    ctx->pc = 0x46ED90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46ED8Cu;
    // 0x46ed90: 0xe6000140  swc1        $f0, 0x140($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 320), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x46ED8Cu, 0x46ED94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46ED94u;
label_46ed94:
    // 0x46ed94: 0x2604002c  addiu       $a0, $s0, 0x2C
    ctx->pc = 0x46ed94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
    // 0x46ed98: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x46ed98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46ed9c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x46ED9Cu;
    SET_GPR_U32(ctx, 31, 0x46EDA4u);
    ctx->pc = 0x46EDA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46ED9Cu;
    // 0x46eda0: 0x24060058  addiu       $a2, $zero, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x46ED9Cu, 0x46EDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46EDA4u;
label_46eda4:
    // 0x46eda4: 0x26040084  addiu       $a0, $s0, 0x84
    ctx->pc = 0x46eda4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 132));
    // 0x46eda8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x46eda8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x46edac: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x46EDACu;
    SET_GPR_U32(ctx, 31, 0x46EDB4u);
    ctx->pc = 0x46EDB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46EDACu;
    // 0x46edb0: 0x24060058  addiu       $a2, $zero, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x46EDACu, 0x46EDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46EDB4u;
label_46edb4:
    // 0x46edb4: 0x260400dc  addiu       $a0, $s0, 0xDC
    ctx->pc = 0x46edb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 220));
    // 0x46edb8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x46edb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46edbc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x46EDBCu;
    SET_GPR_U32(ctx, 31, 0x46EDC4u);
    ctx->pc = 0x46EDC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46EDBCu;
    // 0x46edc0: 0x24060058  addiu       $a2, $zero, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x46EDBCu, 0x46EDC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46EDC4u;
label_46edc4:
    // 0x46edc4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x46edc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46edc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46edc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46edcc: 0x3e00008  jr          $ra
    ctx->pc = 0x46EDCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46EDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46EDCCu;
        // 0x46edd0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46EDCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46EDD4u;
    // 0x46edd4: 0x0  nop
    ctx->pc = 0x46edd4u;
    // NOP
}
