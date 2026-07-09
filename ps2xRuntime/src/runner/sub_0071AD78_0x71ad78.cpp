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

// Function: sub_0071AD78
// Address: 0x71ad78 - 0x71b110
void sub_0071AD78_0x71ad78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0071AD78_0x71ad78");
#endif

    switch (ctx->pc) {
        case 0x71ad78u: goto label_71ad78;
        case 0x71ad7cu: goto label_71ad7c;
        case 0x71ad80u: goto label_71ad80;
        case 0x71ad84u: goto label_71ad84;
        case 0x71ad88u: goto label_71ad88;
        case 0x71ad8cu: goto label_71ad8c;
        case 0x71ad90u: goto label_71ad90;
        case 0x71ad94u: goto label_71ad94;
        case 0x71ad98u: goto label_71ad98;
        case 0x71ad9cu: goto label_71ad9c;
        case 0x71ada0u: goto label_71ada0;
        case 0x71ada4u: goto label_71ada4;
        case 0x71ada8u: goto label_71ada8;
        case 0x71adacu: goto label_71adac;
        case 0x71adb0u: goto label_71adb0;
        case 0x71adb4u: goto label_71adb4;
        case 0x71adb8u: goto label_71adb8;
        case 0x71adbcu: goto label_71adbc;
        case 0x71adc0u: goto label_71adc0;
        case 0x71adc4u: goto label_71adc4;
        case 0x71adc8u: goto label_71adc8;
        case 0x71adccu: goto label_71adcc;
        case 0x71add0u: goto label_71add0;
        case 0x71add4u: goto label_71add4;
        case 0x71add8u: goto label_71add8;
        case 0x71addcu: goto label_71addc;
        case 0x71ade0u: goto label_71ade0;
        case 0x71ade4u: goto label_71ade4;
        case 0x71ade8u: goto label_71ade8;
        case 0x71adecu: goto label_71adec;
        case 0x71adf0u: goto label_71adf0;
        case 0x71adf4u: goto label_71adf4;
        case 0x71adf8u: goto label_71adf8;
        case 0x71adfcu: goto label_71adfc;
        case 0x71ae00u: goto label_71ae00;
        case 0x71ae04u: goto label_71ae04;
        case 0x71ae08u: goto label_71ae08;
        case 0x71ae0cu: goto label_71ae0c;
        case 0x71ae10u: goto label_71ae10;
        case 0x71ae14u: goto label_71ae14;
        case 0x71ae18u: goto label_71ae18;
        case 0x71ae1cu: goto label_71ae1c;
        case 0x71ae20u: goto label_71ae20;
        case 0x71ae24u: goto label_71ae24;
        case 0x71ae28u: goto label_71ae28;
        case 0x71ae2cu: goto label_71ae2c;
        case 0x71ae30u: goto label_71ae30;
        case 0x71ae34u: goto label_71ae34;
        case 0x71ae38u: goto label_71ae38;
        case 0x71ae3cu: goto label_71ae3c;
        case 0x71ae40u: goto label_71ae40;
        case 0x71ae44u: goto label_71ae44;
        case 0x71ae48u: goto label_71ae48;
        case 0x71ae4cu: goto label_71ae4c;
        case 0x71ae50u: goto label_71ae50;
        case 0x71ae54u: goto label_71ae54;
        case 0x71ae58u: goto label_71ae58;
        case 0x71ae5cu: goto label_71ae5c;
        case 0x71ae60u: goto label_71ae60;
        case 0x71ae64u: goto label_71ae64;
        case 0x71ae68u: goto label_71ae68;
        case 0x71ae6cu: goto label_71ae6c;
        case 0x71ae70u: goto label_71ae70;
        case 0x71ae74u: goto label_71ae74;
        case 0x71ae78u: goto label_71ae78;
        case 0x71ae7cu: goto label_71ae7c;
        case 0x71ae80u: goto label_71ae80;
        case 0x71ae84u: goto label_71ae84;
        case 0x71ae88u: goto label_71ae88;
        case 0x71ae8cu: goto label_71ae8c;
        case 0x71ae90u: goto label_71ae90;
        case 0x71ae94u: goto label_71ae94;
        case 0x71ae98u: goto label_71ae98;
        case 0x71ae9cu: goto label_71ae9c;
        case 0x71aea0u: goto label_71aea0;
        case 0x71aea4u: goto label_71aea4;
        case 0x71aea8u: goto label_71aea8;
        case 0x71aeacu: goto label_71aeac;
        case 0x71aeb0u: goto label_71aeb0;
        case 0x71aeb4u: goto label_71aeb4;
        case 0x71aeb8u: goto label_71aeb8;
        case 0x71aebcu: goto label_71aebc;
        case 0x71aec0u: goto label_71aec0;
        case 0x71aec4u: goto label_71aec4;
        case 0x71aec8u: goto label_71aec8;
        case 0x71aeccu: goto label_71aecc;
        case 0x71aed0u: goto label_71aed0;
        case 0x71aed4u: goto label_71aed4;
        case 0x71aed8u: goto label_71aed8;
        case 0x71aedcu: goto label_71aedc;
        case 0x71aee0u: goto label_71aee0;
        case 0x71aee4u: goto label_71aee4;
        case 0x71aee8u: goto label_71aee8;
        case 0x71aeecu: goto label_71aeec;
        case 0x71aef0u: goto label_71aef0;
        case 0x71aef4u: goto label_71aef4;
        case 0x71aef8u: goto label_71aef8;
        case 0x71aefcu: goto label_71aefc;
        case 0x71af00u: goto label_71af00;
        case 0x71af04u: goto label_71af04;
        case 0x71af08u: goto label_71af08;
        case 0x71af0cu: goto label_71af0c;
        case 0x71af10u: goto label_71af10;
        case 0x71af14u: goto label_71af14;
        case 0x71af18u: goto label_71af18;
        case 0x71af1cu: goto label_71af1c;
        case 0x71af20u: goto label_71af20;
        case 0x71af24u: goto label_71af24;
        case 0x71af28u: goto label_71af28;
        case 0x71af2cu: goto label_71af2c;
        case 0x71af30u: goto label_71af30;
        case 0x71af34u: goto label_71af34;
        case 0x71af38u: goto label_71af38;
        case 0x71af3cu: goto label_71af3c;
        case 0x71af40u: goto label_71af40;
        case 0x71af44u: goto label_71af44;
        case 0x71af48u: goto label_71af48;
        case 0x71af4cu: goto label_71af4c;
        case 0x71af50u: goto label_71af50;
        case 0x71af54u: goto label_71af54;
        case 0x71af58u: goto label_71af58;
        case 0x71af5cu: goto label_71af5c;
        case 0x71af60u: goto label_71af60;
        case 0x71af64u: goto label_71af64;
        case 0x71af68u: goto label_71af68;
        case 0x71af6cu: goto label_71af6c;
        case 0x71af70u: goto label_71af70;
        case 0x71af74u: goto label_71af74;
        case 0x71af78u: goto label_71af78;
        case 0x71af7cu: goto label_71af7c;
        case 0x71af80u: goto label_71af80;
        case 0x71af84u: goto label_71af84;
        case 0x71af88u: goto label_71af88;
        case 0x71af8cu: goto label_71af8c;
        case 0x71af90u: goto label_71af90;
        case 0x71af94u: goto label_71af94;
        case 0x71af98u: goto label_71af98;
        case 0x71af9cu: goto label_71af9c;
        case 0x71afa0u: goto label_71afa0;
        case 0x71afa4u: goto label_71afa4;
        case 0x71afa8u: goto label_71afa8;
        case 0x71afacu: goto label_71afac;
        case 0x71afb0u: goto label_71afb0;
        case 0x71afb4u: goto label_71afb4;
        case 0x71afb8u: goto label_71afb8;
        case 0x71afbcu: goto label_71afbc;
        case 0x71afc0u: goto label_71afc0;
        case 0x71afc4u: goto label_71afc4;
        case 0x71afc8u: goto label_71afc8;
        case 0x71afccu: goto label_71afcc;
        case 0x71afd0u: goto label_71afd0;
        case 0x71afd4u: goto label_71afd4;
        case 0x71afd8u: goto label_71afd8;
        case 0x71afdcu: goto label_71afdc;
        case 0x71afe0u: goto label_71afe0;
        case 0x71afe4u: goto label_71afe4;
        case 0x71afe8u: goto label_71afe8;
        case 0x71afecu: goto label_71afec;
        case 0x71aff0u: goto label_71aff0;
        case 0x71aff4u: goto label_71aff4;
        case 0x71aff8u: goto label_71aff8;
        case 0x71affcu: goto label_71affc;
        case 0x71b000u: goto label_71b000;
        case 0x71b004u: goto label_71b004;
        case 0x71b008u: goto label_71b008;
        case 0x71b00cu: goto label_71b00c;
        case 0x71b010u: goto label_71b010;
        case 0x71b014u: goto label_71b014;
        case 0x71b018u: goto label_71b018;
        case 0x71b01cu: goto label_71b01c;
        case 0x71b020u: goto label_71b020;
        case 0x71b024u: goto label_71b024;
        case 0x71b028u: goto label_71b028;
        case 0x71b02cu: goto label_71b02c;
        case 0x71b030u: goto label_71b030;
        case 0x71b034u: goto label_71b034;
        case 0x71b038u: goto label_71b038;
        case 0x71b03cu: goto label_71b03c;
        case 0x71b040u: goto label_71b040;
        case 0x71b044u: goto label_71b044;
        case 0x71b048u: goto label_71b048;
        case 0x71b04cu: goto label_71b04c;
        case 0x71b050u: goto label_71b050;
        case 0x71b054u: goto label_71b054;
        case 0x71b058u: goto label_71b058;
        case 0x71b05cu: goto label_71b05c;
        case 0x71b060u: goto label_71b060;
        case 0x71b064u: goto label_71b064;
        case 0x71b068u: goto label_71b068;
        case 0x71b06cu: goto label_71b06c;
        case 0x71b070u: goto label_71b070;
        case 0x71b074u: goto label_71b074;
        case 0x71b078u: goto label_71b078;
        case 0x71b07cu: goto label_71b07c;
        case 0x71b080u: goto label_71b080;
        case 0x71b084u: goto label_71b084;
        case 0x71b088u: goto label_71b088;
        case 0x71b08cu: goto label_71b08c;
        case 0x71b090u: goto label_71b090;
        case 0x71b094u: goto label_71b094;
        case 0x71b098u: goto label_71b098;
        case 0x71b09cu: goto label_71b09c;
        case 0x71b0a0u: goto label_71b0a0;
        case 0x71b0a4u: goto label_71b0a4;
        case 0x71b0a8u: goto label_71b0a8;
        case 0x71b0acu: goto label_71b0ac;
        case 0x71b0b0u: goto label_71b0b0;
        case 0x71b0b4u: goto label_71b0b4;
        case 0x71b0b8u: goto label_71b0b8;
        case 0x71b0bcu: goto label_71b0bc;
        case 0x71b0c0u: goto label_71b0c0;
        case 0x71b0c4u: goto label_71b0c4;
        case 0x71b0c8u: goto label_71b0c8;
        case 0x71b0ccu: goto label_71b0cc;
        case 0x71b0d0u: goto label_71b0d0;
        case 0x71b0d4u: goto label_71b0d4;
        case 0x71b0d8u: goto label_71b0d8;
        case 0x71b0dcu: goto label_71b0dc;
        case 0x71b0e0u: goto label_71b0e0;
        case 0x71b0e4u: goto label_71b0e4;
        case 0x71b0e8u: goto label_71b0e8;
        case 0x71b0ecu: goto label_71b0ec;
        case 0x71b0f0u: goto label_71b0f0;
        case 0x71b0f4u: goto label_71b0f4;
        case 0x71b0f8u: goto label_71b0f8;
        case 0x71b0fcu: goto label_71b0fc;
        case 0x71b100u: goto label_71b100;
        case 0x71b104u: goto label_71b104;
        case 0x71b108u: goto label_71b108;
        case 0x71b10cu: goto label_71b10c;
        default: break;
    }

    ctx->pc = 0x71ad78u;

