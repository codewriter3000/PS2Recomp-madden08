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

// Function: sub_0052BE38
// Address: 0x52be38 - 0x52bf48
void sub_0052BE38_0x52be38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0052BE38_0x52be38");
#endif

    switch (ctx->pc) {
        case 0x52be6cu: goto label_52be6c;
        case 0x52be80u: goto label_52be80;
        case 0x52beb8u: goto label_52beb8;
        case 0x52beecu: goto label_52beec;
        case 0x52bf10u: goto label_52bf10;
        case 0x52bf2cu: goto label_52bf2c;
        default: break;
    }

    ctx->pc = 0x52be38u;

    // 0x52be38: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x52be38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x52be3c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x52be3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x52be40: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x52be40u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x52be44: 0x8e31273c  lw          $s1, 0x273C($s1)
    ctx->pc = 0x52be44u;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x91273Cu));
    // 0x52be48: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x52be48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x52be4c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x52be4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x52be50: 0x12200030  beqz        $s1, . + 4 + (0x30 << 2)
    ctx->pc = 0x52BE50u;
    {
        const bool branch_taken_0x52be50 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x52BE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52BE50u;
        // 0x52be54: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52be50) {
            ctx->pc = 0x52BF14u;
            goto label_52bf14;
        }
    }
    ctx->pc = 0x52BE58u;
    // 0x52be58: 0x92220018  lbu         $v0, 0x18($s1)
    ctx->pc = 0x52be58u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x52be5c: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x52BE5Cu;
    {
        const bool branch_taken_0x52be5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52BE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52BE5Cu;
        // 0x52be60: 0x3c040052  lui         $a0, 0x52 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)82 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52be5c) {
            ctx->pc = 0x52BF18u;
            goto label_52bf18;
        }
    }
    ctx->pc = 0x52BE64u;
    // 0x52be64: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x52BE64u;
    SET_GPR_U32(ctx, 31, 0x52BE6Cu);
    ctx->pc = 0x52BE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52BE64u;
    // 0x52be68: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x52BE64u, 0x52BE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52BE6Cu;
label_52be6c:
    // 0x52be6c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x52be6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52be70: 0x1200001c  beqz        $s0, . + 4 + (0x1C << 2)
    ctx->pc = 0x52BE70u;
    {
        const bool branch_taken_0x52be70 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x52BE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52BE70u;
        // 0x52be74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52be70) {
            ctx->pc = 0x52BEE4u;
            goto label_52bee4;
        }
    }
    ctx->pc = 0x52BE78u;
    // 0x52be78: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x52BE78u;
    SET_GPR_U32(ctx, 31, 0x52BE80u);
    ctx->pc = 0x52BE7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52BE78u;
    // 0x52be7c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x52BE78u, 0x52BE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52BE80u;
label_52be80:
    // 0x52be80: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x52be80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x52be84: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x52be84u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52be88: 0x10640007  beq         $v1, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x52BE88u;
    {
        const bool branch_taken_0x52be88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x52BE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52BE88u;
        // 0x52be8c: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52be88) {
            ctx->pc = 0x52BEA8u;
            goto label_52bea8;
        }
    }
    ctx->pc = 0x52BE90u;
    // 0x52be90: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x52BE90u;
    {
        const bool branch_taken_0x52be90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x52BE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52BE90u;
        // 0x52be94: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52be90) {
            ctx->pc = 0x52BEA8u;
            goto label_52bea8;
        }
    }
    ctx->pc = 0x52BE98u;
    // 0x52be98: 0x10640003  beq         $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x52BE98u;
    {
        const bool branch_taken_0x52be98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x52BE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52BE98u;
        // 0x52be9c: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52be98) {
            ctx->pc = 0x52BEA8u;
            goto label_52bea8;
        }
    }
    ctx->pc = 0x52BEA0u;
    // 0x52bea0: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x52BEA0u;
    {
        const bool branch_taken_0x52bea0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x52BEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52BEA0u;
        // 0x52bea4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52bea0) {
            ctx->pc = 0x52BEB0u;
            goto label_52beb0;
        }
    }
    ctx->pc = 0x52BEA8u;
