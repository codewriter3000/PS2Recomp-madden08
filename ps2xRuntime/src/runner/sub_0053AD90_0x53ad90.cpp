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

// Function: sub_0053AD90
// Address: 0x53ad90 - 0x53aea0
void sub_0053AD90_0x53ad90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0053AD90_0x53ad90");
#endif

    switch (ctx->pc) {
        case 0x53adb4u: goto label_53adb4;
        case 0x53adc0u: goto label_53adc0;
        case 0x53adccu: goto label_53adcc;
        case 0x53add4u: goto label_53add4;
        case 0x53ade8u: goto label_53ade8;
        case 0x53ae38u: goto label_53ae38;
        case 0x53ae48u: goto label_53ae48;
        case 0x53ae7cu: goto label_53ae7c;
        case 0x53ae84u: goto label_53ae84;
        default: break;
    }

    ctx->pc = 0x53ad90u;

    // 0x53ad90: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x53ad90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x53ad94: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x53ad94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x53ad98: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x53ad98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x53ad9c: 0x30b000ff  andi        $s0, $a1, 0xFF
    ctx->pc = 0x53ad9cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x53ada0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x53ada0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53ada4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x53ada4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x53ada8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x53ada8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x53adac: 0xc160e68  jal         func_5839A0
    ctx->pc = 0x53ADACu;
    SET_GPR_U32(ctx, 31, 0x53ADB4u);
    ctx->pc = 0x53ADB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53ADACu;
    // 0x53adb0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5839A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5839A0u, 0x53ADACu, 0x53ADB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53ADB4u;
label_53adb4:
    // 0x53adb4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x53adb4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53adb8: 0xc14df08  jal         func_537C20
    ctx->pc = 0x53ADB8u;
    SET_GPR_U32(ctx, 31, 0x53ADC0u);
    ctx->pc = 0x53ADBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53ADB8u;
    // 0x53adbc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C20u, 0x53ADB8u, 0x53ADC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53ADC0u;
label_53adc0:
    // 0x53adc0: 0xae320004  sw          $s2, 0x4($s1)
    ctx->pc = 0x53adc0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 18));
    // 0x53adc4: 0xc16e5ce  jal         func_5B9738
    ctx->pc = 0x53ADC4u;
    SET_GPR_U32(ctx, 31, 0x53ADCCu);
    ctx->pc = 0x53ADC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53ADC4u;
    // 0x53adc8: 0x26240208  addiu       $a0, $s1, 0x208 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B9738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B9738u, 0x53ADC4u, 0x53ADCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53ADCCu;
label_53adcc:
    // 0x53adcc: 0xc16e5ce  jal         func_5B9738
    ctx->pc = 0x53ADCCu;
    SET_GPR_U32(ctx, 31, 0x53ADD4u);
    ctx->pc = 0x53ADD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53ADCCu;
    // 0x53add0: 0x26240218  addiu       $a0, $s1, 0x218 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B9738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B9738u, 0x53ADCCu, 0x53ADD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53ADD4u;
label_53add4:
    // 0x53add4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x53add4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53add8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x53add8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53addc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x53addcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53ade0: 0xc14df5c  jal         func_537D70
    ctx->pc = 0x53ADE0u;
    SET_GPR_U32(ctx, 31, 0x53ADE8u);
    ctx->pc = 0x53ADE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53ADE0u;
    // 0x53ade4: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D70u, 0x53ADE0u, 0x53ADE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53ADE8u;