label_71ad78:
    // 0x71ad78: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x71ad78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_71ad7c:
    // 0x71ad7c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x71ad7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_71ad80:
    // 0x71ad80: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x71ad80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_71ad84:
    // 0x71ad84: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x71ad84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_71ad88:
    // 0x71ad88: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x71ad88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_71ad8c:
    // 0x71ad8c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x71ad8cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71ad90:
    // 0x71ad90: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x71ad90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_71ad94:
    // 0x71ad94: 0xc17819c  jal         func_5E0670
label_71ad98:
    if (ctx->pc == 0x71AD98u) {
        ctx->pc = 0x71AD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AD94u;
        // 0x71ad98: 0x8e110014  lw          $s1, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71AD9Cu;
        goto label_71ad9c;
    }
    ctx->pc = 0x71AD94u;
    SET_GPR_U32(ctx, 31, 0x71AD9Cu);
    ctx->pc = 0x71AD98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71AD94u;
    // 0x71ad98: 0x8e110014  lw          $s1, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x71AD94u, 0x71AD9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71AD9Cu;
label_71ad9c:
    // 0x71ad9c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x71ad9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_71ada0:
    // 0x71ada0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x71ada0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_71ada4:
    // 0x71ada4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x71ada4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_71ada8:
    // 0x71ada8: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x71ada8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
label_71adac:
    // 0x71adac: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x71adacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
label_71adb0:
    // 0x71adb0: 0x6ba20027  ldl         $v0, 0x27($sp)
    ctx->pc = 0x71adb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_71adb4:
    // 0x71adb4: 0x6fa20020  ldr         $v0, 0x20($sp)
    ctx->pc = 0x71adb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_71adb8:
    // 0x71adb8: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x71adb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_71adbc:
    // 0x71adbc: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x71adbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_71adc0:
    // 0x71adc0: 0xc1781d8  jal         func_5E0760
label_71adc4:
    if (ctx->pc == 0x71ADC4u) {
        ctx->pc = 0x71ADC8u;
        goto label_71adc8;
    }
    ctx->pc = 0x71ADC0u;
    SET_GPR_U32(ctx, 31, 0x71ADC8u);
    ctx->pc = 0x5E0760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0760u, 0x71ADC0u, 0x71ADC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71ADC8u;
label_71adc8:
    // 0x71adc8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x71adc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_71adcc:
    // 0x71adcc: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x71adccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_71add0:
    // 0x71add0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x71add0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_71add4:
    // 0x71add4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x71add4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_71add8:
    // 0x71add8: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x71add8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
label_71addc:
    // 0x71addc: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x71addcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
label_71ade0:
    // 0x71ade0: 0x6ba60027  ldl         $a2, 0x27($sp)
    ctx->pc = 0x71ade0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
label_71ade4:
    // 0x71ade4: 0x6fa60020  ldr         $a2, 0x20($sp)
    ctx->pc = 0x71ade4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
