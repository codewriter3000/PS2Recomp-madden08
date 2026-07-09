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

// Function: FUN_0053b6d8
// Address: 0x53b6d8 - 0x53b778
void FUN_0053b6d8_0x53b6d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0053b6d8_0x53b6d8");
#endif

    switch (ctx->pc) {
        case 0x53b718u: goto label_53b718;
        case 0x53b734u: goto label_53b734;
        case 0x53b740u: goto label_53b740;
        default: break;
    }

    ctx->pc = 0x53b6d8u;

    // 0x53b6d8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x53b6d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x53b6dc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x53b6dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x53b6e0: 0x8c422758  lw          $v0, 0x2758($v0)
    ctx->pc = 0x53b6e0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912758u));
    // 0x53b6e4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x53b6e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x53b6e8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x53b6e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x53b6ec: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x53b6ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x53b6f0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x53b6f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x53b6f4: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x53B6F4u;
    {
        const bool branch_taken_0x53b6f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53B6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53B6F4u;
        // 0x53b6f8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53b6f4) {
            ctx->pc = 0x53B75Cu;
            goto label_53b75c;
        }
    }
    ctx->pc = 0x53B6FCu;
    // 0x53b6fc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x53b6fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x53b700: 0x9042275d  lbu         $v0, 0x275D($v0)
    ctx->pc = 0x53b700u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x91275Du));
    // 0x53b704: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x53B704u;
    {
        const bool branch_taken_0x53b704 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53B708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53B704u;
        // 0x53b708: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53b704) {
            ctx->pc = 0x53B75Cu;
            goto label_53b75c;
        }
    }
    ctx->pc = 0x53B70Cu;
    // 0x53b70c: 0x24130b70  addiu       $s3, $zero, 0xB70
    ctx->pc = 0x53b70cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2928));
    // 0x53b710: 0x2531018  mult        $v0, $s2, $s3
    ctx->pc = 0x53b710u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x53b714: 0x0  nop
    ctx->pc = 0x53b714u;
    // NOP
label_53b718:
    // 0x53b718: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x53b718u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x53b71c: 0x8e102758  lw          $s0, 0x2758($s0)
    ctx->pc = 0x53b71cu;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x912758u));
    // 0x53b720: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x53b720u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x53b724: 0x8e110004  lw          $s1, 0x4($s0)
    ctx->pc = 0x53b724u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x53b728: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x53b728u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53b72c: 0xc14eba8  jal         func_53AEA0
    ctx->pc = 0x53B72Cu;
    SET_GPR_U32(ctx, 31, 0x53B734u);
    ctx->pc = 0x53B730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53B72Cu;
    // 0x53b730: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53AEA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53AEA0u, 0x53B72Cu, 0x53B734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53B734u;
label_53b734:
    // 0x53b734: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x53b734u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53b738: 0xc16068e  jal         func_581A38
    ctx->pc = 0x53B738u;
    SET_GPR_U32(ctx, 31, 0x53B740u);
    ctx->pc = 0x53B73Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53B738u;
    // 0x53b73c: 0x260501b0  addiu       $a1, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581A38u, 0x53B738u, 0x53B740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53B740u;
label_53b740:
    // 0x53b740: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x53b740u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x53b744: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x53b744u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x53b748: 0x9042275d  lbu         $v0, 0x275D($v0)
    ctx->pc = 0x53b748u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x91275Du));
    // 0x53b74c: 0x307200ff  andi        $s2, $v1, 0xFF
    ctx->pc = 0x53b74cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x53b750: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x53b750u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x53b754: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x53B754u;
    {
        const bool branch_taken_0x53b754 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x53B758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53B754u;
        // 0x53b758: 0x2531018  mult        $v0, $s2, $s3 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x53b754) {
            ctx->pc = 0x53B718u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53b718;
        }
    }
    ctx->pc = 0x53B75Cu;
label_53b75c:
    // 0x53b75c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x53b75cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x53b760: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x53b760u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x53b764: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x53b764u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x53b768: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x53b768u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x53b76c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x53b76cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53b770: 0x3e00008  jr          $ra
    ctx->pc = 0x53B770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53B774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53B770u;
        // 0x53b774: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53B770u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53B778u;
}
