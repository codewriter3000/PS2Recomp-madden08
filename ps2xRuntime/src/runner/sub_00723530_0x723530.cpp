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

// Function: sub_00723530
// Address: 0x723530 - 0x7235f8
void sub_00723530_0x723530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00723530_0x723530");
#endif

    switch (ctx->pc) {
        case 0x723564u: goto label_723564;
        case 0x723580u: goto label_723580;
        case 0x7235a0u: goto label_7235a0;
        case 0x7235b4u: goto label_7235b4;
        default: break;
    }

    ctx->pc = 0x723530u;

    // 0x723530: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x723530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x723534: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x723534u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x723538: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x723538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x72353c: 0x309300ff  andi        $s3, $a0, 0xFF
    ctx->pc = 0x72353cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x723540: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x723540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x723544: 0x30b400ff  andi        $s4, $a1, 0xFF
    ctx->pc = 0x723544u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x723548: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x723548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x72354c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x72354cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x723550: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x723550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x723554: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x723554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x723558: 0x3c12ffff  lui         $s2, 0xFFFF
    ctx->pc = 0x723558u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)65535 << 16));
    // 0x72355c: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x72355Cu;
    SET_GPR_U32(ctx, 31, 0x723564u);
    ctx->pc = 0x723560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72355Cu;
    // 0x723560: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x72355Cu, 0x723564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x723564u;
label_723564:
    // 0x723564: 0x905001fc  lbu         $s0, 0x1FC($v0)
    ctx->pc = 0x723564u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 508)));
    // 0x723568: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x723568u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x72356c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x72356Cu;
    {
        const bool branch_taken_0x72356c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x723570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72356Cu;
        // 0x723570: 0x3652ffff  ori         $s2, $s2, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72356c) {
            ctx->pc = 0x723584u;
            goto label_723584;
        }
    }
    ctx->pc = 0x723574u;
    // 0x723574: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x723574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x723578: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x723578u;
    SET_GPR_U32(ctx, 31, 0x723580u);
    ctx->pc = 0x72357Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x723578u;
    // 0x72357c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x723578u, 0x723580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x723580u;
label_723580:
    // 0x723580: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x723580u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_723584:
    // 0x723584: 0x52200006  beql        $s1, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x723584u;
    {
        const bool branch_taken_0x723584 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x723584) {
            ctx->pc = 0x723588u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x723584u;
            // 0x723588: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7235A0u;
            goto label_7235a0;
        }
    }
    ctx->pc = 0x72358Cu;
    // 0x72358c: 0x92220b30  lbu         $v0, 0xB30($s1)
    ctx->pc = 0x72358cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x723590: 0x5054000d  beql        $v0, $s4, . + 4 + (0xD << 2)
    ctx->pc = 0x723590u;
    {
        const bool branch_taken_0x723590 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        if (branch_taken_0x723590) {
            ctx->pc = 0x723594u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x723590u;
            // 0x723594: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7235C8u;
            goto label_7235c8;
        }
    }
    ctx->pc = 0x723598u;
    // 0x723598: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x723598u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72359c: 0x0  nop
    ctx->pc = 0x72359cu;
    // NOP
label_7235a0:
    // 0x7235a0: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x7235a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x7235a4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7235A4u;
    {
        const bool branch_taken_0x7235a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7235A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7235A4u;
        // 0x7235a8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7235a4) {
            ctx->pc = 0x7235C8u;
            goto label_7235c8;
        }
    }
    ctx->pc = 0x7235ACu;
    // 0x7235ac: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x7235ACu;
    SET_GPR_U32(ctx, 31, 0x7235B4u);
    ctx->pc = 0x7235B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7235ACu;
    // 0x7235b0: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x7235ACu, 0x7235B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7235B4u;
label_7235b4:
    // 0x7235b4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7235b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7235b8: 0x92220b30  lbu         $v0, 0xB30($s1)
    ctx->pc = 0x7235b8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x7235bc: 0x5454fff8  bnel        $v0, $s4, . + 4 + (-0x8 << 2)
    ctx->pc = 0x7235BCu;
    {
        const bool branch_taken_0x7235bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x7235bc) {
            ctx->pc = 0x7235C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7235BCu;
            // 0x7235c0: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7235A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7235a0;
        }
    }
    ctx->pc = 0x7235C4u;
    // 0x7235c4: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x7235c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7235c8:
    // 0x7235c8: 0x121827  nor         $v1, $zero, $s2
    ctx->pc = 0x7235c8u;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 18)));
    // 0x7235cc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7235ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7235d0: 0x223100b  movn        $v0, $s1, $v1
    ctx->pc = 0x7235d0u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 17));
    // 0x7235d4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7235d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7235d8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7235d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7235dc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7235dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7235e0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7235e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7235e4: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7235e4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7235e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7235e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7235ec: 0x3e00008  jr          $ra
    ctx->pc = 0x7235ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7235F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7235ECu;
        // 0x7235f0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7235ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7235F4u;
    // 0x7235f4: 0x0  nop
    ctx->pc = 0x7235f4u;
    // NOP
}
