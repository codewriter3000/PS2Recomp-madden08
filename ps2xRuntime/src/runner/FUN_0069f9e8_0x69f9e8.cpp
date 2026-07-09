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

// Function: FUN_0069f9e8
// Address: 0x69f9e8 - 0x69fab0
void FUN_0069f9e8_0x69f9e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0069f9e8_0x69f9e8");
#endif

    switch (ctx->pc) {
        case 0x69f9e8u: goto label_69f9e8;
        case 0x69f9ecu: goto label_69f9ec;
        case 0x69f9f0u: goto label_69f9f0;
        case 0x69f9f4u: goto label_69f9f4;
        case 0x69f9f8u: goto label_69f9f8;
        case 0x69f9fcu: goto label_69f9fc;
        case 0x69fa00u: goto label_69fa00;
        case 0x69fa04u: goto label_69fa04;
        case 0x69fa08u: goto label_69fa08;
        case 0x69fa0cu: goto label_69fa0c;
        case 0x69fa10u: goto label_69fa10;
        case 0x69fa14u: goto label_69fa14;
        case 0x69fa18u: goto label_69fa18;
        case 0x69fa1cu: goto label_69fa1c;
        case 0x69fa20u: goto label_69fa20;
        case 0x69fa24u: goto label_69fa24;
        case 0x69fa28u: goto label_69fa28;
        case 0x69fa2cu: goto label_69fa2c;
        case 0x69fa30u: goto label_69fa30;
        case 0x69fa34u: goto label_69fa34;
        case 0x69fa38u: goto label_69fa38;
        case 0x69fa3cu: goto label_69fa3c;
        case 0x69fa40u: goto label_69fa40;
        case 0x69fa44u: goto label_69fa44;
        case 0x69fa48u: goto label_69fa48;
        case 0x69fa4cu: goto label_69fa4c;
        case 0x69fa50u: goto label_69fa50;
        case 0x69fa54u: goto label_69fa54;
        case 0x69fa58u: goto label_69fa58;
        case 0x69fa5cu: goto label_69fa5c;
        case 0x69fa60u: goto label_69fa60;
        case 0x69fa64u: goto label_69fa64;
        case 0x69fa68u: goto label_69fa68;
        case 0x69fa6cu: goto label_69fa6c;
        case 0x69fa70u: goto label_69fa70;
        case 0x69fa74u: goto label_69fa74;
        case 0x69fa78u: goto label_69fa78;
        case 0x69fa7cu: goto label_69fa7c;
        case 0x69fa80u: goto label_69fa80;
        case 0x69fa84u: goto label_69fa84;
        case 0x69fa88u: goto label_69fa88;
        case 0x69fa8cu: goto label_69fa8c;
        case 0x69fa90u: goto label_69fa90;
        case 0x69fa94u: goto label_69fa94;
        case 0x69fa98u: goto label_69fa98;
        case 0x69fa9cu: goto label_69fa9c;
        case 0x69faa0u: goto label_69faa0;
        case 0x69faa4u: goto label_69faa4;
        case 0x69faa8u: goto label_69faa8;
        case 0x69faacu: goto label_69faac;
        default: break;
    }

    ctx->pc = 0x69f9e8u;

label_69f9e8:
    // 0x69f9e8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x69f9e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_69f9ec:
    // 0x69f9ec: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x69f9ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_69f9f0:
    // 0x69f9f0: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x69f9f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_69f9f4:
    // 0x69f9f4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x69f9f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_69f9f8:
    // 0x69f9f8: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x69f9f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_69f9fc:
    // 0x69f9fc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x69f9fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_69fa00:
    // 0x69fa00: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x69fa00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_69fa04:
    // 0x69fa04: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x69fa04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_69fa08:
    // 0x69fa08: 0xc1f29e0  jal         func_7CA780
label_69fa0c:
    if (ctx->pc == 0x69FA0Cu) {
        ctx->pc = 0x69FA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69FA08u;
        // 0x69fa0c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x69FA10u;
        goto label_69fa10;
    }
    ctx->pc = 0x69FA08u;
    SET_GPR_U32(ctx, 31, 0x69FA10u);
    ctx->pc = 0x69FA0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69FA08u;
    // 0x69fa0c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA780u, 0x69FA08u, 0x69FA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69FA10u;
label_69fa10:
    // 0x69fa10: 0x128400  sll         $s0, $s2, 16
    ctx->pc = 0x69fa10u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 16));
label_69fa14:
    // 0x69fa14: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x69fa14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_69fa18:
    // 0x69fa18: 0x108403  sra         $s0, $s0, 16
    ctx->pc = 0x69fa18u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 16));
label_69fa1c:
    // 0x69fa1c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x69fa1cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_69fa20:
    // 0x69fa20: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x69fa20u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_69fa24:
    // 0x69fa24: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x69fa24u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_69fa28:
    // 0x69fa28: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x69fa28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_69fa2c:
    // 0x69fa2c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x69fa2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_69fa30:
    // 0x69fa30: 0xc1f2ade  jal         func_7CAB78
label_69fa34:
    if (ctx->pc == 0x69FA34u) {
        ctx->pc = 0x69FA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69FA30u;
        // 0x69fa34: 0x24070015  addiu       $a3, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x69FA38u;
        goto label_69fa38;
    }
    ctx->pc = 0x69FA30u;
    SET_GPR_U32(ctx, 31, 0x69FA38u);
    ctx->pc = 0x69FA34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69FA30u;
    // 0x69fa34: 0x24070015  addiu       $a3, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAB78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAB78u, 0x69FA30u, 0x69FA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69FA38u;
