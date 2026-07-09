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

// Function: FUN_0020cf18
// Address: 0x20cf18 - 0x20d048
void FUN_0020cf18_0x20cf18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0020cf18_0x20cf18");
#endif

    switch (ctx->pc) {
        case 0x20cf58u: goto label_20cf58;
        case 0x20cf7cu: goto label_20cf7c;
        case 0x20cf94u: goto label_20cf94;
        case 0x20cfb8u: goto label_20cfb8;
        case 0x20cfd0u: goto label_20cfd0;
        case 0x20cff4u: goto label_20cff4;
        case 0x20d00cu: goto label_20d00c;
        case 0x20d030u: goto label_20d030;
        default: break;
    }

    ctx->pc = 0x20cf18u;

    // 0x20cf18: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x20cf18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x20cf1c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x20cf1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x20cf20: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x20cf20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x20cf24: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x20cf24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x20cf28: 0x245002a8  addiu       $s0, $v0, 0x2A8
    ctx->pc = 0x20cf28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 680));
    // 0x20cf2c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x20cf2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x20cf30: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x20cf30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20cf34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x20cf34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x20cf38: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x20cf38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x20cf3c: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x20cf3cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9402B8u));
    // 0x20cf40: 0x1462001f  bne         $v1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x20CF40u;
    {
        const bool branch_taken_0x20cf40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x20CF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CF40u;
        // 0x20cf44: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20cf40) {
            ctx->pc = 0x20CFC0u;
            goto label_20cfc0;
        }
    }
    ctx->pc = 0x20CF48u;
    // 0x20cf48: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x20cf48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x20cf4c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x20cf4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20cf50: 0xc0838ae  jal         func_20E2B8
    ctx->pc = 0x20CF50u;
    SET_GPR_U32(ctx, 31, 0x20CF58u);
    ctx->pc = 0x20CF54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20CF50u;
    // 0x20cf54: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E2B8u, 0x20CF50u, 0x20CF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20CF58u;
label_20cf58:
    // 0x20cf58: 0x54400036  bnel        $v0, $zero, . + 4 + (0x36 << 2)
    ctx->pc = 0x20CF58u;
    {
        const bool branch_taken_0x20cf58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20cf58) {
            ctx->pc = 0x20CF5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20CF58u;
            // 0x20cf5c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20D034u;
            goto label_20d034;
        }
    }
    ctx->pc = 0x20CF60u;
    // 0x20cf60: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20cf60u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20cf64: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x20cf64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x20cf68: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x20cf68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20cf6c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x20cf6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20cf70: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20cf70u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20cf74: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20CF74u;
    SET_GPR_U32(ctx, 31, 0x20CF7Cu);
    ctx->pc = 0x20CF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20CF74u;
    // 0x20cf78: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20CF74u, 0x20CF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20CF7Cu;
label_20cf7c:
    // 0x20cf7c: 0x5440002d  bnel        $v0, $zero, . + 4 + (0x2D << 2)
    ctx->pc = 0x20CF7Cu;
    {
        const bool branch_taken_0x20cf7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20cf7c) {
            ctx->pc = 0x20CF80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20CF7Cu;
            // 0x20cf80: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20D034u;
            goto label_20d034;
        }
    }
    ctx->pc = 0x20CF84u;
    // 0x20cf84: 0x8e040034  lw          $a0, 0x34($s0)
    ctx->pc = 0x20cf84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x20cf88: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x20cf88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20cf8c: 0xc0838ae  jal         func_20E2B8
    ctx->pc = 0x20CF8Cu;
    SET_GPR_U32(ctx, 31, 0x20CF94u);
    ctx->pc = 0x20CF90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20CF8Cu;
    // 0x20cf90: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E2B8u, 0x20CF8Cu, 0x20CF94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20CF94u;
