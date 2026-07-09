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

// Function: sub_007EDD80
// Address: 0x7edd80 - 0x7ede70
void sub_007EDD80_0x7edd80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007EDD80_0x7edd80");
#endif

    switch (ctx->pc) {
        case 0x7edda8u: goto label_7edda8;
        case 0x7eddc4u: goto label_7eddc4;
        case 0x7ede04u: goto label_7ede04;
        case 0x7ede18u: goto label_7ede18;
        case 0x7ede28u: goto label_7ede28;
        case 0x7ede38u: goto label_7ede38;
        default: break;
    }

    ctx->pc = 0x7edd80u;

    // 0x7edd80: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7edd80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7edd84: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7edd84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7edd88: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7edd88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7edd8c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7edd8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7edd90: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7edd90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7edd94: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7edd94u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7edd98: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7edd98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7edd9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7edd9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7edda0: 0xc1fb04a  jal         func_7EC128
    ctx->pc = 0x7EDDA0u;
    SET_GPR_U32(ctx, 31, 0x7EDDA8u);
    ctx->pc = 0x7EDDA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EDDA0u;
    // 0x7edda4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC128u, 0x7EDDA0u, 0x7EDDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EDDA8u;
label_7edda8:
    // 0x7edda8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7edda8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eddac: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7EDDACu;
    {
        const bool branch_taken_0x7eddac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x7EDDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EDDACu;
        // 0x7eddb0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eddac) {
            ctx->pc = 0x7EDDBCu;
            goto label_7eddbc;
        }
    }
    ctx->pc = 0x7EDDB4u;
    // 0x7eddb4: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x7EDDB4u;
    {
        const bool branch_taken_0x7eddb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EDDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EDDB4u;
        // 0x7eddb8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eddb4) {
            ctx->pc = 0x7EDE50u;
            goto label_7ede50;
        }
    }
    ctx->pc = 0x7EDDBCu;
label_7eddbc:
    // 0x7eddbc: 0xc1fb00c  jal         func_7EC030
    ctx->pc = 0x7EDDBCu;
    SET_GPR_U32(ctx, 31, 0x7EDDC4u);
    ctx->pc = 0x7EDDC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EDDBCu;
    // 0x7eddc0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC030u, 0x7EDDBCu, 0x7EDDC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EDDC4u;
label_7eddc4:
    // 0x7eddc4: 0x8f835a2c  lw          $v1, 0x5A2C($gp)
    ctx->pc = 0x7eddc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23084)));
    // 0x7eddc8: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x7EDDC8u;
    {
        const bool branch_taken_0x7eddc8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EDDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EDDC8u;
        // 0x7eddcc: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eddc8) {
            ctx->pc = 0x7EDDF8u;
            goto label_7eddf8;
        }
    }
    ctx->pc = 0x7EDDD0u;
    // 0x7eddd0: 0x8f825a28  lw          $v0, 0x5A28($gp)
    ctx->pc = 0x7eddd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23080)));
    // 0x7eddd4: 0x14500009  bne         $v0, $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7EDDD4u;
    {
        const bool branch_taken_0x7eddd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x7EDDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EDDD4u;
        // 0x7eddd8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eddd4) {
            ctx->pc = 0x7EDDFCu;
            goto label_7eddfc;
        }
    }
    ctx->pc = 0x7EDDDCu;
    // 0x7edddc: 0x8f825a20  lw          $v0, 0x5A20($gp)
    ctx->pc = 0x7edddcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23072)));
    // 0x7edde0: 0x14510006  bne         $v0, $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x7EDDE0u;
    {
        const bool branch_taken_0x7edde0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x7EDDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EDDE0u;
        // 0x7edde4: 0x8f825a24  lw          $v0, 0x5A24($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23076)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7edde0) {
            ctx->pc = 0x7EDDFCu;
            goto label_7eddfc;
        }
    }
    ctx->pc = 0x7EDDE8u;
    // 0x7edde8: 0x14520004  bne         $v0, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x7EDDE8u;
    {
        const bool branch_taken_0x7edde8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x7EDDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EDDE8u;
        // 0x7eddec: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7edde8) {
            ctx->pc = 0x7EDDFCu;
            goto label_7eddfc;
        }
    }
    ctx->pc = 0x7EDDF0u;
    // 0x7eddf0: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x7EDDF0u;
    {
        const bool branch_taken_0x7eddf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EDDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EDDF0u;
        // 0x7eddf4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eddf0) {
            ctx->pc = 0x7EDE54u;
            goto label_7ede54;
        }
    }
    ctx->pc = 0x7EDDF8u;
