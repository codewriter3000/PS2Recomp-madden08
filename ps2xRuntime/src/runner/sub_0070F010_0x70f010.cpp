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

// Function: sub_0070F010
// Address: 0x70f010 - 0x70f168
void sub_0070F010_0x70f010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0070F010_0x70f010");
#endif

    switch (ctx->pc) {
        case 0x70f064u: goto label_70f064;
        case 0x70f070u: goto label_70f070;
        case 0x70f090u: goto label_70f090;
        case 0x70f09cu: goto label_70f09c;
        case 0x70f0b8u: goto label_70f0b8;
        case 0x70f0c4u: goto label_70f0c4;
        case 0x70f0d0u: goto label_70f0d0;
        case 0x70f0dcu: goto label_70f0dc;
        case 0x70f0e8u: goto label_70f0e8;
        case 0x70f0f4u: goto label_70f0f4;
        case 0x70f100u: goto label_70f100;
        case 0x70f10cu: goto label_70f10c;
        case 0x70f118u: goto label_70f118;
        case 0x70f124u: goto label_70f124;
        case 0x70f130u: goto label_70f130;
        case 0x70f13cu: goto label_70f13c;
        case 0x70f144u: goto label_70f144;
        default: break;
    }

    ctx->pc = 0x70f010u;

    // 0x70f010: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x70f010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x70f014: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x70f014u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x70f018: 0x7fb00120  sq          $s0, 0x120($sp)
    ctx->pc = 0x70f018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 16));
    // 0x70f01c: 0x27a600c0  addiu       $a2, $sp, 0xC0
    ctx->pc = 0x70f01cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x70f020: 0x7fb10110  sq          $s1, 0x110($sp)
    ctx->pc = 0x70f020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 17));
    // 0x70f024: 0x27a700c4  addiu       $a3, $sp, 0xC4
    ctx->pc = 0x70f024u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    // 0x70f028: 0x7fb20100  sq          $s2, 0x100($sp)
    ctx->pc = 0x70f028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 18));
    // 0x70f02c: 0x24a555d8  addiu       $a1, $a1, 0x55D8
    ctx->pc = 0x70f02cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21976));
    // 0x70f030: 0x7fb300f0  sq          $s3, 0xF0($sp)
    ctx->pc = 0x70f030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 19));
    // 0x70f034: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x70f034u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70f038: 0x7fb400e0  sq          $s4, 0xE0($sp)
    ctx->pc = 0x70f038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 20));
    // 0x70f03c: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x70f03cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x70f040: 0xafa000c0  sw          $zero, 0xC0($sp)
    ctx->pc = 0x70f040u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 0));
    // 0x70f044: 0xafa000c4  sw          $zero, 0xC4($sp)
    ctx->pc = 0x70f044u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 0));
    // 0x70f048: 0xa3a00012  sb          $zero, 0x12($sp)
    ctx->pc = 0x70f048u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 18), (uint8_t)GPR_U32(ctx, 0));
    // 0x70f04c: 0xa3a00032  sb          $zero, 0x32($sp)
    ctx->pc = 0x70f04cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 50), (uint8_t)GPR_U32(ctx, 0));
    // 0x70f050: 0xa3a00053  sb          $zero, 0x53($sp)
    ctx->pc = 0x70f050u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 83), (uint8_t)GPR_U32(ctx, 0));
    // 0x70f054: 0xa3a00073  sb          $zero, 0x73($sp)
    ctx->pc = 0x70f054u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 115), (uint8_t)GPR_U32(ctx, 0));
    // 0x70f058: 0xa3a00098  sb          $zero, 0x98($sp)
    ctx->pc = 0x70f058u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 152), (uint8_t)GPR_U32(ctx, 0));
    // 0x70f05c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x70F05Cu;
    SET_GPR_U32(ctx, 31, 0x70F064u);
    ctx->pc = 0x70F060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70F05Cu;
    // 0x70f060: 0xa3a000b8  sb          $zero, 0xB8($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 184), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x70F05Cu, 0x70F064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F064u;
