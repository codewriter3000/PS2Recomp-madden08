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

// Function: FUN_0043fe40
// Address: 0x43fe40 - 0x43fee8
void FUN_0043fe40_0x43fe40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0043fe40_0x43fe40");
#endif

    switch (ctx->pc) {
        case 0x43fe64u: goto label_43fe64;
        case 0x43fe78u: goto label_43fe78;
        case 0x43fe7cu: goto label_43fe7c;
        case 0x43fe90u: goto label_43fe90;
        case 0x43fec4u: goto label_43fec4;
        default: break;
    }

    ctx->pc = 0x43fe40u;

    // 0x43fe40: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x43fe40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x43fe44: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x43fe44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x43fe48: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x43fe48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x43fe4c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x43fe4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43fe50: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x43fe50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x43fe54: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x43fe54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x43fe58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x43fe58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x43fe5c: 0xc10fe14  jal         func_43F850
    ctx->pc = 0x43FE5Cu;
    SET_GPR_U32(ctx, 31, 0x43FE64u);
    ctx->pc = 0x43FE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43FE5Cu;
    // 0x43fe60: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43F850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43F850u, 0x43FE5Cu, 0x43FE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43FE64u;
label_43fe64:
    // 0x43fe64: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x43fe64u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43fe68: 0x12600012  beqz        $s3, . + 4 + (0x12 << 2)
    ctx->pc = 0x43FE68u;
    {
        const bool branch_taken_0x43fe68 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x43FE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43FE68u;
        // 0x43fe6c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43fe68) {
            ctx->pc = 0x43FEB4u;
            goto label_43feb4;
        }
    }
    ctx->pc = 0x43FE70u;
    // 0x43fe70: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x43FE70u;
    {
        const bool branch_taken_0x43fe70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x43fe70) {
            ctx->pc = 0x43FE7Cu;
            goto label_43fe7c;
        }
    }
    ctx->pc = 0x43FE78u;
label_43fe78:
    // 0x43fe78: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x43fe78u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_43fe7c:
    // 0x43fe7c: 0x2e020009  sltiu       $v0, $s0, 0x9
    ctx->pc = 0x43fe7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x43fe80: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x43FE80u;
    {
        const bool branch_taken_0x43fe80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x43FE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43FE80u;
        // 0x43fe84: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43fe80) {
            ctx->pc = 0x43FE9Cu;
            goto label_43fe9c;
        }
    }
    ctx->pc = 0x43FE88u;
    // 0x43fe88: 0xc10ff20  jal         func_43FC80
    ctx->pc = 0x43FE88u;
    SET_GPR_U32(ctx, 31, 0x43FE90u);
    ctx->pc = 0x43FE8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43FE88u;
    // 0x43fe8c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43FC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43FC80u, 0x43FE88u, 0x43FE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43FE90u;
label_43fe90:
    // 0x43fe90: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x43fe90u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43fe94: 0x1640fff8  bnez        $s2, . + 4 + (-0x8 << 2)
    ctx->pc = 0x43FE94u;
    {
        const bool branch_taken_0x43fe94 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x43FE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43FE94u;
        // 0x43fe98: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43fe94) {
            ctx->pc = 0x43FE78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_43fe78;
        }
    }
    ctx->pc = 0x43FE9Cu;
label_43fe9c:
    // 0x43fe9c: 0x12400009  beqz        $s2, . + 4 + (0x9 << 2)
    ctx->pc = 0x43FE9Cu;
    {
        const bool branch_taken_0x43fe9c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x43FEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43FE9Cu;
        // 0x43fea0: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43fe9c) {
            ctx->pc = 0x43FEC4u;
            goto label_43fec4;
        }
    }
    ctx->pc = 0x43FEA4u;
    // 0x43fea4: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x43fea4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x43fea8: 0x233182b  sltu        $v1, $s1, $s3
    ctx->pc = 0x43fea8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x43feac: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x43FEACu;
    {
        const bool branch_taken_0x43feac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x43FEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43FEACu;
        // 0x43feb0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43feac) {
            ctx->pc = 0x43FE7Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_43fe7c;
        }
    }
    ctx->pc = 0x43FEB4u;
label_43feb4:
    // 0x43feb4: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x43FEB4u;
    {
        const bool branch_taken_0x43feb4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x43FEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43FEB4u;
        // 0x43feb8: 0x3a420001  xori        $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x43feb4) {
            ctx->pc = 0x43FEC8u;
            goto label_43fec8;
        }
    }
    ctx->pc = 0x43FEBCu;
    // 0x43febc: 0xc18ce54  jal         func_633950
    ctx->pc = 0x43FEBCu;
    SET_GPR_U32(ctx, 31, 0x43FEC4u);
    ctx->pc = 0x43FEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43FEBCu;
    // 0x43fec0: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633950u, 0x43FEBCu, 0x43FEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43FEC4u;
label_43fec4:
    // 0x43fec4: 0x3a420001  xori        $v0, $s2, 0x1
    ctx->pc = 0x43fec4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)1);
label_43fec8:
    // 0x43fec8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x43fec8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x43fecc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x43feccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x43fed0: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x43fed0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x43fed4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x43fed4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x43fed8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x43fed8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x43fedc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43fedcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43fee0: 0x3e00008  jr          $ra
    ctx->pc = 0x43FEE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43FEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43FEE0u;
        // 0x43fee4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43FEE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43FEE8u;
}
