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

// Function: FUN_0078a7c0
// Address: 0x78a7c0 - 0x78a860
void FUN_0078a7c0_0x78a7c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0078a7c0_0x78a7c0");
#endif

    switch (ctx->pc) {
        case 0x78a800u: goto label_78a800;
        case 0x78a838u: goto label_78a838;
        default: break;
    }

    ctx->pc = 0x78a7c0u;

    // 0x78a7c0: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x78a7c0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78a7c4: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x78a7c4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x78a7c8: 0x24040070  addiu       $a0, $zero, 0x70
    ctx->pc = 0x78a7c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x78a7cc: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x78a7ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x78a7d0: 0x1042018  mult        $a0, $t0, $a0
    ctx->pc = 0x78a7d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x78a7d4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x78a7d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x78a7d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x78a7d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x78a7dc: 0x24634ca0  addiu       $v1, $v1, 0x4CA0
    ctx->pc = 0x78a7dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 19616));
    // 0x78a7e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x78a7e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x78a7e4: 0x24700700  addiu       $s0, $v1, 0x700
    ctx->pc = 0x78a7e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 1792));
    // 0x78a7e8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x78a7e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78a7ec: 0x2411ffff  addiu       $s1, $zero, -0x1
    ctx->pc = 0x78a7ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x78a7f0: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x78a7f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x78a7f4: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x78a7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x78a7f8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x78a7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x78a7fc: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x78a7fcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
label_78a800:
    // 0x78a800: 0x82020004  lb          $v0, 0x4($s0)
    ctx->pc = 0x78a800u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x78a804: 0x5448000e  bnel        $v0, $t0, . + 4 + (0xE << 2)
    ctx->pc = 0x78A804u;
    {
        const bool branch_taken_0x78a804 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 8));
        if (branch_taken_0x78a804) {
            ctx->pc = 0x78A808u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78A804u;
            // 0x78a808: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78A840u;
            goto label_78a840;
        }
    }
    ctx->pc = 0x78A80Cu;
    // 0x78a80c: 0x82020005  lb          $v0, 0x5($s0)
    ctx->pc = 0x78a80cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x78a810: 0x1445000b  bne         $v0, $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x78A810u;
    {
        const bool branch_taken_0x78a810 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x78A814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A810u;
        // 0x78a814: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78a810) {
            ctx->pc = 0x78A840u;
            goto label_78a840;
        }
    }
    ctx->pc = 0x78A818u;
    // 0x78a818: 0x82020006  lb          $v0, 0x6($s0)
    ctx->pc = 0x78a818u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x78a81c: 0x14460008  bne         $v0, $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x78A81Cu;
    {
        const bool branch_taken_0x78a81c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x78a81c) {
            ctx->pc = 0x78A840u;
            goto label_78a840;
        }
    }
    ctx->pc = 0x78A824u;
    // 0x78a824: 0x82020007  lb          $v0, 0x7($s0)
    ctx->pc = 0x78a824u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 7)));
    // 0x78a828: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x78A828u;
    {
        const bool branch_taken_0x78a828 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x78A82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A828u;
        // 0x78a82c: 0x28e20018  slti        $v0, $a3, 0x18 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)24) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x78a828) {
            ctx->pc = 0x78A844u;
            goto label_78a844;
        }
    }
    ctx->pc = 0x78A830u;
    // 0x78a830: 0xc1e2c46  jal         func_78B118
    ctx->pc = 0x78A830u;
    SET_GPR_U32(ctx, 31, 0x78A838u);
    ctx->pc = 0x78A834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78A830u;
    // 0x78a834: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78B118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B118u, 0x78A830u, 0x78A838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78A838u;
label_78a838:
    // 0x78a838: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x78A838u;
    {
        const bool branch_taken_0x78a838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78A83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A838u;
        // 0x78a83c: 0xa2110007  sb          $s1, 0x7($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 7), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78a838) {
            ctx->pc = 0x78A84Cu;
            goto label_78a84c;
        }
    }
    ctx->pc = 0x78A840u;
label_78a840:
    // 0x78a840: 0x28e20018  slti        $v0, $a3, 0x18
    ctx->pc = 0x78a840u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)24) ? 1 : 0);
label_78a844:
    // 0x78a844: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x78A844u;
    {
        const bool branch_taken_0x78a844 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x78A848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A844u;
        // 0x78a848: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78a844) {
            ctx->pc = 0x78A800u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78a800;
        }
    }
    ctx->pc = 0x78A84Cu;
label_78a84c:
    // 0x78a84c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x78a84cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x78a850: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x78a850u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x78a854: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x78a854u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x78a858: 0x3e00008  jr          $ra
    ctx->pc = 0x78A858u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78A85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A858u;
        // 0x78a85c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78A858u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78A860u;
}
