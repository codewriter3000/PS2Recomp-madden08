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

// Function: FUN_0073ad70
// Address: 0x73ad70 - 0x73af48
void FUN_0073ad70_0x73ad70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0073ad70_0x73ad70");
#endif

    switch (ctx->pc) {
        case 0x73ad70u: goto label_73ad70;
        case 0x73ad74u: goto label_73ad74;
        case 0x73ad78u: goto label_73ad78;
        case 0x73ad7cu: goto label_73ad7c;
        case 0x73ad80u: goto label_73ad80;
        case 0x73ad84u: goto label_73ad84;
        case 0x73ad88u: goto label_73ad88;
        case 0x73ad8cu: goto label_73ad8c;
        case 0x73ad90u: goto label_73ad90;
        case 0x73ad94u: goto label_73ad94;
        case 0x73ad98u: goto label_73ad98;
        case 0x73ad9cu: goto label_73ad9c;
        case 0x73ada0u: goto label_73ada0;
        case 0x73ada4u: goto label_73ada4;
        case 0x73ada8u: goto label_73ada8;
        case 0x73adacu: goto label_73adac;
        case 0x73adb0u: goto label_73adb0;
        case 0x73adb4u: goto label_73adb4;
        case 0x73adb8u: goto label_73adb8;
        case 0x73adbcu: goto label_73adbc;
        case 0x73adc0u: goto label_73adc0;
        case 0x73adc4u: goto label_73adc4;
        case 0x73adc8u: goto label_73adc8;
        case 0x73adccu: goto label_73adcc;
        case 0x73add0u: goto label_73add0;
        case 0x73add4u: goto label_73add4;
        case 0x73add8u: goto label_73add8;
        case 0x73addcu: goto label_73addc;
        case 0x73ade0u: goto label_73ade0;
        case 0x73ade4u: goto label_73ade4;
        case 0x73ade8u: goto label_73ade8;
        case 0x73adecu: goto label_73adec;
        case 0x73adf0u: goto label_73adf0;
        case 0x73adf4u: goto label_73adf4;
        case 0x73adf8u: goto label_73adf8;
        case 0x73adfcu: goto label_73adfc;
        case 0x73ae00u: goto label_73ae00;
        case 0x73ae04u: goto label_73ae04;
        case 0x73ae08u: goto label_73ae08;
        case 0x73ae0cu: goto label_73ae0c;
        case 0x73ae10u: goto label_73ae10;
        case 0x73ae14u: goto label_73ae14;
        case 0x73ae18u: goto label_73ae18;
        case 0x73ae1cu: goto label_73ae1c;
        case 0x73ae20u: goto label_73ae20;
        case 0x73ae24u: goto label_73ae24;
        case 0x73ae28u: goto label_73ae28;
        case 0x73ae2cu: goto label_73ae2c;
        case 0x73ae30u: goto label_73ae30;
        case 0x73ae34u: goto label_73ae34;
        case 0x73ae38u: goto label_73ae38;
        case 0x73ae3cu: goto label_73ae3c;
        case 0x73ae40u: goto label_73ae40;
        case 0x73ae44u: goto label_73ae44;
        case 0x73ae48u: goto label_73ae48;
        case 0x73ae4cu: goto label_73ae4c;
        case 0x73ae50u: goto label_73ae50;
        case 0x73ae54u: goto label_73ae54;
        case 0x73ae58u: goto label_73ae58;
        case 0x73ae5cu: goto label_73ae5c;
        case 0x73ae60u: goto label_73ae60;
        case 0x73ae64u: goto label_73ae64;
        case 0x73ae68u: goto label_73ae68;
        case 0x73ae6cu: goto label_73ae6c;
        case 0x73ae70u: goto label_73ae70;
        case 0x73ae74u: goto label_73ae74;
        case 0x73ae78u: goto label_73ae78;
        case 0x73ae7cu: goto label_73ae7c;
        case 0x73ae80u: goto label_73ae80;
        case 0x73ae84u: goto label_73ae84;
        case 0x73ae88u: goto label_73ae88;
        case 0x73ae8cu: goto label_73ae8c;
        case 0x73ae90u: goto label_73ae90;
        case 0x73ae94u: goto label_73ae94;
        case 0x73ae98u: goto label_73ae98;
        case 0x73ae9cu: goto label_73ae9c;
        case 0x73aea0u: goto label_73aea0;
        case 0x73aea4u: goto label_73aea4;
        case 0x73aea8u: goto label_73aea8;
        case 0x73aeacu: goto label_73aeac;
        case 0x73aeb0u: goto label_73aeb0;
        case 0x73aeb4u: goto label_73aeb4;
        case 0x73aeb8u: goto label_73aeb8;
        case 0x73aebcu: goto label_73aebc;
        case 0x73aec0u: goto label_73aec0;
        case 0x73aec4u: goto label_73aec4;
        case 0x73aec8u: goto label_73aec8;
        case 0x73aeccu: goto label_73aecc;
        case 0x73aed0u: goto label_73aed0;
        case 0x73aed4u: goto label_73aed4;
        case 0x73aed8u: goto label_73aed8;
        case 0x73aedcu: goto label_73aedc;
        case 0x73aee0u: goto label_73aee0;
        case 0x73aee4u: goto label_73aee4;
        case 0x73aee8u: goto label_73aee8;
        case 0x73aeecu: goto label_73aeec;
        case 0x73aef0u: goto label_73aef0;
        case 0x73aef4u: goto label_73aef4;
        case 0x73aef8u: goto label_73aef8;
        case 0x73aefcu: goto label_73aefc;
        case 0x73af00u: goto label_73af00;
        case 0x73af04u: goto label_73af04;
        case 0x73af08u: goto label_73af08;
        case 0x73af0cu: goto label_73af0c;
        case 0x73af10u: goto label_73af10;
        case 0x73af14u: goto label_73af14;
        case 0x73af18u: goto label_73af18;
        case 0x73af1cu: goto label_73af1c;
        case 0x73af20u: goto label_73af20;
        case 0x73af24u: goto label_73af24;
        case 0x73af28u: goto label_73af28;
        case 0x73af2cu: goto label_73af2c;
        case 0x73af30u: goto label_73af30;
        case 0x73af34u: goto label_73af34;
        case 0x73af38u: goto label_73af38;
        case 0x73af3cu: goto label_73af3c;
        case 0x73af40u: goto label_73af40;
        case 0x73af44u: goto label_73af44;
        default: break;
    }

    ctx->pc = 0x73ad70u;

