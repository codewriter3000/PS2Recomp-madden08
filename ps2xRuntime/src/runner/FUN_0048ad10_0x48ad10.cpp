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

// Function: FUN_0048ad10
// Address: 0x48ad10 - 0x48ae60
void FUN_0048ad10_0x48ad10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0048ad10_0x48ad10");
#endif

    switch (ctx->pc) {
        case 0x48ad28u: goto label_48ad28;
        case 0x48ad38u: goto label_48ad38;
        case 0x48ad4cu: goto label_48ad4c;
        case 0x48ad54u: goto label_48ad54;
        case 0x48ad64u: goto label_48ad64;
        case 0x48ad74u: goto label_48ad74;
        case 0x48ad88u: goto label_48ad88;
        case 0x48ad90u: goto label_48ad90;
        case 0x48ada0u: goto label_48ada0;
        case 0x48ada8u: goto label_48ada8;
        case 0x48adb8u: goto label_48adb8;
        case 0x48adc4u: goto label_48adc4;
        case 0x48add4u: goto label_48add4;
        case 0x48ade4u: goto label_48ade4;
        case 0x48adf4u: goto label_48adf4;
        case 0x48adfcu: goto label_48adfc;
        case 0x48ae08u: goto label_48ae08;
        case 0x48ae10u: goto label_48ae10;
        case 0x48ae24u: goto label_48ae24;
        case 0x48ae2cu: goto label_48ae2c;
        case 0x48ae34u: goto label_48ae34;
        case 0x48ae3cu: goto label_48ae3c;
        case 0x48ae48u: goto label_48ae48;
        default: break;
    }

    ctx->pc = 0x48ad10u;

    // 0x48ad10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x48ad10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x48ad14: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x48ad14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x48ad18: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x48ad18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x48ad1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48ad1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48ad20: 0xc19b508  jal         func_66D420
    ctx->pc = 0x48AD20u;
    SET_GPR_U32(ctx, 31, 0x48AD28u);
    ctx->pc = 0x48AD24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48AD20u;
    // 0x48ad24: 0x3c100085  lui         $s0, 0x85 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)133 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D420u, 0x48AD20u, 0x48AD28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48AD28u;
label_48ad28:
    // 0x48ad28: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x48ad28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x48ad2c: 0x26102008  addiu       $s0, $s0, 0x2008
    ctx->pc = 0x48ad2cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8200));
    // 0x48ad30: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x48AD30u;
    SET_GPR_U32(ctx, 31, 0x48AD38u);
    ctx->pc = 0x48AD34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48AD30u;
    // 0x48ad34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x48AD30u, 0x48AD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48AD38u;
label_48ad38:
    // 0x48ad38: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x48ad38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48ad3c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x48ad3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48ad40: 0x24043000  addiu       $a0, $zero, 0x3000
    ctx->pc = 0x48ad40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12288));
    // 0x48ad44: 0xc19b852  jal         func_66E148
    ctx->pc = 0x48AD44u;
    SET_GPR_U32(ctx, 31, 0x48AD4Cu);
    ctx->pc = 0x48AD48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48AD44u;
    // 0x48ad48: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E148u, 0x48AD44u, 0x48AD4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48AD4Cu;
label_48ad4c:
    // 0x48ad4c: 0xc19b86c  jal         func_66E1B0
    ctx->pc = 0x48AD4Cu;
    SET_GPR_U32(ctx, 31, 0x48AD54u);
    ctx->pc = 0x66E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E1B0u, 0x48AD4Cu, 0x48AD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48AD54u;
label_48ad54:
    // 0x48ad54: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x48ad54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48ad58: 0x34048000  ori         $a0, $zero, 0x8000
    ctx->pc = 0x48ad58u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x48ad5c: 0xc19b8f2  jal         func_66E3C8
    ctx->pc = 0x48AD5Cu;
    SET_GPR_U32(ctx, 31, 0x48AD64u);
    ctx->pc = 0x48AD60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48AD5Cu;
    // 0x48ad60: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E3C8u, 0x48AD5Cu, 0x48AD64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48AD64u;