label_7eddf8:
    // 0x7eddf8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7eddf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7eddfc:
    // 0x7eddfc: 0xc1f62a6  jal         func_7D8A98
    ctx->pc = 0x7EDDFCu;
    SET_GPR_U32(ctx, 31, 0x7EDE04u);
    ctx->pc = 0x7EDE00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EDDFCu;
    // 0x7ede00: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8A98u, 0x7EDDFCu, 0x7EDE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EDE04u;
label_7ede04:
    // 0x7ede04: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7EDE04u;
    {
        const bool branch_taken_0x7ede04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7EDE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EDE04u;
        // 0x7ede08: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ede04) {
            ctx->pc = 0x7EDE20u;
            goto label_7ede20;
        }
    }
    ctx->pc = 0x7EDE0Cu;
    // 0x7ede0c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7ede0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ede10: 0xc1fadce  jal         func_7EB738
    ctx->pc = 0x7EDE10u;
    SET_GPR_U32(ctx, 31, 0x7EDE18u);
    ctx->pc = 0x7EDE14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EDE10u;
    // 0x7ede14: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB738u, 0x7EDE10u, 0x7EDE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EDE18u;
label_7ede18:
    // 0x7ede18: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x7EDE18u;
    {
        const bool branch_taken_0x7ede18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EDE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EDE18u;
        // 0x7ede1c: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ede18) {
            ctx->pc = 0x7EDE3Cu;
            goto label_7ede3c;
        }
    }
    ctx->pc = 0x7EDE20u;
label_7ede20:
    // 0x7ede20: 0xc1faff6  jal         func_7EBFD8
    ctx->pc = 0x7EDE20u;
    SET_GPR_U32(ctx, 31, 0x7EDE28u);
    ctx->pc = 0x7EDE24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EDE20u;
    // 0x7ede24: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBFD8u, 0x7EDE20u, 0x7EDE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EDE28u;
label_7ede28:
    // 0x7ede28: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7ede28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ede2c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x7ede2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ede30: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x7EDE30u;
    SET_GPR_U32(ctx, 31, 0x7EDE38u);
    ctx->pc = 0x7EDE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EDE30u;
    // 0x7ede34: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x7EDE30u, 0x7EDE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EDE38u;
label_7ede38:
    // 0x7ede38: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7ede38u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7ede3c:
    // 0x7ede3c: 0xaf905a28  sw          $s0, 0x5A28($gp)
    ctx->pc = 0x7ede3cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23080), GPR_U32(ctx, 16));
    // 0x7ede40: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x7ede40u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ede44: 0xaf915a20  sw          $s1, 0x5A20($gp)
    ctx->pc = 0x7ede44u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23072), GPR_U32(ctx, 17));
    // 0x7ede48: 0xaf925a24  sw          $s2, 0x5A24($gp)
    ctx->pc = 0x7ede48u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23076), GPR_U32(ctx, 18));
    // 0x7ede4c: 0xaf835a2c  sw          $v1, 0x5A2C($gp)
    ctx->pc = 0x7ede4cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23084), GPR_U32(ctx, 3));
label_7ede50:
    // 0x7ede50: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7ede50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7ede54:
    // 0x7ede54: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7ede54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7ede58: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7ede58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7ede5c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7ede5cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7ede60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ede60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ede64: 0x3e00008  jr          $ra
    ctx->pc = 0x7EDE64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EDE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EDE64u;
        // 0x7ede68: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EDE64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EDE6Cu;
    // 0x7ede6c: 0x0  nop
    ctx->pc = 0x7ede6cu;
    // NOP
}
