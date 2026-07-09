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

// Function: FUN_00837800
// Address: 0x837800 - 0x8378b8
void FUN_00837800_0x837800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00837800_0x837800");
#endif

    switch (ctx->pc) {
        case 0x83782cu: goto label_83782c;
        case 0x837848u: goto label_837848;
        case 0x837890u: goto label_837890;
        case 0x83789cu: goto label_83789c;
        default: break;
    }

    ctx->pc = 0x837800u;

    // 0x837800: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x837800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x837804: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x837804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x837808: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x837808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x83780c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x83780cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x837810: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x837810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x837814: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x837814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x837818: 0x24121000  addiu       $s2, $zero, 0x1000
    ctx->pc = 0x837818u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x83781c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83781cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x837820: 0x24137fff  addiu       $s3, $zero, 0x7FFF
    ctx->pc = 0x837820u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x837824: 0xc1e47c2  jal         func_791F08
    ctx->pc = 0x837824u;
    SET_GPR_U32(ctx, 31, 0x83782Cu);
    ctx->pc = 0x837828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x837824u;
    // 0x837828: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x791F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x791F08u, 0x837824u, 0x83782Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83782Cu;
label_83782c:
    // 0x83782c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x83782cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x837830: 0x620001a  bltz        $s1, . + 4 + (0x1A << 2)
    ctx->pc = 0x837830u;
    {
        const bool branch_taken_0x837830 = (GPR_S32(ctx, 17) < 0);
        ctx->pc = 0x837834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837830u;
        // 0x837834: 0x2603001c  addiu       $v1, $s0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x837830) {
            ctx->pc = 0x83789Cu;
            goto label_83789c;
        }
    }
    ctx->pc = 0x837838u;
    // 0x837838: 0x9202000e  lbu         $v0, 0xE($s0)
    ctx->pc = 0x837838u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x83783c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x83783Cu;
    {
        const bool branch_taken_0x83783c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x837840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83783Cu;
        // 0x837840: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83783c) {
            ctx->pc = 0x837884u;
            goto label_837884;
        }
    }
    ctx->pc = 0x837844u;
    // 0x837844: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x837844u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_837848:
    // 0x837848: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x837848u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x83784c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x83784Cu;
    {
        const bool branch_taken_0x83784c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x83784c) {
            ctx->pc = 0x837860u;
            goto label_837860;
        }
    }
    ctx->pc = 0x837854u;
    // 0x837854: 0x8c720008  lw          $s2, 0x8($v1)
    ctx->pc = 0x837854u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x837858: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x837858u;
    {
        const bool branch_taken_0x837858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83785Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837858u;
        // 0x83785c: 0xac720004  sw          $s2, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x837858) {
            ctx->pc = 0x837870u;
            goto label_837870;
        }
    }
    ctx->pc = 0x837860u;
label_837860:
    // 0x837860: 0x54450004  bnel        $v0, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x837860u;
    {
        const bool branch_taken_0x837860 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x837860) {
            ctx->pc = 0x837864u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x837860u;
            // 0x837864: 0x9202000e  lbu         $v0, 0xE($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x837874u;
            goto label_837874;
        }
    }
    ctx->pc = 0x837868u;
    // 0x837868: 0x8c730008  lw          $s3, 0x8($v1)
    ctx->pc = 0x837868u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x83786c: 0xac730004  sw          $s3, 0x4($v1)
    ctx->pc = 0x83786cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 19));
label_837870:
    // 0x837870: 0x9202000e  lbu         $v0, 0xE($s0)
    ctx->pc = 0x837870u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
label_837874:
    // 0x837874: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x837874u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x837878: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x837878u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x83787c: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x83787Cu;
    {
        const bool branch_taken_0x83787c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x837880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83787Cu;
        // 0x837880: 0x2463000c  addiu       $v1, $v1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83787c) {
            ctx->pc = 0x837848u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_837848;
        }
    }
    ctx->pc = 0x837884u;
label_837884:
    // 0x837884: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x837884u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x837888: 0xc20dc92  jal         func_837248
    ctx->pc = 0x837888u;
    SET_GPR_U32(ctx, 31, 0x837890u);
    ctx->pc = 0x83788Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x837888u;
    // 0x83788c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x837248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x837248u, 0x837888u, 0x837890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x837890u;
label_837890:
    // 0x837890: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x837890u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x837894: 0xc20dcba  jal         func_8372E8
    ctx->pc = 0x837894u;
    SET_GPR_U32(ctx, 31, 0x83789Cu);
    ctx->pc = 0x837898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x837894u;
    // 0x837898: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8372E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8372E8u, 0x837894u, 0x83789Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83789Cu;
label_83789c:
    // 0x83789c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x83789cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x8378a0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x8378a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x8378a4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x8378a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8378a8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x8378a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8378ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8378acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8378b0: 0x3e00008  jr          $ra
    ctx->pc = 0x8378B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8378B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8378B0u;
        // 0x8378b4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8378B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8378B8u;
}
