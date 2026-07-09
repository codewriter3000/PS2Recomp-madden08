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

// Function: FUN_00616e70
// Address: 0x616e70 - 0x616f14
void FUN_00616e70_0x616e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00616e70_0x616e70");
#endif

    switch (ctx->pc) {
        case 0x616ea4u: goto label_616ea4;
        case 0x616ec8u: goto label_616ec8;
        case 0x616ed8u: goto label_616ed8;
        case 0x616ee4u: goto label_616ee4;
        default: break;
    }

    ctx->pc = 0x616e70u;

    // 0x616e70: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x616e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x616e74: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x616e74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x616e78: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x616e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x616e7c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x616e7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x616e80: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x616e80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x616e84: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x616e84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x616e88: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x616e88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x616e8c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x616e8cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x616e90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x616e90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x616e94: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x616e94u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x616e98: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x616e98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x616e9c: 0xc183d0e  jal         func_60F438
    ctx->pc = 0x616E9Cu;
    SET_GPR_U32(ctx, 31, 0x616EA4u);
    ctx->pc = 0x616EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x616E9Cu;
    // 0x616ea0: 0x3c060020  lui         $a2, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)32 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60F438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60F438u, 0x616E9Cu, 0x616EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x616EA4u;
label_616ea4:
    // 0x616ea4: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x616EA4u;
    {
        const bool branch_taken_0x616ea4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x616EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616EA4u;
        // 0x616ea8: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x616ea4) {
            ctx->pc = 0x616EF4u;
            goto label_616ef4;
        }
    }
    ctx->pc = 0x616EACu;
    // 0x616eac: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x616eacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x616eb0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x616eb0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x616eb4: 0x14640010  bne         $v1, $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x616EB4u;
    {
        const bool branch_taken_0x616eb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x616EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616EB4u;
        // 0x616eb8: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x616eb4) {
            ctx->pc = 0x616EF8u;
            goto label_616ef8;
        }
    }
    ctx->pc = 0x616EBCu;
    // 0x616ebc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x616ebcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x616ec0: 0xc14e186  jal         func_538618
    ctx->pc = 0x616EC0u;
    SET_GPR_U32(ctx, 31, 0x616EC8u);
    ctx->pc = 0x616EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x616EC0u;
    // 0x616ec4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538618u, 0x616EC0u, 0x616EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x616EC8u;
label_616ec8:
    // 0x616ec8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x616ec8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x616ecc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x616eccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x616ed0: 0xc14e186  jal         func_538618
    ctx->pc = 0x616ED0u;
    SET_GPR_U32(ctx, 31, 0x616ED8u);
    ctx->pc = 0x616ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x616ED0u;
    // 0x616ed4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538618u, 0x616ED0u, 0x616ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x616ED8u;
label_616ed8:
    // 0x616ed8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x616ed8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x616edc: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x616EDCu;
    SET_GPR_U32(ctx, 31, 0x616EE4u);
    ctx->pc = 0x616EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x616EDCu;
    // 0x616ee0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x616EDCu, 0x616EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x616EE4u;
label_616ee4:
    // 0x616ee4: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x616ee4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x616ee8: 0x3463aaa9  ori         $v1, $v1, 0xAAA9
    ctx->pc = 0x616ee8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43689);
    // 0x616eec: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x616eecu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x616ef0: 0x38730001  xori        $s3, $v1, 0x1
    ctx->pc = 0x616ef0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
label_616ef4:
    // 0x616ef4: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x616ef4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_616ef8:
    // 0x616ef8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x616ef8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x616efc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x616efcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x616f00: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x616f00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x616f04: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x616f04u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x616f08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x616f08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x616f0c: 0x3e00008  jr          $ra
    ctx->pc = 0x616F0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x616F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616F0Cu;
        // 0x616f10: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x616F0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x616F14u;
}
