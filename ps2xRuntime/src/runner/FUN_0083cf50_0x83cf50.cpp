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

// Function: FUN_0083cf50
// Address: 0x83cf50 - 0x83d018
void FUN_0083cf50_0x83cf50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0083cf50_0x83cf50");
#endif

    switch (ctx->pc) {
        case 0x83cf84u: goto label_83cf84;
        case 0x83cf98u: goto label_83cf98;
        case 0x83cfa0u: goto label_83cfa0;
        case 0x83cfd0u: goto label_83cfd0;
        case 0x83cffcu: goto label_83cffc;
        default: break;
    }

    ctx->pc = 0x83cf50u;

    // 0x83cf50: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x83cf50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x83cf54: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x83cf54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83cf58: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x83cf58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x83cf5c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x83cf5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83cf60: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x83cf60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83cf64: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x83cf64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x83cf68: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x83cf68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x83cf6c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x83cf6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83cf70: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x83cf70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x83cf74: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x83cf74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83cf78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83cf78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x83cf7c: 0xc20f406  jal         func_83D018
    ctx->pc = 0x83CF7Cu;
    SET_GPR_U32(ctx, 31, 0x83CF84u);
    ctx->pc = 0x83CF80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83CF7Cu;
    // 0x83cf80: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83D018u, 0x83CF7Cu, 0x83CF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83CF84u;
label_83cf84:
    // 0x83cf84: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x83cf84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83cf88: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x83cf88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x83cf8c: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x83CF8Cu;
    {
        const bool branch_taken_0x83cf8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83CF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83CF8Cu;
        // 0x83cf90: 0x24130003  addiu       $s3, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83cf8c) {
            ctx->pc = 0x83CFF4u;
            goto label_83cff4;
        }
    }
    ctx->pc = 0x83CF94u;
    // 0x83cf94: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x83cf94u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_83cf98:
    // 0x83cf98: 0xc20f47c  jal         func_83D1F0
    ctx->pc = 0x83CF98u;
    SET_GPR_U32(ctx, 31, 0x83CFA0u);
    ctx->pc = 0x83CF9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83CF98u;
    // 0x83cf9c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83D1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83D1F0u, 0x83CF98u, 0x83CFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83CFA0u;
label_83cfa0:
    // 0x83cfa0: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x83cfa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x83cfa4: 0x2c620003  sltiu       $v0, $v1, 0x3
    ctx->pc = 0x83cfa4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x83cfa8: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x83CFA8u;
    {
        const bool branch_taken_0x83cfa8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x83cfa8) {
            ctx->pc = 0x83CFACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83CFA8u;
            // 0x83cfac: 0x8e020014  lw          $v0, 0x14($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83CFECu;
            goto label_83cfec;
        }
    }
    ctx->pc = 0x83CFB0u;
    // 0x83cfb0: 0x5473000e  bnel        $v1, $s3, . + 4 + (0xE << 2)
    ctx->pc = 0x83CFB0u;
    {
        const bool branch_taken_0x83cfb0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 19));
        if (branch_taken_0x83cfb0) {
            ctx->pc = 0x83CFB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83CFB0u;
            // 0x83cfb4: 0x8e020014  lw          $v0, 0x14($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83CFECu;
            goto label_83cfec;
        }
    }
    ctx->pc = 0x83CFB8u;
    // 0x83cfb8: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x83cfb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x83cfbc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x83cfbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83cfc0: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x83cfc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x83cfc4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x83cfc4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83cfc8: 0xc1f1e52  jal         func_7C7948
    ctx->pc = 0x83CFC8u;
    SET_GPR_U32(ctx, 31, 0x83CFD0u);
    ctx->pc = 0x83CFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83CFC8u;
    // 0x83cfcc: 0x52840  sll         $a1, $a1, 1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7948u, 0x83CFC8u, 0x83CFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83CFD0u;
label_83cfd0:
    // 0x83cfd0: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x83cfd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x83cfd4: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x83cfd4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x83cfd8: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x83cfd8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x83cfdc: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x83cfdcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x83cfe0: 0xa2120018  sb          $s2, 0x18($s0)
    ctx->pc = 0x83cfe0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 18));
    // 0x83cfe4: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x83cfe4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x83cfe8: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x83cfe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_83cfec:
    // 0x83cfec: 0x1040ffea  beqz        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x83CFECu;
    {
        const bool branch_taken_0x83cfec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x83cfec) {
            ctx->pc = 0x83CF98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83cf98;
        }
    }
    ctx->pc = 0x83CFF4u;
label_83cff4:
    // 0x83cff4: 0xc20f4a0  jal         func_83D280
    ctx->pc = 0x83CFF4u;
    SET_GPR_U32(ctx, 31, 0x83CFFCu);
    ctx->pc = 0x83CFF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83CFF4u;
    // 0x83cff8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83D280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83D280u, 0x83CFF4u, 0x83CFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83CFFCu;
label_83cffc:
    // 0x83cffc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x83cffcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x83d000: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x83d000u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x83d004: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x83d004u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x83d008: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x83d008u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x83d00c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83d00cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x83d010: 0x3e00008  jr          $ra
    ctx->pc = 0x83D010u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83D014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D010u;
        // 0x83d014: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83D010u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83D018u;
}
