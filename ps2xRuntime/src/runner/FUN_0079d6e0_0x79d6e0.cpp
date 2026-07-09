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

// Function: FUN_0079d6e0
// Address: 0x79d6e0 - 0x79d798
void FUN_0079d6e0_0x79d6e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0079d6e0_0x79d6e0");
#endif

    switch (ctx->pc) {
        case 0x79d710u: goto label_79d710;
        case 0x79d744u: goto label_79d744;
        default: break;
    }

    ctx->pc = 0x79d6e0u;

    // 0x79d6e0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x79d6e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x79d6e4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x79d6e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x79d6e8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x79d6e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x79d6ec: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x79d6ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79d6f0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x79d6f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x79d6f4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x79d6f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79d6f8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x79d6f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x79d6fc: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x79d6fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79d700: 0x1a40001d  blez        $s2, . + 4 + (0x1D << 2)
    ctx->pc = 0x79D700u;
    {
        const bool branch_taken_0x79d700 = (GPR_S32(ctx, 18) <= 0);
        ctx->pc = 0x79D704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D700u;
        // 0x79d704: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79d700) {
            ctx->pc = 0x79D778u;
            goto label_79d778;
        }
    }
    ctx->pc = 0x79D708u;
    // 0x79d708: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x79d708u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x79d70c: 0x0  nop
    ctx->pc = 0x79d70cu;
    // NOP
label_79d710:
    // 0x79d710: 0x8e250020  lw          $a1, 0x20($s1)
    ctx->pc = 0x79d710u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x79d714: 0x8e24002c  lw          $a0, 0x2C($s1)
    ctx->pc = 0x79d714u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x79d718: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x79d718u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x79d71c: 0x24500001  addiu       $s0, $v0, 0x1
    ctx->pc = 0x79d71cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x79d720: 0x250182a  slt         $v1, $s2, $s0
    ctx->pc = 0x79d720u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x79d724: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x79D724u;
    {
        const bool branch_taken_0x79d724 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x79D728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D724u;
        // 0x79d728: 0x243800b  movn        $s0, $s2, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79d724) {
            ctx->pc = 0x79D744u;
            goto label_79d744;
        }
    }
    ctx->pc = 0x79D72Cu;
    // 0x79d72c: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x79d72cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x79d730: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x79d730u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x79d734: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x79d734u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79d738: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x79d738u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79d73c: 0xc1e7a0a  jal         func_79E828
    ctx->pc = 0x79D73Cu;
    SET_GPR_U32(ctx, 31, 0x79D744u);
    ctx->pc = 0x79D740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79D73Cu;
    // 0x79d740: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79E828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79E828u, 0x79D73Cu, 0x79D744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79D744u;
label_79d744:
    // 0x79d744: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x79d744u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x79d748: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x79d748u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x79d74c: 0x8e240028  lw          $a0, 0x28($s1)
    ctx->pc = 0x79d74cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x79d750: 0x2639821  addu        $s3, $s3, $v1
    ctx->pc = 0x79d750u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x79d754: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x79d754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x79d758: 0x2509023  subu        $s2, $s2, $s0
    ctx->pc = 0x79d758u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x79d75c: 0x82202b  sltu        $a0, $a0, $v0
    ctx->pc = 0x79d75cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x79d760: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x79D760u;
    {
        const bool branch_taken_0x79d760 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x79D764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D760u;
        // 0x79d764: 0xae220020  sw          $v0, 0x20($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79d760) {
            ctx->pc = 0x79D770u;
            goto label_79d770;
        }
    }
    ctx->pc = 0x79D768u;
    // 0x79d768: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x79d768u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x79d76c: 0xae220020  sw          $v0, 0x20($s1)
    ctx->pc = 0x79d76cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
label_79d770:
    // 0x79d770: 0x5e40ffe7  bgtzl       $s2, . + 4 + (-0x19 << 2)
    ctx->pc = 0x79D770u;
    {
        const bool branch_taken_0x79d770 = (GPR_S32(ctx, 18) > 0);
        if (branch_taken_0x79d770) {
            ctx->pc = 0x79D774u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79D770u;
            // 0x79d774: 0x8e220028  lw          $v0, 0x28($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79D710u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79d710;
        }
    }
    ctx->pc = 0x79D778u;
label_79d778:
    // 0x79d778: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x79d778u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x79d77c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x79d77cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79d780: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x79d780u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x79d784: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x79d784u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x79d788: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x79d788u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x79d78c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79d78cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x79d790: 0x3e00008  jr          $ra
    ctx->pc = 0x79D790u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79D794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D790u;
        // 0x79d794: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79D790u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79D798u;
}
