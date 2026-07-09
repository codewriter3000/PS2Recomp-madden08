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

// Function: FUN_0058dc30
// Address: 0x58dc30 - 0x58dcf0
void FUN_0058dc30_0x58dc30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0058dc30_0x58dc30");
#endif

    switch (ctx->pc) {
        case 0x58dc68u: goto label_58dc68;
        case 0x58dc9cu: goto label_58dc9c;
        default: break;
    }

    ctx->pc = 0x58dc30u;

    // 0x58dc30: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x58dc30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x58dc34: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x58dc34u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x58dc38: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x58dc38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x58dc3c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x58dc3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x58dc40: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x58dc40u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58dc44: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x58dc44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x58dc48: 0x27939690  addiu       $s3, $gp, -0x6970
    ctx->pc = 0x58dc48u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940304));
    // 0x58dc4c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x58dc4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x58dc50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58dc50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58dc54: 0x3c013d38  lui         $at, 0x3D38
    ctx->pc = 0x58dc54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15672 << 16));
    // 0x58dc58: 0x342151ec  ori         $at, $at, 0x51EC
    ctx->pc = 0x58dc58u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20972);
    // 0x58dc5c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x58dc5cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x58dc60: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x58dc60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x58dc64: 0x0  nop
    ctx->pc = 0x58dc64u;
    // NOP
label_58dc68:
    // 0x58dc68: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x58dc68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x58dc6c: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x58dc6cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x58dc70: 0x12000013  beqz        $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x58DC70u;
    {
        const bool branch_taken_0x58dc70 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x58DC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58DC70u;
        // 0x58dc74: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58dc70) {
            ctx->pc = 0x58DCC0u;
            goto label_58dcc0;
        }
    }
    ctx->pc = 0x58DC78u;
    // 0x58dc78: 0x8e0200b4  lw          $v0, 0xB4($s0)
    ctx->pc = 0x58dc78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 180)));
    // 0x58dc7c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x58DC7Cu;
    {
        const bool branch_taken_0x58dc7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58DC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58DC7Cu;
        // 0x58dc80: 0x26110004  addiu       $s1, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58dc7c) {
            ctx->pc = 0x58DCBCu;
            goto label_58dcbc;
        }
    }
    ctx->pc = 0x58DC84u;
    // 0x58dc84: 0xc44001b0  lwc1        $f0, 0x1B0($v0)
    ctx->pc = 0x58dc84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x58dc88: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x58dc88u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x58dc8c: 0xc44101b4  lwc1        $f1, 0x1B4($v0)
    ctx->pc = 0x58dc8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x58dc90: 0xe6340008  swc1        $f20, 0x8($s1)
    ctx->pc = 0x58dc90u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x58dc94: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x58DC94u;
    SET_GPR_U32(ctx, 31, 0x58DC9Cu);
    ctx->pc = 0x58DC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58DC94u;
    // 0x58dc98: 0xe6210004  swc1        $f1, 0x4($s1) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x58DC94u, 0x58DC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58DC9Cu;
label_58dc9c:
    // 0x58dc9c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x58DC9Cu;
    {
        const bool branch_taken_0x58dc9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58DCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58DC9Cu;
        // 0x58dca0: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58dc9c) {
            ctx->pc = 0x58DCC0u;
            goto label_58dcc0;
        }
    }
    ctx->pc = 0x58DCA4u;
    // 0x58dca4: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x58dca4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x58dca8: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x58dca8u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x58dcac: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x58dcacu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x58dcb0: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x58dcb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x58dcb4: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x58dcb4u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x58dcb8: 0xe6210004  swc1        $f1, 0x4($s1)
    ctx->pc = 0x58dcb8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
label_58dcbc:
    // 0x58dcbc: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x58dcbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_58dcc0:
    // 0x58dcc0: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x58dcc0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x58dcc4: 0x2e430002  sltiu       $v1, $s2, 0x2
    ctx->pc = 0x58dcc4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x58dcc8: 0x5460ffe7  bnel        $v1, $zero, . + 4 + (-0x19 << 2)
    ctx->pc = 0x58DCC8u;
    {
        const bool branch_taken_0x58dcc8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x58dcc8) {
            ctx->pc = 0x58DCCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58DCC8u;
            // 0x58dccc: 0x121080  sll         $v0, $s2, 2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x58DC68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_58dc68;
        }
    }
    ctx->pc = 0x58DCD0u;
    // 0x58dcd0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x58dcd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x58dcd4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x58dcd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x58dcd8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x58dcd8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x58dcdc: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x58dcdcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x58dce0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58dce0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58dce4: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x58dce4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x58dce8: 0x3e00008  jr          $ra
    ctx->pc = 0x58DCE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58DCECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58DCE8u;
        // 0x58dcec: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58DCE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58DCF0u;
}
