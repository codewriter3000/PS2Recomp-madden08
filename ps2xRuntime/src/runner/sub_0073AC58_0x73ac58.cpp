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

// Function: sub_0073AC58
// Address: 0x73ac58 - 0x73ad40
void sub_0073AC58_0x73ac58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0073AC58_0x73ac58");
#endif

    switch (ctx->pc) {
        case 0x73ac74u: goto label_73ac74;
        case 0x73ac8cu: goto label_73ac8c;
        case 0x73acd0u: goto label_73acd0;
        case 0x73ace4u: goto label_73ace4;
        case 0x73ad14u: goto label_73ad14;
        default: break;
    }

    ctx->pc = 0x73ac58u;

    // 0x73ac58: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x73ac58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x73ac5c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x73ac5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x73ac60: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x73ac60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x73ac64: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x73ac64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73ac68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x73ac68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x73ac6c: 0xc1c597e  jal         func_7165F8
    ctx->pc = 0x73AC6Cu;
    SET_GPR_U32(ctx, 31, 0x73AC74u);
    ctx->pc = 0x73AC70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73AC6Cu;
    // 0x73ac70: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7165F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F8u, 0x73AC6Cu, 0x73AC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73AC74u;
label_73ac74:
    // 0x73ac74: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x73ac74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x73ac78: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x73ac78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x73ac7c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x73ac7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x73ac80: 0x26240028  addiu       $a0, $s1, 0x28
    ctx->pc = 0x73ac80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 40));
    // 0x73ac84: 0xc14df20  jal         func_537C80
    ctx->pc = 0x73AC84u;
    SET_GPR_U32(ctx, 31, 0x73AC8Cu);
    ctx->pc = 0x73AC88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73AC84u;
    // 0x73ac88: 0xa2800b  movn        $s0, $a1, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x73AC84u, 0x73AC8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73AC8Cu;
label_73ac8c:
    // 0x73ac8c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x73ac8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73ac90: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x73AC90u;
    {
        const bool branch_taken_0x73ac90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x73AC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73AC90u;
        // 0x73ac94: 0x3c030020  lui         $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73ac90) {
            ctx->pc = 0x73ACB0u;
            goto label_73acb0;
        }
    }
    ctx->pc = 0x73AC98u;
    // 0x73ac98: 0x8e220044  lw          $v0, 0x44($s1)
    ctx->pc = 0x73ac98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x73ac9c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x73ac9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x73aca0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x73ACA0u;
    {
        const bool branch_taken_0x73aca0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73ACA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73ACA0u;
        // 0x73aca4: 0x36020010  ori         $v0, $s0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x73aca0) {
            ctx->pc = 0x73ACB0u;
            goto label_73acb0;
        }
    }
    ctx->pc = 0x73ACA8u;
    // 0x73aca8: 0x90830238  lbu         $v1, 0x238($a0)
    ctx->pc = 0x73aca8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 568)));
    // 0x73acac: 0x43800b  movn        $s0, $v0, $v1
    ctx->pc = 0x73acacu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
label_73acb0:
    // 0x73acb0: 0x8e22002c  lw          $v0, 0x2C($s1)
    ctx->pc = 0x73acb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x73acb4: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x73ACB4u;
    {
        const bool branch_taken_0x73acb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73ACB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73ACB4u;
        // 0x73acb8: 0x24030020  addiu       $v1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73acb4) {
            ctx->pc = 0x73ACF8u;
            goto label_73acf8;
        }
    }
    ctx->pc = 0x73ACBCu;
    // 0x73acbc: 0x8e220044  lw          $v0, 0x44($s1)
    ctx->pc = 0x73acbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x73acc0: 0x36100080  ori         $s0, $s0, 0x80
    ctx->pc = 0x73acc0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)128);
    // 0x73acc4: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x73acc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x73acc8: 0xc1c597e  jal         func_7165F8
    ctx->pc = 0x73ACC8u;
    SET_GPR_U32(ctx, 31, 0x73ACD0u);
    ctx->pc = 0x73ACCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73ACC8u;
    // 0x73accc: 0x62800b  movn        $s0, $v1, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7165F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F8u, 0x73ACC8u, 0x73ACD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73ACD0u;
label_73acd0:
    // 0x73acd0: 0x30421000  andi        $v0, $v0, 0x1000
    ctx->pc = 0x73acd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4096);
    // 0x73acd4: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x73ACD4u;
    {
        const bool branch_taken_0x73acd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73ACD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73ACD4u;
        // 0x73acd8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73acd4) {
            ctx->pc = 0x73AD28u;
            goto label_73ad28;
        }
    }
    ctx->pc = 0x73ACDCu;
    // 0x73acdc: 0xc1c597e  jal         func_7165F8
    ctx->pc = 0x73ACDCu;
    SET_GPR_U32(ctx, 31, 0x73ACE4u);
    ctx->pc = 0x7165F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F8u, 0x73ACDCu, 0x73ACE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73ACE4u;
label_73ace4:
    // 0x73ace4: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x73ace4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x73ace8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x73ace8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x73acec: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x73acecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x73acf0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x73ACF0u;
    {
        const bool branch_taken_0x73acf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73ACF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73ACF0u;
        // 0x73acf4: 0x82800a  movz        $s0, $a0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73acf0) {
            ctx->pc = 0x73AD24u;
            goto label_73ad24;
        }
    }
    ctx->pc = 0x73ACF8u;
label_73acf8:
    // 0x73acf8: 0x8e220044  lw          $v0, 0x44($s1)
    ctx->pc = 0x73acf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x73acfc: 0x3c030020  lui         $v1, 0x20
    ctx->pc = 0x73acfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32 << 16));
    // 0x73ad00: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x73ad00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x73ad04: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x73AD04u;
    {
        const bool branch_taken_0x73ad04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73AD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73AD04u;
        // 0x73ad08: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73ad04) {
            ctx->pc = 0x73AD28u;
            goto label_73ad28;
        }
    }
    ctx->pc = 0x73AD0Cu;
    // 0x73ad0c: 0xc1c597e  jal         func_7165F8
    ctx->pc = 0x73AD0Cu;
    SET_GPR_U32(ctx, 31, 0x73AD14u);
    ctx->pc = 0x73AD10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73AD0Cu;
    // 0x73ad10: 0x24100008  addiu       $s0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7165F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F8u, 0x73AD0Cu, 0x73AD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73AD14u;
label_73ad14:
    // 0x73ad14: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x73ad14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x73ad18: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x73ad18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x73ad1c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x73ad1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x73ad20: 0x82800b  movn        $s0, $a0, $v0
    ctx->pc = 0x73ad20u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
label_73ad24:
    // 0x73ad24: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x73ad24u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_73ad28:
    // 0x73ad28: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x73ad28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x73ad2c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x73ad2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x73ad30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x73ad30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x73ad34: 0x3e00008  jr          $ra
    ctx->pc = 0x73AD34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x73AD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73AD34u;
        // 0x73ad38: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73AD34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x73AD3Cu;
    // 0x73ad3c: 0x0  nop
    ctx->pc = 0x73ad3cu;
    // NOP
}