label_73ad70:
    // 0x73ad70: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x73ad70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_73ad74:
    // 0x73ad74: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x73ad74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_73ad78:
    // 0x73ad78: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x73ad78u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_73ad7c:
    // 0x73ad7c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x73ad7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_73ad80:
    // 0x73ad80: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x73ad80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_73ad84:
    // 0x73ad84: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x73ad84u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
label_73ad88:
    // 0x73ad88: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x73ad88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_73ad8c:
    // 0x73ad8c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x73ad8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_73ad90:
    // 0x73ad90: 0xc17819c  jal         func_5E0670
label_73ad94:
    if (ctx->pc == 0x73AD94u) {
        ctx->pc = 0x73AD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73AD90u;
        // 0x73ad94: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73AD98u;
        goto label_73ad98;
    }
    ctx->pc = 0x73AD90u;
    SET_GPR_U32(ctx, 31, 0x73AD98u);
    ctx->pc = 0x73AD94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73AD90u;
    // 0x73ad94: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x73AD90u, 0x73AD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73AD98u;
label_73ad98:
    // 0x73ad98: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x73ad98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_73ad9c:
    // 0x73ad9c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x73ad9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_73ada0:
    // 0x73ada0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x73ada0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_73ada4:
    // 0x73ada4: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x73ada4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_73ada8:
    // 0x73ada8: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x73ada8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_73adac:
    // 0x73adac: 0xc1781b0  jal         func_5E06C0
label_73adb0:
    if (ctx->pc == 0x73ADB0u) {
        ctx->pc = 0x73ADB4u;
        goto label_73adb4;
    }
    ctx->pc = 0x73ADACu;
    SET_GPR_U32(ctx, 31, 0x73ADB4u);
    ctx->pc = 0x5E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E06C0u, 0x73ADACu, 0x73ADB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73ADB4u;
label_73adb4:
    // 0x73adb4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x73adb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_73adb8:
    // 0x73adb8: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x73adb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_73adbc:
    // 0x73adbc: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x73adbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_73adc0:
    // 0x73adc0: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x73adc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_73adc4:
    // 0x73adc4: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x73adc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