label_70f064:
    // 0x70f064: 0x8fa500c4  lw          $a1, 0xC4($sp)
    ctx->pc = 0x70f064u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x70f068: 0xc1c3956  jal         func_70E558
    ctx->pc = 0x70F068u;
    SET_GPR_U32(ctx, 31, 0x70F070u);
    ctx->pc = 0x70F06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70F068u;
    // 0x70f06c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70E558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70E558u, 0x70F068u, 0x70F070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F070u;
label_70f070:
    // 0x70f070: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x70f070u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x70f074: 0x27b40060  addiu       $s4, $sp, 0x60
    ctx->pc = 0x70f074u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x70f078: 0x27b200a0  addiu       $s2, $sp, 0xA0
    ctx->pc = 0x70f078u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x70f07c: 0x8fa400c4  lw          $a0, 0xC4($sp)
    ctx->pc = 0x70f07cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x70f080: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x70f080u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70f084: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x70f084u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70f088: 0xc1c3bd6  jal         func_70EF58
    ctx->pc = 0x70F088u;
    SET_GPR_U32(ctx, 31, 0x70F090u);
    ctx->pc = 0x70F08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70F088u;
    // 0x70f08c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70EF58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70EF58u, 0x70F088u, 0x70F090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F090u;
label_70f090:
    // 0x70f090: 0x8fa500c0  lw          $a1, 0xC0($sp)
    ctx->pc = 0x70f090u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x70f094: 0xc1c3956  jal         func_70E558
    ctx->pc = 0x70F094u;
    SET_GPR_U32(ctx, 31, 0x70F09Cu);
    ctx->pc = 0x70F098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70F094u;
    // 0x70f098: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70E558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70E558u, 0x70F094u, 0x70F09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F09Cu;
label_70f09c:
    // 0x70f09c: 0x27b30040  addiu       $s3, $sp, 0x40
    ctx->pc = 0x70f09cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x70f0a0: 0x27b10080  addiu       $s1, $sp, 0x80
    ctx->pc = 0x70f0a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x70f0a4: 0x8fa400c0  lw          $a0, 0xC0($sp)
    ctx->pc = 0x70f0a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x70f0a8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x70f0a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70f0ac: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x70f0acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70f0b0: 0xc1c3bd6  jal         func_70EF58
    ctx->pc = 0x70F0B0u;
    SET_GPR_U32(ctx, 31, 0x70F0B8u);
    ctx->pc = 0x70F0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70F0B0u;
    // 0x70f0b4: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70EF58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70EF58u, 0x70F0B0u, 0x70F0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F0B8u;
label_70f0b8:
    // 0x70f0b8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x70f0b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70f0bc: 0xc1c387e  jal         func_70E1F8
    ctx->pc = 0x70F0BCu;
    SET_GPR_U32(ctx, 31, 0x70F0C4u);
    ctx->pc = 0x70F0C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70F0BCu;
    // 0x70f0c0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70E1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70E1F8u, 0x70F0BCu, 0x70F0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F0C4u;
label_70f0c4:
    // 0x70f0c4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x70f0c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70f0c8: 0xc1c38aa  jal         func_70E2A8
    ctx->pc = 0x70F0C8u;
    SET_GPR_U32(ctx, 31, 0x70F0D0u);
    ctx->pc = 0x70F0CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70F0C8u;
    // 0x70f0cc: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70E2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70E2A8u, 0x70F0C8u, 0x70F0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F0D0u;
label_70f0d0:
    // 0x70f0d0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x70f0d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70f0d4: 0xc1c392c  jal         func_70E4B0
    ctx->pc = 0x70F0D4u;
    SET_GPR_U32(ctx, 31, 0x70F0DCu);
    ctx->pc = 0x70F0D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70F0D4u;
    // 0x70f0d8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70E4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70E4B0u, 0x70F0D4u, 0x70F0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F0DCu;
label_70f0dc:
    // 0x70f0dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x70f0dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70f0e0: 0xc1c39d2  jal         func_70E748
    ctx->pc = 0x70F0E0u;
    SET_GPR_U32(ctx, 31, 0x70F0E8u);
    ctx->pc = 0x70F0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70F0E0u;
    // 0x70f0e4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70E748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70E748u, 0x70F0E0u, 0x70F0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F0E8u;