label_69fa38:
    // 0x69fa38: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x69fa38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_69fa3c:
    // 0x69fa3c: 0x24070015  addiu       $a3, $zero, 0x15
    ctx->pc = 0x69fa3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_69fa40:
    // 0x69fa40: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x69fa40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_69fa44:
    // 0x69fa44: 0xc1f2b28  jal         func_7CACA0
label_69fa48:
    if (ctx->pc == 0x69FA48u) {
        ctx->pc = 0x69FA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69FA44u;
        // 0x69fa48: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x69FA4Cu;
        goto label_69fa4c;
    }
    ctx->pc = 0x69FA44u;
    SET_GPR_U32(ctx, 31, 0x69FA4Cu);
    ctx->pc = 0x69FA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69FA44u;
    // 0x69fa48: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CACA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CACA0u, 0x69FA44u, 0x69FA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69FA4Cu;
label_69fa4c:
    // 0x69fa4c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x69fa4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_69fa50:
    // 0x69fa50: 0xc1f29ec  jal         func_7CA7B0
label_69fa54:
    if (ctx->pc == 0x69FA54u) {
        ctx->pc = 0x69FA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69FA50u;
        // 0x69fa54: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x69FA58u;
        goto label_69fa58;
    }
    ctx->pc = 0x69FA50u;
    SET_GPR_U32(ctx, 31, 0x69FA58u);
    ctx->pc = 0x69FA54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69FA50u;
    // 0x69fa54: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA7B0u, 0x69FA50u, 0x69FA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69FA58u;
label_69fa58:
    // 0x69fa58: 0xc1f2a02  jal         func_7CA808
label_69fa5c:
    if (ctx->pc == 0x69FA5Cu) {
        ctx->pc = 0x69FA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69FA58u;
        // 0x69fa5c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x69FA60u;
        goto label_69fa60;
    }
    ctx->pc = 0x69FA58u;
    SET_GPR_U32(ctx, 31, 0x69FA60u);
    ctx->pc = 0x69FA5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69FA58u;
    // 0x69fa5c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA808u, 0x69FA58u, 0x69FA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69FA60u;
label_69fa60:
    // 0x69fa60: 0x8f82b34c  lw          $v0, -0x4CB4($gp)
    ctx->pc = 0x69fa60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947660)));
label_69fa64:
    // 0x69fa64: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_69fa68:
    if (ctx->pc == 0x69FA68u) {
        ctx->pc = 0x69FA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69FA64u;
        // 0x69fa68: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x69FA6Cu;
        goto label_69fa6c;
    }
    ctx->pc = 0x69FA64u;
    {
        const bool branch_taken_0x69fa64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x69FA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69FA64u;
        // 0x69fa68: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69fa64) {
            ctx->pc = 0x69FA90u;
            goto label_69fa90;
        }
    }
    ctx->pc = 0x69FA6Cu;
label_69fa6c:
    // 0x69fa6c: 0xc1f2b88  jal         func_7CAE20
label_69fa70:
    if (ctx->pc == 0x69FA70u) {
        ctx->pc = 0x69FA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69FA6Cu;
        // 0x69fa70: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x69FA74u;
        goto label_69fa74;
    }
    ctx->pc = 0x69FA6Cu;
    SET_GPR_U32(ctx, 31, 0x69FA74u);
    ctx->pc = 0x69FA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69FA6Cu;
    // 0x69fa70: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAE20u, 0x69FA6Cu, 0x69FA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69FA74u;
label_69fa74:
    // 0x69fa74: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_69fa78:
    if (ctx->pc == 0x69FA78u) {
        ctx->pc = 0x69FA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69FA74u;
        // 0x69fa78: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x69FA7Cu;
        goto label_69fa7c;
    }
    ctx->pc = 0x69FA74u;
    {
        const bool branch_taken_0x69fa74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x69FA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69FA74u;
        // 0x69fa78: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69fa74) {
            ctx->pc = 0x69FA94u;
            goto label_69fa94;
        }
    }
    ctx->pc = 0x69FA7Cu;
label_69fa7c:
    // 0x69fa7c: 0x8f82b34c  lw          $v0, -0x4CB4($gp)
    ctx->pc = 0x69fa7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947660)));
label_69fa80:
    // 0x69fa80: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x69fa80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_69fa84:
    // 0x69fa84: 0x40f809  jalr        $v0
label_69fa88:
    if (ctx->pc == 0x69FA88u) {
        ctx->pc = 0x69FA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69FA84u;
        // 0x69fa88: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x69FA8Cu;
        goto label_69fa8c;
    }
    ctx->pc = 0x69FA84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x69FA8Cu);
        ctx->pc = 0x69FA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69FA84u;
        // 0x69fa88: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69FA84u, 0x69FA8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x69FA8Cu;
label_69fa8c:
    // 0x69fa8c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x69fa8cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_69fa90:
    // 0x69fa90: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x69fa90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_69fa94:
    // 0x69fa94: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x69fa94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_69fa98:
    // 0x69fa98: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x69fa98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_69fa9c:
    // 0x69fa9c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x69fa9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_69faa0:
    // 0x69faa0: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x69faa0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_69faa4:
    // 0x69faa4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x69faa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_69faa8:
    // 0x69faa8: 0x3e00008  jr          $ra
label_69faac:
    if (ctx->pc == 0x69FAACu) {
        ctx->pc = 0x69FAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69FAA8u;
        // 0x69faac: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x69FAB0u;
        goto label_fallthrough_0x69faa8;
    }
    ctx->pc = 0x69FAA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69FAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69FAA8u;
        // 0x69faac: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69FAA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x69faa8:
    ctx->pc = 0x69FAB0u;
}