label_20cf94:
    // 0x20cf94: 0x54400027  bnel        $v0, $zero, . + 4 + (0x27 << 2)
    ctx->pc = 0x20CF94u;
    {
        const bool branch_taken_0x20cf94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20cf94) {
            ctx->pc = 0x20CF98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20CF94u;
            // 0x20cf98: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20D034u;
            goto label_20d034;
        }
    }
    ctx->pc = 0x20CF9Cu;
    // 0x20cf9c: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20cf9cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20cfa0: 0x8e040034  lw          $a0, 0x34($s0)
    ctx->pc = 0x20cfa0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x20cfa4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x20cfa4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20cfa8: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x20cfa8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20cfac: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20cfacu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20cfb0: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20CFB0u;
    SET_GPR_U32(ctx, 31, 0x20CFB8u);
    ctx->pc = 0x20CFB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20CFB0u;
    // 0x20cfb4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20CFB0u, 0x20CFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20CFB8u;
label_20cfb8:
    // 0x20cfb8: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x20CFB8u;
    {
        const bool branch_taken_0x20cfb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20CFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CFB8u;
        // 0x20cfbc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20cfb8) {
            ctx->pc = 0x20D034u;
            goto label_20d034;
        }
    }
    ctx->pc = 0x20CFC0u;
label_20cfc0:
    // 0x20cfc0: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x20cfc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x20cfc4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x20cfc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20cfc8: 0xc0838ae  jal         func_20E2B8
    ctx->pc = 0x20CFC8u;
    SET_GPR_U32(ctx, 31, 0x20CFD0u);
    ctx->pc = 0x20CFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20CFC8u;
    // 0x20cfcc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E2B8u, 0x20CFC8u, 0x20CFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20CFD0u;
label_20cfd0:
    // 0x20cfd0: 0x54400018  bnel        $v0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x20CFD0u;
    {
        const bool branch_taken_0x20cfd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20cfd0) {
            ctx->pc = 0x20CFD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20CFD0u;
            // 0x20cfd4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20D034u;
            goto label_20d034;
        }
    }
    ctx->pc = 0x20CFD8u;
    // 0x20cfd8: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20cfd8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20cfdc: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x20cfdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x20cfe0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x20cfe0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20cfe4: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x20cfe4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20cfe8: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20cfe8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20cfec: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20CFECu;
    SET_GPR_U32(ctx, 31, 0x20CFF4u);
    ctx->pc = 0x20CFF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20CFECu;
    // 0x20cff0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20CFECu, 0x20CFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20CFF4u;
label_20cff4:
    // 0x20cff4: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x20CFF4u;
    {
        const bool branch_taken_0x20cff4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20cff4) {
            ctx->pc = 0x20CFF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20CFF4u;
            // 0x20cff8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20D034u;
            goto label_20d034;
        }
    }
    ctx->pc = 0x20CFFCu;
    // 0x20cffc: 0x8e040034  lw          $a0, 0x34($s0)
    ctx->pc = 0x20cffcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x20d000: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x20d000u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d004: 0xc0838ae  jal         func_20E2B8
    ctx->pc = 0x20D004u;
    SET_GPR_U32(ctx, 31, 0x20D00Cu);
    ctx->pc = 0x20D008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20D004u;
    // 0x20d008: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E2B8u, 0x20D004u, 0x20D00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20D00Cu;
label_20d00c:
    // 0x20d00c: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x20D00Cu;
    {
        const bool branch_taken_0x20d00c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20d00c) {
            ctx->pc = 0x20D010u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20D00Cu;
            // 0x20d010: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20D034u;
            goto label_20d034;
        }
    }
    ctx->pc = 0x20D014u;
    // 0x20d014: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20d014u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20d018: 0x8e040034  lw          $a0, 0x34($s0)
    ctx->pc = 0x20d018u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x20d01c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x20d01cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d020: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x20d020u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20d024: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20d024u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20d028: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20D028u;
    SET_GPR_U32(ctx, 31, 0x20D030u);
    ctx->pc = 0x20D02Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20D028u;
    // 0x20d02c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20D028u, 0x20D030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20D030u;
label_20d030:
    // 0x20d030: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x20d030u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_20d034:
    // 0x20d034: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x20d034u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20d038: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x20d038u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20d03c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x20d03cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20d040: 0x3e00008  jr          $ra
    ctx->pc = 0x20D040u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20D044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D040u;
        // 0x20d044: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20D040u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20D048u;
}