label_73adc8:
    // 0x73adc8: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x73adc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_73adcc:
    // 0x73adcc: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x73adccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_73add0:
    // 0x73add0: 0xc1c597c  jal         func_7165F0
label_73add4:
    if (ctx->pc == 0x73ADD4u) {
        ctx->pc = 0x73ADD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73ADD0u;
        // 0x73add4: 0x46000d01  sub.s       $f20, $f1, $f0 (Delay Slot)
        ctx->f[20] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x73ADD8u;
        goto label_73add8;
    }
    ctx->pc = 0x73ADD0u;
    SET_GPR_U32(ctx, 31, 0x73ADD8u);
    ctx->pc = 0x73ADD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73ADD0u;
    // 0x73add4: 0x46000d01  sub.s       $f20, $f1, $f0 (Delay Slot)
    ctx->f[20] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x73ADD0u, 0x73ADD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73ADD8u;
label_73add8:
    // 0x73add8: 0xc17819c  jal         func_5E0670
label_73addc:
    if (ctx->pc == 0x73ADDCu) {
        ctx->pc = 0x73ADDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73ADD8u;
        // 0x73addc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73ADE0u;
        goto label_73ade0;
    }
    ctx->pc = 0x73ADD8u;
    SET_GPR_U32(ctx, 31, 0x73ADE0u);
    ctx->pc = 0x73ADDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73ADD8u;
    // 0x73addc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x73ADD8u, 0x73ADE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73ADE0u;
label_73ade0:
    // 0x73ade0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x73ade0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_73ade4:
    // 0x73ade4: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x73ade4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_73ade8:
    // 0x73ade8: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x73ade8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_73adec:
    // 0x73adec: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x73adecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_73adf0:
    // 0x73adf0: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x73adf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_73adf4:
    // 0x73adf4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x73adf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_73adf8:
    // 0x73adf8: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x73adf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_73adfc:
    // 0x73adfc: 0xc6010088  lwc1        $f1, 0x88($s0)
    ctx->pc = 0x73adfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_73ae00:
    // 0x73ae00: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x73ae00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_73ae04:
    // 0x73ae04: 0x14a40007  bne         $a1, $a0, . + 4 + (0x7 << 2)
label_73ae08:
    if (ctx->pc == 0x73AE08u) {
        ctx->pc = 0x73AE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73AE04u;
        // 0x73ae08: 0x46010341  sub.s       $f13, $f0, $f1 (Delay Slot)
        ctx->f[13] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x73AE0Cu;
        goto label_73ae0c;
    }
    ctx->pc = 0x73AE04u;
    {
        const bool branch_taken_0x73ae04 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        ctx->pc = 0x73AE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73AE04u;
        // 0x73ae08: 0x46010341  sub.s       $f13, $f0, $f1 (Delay Slot)
        ctx->f[13] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x73ae04) {
            ctx->pc = 0x73AE24u;
            goto label_73ae24;
        }
    }
    ctx->pc = 0x73AE0Cu;
label_73ae0c:
    // 0x73ae0c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x73ae0cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_73ae10:
    // 0x73ae10: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x73ae10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_73ae14:
    // 0x73ae14: 0xc1ca988  jal         func_72A620
label_73ae18:
    if (ctx->pc == 0x73AE18u) {
        ctx->pc = 0x73AE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73AE14u;
        // 0x73ae18: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73AE1Cu;
        goto label_73ae1c;
    }
    ctx->pc = 0x73AE14u;
    SET_GPR_U32(ctx, 31, 0x73AE1Cu);
    ctx->pc = 0x73AE18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73AE14u;
    // 0x73ae18: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A620u, 0x73AE14u, 0x73AE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73AE1Cu;
label_73ae1c:
    // 0x73ae1c: 0x10000005  b           . + 4 + (0x5 << 2)
label_73ae20:
    if (ctx->pc == 0x73AE20u) {
        ctx->pc = 0x73AE24u;
        goto label_73ae24;
    }
    ctx->pc = 0x73AE1Cu;
    {
        const bool branch_taken_0x73ae1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x73ae1c) {
            ctx->pc = 0x73AE34u;
            goto label_73ae34;
        }
    }
    ctx->pc = 0x73AE24u;
label_73ae24:
    // 0x73ae24: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x73ae24u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_73ae28:
    // 0x73ae28: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x73ae28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_73ae2c:
    // 0x73ae2c: 0xc1ca988  jal         func_72A620
