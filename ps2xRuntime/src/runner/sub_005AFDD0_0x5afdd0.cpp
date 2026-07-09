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

// Function: sub_005AFDD0
// Address: 0x5afdd0 - 0x5afec0
void sub_005AFDD0_0x5afdd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005AFDD0_0x5afdd0");
#endif

    switch (ctx->pc) {
        case 0x5afe00u: goto label_5afe00;
        case 0x5afe18u: goto label_5afe18;
        case 0x5afe28u: goto label_5afe28;
        case 0x5afe38u: goto label_5afe38;
        case 0x5afe5cu: goto label_5afe5c;
        case 0x5afe80u: goto label_5afe80;
        case 0x5afe94u: goto label_5afe94;
        default: break;
    }

    ctx->pc = 0x5afdd0u;

    // 0x5afdd0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x5afdd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x5afdd4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x5afdd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x5afdd8: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x5afdd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x5afddc: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x5afddcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5afde0: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x5afde0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5afde4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x5afde4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x5afde8: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x5afde8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x5afdec: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x5afdecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x5afdf0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x5afdf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x5afdf4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5afdf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5afdf8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5AFDF8u;
    SET_GPR_U32(ctx, 31, 0x5AFE00u);
    ctx->pc = 0x5AFDFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AFDF8u;
    // 0x5afdfc: 0x241500ff  addiu       $s5, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5AFDF8u, 0x5AFE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AFE00u;
label_5afe00:
    // 0x5afe00: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5afe00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5afe04: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5afe04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5afe08: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5afe08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5afe0c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5afe0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5afe10: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x5AFE10u;
    SET_GPR_U32(ctx, 31, 0x5AFE18u);
    ctx->pc = 0x5AFE14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AFE10u;
    // 0x5afe14: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x5AFE10u, 0x5AFE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AFE18u;
label_5afe18:
    // 0x5afe18: 0x1055001f  beq         $v0, $s5, . + 4 + (0x1F << 2)
    ctx->pc = 0x5AFE18u;
    {
        const bool branch_taken_0x5afe18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 21));
        ctx->pc = 0x5AFE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AFE18u;
        // 0x5afe1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5afe18) {
            ctx->pc = 0x5AFE98u;
            goto label_5afe98;
        }
    }
    ctx->pc = 0x5AFE20u;
    // 0x5afe20: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5AFE20u;
    SET_GPR_U32(ctx, 31, 0x5AFE28u);
    ctx->pc = 0x5AFE24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AFE20u;
    // 0x5afe24: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5AFE20u, 0x5AFE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AFE28u;
label_5afe28:
    // 0x5afe28: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x5afe28u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5afe2c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5afe2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5afe30: 0xc168916  jal         func_5A2458
    ctx->pc = 0x5AFE30u;
    SET_GPR_U32(ctx, 31, 0x5AFE38u);
    ctx->pc = 0x5AFE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AFE30u;
    // 0x5afe34: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2458u, 0x5AFE30u, 0x5AFE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AFE38u;
label_5afe38:
    // 0x5afe38: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5afe38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5afe3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5afe3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5afe40: 0x2682001c  addiu       $v0, $s4, 0x1C
    ctx->pc = 0x5afe40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 28));
    // 0x5afe44: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5afe44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5afe48: 0x519021  addu        $s2, $v0, $s1
    ctx->pc = 0x5afe48u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x5afe4c: 0x24060013  addiu       $a2, $zero, 0x13
    ctx->pc = 0x5afe4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x5afe50: 0xa2550000  sb          $s5, 0x0($s2)
    ctx->pc = 0x5afe50u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 21));
    // 0x5afe54: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5AFE54u;
    SET_GPR_U32(ctx, 31, 0x5AFE5Cu);
    ctx->pc = 0x5AFE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AFE54u;
    // 0x5afe58: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5AFE54u, 0x5AFE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AFE5Cu;
label_5afe5c:
    // 0x5afe5c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5afe5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5afe60: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x5afe60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5afe64: 0x16220008  bne         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5AFE64u;
    {
        const bool branch_taken_0x5afe64 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x5AFE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AFE64u;
        // 0x5afe68: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5afe64) {
            ctx->pc = 0x5AFE88u;
            goto label_5afe88;
        }
    }
    ctx->pc = 0x5AFE6Cu;
    // 0x5afe6c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5afe6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5afe70: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5afe70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5afe74: 0x2406005a  addiu       $a2, $zero, 0x5A
    ctx->pc = 0x5afe74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x5afe78: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5AFE78u;
    SET_GPR_U32(ctx, 31, 0x5AFE80u);
    ctx->pc = 0x5AFE7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AFE78u;
    // 0x5afe7c: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5AFE78u, 0x5AFE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AFE80u;
label_5afe80:
    // 0x5afe80: 0x10510005  beq         $v0, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5AFE80u;
    {
        const bool branch_taken_0x5afe80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x5AFE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AFE80u;
        // 0x5afe84: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5afe80) {
            ctx->pc = 0x5AFE98u;
            goto label_5afe98;
        }
    }
    ctx->pc = 0x5AFE88u;
label_5afe88:
    // 0x5afe88: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5afe88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5afe8c: 0xc16bd1c  jal         func_5AF470
    ctx->pc = 0x5AFE8Cu;
    SET_GPR_U32(ctx, 31, 0x5AFE94u);
    ctx->pc = 0x5AFE90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AFE8Cu;
    // 0x5afe90: 0x266601b0  addiu       $a2, $s3, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AF470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AF470u, 0x5AFE8Cu, 0x5AFE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AFE94u;
label_5afe94:
    // 0x5afe94: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x5afe94u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
label_5afe98:
    // 0x5afe98: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x5afe98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5afe9c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x5afe9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5afea0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x5afea0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5afea4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x5afea4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5afea8: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x5afea8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5afeac: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x5afeacu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5afeb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5afeb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5afeb4: 0x3e00008  jr          $ra
    ctx->pc = 0x5AFEB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5AFEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AFEB4u;
        // 0x5afeb8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AFEB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5AFEBCu;
    // 0x5afebc: 0x0  nop
    ctx->pc = 0x5afebcu;
    // NOP
}
