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

// Function: FUN_002f0230
// Address: 0x2f0230 - 0x2f02e0
void FUN_002f0230_0x2f0230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002f0230_0x2f0230");
#endif

    switch (ctx->pc) {
        case 0x2f0278u: goto label_2f0278;
        case 0x2f0294u: goto label_2f0294;
        default: break;
    }

    ctx->pc = 0x2f0230u;

    // 0x2f0230: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2f0230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2f0234: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x2f0234u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x2f0238: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2f0238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x2f023c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x2f023cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x2f0240: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2f0240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x2f0244: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2f0244u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f0248: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2f0248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2f024c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x2f024cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x2f0250: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2f0250u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2f0254: 0x8e620024  lw          $v0, 0x24($s3)
    ctx->pc = 0x2f0254u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
    // 0x2f0258: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x2f0258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x2f025c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2f025cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x2f0260: 0x8c710010  lw          $s1, 0x10($v1)
    ctx->pc = 0x2f0260u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x2f0264: 0x8e220030  lw          $v0, 0x30($s1)
    ctx->pc = 0x2f0264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x2f0268: 0x18400014  blez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x2F0268u;
    {
        const bool branch_taken_0x2f0268 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2F026Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0268u;
        // 0x2f026c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0268) {
            ctx->pc = 0x2F02BCu;
            goto label_2f02bc;
        }
    }
    ctx->pc = 0x2F0270u;
    // 0x2f0270: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2f0270u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f0274: 0x8e630024  lw          $v1, 0x24($s3)
    ctx->pc = 0x2f0274u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
label_2f0278:
    // 0x2f0278: 0x1090c0  sll         $s2, $s0, 3
    ctx->pc = 0x2f0278u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x2f027c: 0x8e220034  lw          $v0, 0x34($s1)
    ctx->pc = 0x2f027cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x2f0280: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x2f0280u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x2f0284: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x2f0284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x2f0288: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x2f0288u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x2f028c: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x2F028Cu;
    SET_GPR_U32(ctx, 31, 0x2F0294u);
    ctx->pc = 0x2F0290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F028Cu;
    // 0x2f0290: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x2F028Cu, 0x2F0294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F0294u;
label_2f0294:
    // 0x2f0294: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2F0294u;
    {
        const bool branch_taken_0x2f0294 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f0294) {
            ctx->pc = 0x2F0298u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F0294u;
            // 0x2f0298: 0x8e220030  lw          $v0, 0x30($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F02ACu;
            goto label_2f02ac;
        }
    }
    ctx->pc = 0x2F029Cu;
    // 0x2f029c: 0x8e230034  lw          $v1, 0x34($s1)
    ctx->pc = 0x2f029cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x2f02a0: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x2f02a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x2f02a4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2F02A4u;
    {
        const bool branch_taken_0x2f02a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F02A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F02A4u;
        // 0x2f02a8: 0x8c620004  lw          $v0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f02a4) {
            ctx->pc = 0x2F02C0u;
            goto label_2f02c0;
        }
    }
    ctx->pc = 0x2F02ACu;
label_2f02ac:
    // 0x2f02ac: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2f02acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2f02b0: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x2f02b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2f02b4: 0x5440fff0  bnel        $v0, $zero, . + 4 + (-0x10 << 2)
    ctx->pc = 0x2F02B4u;
    {
        const bool branch_taken_0x2f02b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f02b4) {
            ctx->pc = 0x2F02B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F02B4u;
            // 0x2f02b8: 0x8e630024  lw          $v1, 0x24($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F0278u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2f0278;
        }
    }
    ctx->pc = 0x2F02BCu;
label_2f02bc:
    // 0x2f02bc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2f02bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2f02c0:
    // 0x2f02c0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2f02c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2f02c4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2f02c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2f02c8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2f02c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2f02cc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x2f02ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2f02d0: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x2f02d0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f02d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f02d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f02d8: 0x3e00008  jr          $ra
    ctx->pc = 0x2F02D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F02DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F02D8u;
        // 0x2f02dc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F02D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F02E0u;
}
