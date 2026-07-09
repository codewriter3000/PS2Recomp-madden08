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

// Function: FUN_0061adf8
// Address: 0x61adf8 - 0x61ae88
void FUN_0061adf8_0x61adf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0061adf8_0x61adf8");
#endif

    switch (ctx->pc) {
        case 0x61ae30u: goto label_61ae30;
        case 0x61ae44u: goto label_61ae44;
        default: break;
    }

    ctx->pc = 0x61adf8u;

    // 0x61adf8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x61adf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x61adfc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x61adfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x61ae00: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x61ae00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x61ae04: 0x3c10008c  lui         $s0, 0x8C
    ctx->pc = 0x61ae04u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)140 << 16));
    // 0x61ae08: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x61ae08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x61ae0c: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x61ae0cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x61ae10: 0xe7b50048  swc1        $f21, 0x48($sp)
    ctx->pc = 0x61ae10u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x61ae14: 0x26101728  addiu       $s0, $s0, 0x1728
    ctx->pc = 0x61ae14u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 5928));
    // 0x61ae18: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x61ae18u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x61ae1c: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x61ae1cu;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x61ae20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x61ae20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x61ae24: 0x30b200ff  andi        $s2, $a1, 0xFF
    ctx->pc = 0x61ae24u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x61ae28: 0xc186728  jal         func_619CA0
    ctx->pc = 0x61AE28u;
    SET_GPR_U32(ctx, 31, 0x61AE30u);
    ctx->pc = 0x61AE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61AE28u;
    // 0x61ae2c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619CA0u, 0x61AE28u, 0x61AE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61AE30u;
label_61ae30:
    // 0x61ae30: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x61ae30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x61ae34: 0x3a240001  xori        $a0, $s1, 0x1
    ctx->pc = 0x61ae34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)1);
    // 0x61ae38: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x61ae38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x61ae3c: 0xc186728  jal         func_619CA0
    ctx->pc = 0x61AE3Cu;
    SET_GPR_U32(ctx, 31, 0x61AE44u);
    ctx->pc = 0x61AE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61AE3Cu;
    // 0x61ae40: 0xc4540000  lwc1        $f20, 0x0($v0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x619CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619CA0u, 0x61AE3Cu, 0x61AE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61AE44u;
label_61ae44:
    // 0x61ae44: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x61ae44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x61ae48: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x61ae48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x61ae4c: 0x16400004  bnez        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x61AE4Cu;
    {
        const bool branch_taken_0x61ae4c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x61AE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61AE4Cu;
        // 0x61ae50: 0xc4400000  lwc1        $f0, 0x0($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x61ae4c) {
            ctx->pc = 0x61AE60u;
            goto label_61ae60;
        }
    }
    ctx->pc = 0x61AE54u;
    // 0x61ae54: 0x4600a001  sub.s       $f0, $f20, $f0
    ctx->pc = 0x61ae54u;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x61ae58: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x61AE58u;
    {
        const bool branch_taken_0x61ae58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61AE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61AE58u;
        // 0x61ae5c: 0x4600a800  add.s       $f0, $f21, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[21], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61ae58) {
            ctx->pc = 0x61AE68u;
            goto label_61ae68;
        }
    }
    ctx->pc = 0x61AE60u;
label_61ae60:
    // 0x61ae60: 0x4600a001  sub.s       $f0, $f20, $f0
    ctx->pc = 0x61ae60u;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x61ae64: 0x4600a801  sub.s       $f0, $f21, $f0
    ctx->pc = 0x61ae64u;
    ctx->f[0] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
label_61ae68:
    // 0x61ae68: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x61ae68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x61ae6c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x61ae6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x61ae70: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x61ae70u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x61ae74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x61ae74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x61ae78: 0xc7b50048  lwc1        $f21, 0x48($sp)
    ctx->pc = 0x61ae78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x61ae7c: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x61ae7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x61ae80: 0x3e00008  jr          $ra
    ctx->pc = 0x61AE80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61AE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61AE80u;
        // 0x61ae84: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61AE80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61AE88u;
}
