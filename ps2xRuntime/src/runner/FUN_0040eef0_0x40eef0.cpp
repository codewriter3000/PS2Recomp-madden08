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

// Function: FUN_0040eef0
// Address: 0x40eef0 - 0x40efd0
void FUN_0040eef0_0x40eef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0040eef0_0x40eef0");
#endif

    switch (ctx->pc) {
        case 0x40ef1cu: goto label_40ef1c;
        case 0x40ef30u: goto label_40ef30;
        case 0x40efb0u: goto label_40efb0;
        default: break;
    }

    ctx->pc = 0x40eef0u;

    // 0x40eef0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x40eef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x40eef4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x40eef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x40eef8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x40eef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x40eefc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x40eefcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40ef00: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x40ef00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x40ef04: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x40ef04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40ef08: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x40ef08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x40ef0c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x40ef0cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40ef10: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x40ef10u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x40ef14: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x40EF14u;
    SET_GPR_U32(ctx, 31, 0x40EF1Cu);
    ctx->pc = 0x40EF18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40EF14u;
    // 0x40ef18: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x40EF14u, 0x40EF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40EF1Cu;
label_40ef1c:
    // 0x40ef1c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x40ef1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x40ef20: 0x16230005  bne         $s1, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x40EF20u;
    {
        const bool branch_taken_0x40ef20 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 3));
        ctx->pc = 0x40EF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40EF20u;
        // 0x40ef24: 0x93a30000  lbu         $v1, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40ef20) {
            ctx->pc = 0x40EF38u;
            goto label_40ef38;
        }
    }
    ctx->pc = 0x40EF28u;
    // 0x40ef28: 0xc103c52  jal         func_40F148
    ctx->pc = 0x40EF28u;
    SET_GPR_U32(ctx, 31, 0x40EF30u);
    ctx->pc = 0x40F148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40F148u, 0x40EF28u, 0x40EF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40EF30u;
label_40ef30:
    // 0x40ef30: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x40EF30u;
    {
        const bool branch_taken_0x40ef30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40EF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40EF30u;
        // 0x40ef34: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40ef30) {
            ctx->pc = 0x40EF50u;
            goto label_40ef50;
        }
    }
    ctx->pc = 0x40EF38u;
label_40ef38:
    // 0x40ef38: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x40ef38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x40ef3c: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x40EF3Cu;
    {
        const bool branch_taken_0x40ef3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x40EF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40EF3Cu;
        // 0x40ef40: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40ef3c) {
            ctx->pc = 0x40EF54u;
            goto label_40ef54;
        }
    }
    ctx->pc = 0x40EF44u;
    // 0x40ef44: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x40ef44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x40ef48: 0x38820001  xori        $v0, $a0, 0x1
    ctx->pc = 0x40ef48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    // 0x40ef4c: 0x62200a  movz        $a0, $v1, $v0
    ctx->pc = 0x40ef4cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
label_40ef50:
    // 0x40ef50: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x40ef50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_40ef54:
    // 0x40ef54: 0x1082000e  beq         $a0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x40EF54u;
    {
        const bool branch_taken_0x40ef54 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x40EF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40EF54u;
        // 0x40ef58: 0x28820002  slti        $v0, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x40ef54) {
            ctx->pc = 0x40EF90u;
            goto label_40ef90;
        }
    }
    ctx->pc = 0x40EF5Cu;
    // 0x40ef5c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x40EF5Cu;
    {
        const bool branch_taken_0x40ef5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x40ef5c) {
            ctx->pc = 0x40EF60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40EF5Cu;
            // 0x40ef60: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40EF74u;
            goto label_40ef74;
        }
    }
    ctx->pc = 0x40EF64u;
    // 0x40ef64: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x40EF64u;
    {
        const bool branch_taken_0x40ef64 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x40EF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40EF64u;
        // 0x40ef68: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40ef64) {
            ctx->pc = 0x40EF84u;
            goto label_40ef84;
        }
    }
    ctx->pc = 0x40EF6Cu;
    // 0x40ef6c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x40EF6Cu;
    {
        const bool branch_taken_0x40ef6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40EF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40EF6Cu;
        // 0x40ef70: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40ef6c) {
            ctx->pc = 0x40EFB8u;
            goto label_40efb8;
        }
    }
    ctx->pc = 0x40EF74u;
label_40ef74:
    // 0x40ef74: 0x1082000a  beq         $a0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x40EF74u;
    {
        const bool branch_taken_0x40ef74 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x40EF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40EF74u;
        // 0x40ef78: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40ef74) {
            ctx->pc = 0x40EFA0u;
            goto label_40efa0;
        }
    }
    ctx->pc = 0x40EF7Cu;
    // 0x40ef7c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x40EF7Cu;
    {
        const bool branch_taken_0x40ef7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40EF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40EF7Cu;
        // 0x40ef80: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40ef7c) {
            ctx->pc = 0x40EFB8u;
            goto label_40efb8;
        }
    }
    ctx->pc = 0x40EF84u;
label_40ef84:
    // 0x40ef84: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x40ef84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40ef88: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x40EF88u;
    {
        const bool branch_taken_0x40ef88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40EF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40EF88u;
        // 0x40ef8c: 0x24a5e070  addiu       $a1, $a1, -0x1F90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959216));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40ef88) {
            ctx->pc = 0x40EFA8u;
            goto label_40efa8;
        }
    }
    ctx->pc = 0x40EF90u;
label_40ef90:
    // 0x40ef90: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x40ef90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x40ef94: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x40ef94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40ef98: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x40EF98u;
    {
        const bool branch_taken_0x40ef98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40EF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40EF98u;
        // 0x40ef9c: 0x24a53b58  addiu       $a1, $a1, 0x3B58 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40ef98) {
            ctx->pc = 0x40EFA8u;
            goto label_40efa8;
        }
    }
    ctx->pc = 0x40EFA0u;
label_40efa0:
    // 0x40efa0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x40efa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40efa4: 0x24a5e078  addiu       $a1, $a1, -0x1F88
    ctx->pc = 0x40efa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959224));
label_40efa8:
    // 0x40efa8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x40EFA8u;
    SET_GPR_U32(ctx, 31, 0x40EFB0u);
    ctx->pc = 0x40EFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40EFA8u;
    // 0x40efac: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x40EFA8u, 0x40EFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40EFB0u;
label_40efb0:
    // 0x40efb0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x40EFB0u;
    {
        const bool branch_taken_0x40efb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40EFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40EFB0u;
        // 0x40efb4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40efb0) {
            ctx->pc = 0x40EFBCu;
            goto label_40efbc;
        }
    }
    ctx->pc = 0x40EFB8u;
label_40efb8:
    // 0x40efb8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x40efb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_40efbc:
    // 0x40efbc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x40efbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x40efc0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x40efc0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x40efc4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x40efc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x40efc8: 0x3e00008  jr          $ra
    ctx->pc = 0x40EFC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40EFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40EFC8u;
        // 0x40efcc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40EFC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40EFD0u;
}