label_71ade8:
    // 0x71ade8: 0xb3a60017  sdl         $a2, 0x17($sp)
    ctx->pc = 0x71ade8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_71adec:
    // 0x71adec: 0xb7a60010  sdr         $a2, 0x10($sp)
    ctx->pc = 0x71adecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_71adf0:
    // 0x71adf0: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_71adf4:
    if (ctx->pc == 0x71ADF4u) {
        ctx->pc = 0x71ADF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71ADF0u;
        // 0x71adf4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71ADF8u;
        goto label_71adf8;
    }
    ctx->pc = 0x71ADF0u;
    {
        const bool branch_taken_0x71adf0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x71ADF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71ADF0u;
        // 0x71adf4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71adf0) {
            ctx->pc = 0x71AE08u;
            goto label_71ae08;
        }
    }
    ctx->pc = 0x71ADF8u;
label_71adf8:
    // 0x71adf8: 0x108200af  beq         $a0, $v0, . + 4 + (0xAF << 2)
label_71adfc:
    if (ctx->pc == 0x71ADFCu) {
        ctx->pc = 0x71ADFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71ADF8u;
        // 0x71adfc: 0x8f83cc28  lw          $v1, -0x33D8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954024)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71AE00u;
        goto label_71ae00;
    }
    ctx->pc = 0x71ADF8u;
    {
        const bool branch_taken_0x71adf8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x71ADFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71ADF8u;
        // 0x71adfc: 0x8f83cc28  lw          $v1, -0x33D8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954024)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71adf8) {
            ctx->pc = 0x71B0B8u;
            goto label_71b0b8;
        }
    }
    ctx->pc = 0x71AE00u;
label_71ae00:
    // 0x71ae00: 0x100000b1  b           . + 4 + (0xB1 << 2)
label_71ae04:
    if (ctx->pc == 0x71AE04u) {
        ctx->pc = 0x71AE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AE00u;
        // 0x71ae04: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71AE08u;
        goto label_71ae08;
    }
    ctx->pc = 0x71AE00u;
    {
        const bool branch_taken_0x71ae00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71AE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AE00u;
        // 0x71ae04: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71ae00) {
            ctx->pc = 0x71B0C8u;
            goto label_71b0c8;
        }
    }
    ctx->pc = 0x71AE08u;
label_71ae08:
    // 0x71ae08: 0x8f84cc28  lw          $a0, -0x33D8($gp)
    ctx->pc = 0x71ae08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954024)));
label_71ae0c:
    // 0x71ae0c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x71ae0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_71ae10:
    // 0x71ae10: 0x2c830013  sltiu       $v1, $a0, 0x13
    ctx->pc = 0x71ae10u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
label_71ae14:
    // 0x71ae14: 0x106000aa  beqz        $v1, . + 4 + (0xAA << 2)
label_71ae18:
    if (ctx->pc == 0x71AE18u) {
        ctx->pc = 0x71AE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AE14u;
        // 0x71ae18: 0xa382cc3a  sb          $v0, -0x33C6($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294954042), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71AE1Cu;
        goto label_71ae1c;
    }
    ctx->pc = 0x71AE14u;
    {
        const bool branch_taken_0x71ae14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x71AE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AE14u;
        // 0x71ae18: 0xa382cc3a  sb          $v0, -0x33C6($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294954042), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71ae14) {
            ctx->pc = 0x71B0C0u;
            goto label_71b0c0;
        }
    }
    ctx->pc = 0x71AE1Cu;
label_71ae1c:
    // 0x71ae1c: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x71ae1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
label_71ae20:
    // 0x71ae20: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x71ae20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_71ae24:
    // 0x71ae24: 0x244268a0  addiu       $v0, $v0, 0x68A0
    ctx->pc = 0x71ae24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26784));
label_71ae28:
    // 0x71ae28: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x71ae28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_71ae2c:
    // 0x71ae2c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x71ae2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_71ae30:
    // 0x71ae30: 0x800008  jr          $a0
label_71ae34:
    if (ctx->pc == 0x71AE34u) {
        ctx->pc = 0x71AE38u;
        goto label_71ae38;
    }
    ctx->pc = 0x71AE30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x71AE38u: goto label_71ae38;
            case 0x71AE84u: goto label_71ae84;
            case 0x71AEA4u: goto label_71aea4;
            case 0x71AEACu: goto label_71aeac;
            case 0x71AEC8u: goto label_71aec8;
            case 0x71AF0Cu: goto label_71af0c;
            case 0x71AF50u: goto label_71af50;
            case 0x71AF80u: goto label_71af80;
            case 0x71AF98u: goto label_71af98;
            case 0x71AFA0u: goto label_71afa0;
            case 0x71AFC0u: goto label_71afc0;
            case 0x71B038u: goto label_71b038;
            case 0x71B060u: goto label_71b060;
            case 0x71B0B0u: goto label_71b0b0;
            case 0x71B0C0u: goto label_71b0c0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71AE30u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x71AE38u;
label_71ae38:
    // 0x71ae38: 0xc16da52  jal         func_5B6948
label_71ae3c:
    if (ctx->pc == 0x71AE3Cu) {
        ctx->pc = 0x71AE40u;
        goto label_71ae40;
    }
    ctx->pc = 0x71AE38u;
    SET_GPR_U32(ctx, 31, 0x71AE40u);
    ctx->pc = 0x5B6948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6948u, 0x71AE38u, 0x71AE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71AE40u;
label_71ae40:
    // 0x71ae40: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_71ae44:
    if (ctx->pc == 0x71AE44u) {
        ctx->pc = 0x71AE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AE40u;
        // 0x71ae44: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71AE48u;
        goto label_71ae48;
    }
    ctx->pc = 0x71AE40u;
    {
        const bool branch_taken_0x71ae40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71AE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AE40u;
        // 0x71ae44: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71ae40) {
            ctx->pc = 0x71AE6Cu;
            goto label_71ae6c;
        }
    }
    ctx->pc = 0x71AE48u;
label_71ae48:
    // 0x71ae48: 0x12220053  beq         $s1, $v0, . + 4 + (0x53 << 2)
label_71ae4c:
    if (ctx->pc == 0x71AE4Cu) {
        ctx->pc = 0x71AE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AE48u;
        // 0x71ae4c: 0x2402fff1  addiu       $v0, $zero, -0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967281));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71AE50u;
        goto label_71ae50;
    }
    ctx->pc = 0x71AE48u;
    {
        const bool branch_taken_0x71ae48 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x71AE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AE48u;
        // 0x71ae4c: 0x2402fff1  addiu       $v0, $zero, -0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967281));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71ae48) {
            ctx->pc = 0x71AF98u;
            goto label_71af98;
        }
    }
    ctx->pc = 0x71AE50u;
label_71ae50:
    // 0x71ae50: 0x12220051  beq         $s1, $v0, . + 4 + (0x51 << 2)
label_71ae54:
    if (ctx->pc == 0x71AE54u) {
        ctx->pc = 0x71AE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AE50u;
        // 0x71ae54: 0x2622000e  addiu       $v0, $s1, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71AE58u;
        goto label_71ae58;
    }
    ctx->pc = 0x71AE50u;
    {
        const bool branch_taken_0x71ae50 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x71AE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AE50u;
        // 0x71ae54: 0x2622000e  addiu       $v0, $s1, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71ae50) {
            ctx->pc = 0x71AF98u;
            goto label_71af98;
        }
    }
    ctx->pc = 0x71AE58u;
label_71ae58:
    // 0x71ae58: 0x2c42001d  sltiu       $v0, $v0, 0x1D
    ctx->pc = 0x71ae58u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)29) ? 1 : 0);
label_71ae5c:
    // 0x71ae5c: 0x10400099  beqz        $v0, . + 4 + (0x99 << 2)
