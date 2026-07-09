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

// Function: FUN_003cae48
// Address: 0x3cae48 - 0x3cb008
void FUN_003cae48_0x3cae48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003cae48_0x3cae48");
#endif

    switch (ctx->pc) {
        case 0x3cae88u: goto label_3cae88;
        case 0x3caea8u: goto label_3caea8;
        case 0x3caebcu: goto label_3caebc;
        case 0x3caed0u: goto label_3caed0;
        case 0x3caee0u: goto label_3caee0;
        case 0x3caef4u: goto label_3caef4;
        case 0x3caf04u: goto label_3caf04;
        case 0x3caf18u: goto label_3caf18;
        case 0x3caf28u: goto label_3caf28;
        case 0x3caf88u: goto label_3caf88;
        default: break;
    }

    ctx->pc = 0x3cae48u;

    // 0x3cae48: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3cae48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x3cae4c: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x3cae4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x3cae50: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x3cae50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x3cae54: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x3cae54u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cae58: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3cae58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x3cae5c: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x3cae5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x3cae60: 0x26910008  addiu       $s1, $s4, 0x8
    ctx->pc = 0x3cae60u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    // 0x3cae64: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x3cae64u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cae68: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3cae68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x3cae6c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3cae6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x3cae70: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3cae70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cae74: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3cae74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x3cae78: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cae78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cae7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cae7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3cae80: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3CAE80u;
    SET_GPR_U32(ctx, 31, 0x3CAE88u);
    ctx->pc = 0x3CAE84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CAE80u;
    // 0x3cae84: 0x2692001a  addiu       $s2, $s4, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3CAE80u, 0x3CAE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CAE88u;
label_3cae88:
    // 0x3cae88: 0x26930041  addiu       $s3, $s4, 0x41
    ctx->pc = 0x3cae88u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 65));
    // 0x3cae8c: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x3cae8cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x3cae90: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3cae90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cae94: 0x261024d0  addiu       $s0, $s0, 0x24D0
    ctx->pc = 0x3cae94u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 9424));
    // 0x3cae98: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x3cae98u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cae9c: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x3cae9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x3caea0: 0xc1170f4  jal         func_45C3D0
    ctx->pc = 0x3CAEA0u;
    SET_GPR_U32(ctx, 31, 0x3CAEA8u);
    ctx->pc = 0x3CAEA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CAEA0u;
    // 0x3caea4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3CAEA0u, 0x3CAEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CAEA8u;
label_3caea8:
    // 0x3caea8: 0x2691003b  addiu       $s1, $s4, 0x3B
    ctx->pc = 0x3caea8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 59));
    // 0x3caeac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3caeacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3caeb0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3caeb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3caeb4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3CAEB4u;
    SET_GPR_U32(ctx, 31, 0x3CAEBCu);
    ctx->pc = 0x3CAEB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CAEB4u;
    // 0x3caeb8: 0x24060021  addiu       $a2, $zero, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3CAEB4u, 0x3CAEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CAEBCu;
label_3caebc:
    // 0x3caebc: 0x26a70014  addiu       $a3, $s5, 0x14
    ctx->pc = 0x3caebcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 20));
    // 0x3caec0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3caec0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3caec4: 0x24050021  addiu       $a1, $zero, 0x21
    ctx->pc = 0x3caec4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x3caec8: 0xc1170f4  jal         func_45C3D0
    ctx->pc = 0x3CAEC8u;
    SET_GPR_U32(ctx, 31, 0x3CAED0u);
    ctx->pc = 0x3CAECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CAEC8u;
    // 0x3caecc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3CAEC8u, 0x3CAED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CAED0u;
label_3caed0:
    // 0x3caed0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3caed0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3caed4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3caed4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3caed8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3CAED8u;
    SET_GPR_U32(ctx, 31, 0x3CAEE0u);
    ctx->pc = 0x3CAEDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CAED8u;
    // 0x3caedc: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3CAED8u, 0x3CAEE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CAEE0u;
label_3caee0:
    // 0x3caee0: 0x26a70038  addiu       $a3, $s5, 0x38
    ctx->pc = 0x3caee0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 56));
    // 0x3caee4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3caee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3caee8: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x3caee8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x3caeec: 0xc1170f4  jal         func_45C3D0
    ctx->pc = 0x3CAEECu;
    SET_GPR_U32(ctx, 31, 0x3CAEF4u);
    ctx->pc = 0x3CAEF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CAEECu;
    // 0x3caef0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3CAEECu, 0x3CAEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CAEF4u;
