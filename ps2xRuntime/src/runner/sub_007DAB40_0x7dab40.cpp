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

// Function: sub_007DAB40
// Address: 0x7dab40 - 0x7dac00
void sub_007DAB40_0x7dab40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DAB40_0x7dab40");
#endif

    switch (ctx->pc) {
        case 0x7dab80u: goto label_7dab80;
        case 0x7daba0u: goto label_7daba0;
        case 0x7dabe0u: goto label_7dabe0;
        default: break;
    }

    ctx->pc = 0x7dab40u;

    // 0x7dab40: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7dab40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7dab44: 0x8f821e70  lw          $v0, 0x1E70($gp)
    ctx->pc = 0x7dab44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7792)));
    // 0x7dab48: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7dab48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7dab4c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7dab4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7dab50: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7dab50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dab54: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7dab54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7dab58: 0x16020004  bne         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7DAB58u;
    {
        const bool branch_taken_0x7dab58 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x7DAB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DAB58u;
        // 0x7dab5c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dab58) {
            ctx->pc = 0x7DAB6Cu;
            goto label_7dab6c;
        }
    }
    ctx->pc = 0x7DAB60u;
    // 0x7dab60: 0x8f821e74  lw          $v0, 0x1E74($gp)
    ctx->pc = 0x7dab60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7796)));
    // 0x7dab64: 0x52220021  beql        $s1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x7DAB64u;
    {
        const bool branch_taken_0x7dab64 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x7dab64) {
            ctx->pc = 0x7DAB68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DAB64u;
            // 0x7dab68: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DABECu;
            goto label_7dabec;
        }
    }
    ctx->pc = 0x7DAB6Cu;
label_7dab6c:
    // 0x7dab6c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x7dab6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x7dab70: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7dab70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dab74: 0x24a5f5e8  addiu       $a1, $a1, -0xA18
    ctx->pc = 0x7dab74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964712));
    // 0x7dab78: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x7DAB78u;
    SET_GPR_U32(ctx, 31, 0x7DAB80u);
    ctx->pc = 0x7DAB7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DAB78u;
    // 0x7dab7c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x7DAB78u, 0x7DAB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DAB80u;
label_7dab80:
    // 0x7dab80: 0x83a30000  lb          $v1, 0x0($sp)
    ctx->pc = 0x7dab80u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7dab84: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x7dab84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x7dab88: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x7DAB88u;
    {
        const bool branch_taken_0x7dab88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7DAB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DAB88u;
        // 0x7dab8c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dab88) {
            ctx->pc = 0x7DABBCu;
            goto label_7dabbc;
        }
    }
    ctx->pc = 0x7DAB90u;
    // 0x7dab90: 0x24050030  addiu       $a1, $zero, 0x30
    ctx->pc = 0x7dab90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x7dab94: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x7dab94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x7dab98: 0xa0850000  sb          $a1, 0x0($a0)
    ctx->pc = 0x7dab98u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x7dab9c: 0x0  nop
    ctx->pc = 0x7dab9cu;
    // NOP
label_7daba0:
    // 0x7daba0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x7daba0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x7daba4: 0x80820000  lb          $v0, 0x0($a0)
    ctx->pc = 0x7daba4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7daba8: 0x0  nop
    ctx->pc = 0x7daba8u;
    // NOP
    // 0x7dabac: 0x0  nop
    ctx->pc = 0x7dabacu;
    // NOP
    // 0x7dabb0: 0x0  nop
    ctx->pc = 0x7dabb0u;
    // NOP
    // 0x7dabb4: 0x5043fffa  beql        $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7DABB4u;
    {
        const bool branch_taken_0x7dabb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x7dabb4) {
            ctx->pc = 0x7DABB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DABB4u;
            // 0x7dabb8: 0xa0850000  sb          $a1, 0x0($a0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DABA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7daba0;
        }
    }
    ctx->pc = 0x7DABBCu;
label_7dabbc:
    // 0x7dabbc: 0x8e070004  lw          $a3, 0x4($s0)
    ctx->pc = 0x7dabbcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7dabc0: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x7dabc0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
    // 0x7dabc4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x7dabc4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x7dabc8: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x7dabc8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x7dabcc: 0x24849770  addiu       $a0, $a0, -0x6890
    ctx->pc = 0x7dabccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940528));
    // 0x7dabd0: 0x24a5f5f0  addiu       $a1, $a1, -0xA10
    ctx->pc = 0x7dabd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964720));
    // 0x7dabd4: 0x24c60ff8  addiu       $a2, $a2, 0xFF8
    ctx->pc = 0x7dabd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4088));
    // 0x7dabd8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x7DABD8u;
    SET_GPR_U32(ctx, 31, 0x7DABE0u);
    ctx->pc = 0x7DABDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DABD8u;
    // 0x7dabdc: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x7DABD8u, 0x7DABE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DABE0u;
label_7dabe0:
    // 0x7dabe0: 0xaf901e70  sw          $s0, 0x1E70($gp)
    ctx->pc = 0x7dabe0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7792), GPR_U32(ctx, 16));
    // 0x7dabe4: 0xaf911e74  sw          $s1, 0x1E74($gp)
    ctx->pc = 0x7dabe4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7796), GPR_U32(ctx, 17));
    // 0x7dabe8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7dabe8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7dabec:
    // 0x7dabec: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7dabecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7dabf0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7dabf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7dabf4: 0x3e00008  jr          $ra
    ctx->pc = 0x7DABF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DABF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DABF4u;
        // 0x7dabf8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DABF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DABFCu;
    // 0x7dabfc: 0x0  nop
    ctx->pc = 0x7dabfcu;
    // NOP
}