label_71ae60:
    if (ctx->pc == 0x71AE60u) {
        ctx->pc = 0x71AE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AE5Cu;
        // 0x71ae60: 0x8f83cc28  lw          $v1, -0x33D8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954024)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71AE64u;
        goto label_71ae64;
    }
    ctx->pc = 0x71AE5Cu;
    {
        const bool branch_taken_0x71ae5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71AE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AE5Cu;
        // 0x71ae60: 0x8f83cc28  lw          $v1, -0x33D8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954024)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71ae5c) {
            ctx->pc = 0x71B0C4u;
            goto label_71b0c4;
        }
    }
    ctx->pc = 0x71AE64u;
label_71ae64:
    // 0x71ae64: 0x10000097  b           . + 4 + (0x97 << 2)
label_71ae68:
    if (ctx->pc == 0x71AE68u) {
        ctx->pc = 0x71AE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AE64u;
        // 0x71ae68: 0x24121000  addiu       $s2, $zero, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71AE6Cu;
        goto label_71ae6c;
    }
    ctx->pc = 0x71AE64u;
    {
        const bool branch_taken_0x71ae64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71AE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AE64u;
        // 0x71ae68: 0x24121000  addiu       $s2, $zero, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71ae64) {
            ctx->pc = 0x71B0C4u;
            goto label_71b0c4;
        }
    }
    ctx->pc = 0x71AE6Cu;
label_71ae6c:
    // 0x71ae6c: 0x1222003d  beq         $s1, $v0, . + 4 + (0x3D << 2)
label_71ae70:
    if (ctx->pc == 0x71AE70u) {
        ctx->pc = 0x71AE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AE6Cu;
        // 0x71ae70: 0x2402fff1  addiu       $v0, $zero, -0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967281));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71AE74u;
        goto label_71ae74;
    }
    ctx->pc = 0x71AE6Cu;
    {
        const bool branch_taken_0x71ae6c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x71AE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AE6Cu;
        // 0x71ae70: 0x2402fff1  addiu       $v0, $zero, -0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967281));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71ae6c) {
            ctx->pc = 0x71AF64u;
            goto label_71af64;
        }
    }
    ctx->pc = 0x71AE74u;
label_71ae74:
    // 0x71ae74: 0x1222003b  beq         $s1, $v0, . + 4 + (0x3B << 2)
label_71ae78:
    if (ctx->pc == 0x71AE78u) {
        ctx->pc = 0x71AE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AE74u;
        // 0x71ae78: 0x2622000e  addiu       $v0, $s1, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71AE7Cu;
        goto label_71ae7c;
    }
    ctx->pc = 0x71AE74u;
    {
        const bool branch_taken_0x71ae74 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x71AE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AE74u;
        // 0x71ae78: 0x2622000e  addiu       $v0, $s1, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71ae74) {
            ctx->pc = 0x71AF64u;
            goto label_71af64;
        }
    }
    ctx->pc = 0x71AE7Cu;
label_71ae7c:
    // 0x71ae7c: 0x1000003c  b           . + 4 + (0x3C << 2)
label_71ae80:
    if (ctx->pc == 0x71AE80u) {
        ctx->pc = 0x71AE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AE7Cu;
        // 0x71ae80: 0x2c42001d  sltiu       $v0, $v0, 0x1D (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)29) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71AE84u;
        goto label_71ae84;
    }
    ctx->pc = 0x71AE7Cu;
    {
        const bool branch_taken_0x71ae7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71AE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AE7Cu;
        // 0x71ae80: 0x2c42001d  sltiu       $v0, $v0, 0x1D (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)29) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71ae7c) {
            ctx->pc = 0x71AF70u;
            goto label_71af70;
        }
    }
    ctx->pc = 0x71AE84u;
label_71ae84:
    // 0x71ae84: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x71ae84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_71ae88:
    // 0x71ae88: 0x3c01c220  lui         $at, 0xC220
    ctx->pc = 0x71ae88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49696 << 16));
label_71ae8c:
    // 0x71ae8c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x71ae8cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_71ae90:
    // 0x71ae90: 0x0  nop
    ctx->pc = 0x71ae90u;
    // NOP
label_71ae94:
    // 0x71ae94: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x71ae94u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_71ae98:
    // 0x71ae98: 0x0  nop
    ctx->pc = 0x71ae98u;
    // NOP
label_71ae9c:
    // 0x71ae9c: 0x45000088  bc1f        . + 4 + (0x88 << 2)
label_71aea0:
    if (ctx->pc == 0x71AEA0u) {
        ctx->pc = 0x71AEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AE9Cu;
        // 0x71aea0: 0x24121000  addiu       $s2, $zero, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71AEA4u;
        goto label_71aea4;
    }
    ctx->pc = 0x71AE9Cu;
    {
        const bool branch_taken_0x71ae9c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x71AEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AE9Cu;
        // 0x71aea0: 0x24121000  addiu       $s2, $zero, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71ae9c) {
            ctx->pc = 0x71B0C0u;
            goto label_71b0c0;
        }
    }
    ctx->pc = 0x71AEA4u;
label_71aea4:
    // 0x71aea4: 0x10000086  b           . + 4 + (0x86 << 2)
label_71aea8:
    if (ctx->pc == 0x71AEA8u) {
        ctx->pc = 0x71AEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AEA4u;
        // 0x71aea8: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71AEACu;
        goto label_71aeac;
    }
    ctx->pc = 0x71AEA4u;
    {
        const bool branch_taken_0x71aea4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71AEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AEA4u;
        // 0x71aea8: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71aea4) {
            ctx->pc = 0x71B0C0u;
            goto label_71b0c0;
        }
    }
    ctx->pc = 0x71AEACu;
label_71aeac:
    // 0x71aeac: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x71aeacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_71aeb0:
    // 0x71aeb0: 0x3c014220  lui         $at, 0x4220
    ctx->pc = 0x71aeb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16928 << 16));
label_71aeb4:
    // 0x71aeb4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x71aeb4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_71aeb8:
    // 0x71aeb8: 0x0  nop
    ctx->pc = 0x71aeb8u;
    // NOP
label_71aebc:
    // 0x71aebc: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x71aebcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_71aec0:
    // 0x71aec0: 0x1000fff5  b           . + 4 + (-0xB << 2)
label_71aec4:
    if (ctx->pc == 0x71AEC4u) {
        ctx->pc = 0x71AEC8u;
        goto label_71aec8;
    }
    ctx->pc = 0x71AEC0u;
    {
        const bool branch_taken_0x71aec0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x71aec0) {
            ctx->pc = 0x71AE98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_71ae98;
        }
    }
    ctx->pc = 0x71AEC8u;
label_71aec8:
    // 0x71aec8: 0x1a20000a  blez        $s1, . + 4 + (0xA << 2)
label_71aecc:
    if (ctx->pc == 0x71AECCu) {
        ctx->pc = 0x71AECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AEC8u;
        // 0x71aecc: 0xc7a10004  lwc1        $f1, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x71AED0u;
        goto label_71aed0;
    }
    ctx->pc = 0x71AEC8u;
    {
        const bool branch_taken_0x71aec8 = (GPR_S32(ctx, 17) <= 0);
        ctx->pc = 0x71AECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AEC8u;
        // 0x71aecc: 0xc7a10004  lwc1        $f1, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x71aec8) {
            ctx->pc = 0x71AEF4u;
            goto label_71aef4;
        }
    }
    ctx->pc = 0x71AED0u;
label_71aed0:
    // 0x71aed0: 0x3c014234  lui         $at, 0x4234
    ctx->pc = 0x71aed0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16948 << 16));
label_71aed4:
    // 0x71aed4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x71aed4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_71aed8:
    // 0x71aed8: 0x0  nop
    ctx->pc = 0x71aed8u;
    // NOP
label_71aedc:
    // 0x71aedc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x71aedcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_71aee0:
    // 0x71aee0: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x71aee0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_71aee4:
    // 0x71aee4: 0x45000077  bc1f        . + 4 + (0x77 << 2)