label_48ad64:
    // 0x48ad64: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x48ad64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48ad68: 0x24047800  addiu       $a0, $zero, 0x7800
    ctx->pc = 0x48ad68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30720));
    // 0x48ad6c: 0xc19b98a  jal         func_66E628
    ctx->pc = 0x48AD6Cu;
    SET_GPR_U32(ctx, 31, 0x48AD74u);
    ctx->pc = 0x48AD70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48AD6Cu;
    // 0x48ad70: 0x24060011  addiu       $a2, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E628u, 0x48AD6Cu, 0x48AD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48AD74u;
label_48ad74:
    // 0x48ad74: 0x3c040006  lui         $a0, 0x6
    ctx->pc = 0x48ad74u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)6 << 16));
    // 0x48ad78: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x48ad78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48ad7c: 0x34844000  ori         $a0, $a0, 0x4000
    ctx->pc = 0x48ad7cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16384);
    // 0x48ad80: 0xc19be44  jal         func_66F910
    ctx->pc = 0x48AD80u;
    SET_GPR_U32(ctx, 31, 0x48AD88u);
    ctx->pc = 0x48AD84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48AD80u;
    // 0x48ad84: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F910u, 0x48AD80u, 0x48AD88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48AD88u;
label_48ad88:
    // 0x48ad88: 0xc19be78  jal         func_66F9E0
    ctx->pc = 0x48AD88u;
    SET_GPR_U32(ctx, 31, 0x48AD90u);
    ctx->pc = 0x66F9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F9E0u, 0x48AD88u, 0x48AD90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48AD90u;
label_48ad90:
    // 0x48ad90: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x48ad90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48ad94: 0x24043c00  addiu       $a0, $zero, 0x3C00
    ctx->pc = 0x48ad94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15360));
    // 0x48ad98: 0xc19bb7c  jal         func_66EDF0
    ctx->pc = 0x48AD98u;
    SET_GPR_U32(ctx, 31, 0x48ADA0u);
    ctx->pc = 0x48AD9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48AD98u;
    // 0x48ad9c: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDF0u, 0x48AD98u, 0x48ADA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48ADA0u;
label_48ada0:
    // 0x48ada0: 0xc19bb96  jal         func_66EE58
    ctx->pc = 0x48ADA0u;
    SET_GPR_U32(ctx, 31, 0x48ADA8u);
    ctx->pc = 0x66EE58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EE58u, 0x48ADA0u, 0x48ADA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48ADA8u;
label_48ada8:
    // 0x48ada8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x48ada8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48adac: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x48adacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x48adb0: 0xc19ba1e  jal         func_66E878
    ctx->pc = 0x48ADB0u;
    SET_GPR_U32(ctx, 31, 0x48ADB8u);
    ctx->pc = 0x48ADB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48ADB0u;
    // 0x48adb4: 0x24043c00  addiu       $a0, $zero, 0x3C00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E878u, 0x48ADB0u, 0x48ADB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48ADB8u;
label_48adb8:
    // 0x48adb8: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x48adb8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
    // 0x48adbc: 0xc19bb1c  jal         func_66EC70
    ctx->pc = 0x48ADBCu;
    SET_GPR_U32(ctx, 31, 0x48ADC4u);
    ctx->pc = 0x48ADC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48ADBCu;
    // 0x48adc0: 0x24842028  addiu       $a0, $a0, 0x2028 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EC70u, 0x48ADBCu, 0x48ADC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48ADC4u;
label_48adc4:
    // 0x48adc4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x48adc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48adc8: 0x24043c00  addiu       $a0, $zero, 0x3C00
    ctx->pc = 0x48adc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15360));
    // 0x48adcc: 0xc086586  jal         func_219618
    ctx->pc = 0x48ADCCu;
    SET_GPR_U32(ctx, 31, 0x48ADD4u);
    ctx->pc = 0x48ADD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48ADCCu;
    // 0x48add0: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x219618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219618u, 0x48ADCCu, 0x48ADD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48ADD4u;
label_48add4:
    // 0x48add4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x48add4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48add8: 0x24041400  addiu       $a0, $zero, 0x1400
    ctx->pc = 0x48add8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5120));
    // 0x48addc: 0xc086522  jal         func_219488
    ctx->pc = 0x48ADDCu;
    SET_GPR_U32(ctx, 31, 0x48ADE4u);
    ctx->pc = 0x48ADE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48ADDCu;
    // 0x48ade0: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x219488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219488u, 0x48ADDCu, 0x48ADE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48ADE4u;
