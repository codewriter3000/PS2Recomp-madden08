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

// Function: sub_0061AE88
// Address: 0x61ae88 - 0x61af00
void sub_0061AE88_0x61ae88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0061AE88_0x61ae88");
#endif

    switch (ctx->pc) {
        case 0x61aeb8u: goto label_61aeb8;
        case 0x61aeccu: goto label_61aecc;
        default: break;
    }

    ctx->pc = 0x61ae88u;

    // 0x61ae88: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x61ae88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x61ae8c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x61ae8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x61ae90: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x61ae90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x61ae94: 0x3c10008c  lui         $s0, 0x8C
    ctx->pc = 0x61ae94u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)140 << 16));
    // 0x61ae98: 0xe7b50038  swc1        $f21, 0x38($sp)
    ctx->pc = 0x61ae98u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x61ae9c: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x61ae9cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x61aea0: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x61aea0u;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x61aea4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x61aea4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x61aea8: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x61aea8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x61aeac: 0x26101738  addiu       $s0, $s0, 0x1738
    ctx->pc = 0x61aeacu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 5944));
    // 0x61aeb0: 0xc186728  jal         func_619CA0
    ctx->pc = 0x61AEB0u;
    SET_GPR_U32(ctx, 31, 0x61AEB8u);
    ctx->pc = 0x61AEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61AEB0u;
    // 0x61aeb4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619CA0u, 0x61AEB0u, 0x61AEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61AEB8u;
label_61aeb8:
    // 0x61aeb8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x61aeb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x61aebc: 0x3a240001  xori        $a0, $s1, 0x1
    ctx->pc = 0x61aebcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)1);
    // 0x61aec0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x61aec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x61aec4: 0xc186728  jal         func_619CA0
    ctx->pc = 0x61AEC4u;
    SET_GPR_U32(ctx, 31, 0x61AECCu);
    ctx->pc = 0x61AEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61AEC4u;
    // 0x61aec8: 0xc4540000  lwc1        $f20, 0x0($v0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x619CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619CA0u, 0x61AEC4u, 0x61AECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61AECCu;
label_61aecc:
    // 0x61aecc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x61aeccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x61aed0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x61aed0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x61aed4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x61aed4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x61aed8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x61aed8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x61aedc: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x61aedcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61aee0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x61aee0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x61aee4: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x61aee4u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x61aee8: 0x4614a800  add.s       $f0, $f21, $f20
    ctx->pc = 0x61aee8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[21], ctx->f[20]);
    // 0x61aeec: 0xc7b50038  lwc1        $f21, 0x38($sp)
    ctx->pc = 0x61aeecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x61aef0: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x61aef0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x61aef4: 0x3e00008  jr          $ra
    ctx->pc = 0x61AEF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61AEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61AEF4u;
        // 0x61aef8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61AEF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61AEFCu;
    // 0x61aefc: 0x0  nop
    ctx->pc = 0x61aefcu;
    // NOP
}