label_3caef4:
    // 0x3caef4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3caef4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3caef8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3caef8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3caefc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3CAEFCu;
    SET_GPR_U32(ctx, 31, 0x3CAF04u);
    ctx->pc = 0x3CAF00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CAEFCu;
    // 0x3caf00: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3CAEFCu, 0x3CAF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CAF04u;
label_3caf04:
    // 0x3caf04: 0x26a70040  addiu       $a3, $s5, 0x40
    ctx->pc = 0x3caf04u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 64));
    // 0x3caf08: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3caf08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3caf0c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3caf0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3caf10: 0xc1170f4  jal         func_45C3D0
    ctx->pc = 0x3CAF10u;
    SET_GPR_U32(ctx, 31, 0x3CAF18u);
    ctx->pc = 0x3CAF14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CAF10u;
    // 0x3caf14: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3CAF10u, 0x3CAF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CAF18u;
label_3caf18:
    // 0x3caf18: 0x26840051  addiu       $a0, $s4, 0x51
    ctx->pc = 0x3caf18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 81));
    // 0x3caf1c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3caf1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3caf20: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3CAF20u;
    SET_GPR_U32(ctx, 31, 0x3CAF28u);
    ctx->pc = 0x3CAF24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CAF20u;
    // 0x3caf24: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3CAF20u, 0x3CAF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CAF28u;
label_3caf28:
    // 0x3caf28: 0x8ea300e8  lw          $v1, 0xE8($s5)
    ctx->pc = 0x3caf28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 232)));
    // 0x3caf2c: 0x2686007c  addiu       $a2, $s4, 0x7C
    ctx->pc = 0x3caf2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 124));
    // 0x3caf30: 0x26a50124  addiu       $a1, $s5, 0x124
    ctx->pc = 0x3caf30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 292));
    // 0x3caf34: 0x24070013  addiu       $a3, $zero, 0x13
    ctx->pc = 0x3caf34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x3caf38: 0x31a03  sra         $v1, $v1, 8
    ctx->pc = 0x3caf38u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 8));
    // 0x3caf3c: 0xa2830051  sb          $v1, 0x51($s4)
    ctx->pc = 0x3caf3cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 81), (uint8_t)GPR_U32(ctx, 3));
    // 0x3caf40: 0x92a400e8  lbu         $a0, 0xE8($s5)
    ctx->pc = 0x3caf40u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 232)));
    // 0x3caf44: 0xa2800053  sb          $zero, 0x53($s4)
    ctx->pc = 0x3caf44u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 83), (uint8_t)GPR_U32(ctx, 0));
    // 0x3caf48: 0xa2840052  sb          $a0, 0x52($s4)
    ctx->pc = 0x3caf48u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 82), (uint8_t)GPR_U32(ctx, 4));
    // 0x3caf4c: 0x8ea200e8  lw          $v0, 0xE8($s5)
    ctx->pc = 0x3caf4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 232)));
    // 0x3caf50: 0xae820054  sw          $v0, 0x54($s4)
    ctx->pc = 0x3caf50u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 84), GPR_U32(ctx, 2));
    // 0x3caf54: 0x8ea300f8  lw          $v1, 0xF8($s5)
    ctx->pc = 0x3caf54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 248)));
    // 0x3caf58: 0xae83005c  sw          $v1, 0x5C($s4)
    ctx->pc = 0x3caf58u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 92), GPR_U32(ctx, 3));
    // 0x3caf5c: 0x8ea20118  lw          $v0, 0x118($s5)
    ctx->pc = 0x3caf5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 280)));
    // 0x3caf60: 0xae820070  sw          $v0, 0x70($s4)
    ctx->pc = 0x3caf60u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 112), GPR_U32(ctx, 2));
    // 0x3caf64: 0x8ea3011c  lw          $v1, 0x11C($s5)
    ctx->pc = 0x3caf64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 284)));
    // 0x3caf68: 0xae830074  sw          $v1, 0x74($s4)
    ctx->pc = 0x3caf68u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 116), GPR_U32(ctx, 3));
    // 0x3caf6c: 0x8ea20114  lw          $v0, 0x114($s5)
    ctx->pc = 0x3caf6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 276)));
    // 0x3caf70: 0xae820058  sw          $v0, 0x58($s4)
    ctx->pc = 0x3caf70u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 88), GPR_U32(ctx, 2));
    // 0x3caf74: 0x8ea300fc  lw          $v1, 0xFC($s5)
    ctx->pc = 0x3caf74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 252)));
    // 0x3caf78: 0xae83006c  sw          $v1, 0x6C($s4)
    ctx->pc = 0x3caf78u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 108), GPR_U32(ctx, 3));
    // 0x3caf7c: 0x8ea20060  lw          $v0, 0x60($s5)
    ctx->pc = 0x3caf7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 96)));
    // 0x3caf80: 0xae820078  sw          $v0, 0x78($s4)
    ctx->pc = 0x3caf80u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 120), GPR_U32(ctx, 2));
    // 0x3caf84: 0x0  nop
    ctx->pc = 0x3caf84u;
    // NOP
