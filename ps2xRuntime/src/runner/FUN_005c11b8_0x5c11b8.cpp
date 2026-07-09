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

// Function: FUN_005c11b8
// Address: 0x5c11b8 - 0x5c1258
void FUN_005c11b8_0x5c11b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005c11b8_0x5c11b8");
#endif

    switch (ctx->pc) {
        case 0x5c11e8u: goto label_5c11e8;
        case 0x5c11f0u: goto label_5c11f0;
        case 0x5c11f4u: goto label_5c11f4;
        case 0x5c1208u: goto label_5c1208;
        default: break;
    }

    ctx->pc = 0x5c11b8u;

    // 0x5c11b8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5c11b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5c11bc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5c11bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5c11c0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5c11c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5c11c4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5c11c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c11c8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5c11c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5c11cc: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x5c11ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x5c11d0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x5c11d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c11d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5c11d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5c11d8: 0x24130007  addiu       $s3, $zero, 0x7
    ctx->pc = 0x5c11d8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x5c11dc: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x5c11dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x5c11e0: 0xc129814  jal         func_4A6050
    ctx->pc = 0x5C11E0u;
    SET_GPR_U32(ctx, 31, 0x5C11E8u);
    ctx->pc = 0x5C11E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C11E0u;
    // 0x5c11e4: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6050u, 0x5C11E0u, 0x5C11E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C11E8u;
label_5c11e8:
    // 0x5c11e8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5c11e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c11ec: 0x0  nop
    ctx->pc = 0x5c11ecu;
    // NOP
label_5c11f0:
    // 0x5c11f0: 0x9222000c  lbu         $v0, 0xC($s1)
    ctx->pc = 0x5c11f0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 12)));
label_5c11f4:
    // 0x5c11f4: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x5c11f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5c11f8: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x5C11F8u;
    {
        const bool branch_taken_0x5c11f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C11FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C11F8u;
        // 0x5c11fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c11f8) {
            ctx->pc = 0x5C1238u;
            goto label_5c1238;
        }
    }
    ctx->pc = 0x5C1200u;
    // 0x5c1200: 0xc1eb150  jal         func_7AC540
    ctx->pc = 0x5C1200u;
    SET_GPR_U32(ctx, 31, 0x5C1208u);
    ctx->pc = 0x5C1204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C1200u;
    // 0x5c1204: 0x320500ff  andi        $a1, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AC540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AC540u, 0x5C1200u, 0x5C1208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C1208u;
label_5c1208:
    // 0x5c1208: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5c1208u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c120c: 0x94620002  lhu         $v0, 0x2($v1)
    ctx->pc = 0x5c120cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x5c1210: 0x1040fff7  beqz        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x5C1210u;
    {
        const bool branch_taken_0x5c1210 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C1214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1210u;
        // 0x5c1214: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c1210) {
            ctx->pc = 0x5C11F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c11f0;
        }
    }
    ctx->pc = 0x5C1218u;
    // 0x5c1218: 0x8c630010  lw          $v1, 0x10($v1)
    ctx->pc = 0x5c1218u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x5c121c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x5c121cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5c1220: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x5C1220u;
    {
        const bool branch_taken_0x5c1220 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5c1220) {
            ctx->pc = 0x5C11F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c11f0;
        }
    }
    ctx->pc = 0x5C1228u;
    // 0x5c1228: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x5c1228u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x5c122c: 0x5453fff1  bnel        $v0, $s3, . + 4 + (-0xF << 2)
    ctx->pc = 0x5C122Cu;
    {
        const bool branch_taken_0x5c122c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x5c122c) {
            ctx->pc = 0x5C1230u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C122Cu;
            // 0x5c1230: 0x9222000c  lbu         $v0, 0xC($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C11F4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c11f4;
        }
    }
    ctx->pc = 0x5C1234u;
    // 0x5c1234: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x5c1234u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5c1238:
    // 0x5c1238: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x5c1238u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c123c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5c123cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5c1240: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5c1240u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5c1244: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5c1244u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c1248: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x5c1248u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c124c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c124cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c1250: 0x3e00008  jr          $ra
    ctx->pc = 0x5C1250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C1254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1250u;
        // 0x5c1254: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C1250u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C1258u;
}
