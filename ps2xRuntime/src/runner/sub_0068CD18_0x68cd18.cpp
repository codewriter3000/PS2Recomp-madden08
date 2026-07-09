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

// Function: sub_0068CD18
// Address: 0x68cd18 - 0x68ce28
void sub_0068CD18_0x68cd18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0068CD18_0x68cd18");
#endif

    switch (ctx->pc) {
        case 0x68cd58u: goto label_68cd58;
        case 0x68cd60u: goto label_68cd60;
        case 0x68cd6cu: goto label_68cd6c;
        case 0x68cd90u: goto label_68cd90;
        case 0x68cd98u: goto label_68cd98;
        case 0x68cda4u: goto label_68cda4;
        case 0x68cdb8u: goto label_68cdb8;
        case 0x68cdccu: goto label_68cdcc;
        default: break;
    }

    ctx->pc = 0x68cd18u;

    // 0x68cd18: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x68cd18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x68cd1c: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x68cd1cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x68cd20: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x68cd20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x68cd24: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x68cd24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x68cd28: 0x3c120087  lui         $s2, 0x87
    ctx->pc = 0x68cd28u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)135 << 16));
    // 0x68cd2c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x68cd2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x68cd30: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x68cd30u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68cd34: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x68cd34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x68cd38: 0x309400ff  andi        $s4, $a0, 0xFF
    ctx->pc = 0x68cd38u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x68cd3c: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x68cd3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x68cd40: 0x5ae03  sra         $s5, $a1, 24
    ctx->pc = 0x68cd40u;
    SET_GPR_S32(ctx, 21, SRA32(GPR_S32(ctx, 5), 24));
    // 0x68cd44: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x68cd44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x68cd48: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x68cd48u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68cd4c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x68cd4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x68cd50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x68cd50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x68cd54: 0x8e45b620  lw          $a1, -0x49E0($s2)
    ctx->pc = 0x68cd54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294948384)));
label_68cd58:
    // 0x68cd58: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x68CD58u;
    SET_GPR_U32(ctx, 31, 0x68CD60u);
    ctx->pc = 0x68CD5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68CD58u;
    // 0x68cd5c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x68CD58u, 0x68CD60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68CD60u;
label_68cd60:
    // 0x68cd60: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x68cd60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68cd64: 0xc1a3336  jal         func_68CCD8
    ctx->pc = 0x68CD64u;
    SET_GPR_U32(ctx, 31, 0x68CD6Cu);
    ctx->pc = 0x68CD68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68CD64u;
    // 0x68cd68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68CCD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68CCD8u, 0x68CD64u, 0x68CD6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68CD6Cu;
label_68cd6c:
    // 0x68cd6c: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x68cd6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x68cd70: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x68cd70u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x68cd74: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x68CD74u;
    {
        const bool branch_taken_0x68cd74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x68CD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68CD74u;
        // 0x68cd78: 0x8e45b620  lw          $a1, -0x49E0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294948384)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68cd74) {
            ctx->pc = 0x68CD58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_68cd58;
        }
    }
    ctx->pc = 0x68CD7Cu;
    // 0x68cd7c: 0x1280000c  beqz        $s4, . + 4 + (0xC << 2)
    ctx->pc = 0x68CD7Cu;
    {
        const bool branch_taken_0x68cd7c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x68CD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68CD7Cu;
        // 0x68cd80: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68cd7c) {
            ctx->pc = 0x68CDB0u;
            goto label_68cdb0;
        }
    }
    ctx->pc = 0x68CD84u;
    // 0x68cd84: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x68CD84u;
    {
        const bool branch_taken_0x68cd84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x68cd84) {
            ctx->pc = 0x68CD9Cu;
            goto label_68cd9c;
        }
    }
    ctx->pc = 0x68CD8Cu;
    // 0x68cd8c: 0x0  nop
    ctx->pc = 0x68cd8cu;
    // NOP
label_68cd90:
    // 0x68cd90: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x68CD90u;
    SET_GPR_U32(ctx, 31, 0x68CD98u);
    ctx->pc = 0x68CD94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68CD90u;
    // 0x68cd94: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x68CD90u, 0x68CD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68CD98u;