label_73ae30:
    if (ctx->pc == 0x73AE30u) {
        ctx->pc = 0x73AE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73AE2Cu;
        // 0x73ae30: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73AE34u;
        goto label_73ae34;
    }
    ctx->pc = 0x73AE2Cu;
    SET_GPR_U32(ctx, 31, 0x73AE34u);
    ctx->pc = 0x73AE30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73AE2Cu;
    // 0x73ae30: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A620u, 0x73AE2Cu, 0x73AE34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73AE34u;
label_73ae34:
    // 0x73ae34: 0xc16c490  jal         func_5B1240
label_73ae38:
    if (ctx->pc == 0x73AE38u) {
        ctx->pc = 0x73AE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73AE34u;
        // 0x73ae38: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73AE3Cu;
        goto label_73ae3c;
    }
    ctx->pc = 0x73AE34u;
    SET_GPR_U32(ctx, 31, 0x73AE3Cu);
    ctx->pc = 0x73AE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73AE34u;
    // 0x73ae38: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B1240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B1240u, 0x73AE34u, 0x73AE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73AE3Cu;
label_73ae3c:
    // 0x73ae3c: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x73ae3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
label_73ae40:
    // 0x73ae40: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x73ae40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73ae44:
    // 0x73ae44: 0xc1c8b24  jal         func_722C90
label_73ae48:
    if (ctx->pc == 0x73AE48u) {
        ctx->pc = 0x73AE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73AE44u;
        // 0x73ae48: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73AE4Cu;
        goto label_73ae4c;
    }
    ctx->pc = 0x73AE44u;
    SET_GPR_U32(ctx, 31, 0x73AE4Cu);
    ctx->pc = 0x73AE48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73AE44u;
    // 0x73ae48: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C90u, 0x73AE44u, 0x73AE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73AE4Cu;
label_73ae4c:
    // 0x73ae4c: 0x27b00024  addiu       $s0, $sp, 0x24
    ctx->pc = 0x73ae4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
label_73ae50:
    // 0x73ae50: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x73ae50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73ae54:
    // 0x73ae54: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x73ae54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73ae58:
    // 0x73ae58: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x73ae58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_73ae5c:
    // 0x73ae5c: 0xc1cb7be  jal         func_72DEF8
label_73ae60:
    if (ctx->pc == 0x73AE60u) {
        ctx->pc = 0x73AE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73AE5Cu;
        // 0x73ae60: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73AE64u;
        goto label_73ae64;
    }
    ctx->pc = 0x73AE5Cu;
    SET_GPR_U32(ctx, 31, 0x73AE64u);
    ctx->pc = 0x73AE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73AE5Cu;
    // 0x73ae60: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72DEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72DEF8u, 0x73AE5Cu, 0x73AE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73AE64u;
label_73ae64:
    // 0x73ae64: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x73ae64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_73ae68:
    // 0x73ae68: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
label_73ae6c:
    if (ctx->pc == 0x73AE6Cu) {
        ctx->pc = 0x73AE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73AE68u;
        // 0x73ae6c: 0x34028000  ori         $v0, $zero, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        ctx->pc = 0x73AE70u;
        goto label_73ae70;
    }
    ctx->pc = 0x73AE68u;
    {
        const bool branch_taken_0x73ae68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x73AE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73AE68u;
        // 0x73ae6c: 0x34028000  ori         $v0, $zero, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x73ae68) {
            ctx->pc = 0x73AEC0u;
            goto label_73aec0;
        }
    }
    ctx->pc = 0x73AE70u;
label_73ae70:
    // 0x73ae70: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x73ae70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73ae74:
    // 0x73ae74: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x73ae74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73ae78:
    // 0x73ae78: 0xc1cb7be  jal         func_72DEF8
label_73ae7c:
    if (ctx->pc == 0x73AE7Cu) {
        ctx->pc = 0x73AE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73AE78u;
        // 0x73ae7c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73AE80u;
        goto label_73ae80;
    }
    ctx->pc = 0x73AE78u;
    SET_GPR_U32(ctx, 31, 0x73AE80u);
    ctx->pc = 0x73AE7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73AE78u;
    // 0x73ae7c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72DEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72DEF8u, 0x73AE78u, 0x73AE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73AE80u;