label_71aee8:
    if (ctx->pc == 0x71AEE8u) {
        ctx->pc = 0x71AEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AEE4u;
        // 0x71aee8: 0x8f83cc28  lw          $v1, -0x33D8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954024)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71AEECu;
        goto label_71aeec;
    }
    ctx->pc = 0x71AEE4u;
    {
        const bool branch_taken_0x71aee4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x71AEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AEE4u;
        // 0x71aee8: 0x8f83cc28  lw          $v1, -0x33D8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954024)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71aee4) {
            ctx->pc = 0x71B0C4u;
            goto label_71b0c4;
        }
    }
    ctx->pc = 0x71AEECu;
label_71aeec:
    // 0x71aeec: 0x10000075  b           . + 4 + (0x75 << 2)
label_71aef0:
    if (ctx->pc == 0x71AEF0u) {
        ctx->pc = 0x71AEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AEECu;
        // 0x71aef0: 0x24121000  addiu       $s2, $zero, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71AEF4u;
        goto label_71aef4;
    }
    ctx->pc = 0x71AEECu;
    {
        const bool branch_taken_0x71aeec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71AEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AEECu;
        // 0x71aef0: 0x24121000  addiu       $s2, $zero, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71aeec) {
            ctx->pc = 0x71B0C4u;
            goto label_71b0c4;
        }
    }
    ctx->pc = 0x71AEF4u;
label_71aef4:
    // 0x71aef4: 0x3c01c234  lui         $at, 0xC234
    ctx->pc = 0x71aef4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49716 << 16));
label_71aef8:
    // 0x71aef8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x71aef8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_71aefc:
    // 0x71aefc: 0x0  nop
    ctx->pc = 0x71aefcu;
    // NOP
label_71af00:
    // 0x71af00: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x71af00u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_71af04:
    // 0x71af04: 0x1000fff7  b           . + 4 + (-0x9 << 2)
label_71af08:
    if (ctx->pc == 0x71AF08u) {
        ctx->pc = 0x71AF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AF04u;
        // 0x71af08: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71AF0Cu;
        goto label_71af0c;
    }
    ctx->pc = 0x71AF04u;
    {
        const bool branch_taken_0x71af04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71AF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AF04u;
        // 0x71af08: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71af04) {
            ctx->pc = 0x71AEE4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_71aee4;
        }
    }
    ctx->pc = 0x71AF0Cu;
label_71af0c:
    // 0x71af0c: 0x1a200007  blez        $s1, . + 4 + (0x7 << 2)
label_71af10:
    if (ctx->pc == 0x71AF10u) {
        ctx->pc = 0x71AF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AF0Cu;
        // 0x71af10: 0xc7a10004  lwc1        $f1, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x71AF14u;
        goto label_71af14;
    }
    ctx->pc = 0x71AF0Cu;
    {
        const bool branch_taken_0x71af0c = (GPR_S32(ctx, 17) <= 0);
        ctx->pc = 0x71AF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AF0Cu;
        // 0x71af10: 0xc7a10004  lwc1        $f1, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x71af0c) {
            ctx->pc = 0x71AF2Cu;
            goto label_71af2c;
        }
    }
    ctx->pc = 0x71AF14u;
label_71af14:
    // 0x71af14: 0x3c01420c  lui         $at, 0x420C
    ctx->pc = 0x71af14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16908 << 16));
label_71af18:
    // 0x71af18: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x71af18u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_71af1c:
    // 0x71af1c: 0x0  nop
    ctx->pc = 0x71af1cu;
    // NOP
label_71af20:
    // 0x71af20: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x71af20u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_71af24:
    // 0x71af24: 0x1000ffef  b           . + 4 + (-0x11 << 2)
label_71af28:
    if (ctx->pc == 0x71AF28u) {
        ctx->pc = 0x71AF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AF24u;
        // 0x71af28: 0x24120020  addiu       $s2, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71AF2Cu;
        goto label_71af2c;
    }
    ctx->pc = 0x71AF24u;
    {
        const bool branch_taken_0x71af24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71AF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AF24u;
        // 0x71af28: 0x24120020  addiu       $s2, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71af24) {
            ctx->pc = 0x71AEE4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_71aee4;
        }
    }
    ctx->pc = 0x71AF2Cu;
label_71af2c:
    // 0x71af2c: 0x3c01c20c  lui         $at, 0xC20C
    ctx->pc = 0x71af2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49676 << 16));
label_71af30:
    // 0x71af30: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x71af30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_71af34:
    // 0x71af34: 0x0  nop
    ctx->pc = 0x71af34u;
    // NOP
label_71af38:
    // 0x71af38: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x71af38u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_71af3c:
    // 0x71af3c: 0x0  nop
    ctx->pc = 0x71af3cu;
    // NOP
label_71af40:
    // 0x71af40: 0x4500005f  bc1f        . + 4 + (0x5F << 2)
label_71af44:
    if (ctx->pc == 0x71AF44u) {
        ctx->pc = 0x71AF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AF40u;
        // 0x71af44: 0x24120020  addiu       $s2, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71AF48u;
        goto label_71af48;
    }
    ctx->pc = 0x71AF40u;
    {
        const bool branch_taken_0x71af40 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x71AF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AF40u;
        // 0x71af44: 0x24120020  addiu       $s2, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71af40) {
            ctx->pc = 0x71B0C0u;
            goto label_71b0c0;
        }
    }
    ctx->pc = 0x71AF48u;
label_71af48:
    // 0x71af48: 0x1000005d  b           . + 4 + (0x5D << 2)
label_71af4c:
    if (ctx->pc == 0x71AF4Cu) {
        ctx->pc = 0x71AF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AF48u;
        // 0x71af4c: 0x24121000  addiu       $s2, $zero, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71AF50u;
        goto label_71af50;
    }
    ctx->pc = 0x71AF48u;
    {
        const bool branch_taken_0x71af48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71AF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AF48u;
        // 0x71af4c: 0x24121000  addiu       $s2, $zero, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71af48) {
            ctx->pc = 0x71B0C0u;
            goto label_71b0c0;
        }
    }
    ctx->pc = 0x71AF50u;
label_71af50:
    // 0x71af50: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x71af50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_71af54:
    // 0x71af54: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
label_71af58:
    if (ctx->pc == 0x71AF58u) {
        ctx->pc = 0x71AF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AF54u;
        // 0x71af58: 0x2402fff1  addiu       $v0, $zero, -0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967281));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71AF5Cu;
        goto label_71af5c;
    }
    ctx->pc = 0x71AF54u;
    {
        const bool branch_taken_0x71af54 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x71AF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AF54u;
        // 0x71af58: 0x2402fff1  addiu       $v0, $zero, -0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967281));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71af54) {
            ctx->pc = 0x71AF64u;
            goto label_71af64;
        }
    }
    ctx->pc = 0x71AF5Cu;
label_71af5c:
    // 0x71af5c: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
label_71af60:
    if (ctx->pc == 0x71AF60u) {
        ctx->pc = 0x71AF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AF5Cu;
        // 0x71af60: 0x2622000e  addiu       $v0, $s1, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71AF64u;
        goto label_71af64;
    }
    ctx->pc = 0x71AF5Cu;
    {
        const bool branch_taken_0x71af5c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x71AF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AF5Cu;
        // 0x71af60: 0x2622000e  addiu       $v0, $s1, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71af5c) {
            ctx->pc = 0x71AF6Cu;
            goto label_71af6c;
        }
    }
    ctx->pc = 0x71AF64u;
label_71af64:
    // 0x71af64: 0x10000056  b           . + 4 + (0x56 << 2)
