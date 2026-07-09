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

// Function: sub_007EAD78
// Address: 0x7ead78 - 0x7eae58
void sub_007EAD78_0x7ead78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007EAD78_0x7ead78");
#endif

    switch (ctx->pc) {
        case 0x7eadc4u: goto label_7eadc4;
        case 0x7eadd0u: goto label_7eadd0;
        case 0x7eade8u: goto label_7eade8;
        case 0x7eae0cu: goto label_7eae0c;
        default: break;
    }

    ctx->pc = 0x7ead78u;

    // 0x7ead78: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x7ead78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x7ead7c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7ead7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7ead80: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x7ead80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x7ead84: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7ead84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7ead88: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x7ead88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x7ead8c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7ead8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ead90: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x7ead90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x7ead94: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x7ead94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x7ead98: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x7ead98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x7ead9c: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x7ead9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x7eada0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7eada0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7eada4: 0x8e250080  lw          $a1, 0x80($s1)
    ctx->pc = 0x7eada4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 128)));
    // 0x7eada8: 0x8e320084  lw          $s2, 0x84($s1)
    ctx->pc = 0x7eada8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 132)));
    // 0x7eadac: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x7eadacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x7eadb0: 0x59903  sra         $s3, $a1, 4
    ctx->pc = 0x7eadb0u;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 5), 4));
    // 0x7eadb4: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7EADB4u;
    {
        const bool branch_taken_0x7eadb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7EADB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EADB4u;
        // 0x7eadb8: 0x12a103  sra         $s4, $s2, 4 (Delay Slot)
        SET_GPR_S32(ctx, 20, SRA32(GPR_S32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eadb4) {
            ctx->pc = 0x7EADC4u;
            goto label_7eadc4;
        }
    }
    ctx->pc = 0x7EADBCu;
    // 0x7eadbc: 0xc1faba4  jal         func_7EAE90
    ctx->pc = 0x7EADBCu;
    SET_GPR_U32(ctx, 31, 0x7EADC4u);
    ctx->pc = 0x7EADC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EADBCu;
    // 0x7eadc0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EAE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EAE90u, 0x7EADBCu, 0x7EADC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EADC4u;
label_7eadc4:
    // 0x7eadc4: 0x8e240020  lw          $a0, 0x20($s1)
    ctx->pc = 0x7eadc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x7eadc8: 0xc1fd6a4  jal         func_7F5A90
    ctx->pc = 0x7EADC8u;
    SET_GPR_U32(ctx, 31, 0x7EADD0u);
    ctx->pc = 0x7EADCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EADC8u;
    // 0x7eadcc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5A90u, 0x7EADC8u, 0x7EADD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EADD0u;
label_7eadd0:
    // 0x7eadd0: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x7eadd0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eadd4: 0x8e310060  lw          $s1, 0x60($s1)
    ctx->pc = 0x7eadd4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
    // 0x7eadd8: 0x1a600011  blez        $s3, . + 4 + (0x11 << 2)
    ctx->pc = 0x7EADD8u;
    {
        const bool branch_taken_0x7eadd8 = (GPR_S32(ctx, 19) <= 0);
        ctx->pc = 0x7EADDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EADD8u;
        // 0x7eaddc: 0x8f871c40  lw          $a3, 0x1C40($gp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7232)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eadd8) {
            ctx->pc = 0x7EAE20u;
            goto label_7eae20;
        }
    }
    ctx->pc = 0x7EADE0u;
    // 0x7eade0: 0x14a280  sll         $s4, $s4, 10
    ctx->pc = 0x7eade0u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 20), 10));
    // 0x7eade4: 0x0  nop
    ctx->pc = 0x7eade4u;
    // NOP
label_7eade8:
    // 0x7eade8: 0x96a40000  lhu         $a0, 0x0($s5)
    ctx->pc = 0x7eade8u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x7eadec: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x7eadecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eadf0: 0x104900  sll         $t1, $s0, 4
    ctx->pc = 0x7eadf0u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x7eadf4: 0xafb20000  sw          $s2, 0x0($sp)
    ctx->pc = 0x7eadf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
    // 0x7eadf8: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x7eadf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x7eadfc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7eadfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eae00: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x7eae00u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eae04: 0xc1fd9ba  jal         func_7F66E8
    ctx->pc = 0x7EAE04u;
    SET_GPR_U32(ctx, 31, 0x7EAE0Cu);
    ctx->pc = 0x7EAE08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EAE04u;
    // 0x7eae08: 0x240b0010  addiu       $t3, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F66E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F66E8u, 0x7EAE04u, 0x7EAE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EAE0Cu;
label_7eae0c:
    // 0x7eae0c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7eae0cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x7eae10: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x7eae10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eae14: 0x213102a  slt         $v0, $s0, $s3
    ctx->pc = 0x7eae14u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x7eae18: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x7EAE18u;
    {
        const bool branch_taken_0x7eae18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7EAE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EAE18u;
        // 0x7eae1c: 0x2348821  addu        $s1, $s1, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eae18) {
            ctx->pc = 0x7EADE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7eade8;
        }
    }
    ctx->pc = 0x7EAE20u;
label_7eae20:
    // 0x7eae20: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x7eae20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7eae24: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x7eae24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7eae28: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x7eae28u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7eae2c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x7eae2cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7eae30: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x7eae30u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7eae34: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x7eae34u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7eae38: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7eae38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7eae3c: 0xaf871c40  sw          $a3, 0x1C40($gp)
    ctx->pc = 0x7eae3cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7232), GPR_U32(ctx, 7));
    // 0x7eae40: 0x3e00008  jr          $ra
    ctx->pc = 0x7EAE40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EAE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EAE40u;
        // 0x7eae44: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EAE40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EAE48u;
    // 0x7eae48: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x7eae48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7eae4c: 0x0  nop
    ctx->pc = 0x7eae4cu;
    // NOP
    // 0x7eae50: 0xa382c000  sb          $v0, -0x4000($gp)
    ctx->pc = 0x7eae50u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294950912), (uint8_t)GPR_U32(ctx, 2));
    // 0x7eae54: 0x0  nop
    ctx->pc = 0x7eae54u;
    // NOP
}