label_53ade8:
    // 0x53ade8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x53ade8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x53adec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x53adecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x53adf0: 0x26240b20  addiu       $a0, $s1, 0xB20
    ctx->pc = 0x53adf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 2848));
    // 0x53adf4: 0x262505fc  addiu       $a1, $s1, 0x5FC
    ctx->pc = 0x53adf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1532));
    // 0x53adf8: 0x26260400  addiu       $a2, $s1, 0x400
    ctx->pc = 0x53adf8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 1024));
    // 0x53adfc: 0x2627040c  addiu       $a3, $s1, 0x40C
    ctx->pc = 0x53adfcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 1036));
    // 0x53ae00: 0x2628098c  addiu       $t0, $s1, 0x98C
    ctx->pc = 0x53ae00u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), 2444));
    // 0x53ae04: 0x26290790  addiu       $t1, $s1, 0x790
    ctx->pc = 0x53ae04u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 17), 1936));
    // 0x53ae08: 0x262a079c  addiu       $t2, $s1, 0x79C
    ctx->pc = 0x53ae08u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 17), 1948));
    // 0x53ae0c: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x53ae0cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x53ae10: 0xa2220008  sb          $v0, 0x8($s1)
    ctx->pc = 0x53ae10u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 8), (uint8_t)GPR_U32(ctx, 2));
    // 0x53ae14: 0xa2230009  sb          $v1, 0x9($s1)
    ctx->pc = 0x53ae14u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 9), (uint8_t)GPR_U32(ctx, 3));
    // 0x53ae18: 0xae24031c  sw          $a0, 0x31C($s1)
    ctx->pc = 0x53ae18u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 796), GPR_U32(ctx, 4));
    // 0x53ae1c: 0xae250324  sw          $a1, 0x324($s1)
    ctx->pc = 0x53ae1cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 804), GPR_U32(ctx, 5));
    // 0x53ae20: 0xae260328  sw          $a2, 0x328($s1)
    ctx->pc = 0x53ae20u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 808), GPR_U32(ctx, 6));
    // 0x53ae24: 0xae27032c  sw          $a3, 0x32C($s1)
    ctx->pc = 0x53ae24u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 812), GPR_U32(ctx, 7));
    // 0x53ae28: 0xae280330  sw          $t0, 0x330($s1)
    ctx->pc = 0x53ae28u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 816), GPR_U32(ctx, 8));
    // 0x53ae2c: 0xae290334  sw          $t1, 0x334($s1)
    ctx->pc = 0x53ae2cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 820), GPR_U32(ctx, 9));
    // 0x53ae30: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x53AE30u;
    SET_GPR_U32(ctx, 31, 0x53AE38u);
    ctx->pc = 0x53AE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53AE30u;
    // 0x53ae34: 0xae2a0338  sw          $t2, 0x338($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 824), GPR_U32(ctx, 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x53AE30u, 0x53AE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53AE38u;
label_53ae38:
    // 0x53ae38: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x53AE38u;
    {
        const bool branch_taken_0x53ae38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x53ae38) {
            ctx->pc = 0x53AE48u;
            goto label_53ae48;
        }
    }
    ctx->pc = 0x53AE40u;
    // 0x53ae40: 0xc123bd8  jal         func_48EF60
    ctx->pc = 0x53AE40u;
    SET_GPR_U32(ctx, 31, 0x53AE48u);
    ctx->pc = 0x53AE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53AE40u;
    // 0x53ae44: 0x2624033c  addiu       $a0, $s1, 0x33C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 828));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48EF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48EF60u, 0x53AE40u, 0x53AE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53AE48u;
label_53ae48:
    // 0x53ae48: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x53ae48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x53ae4c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x53ae4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x53ae50: 0x2642002c  addiu       $v0, $s2, 0x2C
    ctx->pc = 0x53ae50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 44));
    // 0x53ae54: 0xae2001b4  sw          $zero, 0x1B4($s1)
    ctx->pc = 0x53ae54u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 436), GPR_U32(ctx, 0));
    // 0x53ae58: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x53ae58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53ae5c: 0xae2001b8  sw          $zero, 0x1B8($s1)
    ctx->pc = 0x53ae5cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 440), GPR_U32(ctx, 0));
    // 0x53ae60: 0x262501b0  addiu       $a1, $s1, 0x1B0
    ctx->pc = 0x53ae60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x53ae64: 0xae2001c8  sw          $zero, 0x1C8($s1)
    ctx->pc = 0x53ae64u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 456), GPR_U32(ctx, 0));
    // 0x53ae68: 0xae2200f0  sw          $v0, 0xF0($s1)
    ctx->pc = 0x53ae68u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 240), GPR_U32(ctx, 2));
    // 0x53ae6c: 0xe62001b0  swc1        $f0, 0x1B0($s1)
    ctx->pc = 0x53ae6cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 432), bits); }
    // 0x53ae70: 0xae220038  sw          $v0, 0x38($s1)
    ctx->pc = 0x53ae70u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 2));
    // 0x53ae74: 0xc16068e  jal         func_581A38
    ctx->pc = 0x53AE74u;
    SET_GPR_U32(ctx, 31, 0x53AE7Cu);
    ctx->pc = 0x53AE78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53AE74u;
    // 0x53ae78: 0xae220094  sw          $v0, 0x94($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 148), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581A38u, 0x53AE74u, 0x53AE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53AE7Cu;
label_53ae7c:
    // 0x53ae7c: 0xc1544e0  jal         func_551380
    ctx->pc = 0x53AE7Cu;
    SET_GPR_U32(ctx, 31, 0x53AE84u);
    ctx->pc = 0x53AE80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53AE7Cu;
    // 0x53ae80: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x551380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551380u, 0x53AE7Cu, 0x53AE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53AE84u;
label_53ae84:
    // 0x53ae84: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x53ae84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x53ae88: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x53ae88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x53ae8c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x53ae8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x53ae90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x53ae90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53ae94: 0x3e00008  jr          $ra
    ctx->pc = 0x53AE94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53AE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53AE94u;
        // 0x53ae98: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53AE94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53AE9Cu;
    // 0x53ae9c: 0x0  nop
    ctx->pc = 0x53ae9cu;
    // NOP
}