label_71af68:
    if (ctx->pc == 0x71AF68u) {
        ctx->pc = 0x71AF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AF64u;
        // 0x71af68: 0x24120008  addiu       $s2, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71AF6Cu;
        goto label_71af6c;
    }
    ctx->pc = 0x71AF64u;
    {
        const bool branch_taken_0x71af64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71AF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AF64u;
        // 0x71af68: 0x24120008  addiu       $s2, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71af64) {
            ctx->pc = 0x71B0C0u;
            goto label_71b0c0;
        }
    }
    ctx->pc = 0x71AF6Cu;
label_71af6c:
    // 0x71af6c: 0x2c42001d  sltiu       $v0, $v0, 0x1D
    ctx->pc = 0x71af6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)29) ? 1 : 0);
label_71af70:
    // 0x71af70: 0x54400053  bnel        $v0, $zero, . + 4 + (0x53 << 2)
label_71af74:
    if (ctx->pc == 0x71AF74u) {
        ctx->pc = 0x71AF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AF70u;
        // 0x71af74: 0x24120800  addiu       $s2, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71AF78u;
        goto label_71af78;
    }
    ctx->pc = 0x71AF70u;
    {
        const bool branch_taken_0x71af70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x71af70) {
            ctx->pc = 0x71AF74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71AF70u;
            // 0x71af74: 0x24120800  addiu       $s2, $zero, 0x800 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71B0C0u;
            goto label_71b0c0;
        }
    }
    ctx->pc = 0x71AF78u;
label_71af78:
    // 0x71af78: 0x10000052  b           . + 4 + (0x52 << 2)
label_71af7c:
    if (ctx->pc == 0x71AF7Cu) {
        ctx->pc = 0x71AF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AF78u;
        // 0x71af7c: 0x8f83cc28  lw          $v1, -0x33D8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954024)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71AF80u;
        goto label_71af80;
    }
    ctx->pc = 0x71AF78u;
    {
        const bool branch_taken_0x71af78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71AF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AF78u;
        // 0x71af7c: 0x8f83cc28  lw          $v1, -0x33D8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954024)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71af78) {
            ctx->pc = 0x71B0C4u;
            goto label_71b0c4;
        }
    }
    ctx->pc = 0x71AF80u;
label_71af80:
    // 0x71af80: 0x6210002  bgez        $s1, . + 4 + (0x2 << 2)
label_71af84:
    if (ctx->pc == 0x71AF84u) {
        ctx->pc = 0x71AF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AF80u;
        // 0x71af84: 0x220182d  daddu       $v1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71AF88u;
        goto label_71af88;
    }
    ctx->pc = 0x71AF80u;
    {
        const bool branch_taken_0x71af80 = (GPR_S32(ctx, 17) >= 0);
        ctx->pc = 0x71AF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AF80u;
        // 0x71af84: 0x220182d  daddu       $v1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71af80) {
            ctx->pc = 0x71AF8Cu;
            goto label_71af8c;
        }
    }
    ctx->pc = 0x71AF88u;
label_71af88:
    // 0x71af88: 0x31823  negu        $v1, $v1
    ctx->pc = 0x71af88u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
label_71af8c:
    // 0x71af8c: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x71af8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_71af90:
    // 0x71af90: 0x1462004c  bne         $v1, $v0, . + 4 + (0x4C << 2)
label_71af94:
    if (ctx->pc == 0x71AF94u) {
        ctx->pc = 0x71AF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AF90u;
        // 0x71af94: 0x8f83cc28  lw          $v1, -0x33D8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954024)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71AF98u;
        goto label_71af98;
    }
    ctx->pc = 0x71AF90u;
    {
        const bool branch_taken_0x71af90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x71AF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AF90u;
        // 0x71af94: 0x8f83cc28  lw          $v1, -0x33D8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954024)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71af90) {
            ctx->pc = 0x71B0C4u;
            goto label_71b0c4;
        }
    }
    ctx->pc = 0x71AF98u;
label_71af98:
    // 0x71af98: 0x10000049  b           . + 4 + (0x49 << 2)
label_71af9c:
    if (ctx->pc == 0x71AF9Cu) {
        ctx->pc = 0x71AF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AF98u;
        // 0x71af9c: 0x24120020  addiu       $s2, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71AFA0u;
        goto label_71afa0;
    }
    ctx->pc = 0x71AF98u;
    {
        const bool branch_taken_0x71af98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71AF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AF98u;
        // 0x71af9c: 0x24120020  addiu       $s2, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71af98) {
            ctx->pc = 0x71B0C0u;
            goto label_71b0c0;
        }
    }
    ctx->pc = 0x71AFA0u;
label_71afa0:
    // 0x71afa0: 0x1a200055  blez        $s1, . + 4 + (0x55 << 2)
label_71afa4:
    if (ctx->pc == 0x71AFA4u) {
        ctx->pc = 0x71AFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AFA0u;
        // 0x71afa4: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71AFA8u;
        goto label_71afa8;
    }
    ctx->pc = 0x71AFA0u;
    {
        const bool branch_taken_0x71afa0 = (GPR_S32(ctx, 17) <= 0);
        ctx->pc = 0x71AFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AFA0u;
        // 0x71afa4: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71afa0) {
            ctx->pc = 0x71B0F8u;
            goto label_71b0f8;
        }
    }
    ctx->pc = 0x71AFA8u;
label_71afa8:
    // 0x71afa8: 0xc176d04  jal         func_5DB410
label_71afac:
    if (ctx->pc == 0x71AFACu) {
        ctx->pc = 0x71AFB0u;
        goto label_71afb0;
    }
    ctx->pc = 0x71AFA8u;
    SET_GPR_U32(ctx, 31, 0x71AFB0u);
    ctx->pc = 0x5DB410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB410u, 0x71AFA8u, 0x71AFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71AFB0u;
label_71afb0:
    // 0x71afb0: 0x8043001a  lb          $v1, 0x1A($v0)
    ctx->pc = 0x71afb0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 26)));
label_71afb4:
    // 0x71afb4: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x71afb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_71afb8:
    // 0x71afb8: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
label_71afbc:
    if (ctx->pc == 0x71AFBCu) {
        ctx->pc = 0x71AFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AFB8u;
        // 0x71afbc: 0x2402fff6  addiu       $v0, $zero, -0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967286));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71AFC0u;
        goto label_71afc0;
    }
    ctx->pc = 0x71AFB8u;
    {
        const bool branch_taken_0x71afb8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x71AFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AFB8u;
        // 0x71afbc: 0x2402fff6  addiu       $v0, $zero, -0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967286));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71afb8) {
            ctx->pc = 0x71AFC8u;
            goto label_71afc8;
        }
    }
    ctx->pc = 0x71AFC0u;
label_71afc0:
    // 0x71afc0: 0x1000003f  b           . + 4 + (0x3F << 2)
label_71afc4:
    if (ctx->pc == 0x71AFC4u) {
        ctx->pc = 0x71AFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AFC0u;
        // 0x71afc4: 0x24122000  addiu       $s2, $zero, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71AFC8u;
        goto label_71afc8;
    }
    ctx->pc = 0x71AFC0u;
    {
        const bool branch_taken_0x71afc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71AFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AFC0u;
        // 0x71afc4: 0x24122000  addiu       $s2, $zero, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71afc0) {
            ctx->pc = 0x71B0C0u;
            goto label_71b0c0;
        }
    }
    ctx->pc = 0x71AFC8u;
label_71afc8:
    // 0x71afc8: 0x16220012  bne         $s1, $v0, . + 4 + (0x12 << 2)
label_71afcc:
    if (ctx->pc == 0x71AFCCu) {
        ctx->pc = 0x71AFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AFC8u;
        // 0x71afcc: 0xc7a10004  lwc1        $f1, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x71AFD0u;
        goto label_71afd0;
    }
    ctx->pc = 0x71AFC8u;
    {
        const bool branch_taken_0x71afc8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x71AFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AFC8u;
        // 0x71afcc: 0xc7a10004  lwc1        $f1, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x71afc8) {
            ctx->pc = 0x71B014u;
            goto label_71b014;
        }
    }
    ctx->pc = 0x71AFD0u;
