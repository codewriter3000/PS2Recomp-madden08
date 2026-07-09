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

// Function: FUN_0028df30
// Address: 0x28df30 - 0x28dfe0
void FUN_0028df30_0x28df30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0028df30_0x28df30");
#endif

    switch (ctx->pc) {
        case 0x28df50u: goto label_28df50;
        case 0x28dfccu: goto label_28dfcc;
        default: break;
    }

    ctx->pc = 0x28df30u;

    // 0x28df30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x28df30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x28df34: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x28df34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x28df38: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x28df38u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x28df3c: 0x2e020017  sltiu       $v0, $s0, 0x17
    ctx->pc = 0x28df3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)23) ? 1 : 0);
    // 0x28df40: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x28DF40u;
    {
        const bool branch_taken_0x28df40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28DF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28DF40u;
        // 0x28df44: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28df40) {
            ctx->pc = 0x28DFCCu;
            goto label_28dfcc;
        }
    }
    ctx->pc = 0x28DF48u;
    // 0x28df48: 0xc0a45cc  jal         func_291730
    ctx->pc = 0x28DF48u;
    SET_GPR_U32(ctx, 31, 0x28DF50u);
    ctx->pc = 0x28DF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28DF48u;
    // 0x28df4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x291730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x291730u, 0x28DF48u, 0x28DF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28DF50u;
label_28df50:
    // 0x28df50: 0x9783f8c0  lhu         $v1, -0x740($gp)
    ctx->pc = 0x28df50u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965440)));
    // 0x28df54: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x28df54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x28df58: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x28DF58u;
    {
        const bool branch_taken_0x28df58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x28DF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28DF58u;
        // 0x28df5c: 0x2405001d  addiu       $a1, $zero, 0x1D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28df58) {
            ctx->pc = 0x28DF9Cu;
            goto label_28df9c;
        }
    }
    ctx->pc = 0x28DF60u;
    // 0x28df60: 0x8f82f8f8  lw          $v0, -0x708($gp)
    ctx->pc = 0x28df60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965496)));
    // 0x28df64: 0x14450006  bne         $v0, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x28DF64u;
    {
        const bool branch_taken_0x28df64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x28DF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28DF64u;
        // 0x28df68: 0x9782f8f8  lhu         $v0, -0x708($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965496)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28df64) {
            ctx->pc = 0x28DF80u;
            goto label_28df80;
        }
    }
    ctx->pc = 0x28DF6Cu;
    // 0x28df6c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x28df6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28df70: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x28df70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28df74: 0xa782f8c2  sh          $v0, -0x73E($gp)
    ctx->pc = 0x28df74u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294965442), (uint16_t)GPR_U32(ctx, 2));
    // 0x28df78: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x28DF78u;
    {
        const bool branch_taken_0x28df78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28DF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28DF78u;
        // 0x28df7c: 0xaf83f8c4  sw          $v1, -0x73C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294965444), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28df78) {
            ctx->pc = 0x28DF98u;
            goto label_28df98;
        }
    }
    ctx->pc = 0x28DF80u;
label_28df80:
    // 0x28df80: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x28df80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28df84: 0x8f83f8fc  lw          $v1, -0x704($gp)
    ctx->pc = 0x28df84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965500)));
    // 0x28df88: 0xa782f8c2  sh          $v0, -0x73E($gp)
    ctx->pc = 0x28df88u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294965442), (uint16_t)GPR_U32(ctx, 2));
    // 0x28df8c: 0xaf83f8c4  sw          $v1, -0x73C($gp)
    ctx->pc = 0x28df8cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965444), GPR_U32(ctx, 3));
    // 0x28df90: 0xaf85f8f8  sw          $a1, -0x708($gp)
    ctx->pc = 0x28df90u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965496), GPR_U32(ctx, 5));
    // 0x28df94: 0xaf84f8fc  sw          $a0, -0x704($gp)
    ctx->pc = 0x28df94u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965500), GPR_U32(ctx, 4));
label_28df98:
    // 0x28df98: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x28df98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_28df9c:
    // 0x28df9c: 0x16020008  bne         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x28DF9Cu;
    {
        const bool branch_taken_0x28df9c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x28DFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28DF9Cu;
        // 0x28dfa0: 0xa790f8c0  sh          $s0, -0x740($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 4294965440), (uint16_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28df9c) {
            ctx->pc = 0x28DFC0u;
            goto label_28dfc0;
        }
    }
    ctx->pc = 0x28DFA4u;
    // 0x28dfa4: 0x9782f8c2  lhu         $v0, -0x73E($gp)
    ctx->pc = 0x28dfa4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965442)));
    // 0x28dfa8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x28dfa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x28dfac: 0x8f83f8c4  lw          $v1, -0x73C($gp)
    ctx->pc = 0x28dfacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965444)));
    // 0x28dfb0: 0xaf82f8f8  sw          $v0, -0x708($gp)
    ctx->pc = 0x28dfb0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965496), GPR_U32(ctx, 2));
    // 0x28dfb4: 0xaf83f8fc  sw          $v1, -0x704($gp)
    ctx->pc = 0x28dfb4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965500), GPR_U32(ctx, 3));
    // 0x28dfb8: 0xa784f8c2  sh          $a0, -0x73E($gp)
    ctx->pc = 0x28dfb8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294965442), (uint16_t)GPR_U32(ctx, 4));
    // 0x28dfbc: 0xaf80f8c4  sw          $zero, -0x73C($gp)
    ctx->pc = 0x28dfbcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965444), GPR_U32(ctx, 0));
label_28dfc0:
    // 0x28dfc0: 0x8f84f8bc  lw          $a0, -0x744($gp)
    ctx->pc = 0x28dfc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965436)));
    // 0x28dfc4: 0xc0a3d76  jal         func_28F5D8
    ctx->pc = 0x28DFC4u;
    SET_GPR_U32(ctx, 31, 0x28DFCCu);
    ctx->pc = 0x28DFC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28DFC4u;
    // 0x28dfc8: 0x9785f8c0  lhu         $a1, -0x740($gp) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965440)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28F5D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28F5D8u, 0x28DFC4u, 0x28DFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28DFCCu;
label_28dfcc:
    // 0x28dfcc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x28dfccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28dfd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x28dfd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28dfd4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x28dfd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28dfd8: 0x3e00008  jr          $ra
    ctx->pc = 0x28DFD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28DFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28DFD8u;
        // 0x28dfdc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28DFD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28DFE0u;
}
