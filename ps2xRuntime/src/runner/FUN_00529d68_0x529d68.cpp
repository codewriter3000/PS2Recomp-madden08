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

// Function: FUN_00529d68
// Address: 0x529d68 - 0x529df0
void FUN_00529d68_0x529d68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00529d68_0x529d68");
#endif

    switch (ctx->pc) {
        case 0x529d98u: goto label_529d98;
        case 0x529da4u: goto label_529da4;
        default: break;
    }

    ctx->pc = 0x529d68u;

    // 0x529d68: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x529d68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x529d6c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x529d6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x529d70: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x529d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x529d74: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x529d74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x529d78: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x529d78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x529d7c: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x529d7cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x529d80: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x529d80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x529d84: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x529d84u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x529d88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x529d88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x529d8c: 0x2413fffe  addiu       $s3, $zero, -0x2
    ctx->pc = 0x529d8cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x529d90: 0x3205ffff  andi        $a1, $s0, 0xFFFF
    ctx->pc = 0x529d90u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x529d94: 0x0  nop
    ctx->pc = 0x529d94u;
    // NOP
label_529d98:
    // 0x529d98: 0x324400ff  andi        $a0, $s2, 0xFF
    ctx->pc = 0x529d98u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x529d9c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x529D9Cu;
    SET_GPR_U32(ctx, 31, 0x529DA4u);
    ctx->pc = 0x529DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x529D9Cu;
    // 0x529da0: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x529D9Cu, 0x529DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x529DA4u;
label_529da4:
    // 0x529da4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x529DA4u;
    {
        const bool branch_taken_0x529da4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x529DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529DA4u;
        // 0x529da8: 0x2a04000b  slti        $a0, $s0, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x529da4) {
            ctx->pc = 0x529DCCu;
            goto label_529dcc;
        }
    }
    ctx->pc = 0x529DACu;
    // 0x529dac: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x529DACu;
    {
        const bool branch_taken_0x529dac = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x529DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529DACu;
        // 0x529db0: 0x8c430004  lw          $v1, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x529dac) {
            ctx->pc = 0x529DC0u;
            goto label_529dc0;
        }
    }
    ctx->pc = 0x529DB4u;
    // 0x529db4: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x529db4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x529db8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x529DB8u;
    {
        const bool branch_taken_0x529db8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x529DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529DB8u;
        // 0x529dbc: 0x34420001  ori         $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x529db8) {
            ctx->pc = 0x529DC8u;
            goto label_529dc8;
        }
    }
    ctx->pc = 0x529DC0u;
label_529dc0:
    // 0x529dc0: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x529dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x529dc4: 0x531024  and         $v0, $v0, $s3
    ctx->pc = 0x529dc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 19));
label_529dc8:
    // 0x529dc8: 0xac620014  sw          $v0, 0x14($v1)
    ctx->pc = 0x529dc8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
label_529dcc:
    // 0x529dcc: 0x1480fff2  bnez        $a0, . + 4 + (-0xE << 2)
    ctx->pc = 0x529DCCu;
    {
        const bool branch_taken_0x529dcc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x529DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529DCCu;
        // 0x529dd0: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x529dcc) {
            ctx->pc = 0x529D98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_529d98;
        }
    }
    ctx->pc = 0x529DD4u;
    // 0x529dd4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x529dd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x529dd8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x529dd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x529ddc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x529ddcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x529de0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x529de0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x529de4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x529de4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x529de8: 0x3e00008  jr          $ra
    ctx->pc = 0x529DE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x529DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529DE8u;
        // 0x529dec: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x529DE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x529DF0u;
}