label_71afd0:
    // 0x71afd0: 0xc176d04  jal         func_5DB410
label_71afd4:
    if (ctx->pc == 0x71AFD4u) {
        ctx->pc = 0x71AFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AFD0u;
        // 0x71afd4: 0x24120010  addiu       $s2, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71AFD8u;
        goto label_71afd8;
    }
    ctx->pc = 0x71AFD0u;
    SET_GPR_U32(ctx, 31, 0x71AFD8u);
    ctx->pc = 0x71AFD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71AFD0u;
    // 0x71afd4: 0x24120010  addiu       $s2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB410u, 0x71AFD0u, 0x71AFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71AFD8u;
label_71afd8:
    // 0x71afd8: 0xc440000c  lwc1        $f0, 0xC($v0)
    ctx->pc = 0x71afd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_71afdc:
    // 0x71afdc: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x71afdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_71afe0:
    // 0x71afe0: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x71afe0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
label_71afe4:
    // 0x71afe4: 0x44021000  mfc1        $v0, $f2
    ctx->pc = 0x71afe4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_71afe8:
    // 0x71afe8: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x71afe8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_71afec:
    // 0x71afec: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x71afecu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
label_71aff0:
    // 0x71aff0: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x71aff0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_71aff4:
    // 0x71aff4: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x71aff4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
label_71aff8:
    // 0x71aff8: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x71aff8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_71affc:
    // 0x71affc: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x71affcu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
label_71b000:
    // 0x71b000: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x71b000u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_71b004:
    // 0x71b004: 0x5c40002e  bgtzl       $v0, . + 4 + (0x2E << 2)
label_71b008:
    if (ctx->pc == 0x71B008u) {
        ctx->pc = 0x71B008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B004u;
        // 0x71b008: 0x24120004  addiu       $s2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B00Cu;
        goto label_71b00c;
    }
    ctx->pc = 0x71B004u;
    {
        const bool branch_taken_0x71b004 = (GPR_S32(ctx, 2) > 0);
        if (branch_taken_0x71b004) {
            ctx->pc = 0x71B008u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71B004u;
            // 0x71b008: 0x24120004  addiu       $s2, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71B0C0u;
            goto label_71b0c0;
        }
    }
    ctx->pc = 0x71B00Cu;
label_71b00c:
    // 0x71b00c: 0x1000002d  b           . + 4 + (0x2D << 2)
label_71b010:
    if (ctx->pc == 0x71B010u) {
        ctx->pc = 0x71B010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B00Cu;
        // 0x71b010: 0x8f83cc28  lw          $v1, -0x33D8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954024)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B014u;
        goto label_71b014;
    }
    ctx->pc = 0x71B00Cu;
    {
        const bool branch_taken_0x71b00c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71B010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B00Cu;
        // 0x71b010: 0x8f83cc28  lw          $v1, -0x33D8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954024)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b00c) {
            ctx->pc = 0x71B0C4u;
            goto label_71b0c4;
        }
    }
    ctx->pc = 0x71B014u;
label_71b014:
    // 0x71b014: 0x3c01c1f0  lui         $at, 0xC1F0
    ctx->pc = 0x71b014u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49648 << 16));
label_71b018:
    // 0x71b018: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x71b018u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_71b01c:
    // 0x71b01c: 0x0  nop
    ctx->pc = 0x71b01cu;
    // NOP
label_71b020:
    // 0x71b020: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x71b020u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_71b024:
    // 0x71b024: 0x0  nop
    ctx->pc = 0x71b024u;
    // NOP
label_71b028:
    // 0x71b028: 0x45010033  bc1t        . + 4 + (0x33 << 2)
label_71b02c:
    if (ctx->pc == 0x71B02Cu) {
        ctx->pc = 0x71B02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B028u;
        // 0x71b02c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B030u;
        goto label_71b030;
    }
    ctx->pc = 0x71B028u;
    {
        const bool branch_taken_0x71b028 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x71B02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B028u;
        // 0x71b02c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b028) {
            ctx->pc = 0x71B0F8u;
            goto label_71b0f8;
        }
    }
    ctx->pc = 0x71B030u;
label_71b030:
    // 0x71b030: 0x10000023  b           . + 4 + (0x23 << 2)
label_71b034:
    if (ctx->pc == 0x71B034u) {
        ctx->pc = 0x71B034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B030u;
        // 0x71b034: 0x24120800  addiu       $s2, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B038u;
        goto label_71b038;
    }
    ctx->pc = 0x71B030u;
    {
        const bool branch_taken_0x71b030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71B034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B030u;
        // 0x71b034: 0x24120800  addiu       $s2, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b030) {
            ctx->pc = 0x71B0C0u;
            goto label_71b0c0;
        }
    }
    ctx->pc = 0x71B038u;
label_71b038:
    // 0x71b038: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x71b038u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_71b03c:
    // 0x71b03c: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x71b03cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
label_71b040:
    // 0x71b040: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x71b040u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_71b044:
    // 0x71b044: 0x0  nop
    ctx->pc = 0x71b044u;
    // NOP
label_71b048:
    // 0x71b048: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x71b048u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_71b04c:
    // 0x71b04c: 0x0  nop
    ctx->pc = 0x71b04cu;
    // NOP
label_71b050:
    // 0x71b050: 0x4500001b  bc1f        . + 4 + (0x1B << 2)
label_71b054:
    if (ctx->pc == 0x71B054u) {
        ctx->pc = 0x71B054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B050u;
        // 0x71b054: 0x24121000  addiu       $s2, $zero, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B058u;
        goto label_71b058;
    }
    ctx->pc = 0x71B050u;
    {
        const bool branch_taken_0x71b050 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x71B054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B050u;
        // 0x71b054: 0x24121000  addiu       $s2, $zero, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b050) {
            ctx->pc = 0x71B0C0u;
            goto label_71b0c0;
        }
    }
    ctx->pc = 0x71B058u;
label_71b058:
    // 0x71b058: 0x10000019  b           . + 4 + (0x19 << 2)
label_71b05c:
    if (ctx->pc == 0x71B05Cu) {
        ctx->pc = 0x71B05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B058u;
        // 0x71b05c: 0x24120020  addiu       $s2, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B060u;
        goto label_71b060;
    }
    ctx->pc = 0x71B058u;
    {
        const bool branch_taken_0x71b058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71B05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B058u;
        // 0x71b05c: 0x24120020  addiu       $s2, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b058) {
            ctx->pc = 0x71B0C0u;
            goto label_71b0c0;
        }
    }
    ctx->pc = 0x71B060u;
label_71b060:
    // 0x71b060: 0x621000a  bgez        $s1, . + 4 + (0xA << 2)
label_71b064:
    if (ctx->pc == 0x71B064u) {
        ctx->pc = 0x71B064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B060u;
        // 0x71b064: 0xc7a10004  lwc1        $f1, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B068u;
        goto label_71b068;
    }
    ctx->pc = 0x71B060u;
    {
        const bool branch_taken_0x71b060 = (GPR_S32(ctx, 17) >= 0);
        ctx->pc = 0x71B064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B060u;
        // 0x71b064: 0xc7a10004  lwc1        $f1, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b060) {
            ctx->pc = 0x71B08Cu;
            goto label_71b08c;
        }
    }
    ctx->pc = 0x71B068u;
label_71b068:
    // 0x71b068: 0x3c01c1a0  lui         $at, 0xC1A0
    ctx->pc = 0x71b068u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49568 << 16));