label_73ae80:
    // 0x73ae80: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x73ae80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_73ae84:
    // 0x73ae84: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_73ae88:
    if (ctx->pc == 0x73AE88u) {
        ctx->pc = 0x73AE8Cu;
        goto label_73ae8c;
    }
    ctx->pc = 0x73AE84u;
    {
        const bool branch_taken_0x73ae84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x73ae84) {
            ctx->pc = 0x73AE98u;
            goto label_73ae98;
        }
    }
    ctx->pc = 0x73AE8Cu;
label_73ae8c:
    // 0x73ae8c: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x73ae8cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_73ae90:
    // 0x73ae90: 0x10000017  b           . + 4 + (0x17 << 2)
label_73ae94:
    if (ctx->pc == 0x73AE94u) {
        ctx->pc = 0x73AE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73AE90u;
        // 0x73ae94: 0xaf80cd18  sw          $zero, -0x32E8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294954264), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73AE98u;
        goto label_73ae98;
    }
    ctx->pc = 0x73AE90u;
    {
        const bool branch_taken_0x73ae90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73AE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73AE90u;
        // 0x73ae94: 0xaf80cd18  sw          $zero, -0x32E8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294954264), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73ae90) {
            ctx->pc = 0x73AEF0u;
            goto label_73aef0;
        }
    }
    ctx->pc = 0x73AE98u;
label_73ae98:
    // 0x73ae98: 0xc1c8b24  jal         func_722C90
label_73ae9c:
    if (ctx->pc == 0x73AE9Cu) {
        ctx->pc = 0x73AE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73AE98u;
        // 0x73ae9c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73AEA0u;
        goto label_73aea0;
    }
    ctx->pc = 0x73AE98u;
    SET_GPR_U32(ctx, 31, 0x73AEA0u);
    ctx->pc = 0x73AE9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73AE98u;
    // 0x73ae9c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C90u, 0x73AE98u, 0x73AEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73AEA0u;
label_73aea0:
    // 0x73aea0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x73aea0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73aea4:
    // 0x73aea4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x73aea4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_73aea8:
    // 0x73aea8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x73aea8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_73aeac:
    // 0x73aeac: 0xc1cb7be  jal         func_72DEF8
label_73aeb0:
    if (ctx->pc == 0x73AEB0u) {
        ctx->pc = 0x73AEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73AEACu;
        // 0x73aeb0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73AEB4u;
        goto label_73aeb4;
    }
    ctx->pc = 0x73AEACu;
    SET_GPR_U32(ctx, 31, 0x73AEB4u);
    ctx->pc = 0x73AEB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73AEACu;
    // 0x73aeb0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72DEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72DEF8u, 0x73AEACu, 0x73AEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73AEB4u;
label_73aeb4:
    // 0x73aeb4: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x73aeb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_73aeb8:
    // 0x73aeb8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_73aebc:
    if (ctx->pc == 0x73AEBCu) {
        ctx->pc = 0x73AEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73AEB8u;
        // 0x73aebc: 0x34028001  ori         $v0, $zero, 0x8001 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
        ctx->in_delay_slot = false;
        ctx->pc = 0x73AEC0u;
        goto label_73aec0;
    }
    ctx->pc = 0x73AEB8u;
    {
        const bool branch_taken_0x73aeb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73AEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73AEB8u;
        // 0x73aebc: 0x34028001  ori         $v0, $zero, 0x8001 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
        ctx->in_delay_slot = false;
        if (branch_taken_0x73aeb8) {
            ctx->pc = 0x73AECCu;
            goto label_73aecc;
        }
    }
    ctx->pc = 0x73AEC0u;
label_73aec0:
    // 0x73aec0: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x73aec0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_73aec4:
    // 0x73aec4: 0x1000000a  b           . + 4 + (0xA << 2)
label_73aec8:
    if (ctx->pc == 0x73AEC8u) {
        ctx->pc = 0x73AEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73AEC4u;
        // 0x73aec8: 0xaf82cd18  sw          $v0, -0x32E8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294954264), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73AECCu;
        goto label_73aecc;
    }
    ctx->pc = 0x73AEC4u;
    {
        const bool branch_taken_0x73aec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73AEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73AEC4u;
        // 0x73aec8: 0xaf82cd18  sw          $v0, -0x32E8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294954264), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73aec4) {
            ctx->pc = 0x73AEF0u;
            goto label_73aef0;
        }
    }
    ctx->pc = 0x73AECCu;
label_73aecc:
    // 0x73aecc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x73aeccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_73aed0:
    // 0x73aed0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x73aed0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_73aed4:
    // 0x73aed4: 0xc1cb7be  jal         func_72DEF8
