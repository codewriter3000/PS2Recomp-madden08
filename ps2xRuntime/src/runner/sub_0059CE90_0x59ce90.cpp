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

// Function: sub_0059CE90
// Address: 0x59ce90 - 0x59cf58
void sub_0059CE90_0x59ce90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0059CE90_0x59ce90");
#endif

    switch (ctx->pc) {
        case 0x59cec0u: goto label_59cec0;
        case 0x59ced0u: goto label_59ced0;
        case 0x59cf20u: goto label_59cf20;
        case 0x59cf38u: goto label_59cf38;
        default: break;
    }

    ctx->pc = 0x59ce90u;

    // 0x59ce90: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x59ce90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x59ce94: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x59ce94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x59ce98: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x59ce98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x59ce9c: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x59ce9cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x59cea0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x59cea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x59cea4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x59cea4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59cea8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59cea8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59ceac: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x59ceacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59ceb0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x59ceb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x59ceb4: 0x92530001  lbu         $s3, 0x1($s2)
    ctx->pc = 0x59ceb4u;
    SET_GPR_U32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x59ceb8: 0xc1671fa  jal         func_59C7E8
    ctx->pc = 0x59CEB8u;
    SET_GPR_U32(ctx, 31, 0x59CEC0u);
    ctx->pc = 0x59CEBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59CEB8u;
    // 0x59cebc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59C7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59C7E8u, 0x59CEB8u, 0x59CEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59CEC0u;
label_59cec0:
    // 0x59cec0: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x59CEC0u;
    {
        const bool branch_taken_0x59cec0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59CEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59CEC0u;
        // 0x59cec4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59cec0) {
            ctx->pc = 0x59CF3Cu;
            goto label_59cf3c;
        }
    }
    ctx->pc = 0x59CEC8u;
    // 0x59cec8: 0xc164b72  jal         func_592DC8
    ctx->pc = 0x59CEC8u;
    SET_GPR_U32(ctx, 31, 0x59CED0u);
    ctx->pc = 0x592DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592DC8u, 0x59CEC8u, 0x59CED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59CED0u;
label_59ced0:
    // 0x59ced0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x59ced0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59ced4: 0x12000018  beqz        $s0, . + 4 + (0x18 << 2)
    ctx->pc = 0x59CED4u;
    {
        const bool branch_taken_0x59ced4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x59CED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59CED4u;
        // 0x59ced8: 0x2e230002  sltiu       $v1, $s1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x59ced4) {
            ctx->pc = 0x59CF38u;
            goto label_59cf38;
        }
    }
    ctx->pc = 0x59CEDCu;
    // 0x59cedc: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x59cedcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x59cee0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x59cee0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x59cee4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x59cee4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x59cee8: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x59cee8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x59ceec: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x59ceecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x59cef0: 0x34420302  ori         $v0, $v0, 0x302
    ctx->pc = 0x59cef0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)770);
    // 0x59cef4: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x59cef4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    // 0x59cef8: 0xe600001c  swc1        $f0, 0x1C($s0)
    ctx->pc = 0x59cef8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
    // 0x59cefc: 0xe6010020  swc1        $f1, 0x20($s0)
    ctx->pc = 0x59cefcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
    // 0x59cf00: 0xae1200c4  sw          $s2, 0xC4($s0)
    ctx->pc = 0x59cf00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 196), GPR_U32(ctx, 18));
    // 0x59cf04: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x59CF04u;
    {
        const bool branch_taken_0x59cf04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x59CF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59CF04u;
        // 0x59cf08: 0xa2000032  sb          $zero, 0x32($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 50), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59cf04) {
            ctx->pc = 0x59CF14u;
            goto label_59cf14;
        }
    }
    ctx->pc = 0x59CF0Cu;
    // 0x59cf0c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x59CF0Cu;
    {
        const bool branch_taken_0x59cf0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59CF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59CF0Cu;
        // 0x59cf10: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59cf0c) {
            ctx->pc = 0x59CF18u;
            goto label_59cf18;
        }
    }
    ctx->pc = 0x59CF14u;
label_59cf14:
    // 0x59cf14: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x59cf14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_59cf18:
    // 0x59cf18: 0xc164ca8  jal         func_5932A0
    ctx->pc = 0x59CF18u;
    SET_GPR_U32(ctx, 31, 0x59CF20u);
    ctx->pc = 0x5932A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5932A0u, 0x59CF18u, 0x59CF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59CF20u;
label_59cf20:
    // 0x59cf20: 0xa2020030  sb          $v0, 0x30($s0)
    ctx->pc = 0x59cf20u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 48), (uint8_t)GPR_U32(ctx, 2));
    // 0x59cf24: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x59cf24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x59cf28: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59cf28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59cf2c: 0xa2020033  sb          $v0, 0x33($s0)
    ctx->pc = 0x59cf2cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 51), (uint8_t)GPR_U32(ctx, 2));
    // 0x59cf30: 0xc164bb4  jal         func_592ED0
    ctx->pc = 0x59CF30u;
    SET_GPR_U32(ctx, 31, 0x59CF38u);
    ctx->pc = 0x59CF34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59CF30u;
    // 0x59cf34: 0x264501b0  addiu       $a1, $s2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592ED0u, 0x59CF30u, 0x59CF38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59CF38u;
label_59cf38:
    // 0x59cf38: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x59cf38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_59cf3c:
    // 0x59cf3c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x59cf3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x59cf40: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x59cf40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x59cf44: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x59cf44u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x59cf48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59cf48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59cf4c: 0x3e00008  jr          $ra
    ctx->pc = 0x59CF4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59CF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59CF4Cu;
        // 0x59cf50: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59CF4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59CF54u;
    // 0x59cf54: 0x0  nop
    ctx->pc = 0x59cf54u;
    // NOP
}
