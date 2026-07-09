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

// Function: FUN_002afe70
// Address: 0x2afe70 - 0x2aff28
void FUN_002afe70_0x2afe70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002afe70_0x2afe70");
#endif

    switch (ctx->pc) {
        case 0x2afe94u: goto label_2afe94;
        case 0x2afeb0u: goto label_2afeb0;
        case 0x2afec4u: goto label_2afec4;
        case 0x2afefcu: goto label_2afefc;
        case 0x2aff08u: goto label_2aff08;
        default: break;
    }

    ctx->pc = 0x2afe70u;

    // 0x2afe70: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2afe70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2afe74: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2afe74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x2afe78: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2afe78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x2afe7c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2afe7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2afe80: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2afe80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2afe84: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x2afe84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x2afe88: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2afe88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2afe8c: 0xc1b8a8e  jal         func_6E2A38
    ctx->pc = 0x2AFE8Cu;
    SET_GPR_U32(ctx, 31, 0x2AFE94u);
    ctx->pc = 0x2AFE90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AFE8Cu;
    // 0x2afe90: 0x3c110017  lui         $s1, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)23 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2A38u, 0x2AFE8Cu, 0x2AFE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AFE94u;
label_2afe94:
    // 0x2afe94: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2afe94u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2afe98: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x2afe98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x2afe9c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2afe9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2afea0: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x2afea0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x2afea4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2afea4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2afea8: 0x24426238  addiu       $v0, $v0, 0x6238
    ctx->pc = 0x2afea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25144));
    // 0x2afeac: 0xa4400004  sh          $zero, 0x4($v0)
    ctx->pc = 0x2afeacu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x88623Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x88623Cu, _value); } while (0);
label_2afeb0:
    // 0x2afeb0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2afeb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2afeb4: 0x2625ed58  addiu       $a1, $s1, -0x12A8
    ctx->pc = 0x2afeb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294962520));
    // 0x2afeb8: 0x26466238  addiu       $a2, $s2, 0x6238
    ctx->pc = 0x2afeb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 25144));
    // 0x2afebc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AFEBCu;
    SET_GPR_U32(ctx, 31, 0x2AFEC4u);
    ctx->pc = 0x2AFEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AFEBCu;
    // 0x2afec0: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AFEBCu, 0x2AFEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AFEC4u;
label_2afec4:
    // 0x2afec4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2afec4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2afec8: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AFEC8u;
    {
        const bool branch_taken_0x2afec8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2AFECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AFEC8u;
        // 0x2afecc: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2afec8) {
            ctx->pc = 0x2AFED8u;
            goto label_2afed8;
        }
    }
    ctx->pc = 0x2AFED0u;
    // 0x2afed0: 0x1053000e  beq         $v0, $s3, . + 4 + (0xE << 2)
    ctx->pc = 0x2AFED0u;
    {
        const bool branch_taken_0x2afed0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x2AFED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AFED0u;
        // 0x2afed4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2afed0) {
            ctx->pc = 0x2AFF0Cu;
            goto label_2aff0c;
        }
    }
    ctx->pc = 0x2AFED8u;
label_2afed8:
    // 0x2afed8: 0x1060fff5  beqz        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x2AFED8u;
    {
        const bool branch_taken_0x2afed8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AFEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AFED8u;
        // 0x2afedc: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2afed8) {
            ctx->pc = 0x2AFEB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2afeb0;
        }
    }
    ctx->pc = 0x2AFEE0u;
    // 0x2afee0: 0x26426238  addiu       $v0, $s2, 0x6238
    ctx->pc = 0x2afee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 25144));
    // 0x2afee4: 0x2625ed58  addiu       $a1, $s1, -0x12A8
    ctx->pc = 0x2afee4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294962520));
    // 0x2afee8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2afee8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2afeec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2afeecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2afef0: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x2afef0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2afef4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AFEF4u;
    SET_GPR_U32(ctx, 31, 0x2AFEFCu);
    ctx->pc = 0x2AFEF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AFEF4u;
    // 0x2afef8: 0xa4400004  sh          $zero, 0x4($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AFEF4u, 0x2AFEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AFEFCu;
label_2afefc:
    // 0x2afefc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2afefcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2aff00: 0xc1b8aca  jal         func_6E2B28
    ctx->pc = 0x2AFF00u;
    SET_GPR_U32(ctx, 31, 0x2AFF08u);
    ctx->pc = 0x2AFF04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AFF00u;
    // 0x2aff04: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2B28u, 0x2AFF00u, 0x2AFF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AFF08u;
label_2aff08:
    // 0x2aff08: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2aff08u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2aff0c:
    // 0x2aff0c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2aff0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2aff10: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2aff10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2aff14: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2aff14u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2aff18: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x2aff18u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2aff1c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2aff1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2aff20: 0x3e00008  jr          $ra
    ctx->pc = 0x2AFF20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AFF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AFF20u;
        // 0x2aff24: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AFF20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AFF28u;
}