label_48ade4:
    // 0x48ade4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x48ade4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48ade8: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x48ade8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x48adec: 0xc19bbc4  jal         func_66EF10
    ctx->pc = 0x48ADECu;
    SET_GPR_U32(ctx, 31, 0x48ADF4u);
    ctx->pc = 0x48ADF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48ADECu;
    // 0x48adf0: 0x24043400  addiu       $a0, $zero, 0x3400 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EF10u, 0x48ADECu, 0x48ADF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48ADF4u;
label_48adf4:
    // 0x48adf4: 0xc19bd08  jal         func_66F420
    ctx->pc = 0x48ADF4u;
    SET_GPR_U32(ctx, 31, 0x48ADFCu);
    ctx->pc = 0x66F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F420u, 0x48ADF4u, 0x48ADFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48ADFCu;
label_48adfc:
    // 0x48adfc: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x48adfcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
    // 0x48ae00: 0xc19b7cc  jal         func_66DF30
    ctx->pc = 0x48AE00u;
    SET_GPR_U32(ctx, 31, 0x48AE08u);
    ctx->pc = 0x48AE04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48AE00u;
    // 0x48ae04: 0x24842018  addiu       $a0, $a0, 0x2018 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DF30u, 0x48AE00u, 0x48AE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48AE08u;
label_48ae08:
    // 0x48ae08: 0xc1c075c  jal         func_701D70
    ctx->pc = 0x48AE08u;
    SET_GPR_U32(ctx, 31, 0x48AE10u);
    ctx->pc = 0x701D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701D70u, 0x48AE08u, 0x48AE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48AE10u;
label_48ae10:
    // 0x48ae10: 0x3c040002  lui         $a0, 0x2
    ctx->pc = 0x48ae10u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)2 << 16));
    // 0x48ae14: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x48ae14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48ae18: 0x2406000d  addiu       $a2, $zero, 0xD
    ctx->pc = 0x48ae18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x48ae1c: 0xc1baf2c  jal         func_6EBCB0
    ctx->pc = 0x48AE1Cu;
    SET_GPR_U32(ctx, 31, 0x48AE24u);
    ctx->pc = 0x48AE20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48AE1Cu;
    // 0x48ae20: 0x3484a800  ori         $a0, $a0, 0xA800 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)43008);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EBCB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EBCB0u, 0x48AE1Cu, 0x48AE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48AE24u;
label_48ae24:
    // 0x48ae24: 0xc1bd18c  jal         func_6F4630
    ctx->pc = 0x48AE24u;
    SET_GPR_U32(ctx, 31, 0x48AE2Cu);
    ctx->pc = 0x6F4630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4630u, 0x48AE24u, 0x48AE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48AE2Cu;
label_48ae2c:
    // 0x48ae2c: 0xc1f5b0a  jal         func_7D6C28
    ctx->pc = 0x48AE2Cu;
    SET_GPR_U32(ctx, 31, 0x48AE34u);
    ctx->pc = 0x48AE30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48AE2Cu;
    // 0x48ae30: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6C28u, 0x48AE2Cu, 0x48AE34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48AE34u;
label_48ae34:
    // 0x48ae34: 0xc149422  jal         func_525088
    ctx->pc = 0x48AE34u;
    SET_GPR_U32(ctx, 31, 0x48AE3Cu);
    ctx->pc = 0x525088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x525088u, 0x48AE34u, 0x48AE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48AE3Cu;
label_48ae3c:
    // 0x48ae3c: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x48ae3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
    // 0x48ae40: 0xc19789a  jal         func_65E268
    ctx->pc = 0x48AE40u;
    SET_GPR_U32(ctx, 31, 0x48AE48u);
    ctx->pc = 0x48AE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48AE40u;
    // 0x48ae44: 0x24842190  addiu       $a0, $a0, 0x2190 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E268u, 0x48AE40u, 0x48AE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48AE48u;
label_48ae48:
    // 0x48ae48: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x48ae48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x48ae4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48ae4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48ae50: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x48ae50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x48ae54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48ae54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48ae58: 0x3e00008  jr          $ra
    ctx->pc = 0x48AE58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48AE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48AE58u;
        // 0x48ae5c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48AE58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48AE60u;
}