label_68cd98:
    // 0x68cd98: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x68cd98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_68cd9c:
    // 0x68cd9c: 0xc1a3336  jal         func_68CCD8
    ctx->pc = 0x68CD9Cu;
    SET_GPR_U32(ctx, 31, 0x68CDA4u);
    ctx->pc = 0x68CDA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68CD9Cu;
    // 0x68cda0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68CCD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68CCD8u, 0x68CD9Cu, 0x68CDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68CDA4u;
label_68cda4:
    // 0x68cda4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x68CDA4u;
    {
        const bool branch_taken_0x68cda4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x68CDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68CDA4u;
        // 0x68cda8: 0x8e45b620  lw          $a1, -0x49E0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294948384)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68cda4) {
            ctx->pc = 0x68CD90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_68cd90;
        }
    }
    ctx->pc = 0x68CDACu;
    // 0x68cdac: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x68cdacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_68cdb0:
    // 0x68cdb0: 0xc1a316c  jal         func_68C5B0
    ctx->pc = 0x68CDB0u;
    SET_GPR_U32(ctx, 31, 0x68CDB8u);
    ctx->pc = 0x68CDB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68CDB0u;
    // 0x68cdb4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68C5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68C5B0u, 0x68CDB0u, 0x68CDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68CDB8u;
label_68cdb8:
    // 0x68cdb8: 0x16800005  bnez        $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x68CDB8u;
    {
        const bool branch_taken_0x68cdb8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x68CDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68CDB8u;
        // 0x68cdbc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68cdb8) {
            ctx->pc = 0x68CDD0u;
            goto label_68cdd0;
        }
    }
    ctx->pc = 0x68CDC0u;
    // 0x68cdc0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x68cdc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x68cdc4: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x68CDC4u;
    SET_GPR_U32(ctx, 31, 0x68CDCCu);
    ctx->pc = 0x68CDC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68CDC4u;
    // 0x68cdc8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x68CDC4u, 0x68CDCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68CDCCu;
label_68cdcc:
    // 0x68cdcc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x68cdccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_68cdd0:
    // 0x68cdd0: 0x16a00005  bnez        $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x68CDD0u;
    {
        const bool branch_taken_0x68cdd0 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x68CDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68CDD0u;
        // 0x68cdd4: 0x2642b620  addiu       $v0, $s2, -0x49E0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294948384));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68cdd0) {
            ctx->pc = 0x68CDE8u;
            goto label_68cde8;
        }
    }
    ctx->pc = 0x68CDD8u;
    // 0x68cdd8: 0xac510004  sw          $s1, 0x4($v0)
    ctx->pc = 0x68cdd8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 17));
    // 0x68cddc: 0xac53000c  sw          $s3, 0xC($v0)
    ctx->pc = 0x68cddcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 19));
    // 0x68cde0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x68CDE0u;
    {
        const bool branch_taken_0x68cde0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68CDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68CDE0u;
        // 0x68cde4: 0xac500014  sw          $s0, 0x14($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68cde0) {
            ctx->pc = 0x68CDF4u;
            goto label_68cdf4;
        }
    }
    ctx->pc = 0x68CDE8u;
label_68cde8:
    // 0x68cde8: 0xac510008  sw          $s1, 0x8($v0)
    ctx->pc = 0x68cde8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 17));
    // 0x68cdec: 0xac530010  sw          $s3, 0x10($v0)
    ctx->pc = 0x68cdecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 19));
    // 0x68cdf0: 0xac500018  sw          $s0, 0x18($v0)
    ctx->pc = 0x68cdf0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 16));
label_68cdf4:
    // 0x68cdf4: 0xaed30004  sw          $s3, 0x4($s6)
    ctx->pc = 0x68cdf4u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 4), GPR_U32(ctx, 19));
    // 0x68cdf8: 0xaed00000  sw          $s0, 0x0($s6)
    ctx->pc = 0x68cdf8u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 16));
    // 0x68cdfc: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x68cdfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x68ce00: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x68ce00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x68ce04: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x68ce04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x68ce08: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x68ce08u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x68ce0c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x68ce0cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x68ce10: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x68ce10u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x68ce14: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x68ce14u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68ce18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x68ce18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68ce1c: 0x3e00008  jr          $ra
    ctx->pc = 0x68CE1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68CE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68CE1Cu;
        // 0x68ce20: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68CE1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68CE24u;
    // 0x68ce24: 0x0  nop
    ctx->pc = 0x68ce24u;
    // NOP
}