label_73aed8:
    if (ctx->pc == 0x73AED8u) {
        ctx->pc = 0x73AED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73AED4u;
        // 0x73aed8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73AEDCu;
        goto label_73aedc;
    }
    ctx->pc = 0x73AED4u;
    SET_GPR_U32(ctx, 31, 0x73AEDCu);
    ctx->pc = 0x73AED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73AED4u;
    // 0x73aed8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72DEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72DEF8u, 0x73AED4u, 0x73AEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73AEDCu;
label_73aedc:
    // 0x73aedc: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x73aedcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_73aee0:
    // 0x73aee0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_73aee4:
    if (ctx->pc == 0x73AEE4u) {
        ctx->pc = 0x73AEE8u;
        goto label_73aee8;
    }
    ctx->pc = 0x73AEE0u;
    {
        const bool branch_taken_0x73aee0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x73aee0) {
            ctx->pc = 0x73AEF0u;
            goto label_73aef0;
        }
    }
    ctx->pc = 0x73AEE8u;
label_73aee8:
    // 0x73aee8: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x73aee8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_73aeec:
    // 0x73aeec: 0xaf92cd18  sw          $s2, -0x32E8($gp)
    ctx->pc = 0x73aeecu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294954264), GPR_U32(ctx, 18));
label_73aef0:
    // 0x73aef0: 0x1240000d  beqz        $s2, . + 4 + (0xD << 2)
label_73aef4:
    if (ctx->pc == 0x73AEF4u) {
        ctx->pc = 0x73AEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73AEF0u;
        // 0x73aef4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73AEF8u;
        goto label_73aef8;
    }
    ctx->pc = 0x73AEF0u;
    {
        const bool branch_taken_0x73aef0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x73AEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73AEF0u;
        // 0x73aef4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73aef0) {
            ctx->pc = 0x73AF28u;
            goto label_73af28;
        }
    }
    ctx->pc = 0x73AEF8u;
label_73aef8:
    // 0x73aef8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x73aef8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73aefc:
    // 0x73aefc: 0xc1e84ae  jal         func_7A12B8
label_73af00:
    if (ctx->pc == 0x73AF00u) {
        ctx->pc = 0x73AF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73AEFCu;
        // 0x73af00: 0x2406007f  addiu       $a2, $zero, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73AF04u;
        goto label_73af04;
    }
    ctx->pc = 0x73AEFCu;
    SET_GPR_U32(ctx, 31, 0x73AF04u);
    ctx->pc = 0x73AF00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73AEFCu;
    // 0x73af00: 0x2406007f  addiu       $a2, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x73AEFCu, 0x73AF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73AF04u;
label_73af04:
    // 0x73af04: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x73af04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_73af08:
    // 0x73af08: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x73af08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_73af0c:
    // 0x73af0c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x73af0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73af10:
    // 0x73af10: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x73af10u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_73af14:
    // 0x73af14: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x73af14u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_73af18:
    // 0x73af18: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x73af18u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_73af1c:
    // 0x73af1c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x73af1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_73af20:
    // 0x73af20: 0x60f809  jalr        $v1
label_73af24:
    if (ctx->pc == 0x73AF24u) {
        ctx->pc = 0x73AF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73AF20u;
        // 0x73af24: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73AF28u;
        goto label_73af28;
    }
    ctx->pc = 0x73AF20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x73AF28u);
        ctx->pc = 0x73AF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73AF20u;
        // 0x73af24: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73AF20u, 0x73AF28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x73AF28u;
label_73af28:
    // 0x73af28: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x73af28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_73af2c:
    // 0x73af2c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x73af2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_73af30:
    // 0x73af30: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x73af30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_73af34:
    // 0x73af34: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x73af34u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_73af38:
    // 0x73af38: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x73af38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_73af3c:
    // 0x73af3c: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x73af3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_73af40:
    // 0x73af40: 0x3e00008  jr          $ra
label_73af44:
    if (ctx->pc == 0x73AF44u) {
        ctx->pc = 0x73AF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73AF40u;
        // 0x73af44: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73AF48u;
        goto label_fallthrough_0x73af40;
    }
    ctx->pc = 0x73AF40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x73AF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73AF40u;
        // 0x73af44: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73AF40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x73af40:
    ctx->pc = 0x73AF48u;
}
