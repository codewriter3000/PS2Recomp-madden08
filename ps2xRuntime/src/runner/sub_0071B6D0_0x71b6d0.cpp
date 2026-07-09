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

// Function: sub_0071B6D0
// Address: 0x71b6d0 - 0x71b748
void sub_0071B6D0_0x71b6d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0071B6D0_0x71b6d0");
#endif

    switch (ctx->pc) {
        case 0x71b6fcu: goto label_71b6fc;
        default: break;
    }

    ctx->pc = 0x71b6d0u;

    // 0x71b6d0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x71b6d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x71b6d4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x71b6d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x71b6d8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x71b6d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x71b6dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x71b6dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71b6e0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x71b6e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x71b6e4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x71b6e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71b6e8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x71b6e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x71b6ec: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x71b6ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71b6f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x71b6f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x71b6f4: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x71B6F4u;
    SET_GPR_U32(ctx, 31, 0x71B6FCu);
    ctx->pc = 0x71B6F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71B6F4u;
    // 0x71b6f8: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x71B6F4u, 0x71B6FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71B6FCu;
label_71b6fc:
    // 0x71b6fc: 0x2e030002  sltiu       $v1, $s0, 0x2
    ctx->pc = 0x71b6fcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x71b700: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x71b700u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x71b704: 0x43800a  movz        $s0, $v0, $v1
    ctx->pc = 0x71b704u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    // 0x71b708: 0x2e040004  sltiu       $a0, $s0, 0x4
    ctx->pc = 0x71b708u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x71b70c: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x71B70Cu;
    {
        const bool branch_taken_0x71b70c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x71B710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B70Cu;
        // 0x71b710: 0x2e020002  sltiu       $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b70c) {
            ctx->pc = 0x71B71Cu;
            goto label_71b71c;
        }
    }
    ctx->pc = 0x71B714u;
    // 0x71b714: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x71B714u;
    {
        const bool branch_taken_0x71b714 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71B718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B714u;
        // 0x71b718: 0x36220100  ori         $v0, $s1, 0x100 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)256);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b714) {
            ctx->pc = 0x71B728u;
            goto label_71b728;
        }
    }
    ctx->pc = 0x71B71Cu;
label_71b71c:
    // 0x71b71c: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x71B71Cu;
    {
        const bool branch_taken_0x71b71c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71B720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B71Cu;
        // 0x71b720: 0x36420400  ori         $v0, $s2, 0x400 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)1024);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b71c) {
            ctx->pc = 0x71B728u;
            goto label_71b728;
        }
    }
    ctx->pc = 0x71B724u;
    // 0x71b724: 0x36620200  ori         $v0, $s3, 0x200
    ctx->pc = 0x71b724u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)512);
label_71b728:
    // 0x71b728: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x71b728u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x71b72c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x71b72cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x71b730: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x71b730u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x71b734: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x71b734u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x71b738: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x71b738u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x71b73c: 0x3e00008  jr          $ra
    ctx->pc = 0x71B73Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x71B740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B73Cu;
        // 0x71b740: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71B73Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x71B744u;
    // 0x71b744: 0x0  nop
    ctx->pc = 0x71b744u;
    // NOP
}