label_3caf88:
    // 0x3caf88: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x3caf88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x3caf8c: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x3caf8cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x3caf90: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x3caf90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x3caf94: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x3caf94u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x3caf98: 0x0  nop
    ctx->pc = 0x3caf98u;
    // NOP
    // 0x3caf9c: 0x4e1fffa  bgez        $a3, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3CAF9Cu;
    {
        const bool branch_taken_0x3caf9c = (GPR_S32(ctx, 7) >= 0);
        ctx->pc = 0x3CAFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CAF9Cu;
        // 0x3cafa0: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3caf9c) {
            ctx->pc = 0x3CAF88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3caf88;
        }
    }
    ctx->pc = 0x3CAFA4u;
    // 0x3cafa4: 0x8ea200ec  lw          $v0, 0xEC($s5)
    ctx->pc = 0x3cafa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 236)));
    // 0x3cafa8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3cafa8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3cafac: 0xae820060  sw          $v0, 0x60($s4)
    ctx->pc = 0x3cafacu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 96), GPR_U32(ctx, 2));
    // 0x3cafb0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3cafb0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3cafb4: 0x8ea300f0  lw          $v1, 0xF0($s5)
    ctx->pc = 0x3cafb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 240)));
    // 0x3cafb8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3cafb8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3cafbc: 0xae830064  sw          $v1, 0x64($s4)
    ctx->pc = 0x3cafbcu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 100), GPR_U32(ctx, 3));
    // 0x3cafc0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3cafc0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3cafc4: 0x8ea200f4  lw          $v0, 0xF4($s5)
    ctx->pc = 0x3cafc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 244)));
    // 0x3cafc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cafc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3cafcc: 0xae820068  sw          $v0, 0x68($s4)
    ctx->pc = 0x3cafccu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 104), GPR_U32(ctx, 2));
    // 0x3cafd0: 0x8ea30100  lw          $v1, 0x100($s5)
    ctx->pc = 0x3cafd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 256)));
    // 0x3cafd4: 0xae8300cc  sw          $v1, 0xCC($s4)
    ctx->pc = 0x3cafd4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 204), GPR_U32(ctx, 3));
    // 0x3cafd8: 0x8ea20104  lw          $v0, 0x104($s5)
    ctx->pc = 0x3cafd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 260)));
    // 0x3cafdc: 0xae8200d0  sw          $v0, 0xD0($s4)
    ctx->pc = 0x3cafdcu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 208), GPR_U32(ctx, 2));
    // 0x3cafe0: 0x8ea30108  lw          $v1, 0x108($s5)
    ctx->pc = 0x3cafe0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 264)));
    // 0x3cafe4: 0xae8300d4  sw          $v1, 0xD4($s4)
    ctx->pc = 0x3cafe4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 212), GPR_U32(ctx, 3));
    // 0x3cafe8: 0x8ea2010c  lw          $v0, 0x10C($s5)
    ctx->pc = 0x3cafe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 268)));
    // 0x3cafec: 0xae8200d8  sw          $v0, 0xD8($s4)
    ctx->pc = 0x3cafecu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 216), GPR_U32(ctx, 2));
    // 0x3caff0: 0x8ea30110  lw          $v1, 0x110($s5)
    ctx->pc = 0x3caff0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 272)));
    // 0x3caff4: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x3caff4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3caff8: 0xae8300dc  sw          $v1, 0xDC($s4)
    ctx->pc = 0x3caff8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 220), GPR_U32(ctx, 3));
    // 0x3caffc: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x3caffcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3cb000: 0x3e00008  jr          $ra
    ctx->pc = 0x3CB000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CB004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB000u;
        // 0x3cb004: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CB000u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CB008u;
}