label_52bea8:
    // 0x52bea8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x52bea8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52beac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x52beacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_52beb0:
    // 0x52beb0: 0xc1487ea  jal         func_521FA8
    ctx->pc = 0x52BEB0u;
    SET_GPR_U32(ctx, 31, 0x52BEB8u);
    ctx->pc = 0x52BEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52BEB0u;
    // 0x52beb4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521FA8u, 0x52BEB0u, 0x52BEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52BEB8u;
label_52beb8:
    // 0x52beb8: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x52beb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x52bebc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x52bebcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52bec0: 0x10640007  beq         $v1, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x52BEC0u;
    {
        const bool branch_taken_0x52bec0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x52BEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52BEC0u;
        // 0x52bec4: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52bec0) {
            ctx->pc = 0x52BEE0u;
            goto label_52bee0;
        }
    }
    ctx->pc = 0x52BEC8u;
    // 0x52bec8: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x52BEC8u;
    {
        const bool branch_taken_0x52bec8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x52BECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52BEC8u;
        // 0x52becc: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52bec8) {
            ctx->pc = 0x52BEE0u;
            goto label_52bee0;
        }
    }
    ctx->pc = 0x52BED0u;
    // 0x52bed0: 0x10640003  beq         $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x52BED0u;
    {
        const bool branch_taken_0x52bed0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x52BED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52BED0u;
        // 0x52bed4: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52bed0) {
            ctx->pc = 0x52BEE0u;
            goto label_52bee0;
        }
    }
    ctx->pc = 0x52BED8u;
    // 0x52bed8: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x52BED8u;
    {
        const bool branch_taken_0x52bed8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x52bed8) {
            ctx->pc = 0x52BEE4u;
            goto label_52bee4;
        }
    }
    ctx->pc = 0x52BEE0u;
label_52bee0:
    // 0x52bee0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x52bee0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_52bee4:
    // 0x52bee4: 0xc187750  jal         func_61DD40
    ctx->pc = 0x52BEE4u;
    SET_GPR_U32(ctx, 31, 0x52BEECu);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x52BEE4u, 0x52BEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52BEECu;
label_52beec:
    // 0x52beec: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x52beecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x52bef0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x52bef0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x52bef4: 0x62900a  movz        $s2, $v1, $v0
    ctx->pc = 0x52bef4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 3));
    // 0x52bef8: 0x52400006  beql        $s2, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x52BEF8u;
    {
        const bool branch_taken_0x52bef8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x52bef8) {
            ctx->pc = 0x52BEFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52BEF8u;
            // 0x52befc: 0xa2200018  sb          $zero, 0x18($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 24), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x52BF14u;
            goto label_52bf14;
        }
    }
    ctx->pc = 0x52BF00u;
    // 0x52bf00: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x52bf00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x52bf04: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x52bf04u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x52bf08: 0xc1570ac  jal         func_55C2B0
    ctx->pc = 0x52BF08u;
    SET_GPR_U32(ctx, 31, 0x52BF10u);
    ctx->pc = 0x55C2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C2B0u, 0x52BF08u, 0x52BF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52BF10u;
label_52bf10:
    // 0x52bf10: 0xa2200018  sb          $zero, 0x18($s1)
    ctx->pc = 0x52bf10u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 24), (uint8_t)GPR_U32(ctx, 0));
label_52bf14:
    // 0x52bf14: 0x3c040052  lui         $a0, 0x52
    ctx->pc = 0x52bf14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)82 << 16));
label_52bf18:
    // 0x52bf18: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x52bf18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52bf1c: 0x24842f50  addiu       $a0, $a0, 0x2F50
    ctx->pc = 0x52bf1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12112));
    // 0x52bf20: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x52bf20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52bf24: 0xc14aec6  jal         func_52BB18
    ctx->pc = 0x52BF24u;
    SET_GPR_U32(ctx, 31, 0x52BF2Cu);
    ctx->pc = 0x52BF28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52BF24u;
    // 0x52bf28: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BB18u, 0x52BF24u, 0x52BF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52BF2Cu;
label_52bf2c:
    // 0x52bf2c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x52bf2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x52bf30: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x52bf30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x52bf34: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x52bf34u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x52bf38: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x52bf38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x52bf3c: 0x3e00008  jr          $ra
    ctx->pc = 0x52BF3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52BF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52BF3Cu;
        // 0x52bf40: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52BF3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52BF44u;
    // 0x52bf44: 0x0  nop
    ctx->pc = 0x52bf44u;
    // NOP
}
