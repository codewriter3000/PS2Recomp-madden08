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

// Function: FUN_003fec70
// Address: 0x3fec70 - 0x3fed60
void FUN_003fec70_0x3fec70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003fec70_0x3fec70");
#endif

    switch (ctx->pc) {
        case 0x3feca8u: goto label_3feca8;
        case 0x3fecc4u: goto label_3fecc4;
        case 0x3fece0u: goto label_3fece0;
        case 0x3fed38u: goto label_3fed38;
        default: break;
    }

    ctx->pc = 0x3fec70u;

    // 0x3fec70: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3fec70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3fec74: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3fec74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fec78: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3fec78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x3fec7c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3fec7cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fec80: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3fec80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x3fec84: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3fec84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3fec88: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3fec88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fec8c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3fec8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x3fec90: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3fec90u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fec94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3fec94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3fec98: 0x3c057469  lui         $a1, 0x7469
    ctx->pc = 0x3fec98u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29801 << 16));
    // 0x3fec9c: 0x34a56d65  ori         $a1, $a1, 0x6D65
    ctx->pc = 0x3fec9cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28005);
    // 0x3feca0: 0xc0fe560  jal         func_3F9580
    ctx->pc = 0x3FECA0u;
    SET_GPR_U32(ctx, 31, 0x3FECA8u);
    ctx->pc = 0x3FECA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FECA0u;
    // 0x3feca4: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F9580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F9580u, 0x3FECA0u, 0x3FECA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FECA8u;
label_3feca8:
    // 0x3feca8: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x3feca8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x3fecac: 0x3c05646f  lui         $a1, 0x646F
    ctx->pc = 0x3fecacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25711 << 16));
    // 0x3fecb0: 0x34a56e65  ori         $a1, $a1, 0x6E65
    ctx->pc = 0x3fecb0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28261);
    // 0x3fecb4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3fecb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fecb8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3fecb8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fecbc: 0xc0fe560  jal         func_3F9580
    ctx->pc = 0x3FECBCu;
    SET_GPR_U32(ctx, 31, 0x3FECC4u);
    ctx->pc = 0x3FECC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FECBCu;
    // 0x3fecc0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F9580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F9580u, 0x3FECBCu, 0x3FECC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FECC4u;
label_3fecc4:
    // 0x3fecc4: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x3fecc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x3fecc8: 0x3c05636f  lui         $a1, 0x636F
    ctx->pc = 0x3fecc8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25455 << 16));
    // 0x3feccc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3fecccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fecd0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3fecd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fecd4: 0x34a56465  ori         $a1, $a1, 0x6465
    ctx->pc = 0x3fecd4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25701);
    // 0x3fecd8: 0xc0fe560  jal         func_3F9580
    ctx->pc = 0x3FECD8u;
    SET_GPR_U32(ctx, 31, 0x3FECE0u);
    ctx->pc = 0x3FECDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FECD8u;
    // 0x3fecdc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F9580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F9580u, 0x3FECD8u, 0x3FECE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FECE0u;
label_3fece0:
    // 0x3fece0: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3FECE0u;
    {
        const bool branch_taken_0x3fece0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FECE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FECE0u;
        // 0x3fece4: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fece0) {
            ctx->pc = 0x3FECF8u;
            goto label_3fecf8;
        }
    }
    ctx->pc = 0x3FECE8u;
    // 0x3fece8: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x3fece8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x3fecec: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3fececu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3fecf0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x3FECF0u;
    {
        const bool branch_taken_0x3fecf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FECF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FECF0u;
        // 0x3fecf4: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fecf0) {
            ctx->pc = 0x3FED44u;
            goto label_3fed44;
        }
    }
    ctx->pc = 0x3FECF8u;
label_3fecf8:
    // 0x3fecf8: 0x6610005  bgez        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x3FECF8u;
    {
        const bool branch_taken_0x3fecf8 = (GPR_S32(ctx, 19) >= 0);
        ctx->pc = 0x3FECFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FECF8u;
        // 0x3fecfc: 0x24020194  addiu       $v0, $zero, 0x194 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 404));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fecf8) {
            ctx->pc = 0x3FED10u;
            goto label_3fed10;
        }
    }
    ctx->pc = 0x3FED00u;
    // 0x3fed00: 0x5462000a  bnel        $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x3FED00u;
    {
        const bool branch_taken_0x3fed00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3fed00) {
            ctx->pc = 0x3FED04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FED00u;
            // 0x3fed04: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FED2Cu;
            goto label_3fed2c;
        }
    }
    ctx->pc = 0x3FED08u;
    // 0x3fed08: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x3FED08u;
    {
        const bool branch_taken_0x3fed08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FED0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FED08u;
        // 0x3fed0c: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fed08) {
            ctx->pc = 0x3FED2Cu;
            goto label_3fed2c;
        }
    }
    ctx->pc = 0x3FED10u;
label_3fed10:
    // 0x3fed10: 0x1860000b  blez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x3FED10u;
    {
        const bool branch_taken_0x3fed10 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x3FED14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FED10u;
        // 0x3fed14: 0x240200c8  addiu       $v0, $zero, 0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fed10) {
            ctx->pc = 0x3FED40u;
            goto label_3fed40;
        }
    }
    ctx->pc = 0x3FED18u;
    // 0x3fed18: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3FED18u;
    {
        const bool branch_taken_0x3fed18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3FED1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FED18u;
        // 0x3fed1c: 0x24020194  addiu       $v0, $zero, 0x194 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 404));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fed18) {
            ctx->pc = 0x3FED40u;
            goto label_3fed40;
        }
    }
    ctx->pc = 0x3FED20u;
    // 0x3fed20: 0x54620002  bnel        $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x3FED20u;
    {
        const bool branch_taken_0x3fed20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3fed20) {
            ctx->pc = 0x3FED24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FED20u;
            // 0x3fed24: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FED2Cu;
            goto label_3fed2c;
        }
    }
    ctx->pc = 0x3FED28u;
    // 0x3fed28: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x3fed28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_3fed2c:
    // 0x3fed2c: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3fed2cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3fed30: 0xc0fe50a  jal         func_3F9428
    ctx->pc = 0x3FED30u;
    SET_GPR_U32(ctx, 31, 0x3FED38u);
    ctx->pc = 0x3FED34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FED30u;
    // 0x3fed34: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F9428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F9428u, 0x3FED30u, 0x3FED38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FED38u;
label_3fed38:
    // 0x3fed38: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3FED38u;
    {
        const bool branch_taken_0x3fed38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FED3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FED38u;
        // 0x3fed3c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fed38) {
            ctx->pc = 0x3FED44u;
            goto label_3fed44;
        }
    }
    ctx->pc = 0x3FED40u;
label_3fed40:
    // 0x3fed40: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x3fed40u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3fed44:
    // 0x3fed44: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3fed44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3fed48: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3fed48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3fed4c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3fed4cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3fed50: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3fed50u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3fed54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3fed54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3fed58: 0x3e00008  jr          $ra
    ctx->pc = 0x3FED58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FED5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FED58u;
        // 0x3fed5c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FED58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FED60u;
}