label_70f0e8:
    // 0x70f0e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x70f0e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70f0ec: 0xc1c3a00  jal         func_70E800
    ctx->pc = 0x70F0ECu;
    SET_GPR_U32(ctx, 31, 0x70F0F4u);
    ctx->pc = 0x70F0F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70F0ECu;
    // 0x70f0f0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70E800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70E800u, 0x70F0ECu, 0x70F0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F0F4u;
label_70f0f4:
    // 0x70f0f4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x70f0f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70f0f8: 0xc1c3a2a  jal         func_70E8A8
    ctx->pc = 0x70F0F8u;
    SET_GPR_U32(ctx, 31, 0x70F100u);
    ctx->pc = 0x70F0FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70F0F8u;
    // 0x70f0fc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70E8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70E8A8u, 0x70F0F8u, 0x70F100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F100u;
label_70f100:
    // 0x70f100: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x70f100u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70f104: 0xc1c3a58  jal         func_70E960
    ctx->pc = 0x70F104u;
    SET_GPR_U32(ctx, 31, 0x70F10Cu);
    ctx->pc = 0x70F108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70F104u;
    // 0x70f108: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70E960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70E960u, 0x70F104u, 0x70F10Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F10Cu;
label_70f10c:
    // 0x70f10c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x70f10cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70f110: 0xc1c395c  jal         func_70E570
    ctx->pc = 0x70F110u;
    SET_GPR_U32(ctx, 31, 0x70F118u);
    ctx->pc = 0x70F114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70F110u;
    // 0x70f114: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70E570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70E570u, 0x70F110u, 0x70F118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F118u;
label_70f118:
    // 0x70f118: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x70f118u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70f11c: 0xc1c39a6  jal         func_70E698
    ctx->pc = 0x70F11Cu;
    SET_GPR_U32(ctx, 31, 0x70F124u);
    ctx->pc = 0x70F120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70F11Cu;
    // 0x70f120: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70E698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70E698u, 0x70F11Cu, 0x70F124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F124u;
label_70f124:
    // 0x70f124: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x70f124u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70f128: 0xc1c38d6  jal         func_70E358
    ctx->pc = 0x70F128u;
    SET_GPR_U32(ctx, 31, 0x70F130u);
    ctx->pc = 0x70F12Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70F128u;
    // 0x70f12c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70E358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70E358u, 0x70F128u, 0x70F130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F130u;
label_70f130:
    // 0x70f130: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x70f130u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70f134: 0xc1c3902  jal         func_70E408
    ctx->pc = 0x70F134u;
    SET_GPR_U32(ctx, 31, 0x70F13Cu);
    ctx->pc = 0x70F138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70F134u;
    // 0x70f138: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70E408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70E408u, 0x70F134u, 0x70F13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F13Cu;
label_70f13c:
    // 0x70f13c: 0xc1c3aaa  jal         func_70EAA8
    ctx->pc = 0x70F13Cu;
    SET_GPR_U32(ctx, 31, 0x70F144u);
    ctx->pc = 0x70F140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70F13Cu;
    // 0x70f140: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70EAA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70EAA8u, 0x70F13Cu, 0x70F144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F144u;
label_70f144:
    // 0x70f144: 0x7bb00120  lq          $s0, 0x120($sp)
    ctx->pc = 0x70f144u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x70f148: 0x7bb10110  lq          $s1, 0x110($sp)
    ctx->pc = 0x70f148u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x70f14c: 0x7bb20100  lq          $s2, 0x100($sp)
    ctx->pc = 0x70f14cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x70f150: 0x7bb300f0  lq          $s3, 0xF0($sp)
    ctx->pc = 0x70f150u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x70f154: 0x7bb400e0  lq          $s4, 0xE0($sp)
    ctx->pc = 0x70f154u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x70f158: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x70f158u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x70f15c: 0x3e00008  jr          $ra
    ctx->pc = 0x70F15Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70F160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70F15Cu;
        // 0x70f160: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70F15Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70F164u;
    // 0x70f164: 0x0  nop
    ctx->pc = 0x70f164u;
    // NOP
}