label_71b06c:
    // 0x71b06c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x71b06cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_71b070:
    // 0x71b070: 0x0  nop
    ctx->pc = 0x71b070u;
    // NOP
label_71b074:
    // 0x71b074: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x71b074u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_71b078:
    // 0x71b078: 0x0  nop
    ctx->pc = 0x71b078u;
    // NOP
label_71b07c:
    // 0x71b07c: 0x45000010  bc1f        . + 4 + (0x10 << 2)
label_71b080:
    if (ctx->pc == 0x71B080u) {
        ctx->pc = 0x71B080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B07Cu;
        // 0x71b080: 0x24121000  addiu       $s2, $zero, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B084u;
        goto label_71b084;
    }
    ctx->pc = 0x71B07Cu;
    {
        const bool branch_taken_0x71b07c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x71B080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B07Cu;
        // 0x71b080: 0x24121000  addiu       $s2, $zero, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b07c) {
            ctx->pc = 0x71B0C0u;
            goto label_71b0c0;
        }
    }
    ctx->pc = 0x71B084u;
label_71b084:
    // 0x71b084: 0x1000000e  b           . + 4 + (0xE << 2)
label_71b088:
    if (ctx->pc == 0x71B088u) {
        ctx->pc = 0x71B088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B084u;
        // 0x71b088: 0x24120020  addiu       $s2, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B08Cu;
        goto label_71b08c;
    }
    ctx->pc = 0x71B084u;
    {
        const bool branch_taken_0x71b084 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71B088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B084u;
        // 0x71b088: 0x24120020  addiu       $s2, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b084) {
            ctx->pc = 0x71B0C0u;
            goto label_71b0c0;
        }
    }
    ctx->pc = 0x71B08Cu;
label_71b08c:
    // 0x71b08c: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x71b08cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
label_71b090:
    // 0x71b090: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x71b090u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_71b094:
    // 0x71b094: 0x0  nop
    ctx->pc = 0x71b094u;
    // NOP
label_71b098:
    // 0x71b098: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x71b098u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_71b09c:
    // 0x71b09c: 0x0  nop
    ctx->pc = 0x71b09cu;
    // NOP
label_71b0a0:
    // 0x71b0a0: 0x45010007  bc1t        . + 4 + (0x7 << 2)
label_71b0a4:
    if (ctx->pc == 0x71B0A4u) {
        ctx->pc = 0x71B0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B0A0u;
        // 0x71b0a4: 0x24120020  addiu       $s2, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B0A8u;
        goto label_71b0a8;
    }
    ctx->pc = 0x71B0A0u;
    {
        const bool branch_taken_0x71b0a0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x71B0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B0A0u;
        // 0x71b0a4: 0x24120020  addiu       $s2, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b0a0) {
            ctx->pc = 0x71B0C0u;
            goto label_71b0c0;
        }
    }
    ctx->pc = 0x71B0A8u;
label_71b0a8:
    // 0x71b0a8: 0x10000005  b           . + 4 + (0x5 << 2)
label_71b0ac:
    if (ctx->pc == 0x71B0ACu) {
        ctx->pc = 0x71B0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B0A8u;
        // 0x71b0ac: 0x24121000  addiu       $s2, $zero, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B0B0u;
        goto label_71b0b0;
    }
    ctx->pc = 0x71B0A8u;
    {
        const bool branch_taken_0x71b0a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71B0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B0A8u;
        // 0x71b0ac: 0x24121000  addiu       $s2, $zero, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b0a8) {
            ctx->pc = 0x71B0C0u;
            goto label_71b0c0;
        }
    }
    ctx->pc = 0x71B0B0u;
label_71b0b0:
    // 0x71b0b0: 0x10000003  b           . + 4 + (0x3 << 2)
label_71b0b4:
    if (ctx->pc == 0x71B0B4u) {
        ctx->pc = 0x71B0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B0B0u;
        // 0x71b0b4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B0B8u;
        goto label_71b0b8;
    }
    ctx->pc = 0x71B0B0u;
    {
        const bool branch_taken_0x71b0b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71B0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B0B0u;
        // 0x71b0b4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b0b0) {
            ctx->pc = 0x71B0C0u;
            goto label_71b0c0;
        }
    }
    ctx->pc = 0x71B0B8u;
label_71b0b8:
    // 0x71b0b8: 0xa380cc3a  sb          $zero, -0x33C6($gp)
    ctx->pc = 0x71b0b8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294954042), (uint8_t)GPR_U32(ctx, 0));
label_71b0bc:
    // 0x71b0bc: 0x24120400  addiu       $s2, $zero, 0x400
    ctx->pc = 0x71b0bcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_71b0c0:
    // 0x71b0c0: 0x8f83cc28  lw          $v1, -0x33D8($gp)
    ctx->pc = 0x71b0c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954024)));
label_71b0c4:
    // 0x71b0c4: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x71b0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_71b0c8:
    // 0x71b0c8: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
label_71b0cc:
    if (ctx->pc == 0x71B0CCu) {
        ctx->pc = 0x71B0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B0C8u;
        // 0x71b0cc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B0D0u;
        goto label_71b0d0;
    }
    ctx->pc = 0x71B0C8u;
    {
        const bool branch_taken_0x71b0c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x71B0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B0C8u;
        // 0x71b0cc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b0c8) {
            ctx->pc = 0x71B0F4u;
            goto label_71b0f4;
        }
    }
    ctx->pc = 0x71B0D0u;
label_71b0d0:
    // 0x71b0d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71b0d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71b0d4:
    // 0x71b0d4: 0xc1e84ae  jal         func_7A12B8
label_71b0d8:
    if (ctx->pc == 0x71B0D8u) {
        ctx->pc = 0x71B0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B0D4u;
        // 0x71b0d8: 0x24062005  addiu       $a2, $zero, 0x2005 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8197));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B0DCu;
        goto label_71b0dc;
    }
    ctx->pc = 0x71B0D4u;
    SET_GPR_U32(ctx, 31, 0x71B0DCu);
    ctx->pc = 0x71B0D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71B0D4u;
    // 0x71b0d8: 0x24062005  addiu       $a2, $zero, 0x2005 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8197));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x71B0D4u, 0x71B0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71B0DCu;
label_71b0dc:
    // 0x71b0dc: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x71b0dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_71b0e0:
    // 0x71b0e0: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x71b0e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_71b0e4:
    // 0x71b0e4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x71b0e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71b0e8:
    // 0x71b0e8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x71b0e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_71b0ec:
    // 0x71b0ec: 0x60f809  jalr        $v1
label_71b0f0:
    if (ctx->pc == 0x71B0F0u) {
        ctx->pc = 0x71B0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B0ECu;
        // 0x71b0f0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B0F4u;
        goto label_71b0f4;
    }
    ctx->pc = 0x71B0ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x71B0F4u);
        ctx->pc = 0x71B0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B0ECu;
        // 0x71b0f0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71B0ECu, 0x71B0F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x71B0F4u;
label_71b0f4:
    // 0x71b0f4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x71b0f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_71b0f8:
    // 0x71b0f8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x71b0f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_71b0fc:
    // 0x71b0fc: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x71b0fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_71b100:
    // 0x71b100: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x71b100u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_71b104:
    // 0x71b104: 0x3e00008  jr          $ra
label_71b108:
    if (ctx->pc == 0x71B108u) {
        ctx->pc = 0x71B108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B104u;
        // 0x71b108: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B10Cu;
        goto label_71b10c;
    }
    ctx->pc = 0x71B104u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x71B108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B104u;
        // 0x71b108: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71B104u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x71B10Cu;
label_71b10c:
    // 0x71b10c: 0x0  nop
    ctx->pc = 0x71b10cu;
    // NOP
}
