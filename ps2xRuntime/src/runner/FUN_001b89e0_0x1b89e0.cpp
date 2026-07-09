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

// Function: FUN_001b89e0
// Address: 0x1b89e0 - 0x1b8b30
void FUN_001b89e0_0x1b89e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001b89e0_0x1b89e0");
#endif

    switch (ctx->pc) {
        case 0x1b8a00u: goto label_1b8a00;
        case 0x1b8a08u: goto label_1b8a08;
        case 0x1b8a2cu: goto label_1b8a2c;
        case 0x1b8a4cu: goto label_1b8a4c;
        case 0x1b8aa0u: goto label_1b8aa0;
        case 0x1b8aa8u: goto label_1b8aa8;
        case 0x1b8ab0u: goto label_1b8ab0;
        case 0x1b8ae0u: goto label_1b8ae0;
        case 0x1b8ae8u: goto label_1b8ae8;
        case 0x1b8afcu: goto label_1b8afc;
        default: break;
    }

    ctx->pc = 0x1b89e0u;

    // 0x1b89e0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1b89e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1b89e4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x1b89e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x1b89e8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x1b89e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x1b89ec: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1b89ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1b89f0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x1b89f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x1b89f4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1b89f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1b89f8: 0xc19463a  jal         func_6518E8
    ctx->pc = 0x1B89F8u;
    SET_GPR_U32(ctx, 31, 0x1B8A00u);
    ctx->pc = 0x6518E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6518E8u, 0x1B89F8u, 0x1B8A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8A00u;
label_1b8a00:
    // 0x1b8a00: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1B8A00u;
    SET_GPR_U32(ctx, 31, 0x1B8A08u);
    ctx->pc = 0x1B8A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8A00u;
    // 0x1b8a04: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1B8A00u, 0x1B8A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8A08u;
label_1b8a08:
    // 0x1b8a08: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1b8a08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1b8a0c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1b8a0cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8a10: 0x24a5e3c0  addiu       $a1, $a1, -0x1C40
    ctx->pc = 0x1b8a10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960064));
    // 0x1b8a14: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b8a14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8a18: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1b8a18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8a1c: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x1b8a1cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x1b8a20: 0x37a80008  ori         $t0, $sp, 0x8
    ctx->pc = 0x1b8a20u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x1b8a24: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B8A24u;
    SET_GPR_U32(ctx, 31, 0x1B8A2Cu);
    ctx->pc = 0x1B8A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8A24u;
    // 0x1b8a28: 0x37a9000c  ori         $t1, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B8A24u, 0x1B8A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8A2Cu;
label_1b8a2c:
    // 0x1b8a2c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1b8a2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8a30: 0x16200037  bnez        $s1, . + 4 + (0x37 << 2)
    ctx->pc = 0x1B8A30u;
    {
        const bool branch_taken_0x1b8a30 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B8A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8A30u;
        // 0x1b8a34: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8a30) {
            ctx->pc = 0x1B8B10u;
            goto label_1b8b10;
        }
    }
    ctx->pc = 0x1B8A38u;
    // 0x1b8a38: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1b8a38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1b8a3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b8a3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8a40: 0x24a5e418  addiu       $a1, $a1, -0x1BE8
    ctx->pc = 0x1b8a40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960152));
    // 0x1b8a44: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B8A44u;
    SET_GPR_U32(ctx, 31, 0x1B8A4Cu);
    ctx->pc = 0x1B8A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8A44u;
    // 0x1b8a48: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B8A44u, 0x1B8A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8A4Cu;
label_1b8a4c:
    // 0x1b8a4c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1b8a4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8a50: 0x16200030  bnez        $s1, . + 4 + (0x30 << 2)
    ctx->pc = 0x1B8A50u;
    {
        const bool branch_taken_0x1b8a50 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B8A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8A50u;
        // 0x1b8a54: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8a50) {
            ctx->pc = 0x1B8B14u;
            goto label_1b8b14;
        }
    }
    ctx->pc = 0x1B8A58u;
    // 0x1b8a58: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x1b8a58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1b8a5c: 0x38420019  xori        $v0, $v0, 0x19
    ctx->pc = 0x1b8a5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)25);
    // 0x1b8a60: 0x1440002c  bnez        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x1B8A60u;
    {
        const bool branch_taken_0x1b8a60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B8A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8A60u;
        // 0x1b8a64: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8a60) {
            ctx->pc = 0x1B8B14u;
            goto label_1b8b14;
        }
    }
    ctx->pc = 0x1B8A68u;
    // 0x1b8a68: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1b8a68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b8a6c: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x1b8a6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1b8a70: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x1b8a70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b8a74: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x1b8a74u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1b8a78: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1B8A78u;
    {
        const bool branch_taken_0x1b8a78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8a78) {
            ctx->pc = 0x1B8A7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B8A78u;
            // 0x1b8a7c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B8A80u;
            goto label_1b8a80;
        }
    }
    ctx->pc = 0x1B8A80u;
label_1b8a80:
    // 0x1b8a80: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x1b8a80u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1b8a84: 0x1012  mflo        $v0
    ctx->pc = 0x1b8a84u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1b8a88: 0x2c42003c  sltiu       $v0, $v0, 0x3C
    ctx->pc = 0x1b8a88u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
    // 0x1b8a8c: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x1B8A8Cu;
    {
        const bool branch_taken_0x1b8a8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B8A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8A8Cu;
        // 0x1b8a90: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8a8c) {
            ctx->pc = 0x1B8B14u;
            goto label_1b8b14;
        }
    }
    ctx->pc = 0x1B8A94u;
    // 0x1b8a94: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x1b8a94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x1b8a98: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1B8A98u;
    {
        const bool branch_taken_0x1b8a98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8A98u;
        // 0x1b8a9c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8a98) {
            ctx->pc = 0x1B8AC8u;
            goto label_1b8ac8;
        }
    }
    ctx->pc = 0x1B8AA0u;
label_1b8aa0:
    // 0x1b8aa0: 0xc194700  jal         func_651C00
    ctx->pc = 0x1B8AA0u;
    SET_GPR_U32(ctx, 31, 0x1B8AA8u);
    ctx->pc = 0x1B8AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8AA0u;
    // 0x1b8aa4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x1B8AA0u, 0x1B8AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8AA8u;
label_1b8aa8:
    // 0x1b8aa8: 0xc06e01e  jal         func_1B8078
    ctx->pc = 0x1B8AA8u;
    SET_GPR_U32(ctx, 31, 0x1B8AB0u);
    ctx->pc = 0x1B8AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8AA8u;
    // 0x1b8aac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B8078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B8078u, 0x1B8AA8u, 0x1B8AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8AB0u;
label_1b8ab0:
    // 0x1b8ab0: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1b8ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1b8ab4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1b8ab4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8ab8: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x1b8ab8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1b8abc: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x1b8abcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x1b8ac0: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1B8AC0u;
    {
        const bool branch_taken_0x1b8ac0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b8ac0) {
            ctx->pc = 0x1B8AA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b8aa0;
        }
    }
    ctx->pc = 0x1B8AC8u;
label_1b8ac8:
    // 0x1b8ac8: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x1b8ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1b8acc: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1B8ACCu;
    {
        const bool branch_taken_0x1b8acc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8ACCu;
        // 0x1b8ad0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8acc) {
            ctx->pc = 0x1B8B14u;
            goto label_1b8b14;
        }
    }
    ctx->pc = 0x1B8AD4u;
    // 0x1b8ad4: 0x1260000f  beqz        $s3, . + 4 + (0xF << 2)
    ctx->pc = 0x1B8AD4u;
    {
        const bool branch_taken_0x1b8ad4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8AD4u;
        // 0x1b8ad8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8ad4) {
            ctx->pc = 0x1B8B14u;
            goto label_1b8b14;
        }
    }
    ctx->pc = 0x1B8ADCu;
    // 0x1b8adc: 0x0  nop
    ctx->pc = 0x1b8adcu;
    // NOP
label_1b8ae0:
    // 0x1b8ae0: 0xc194668  jal         func_6519A0
    ctx->pc = 0x1B8AE0u;
    SET_GPR_U32(ctx, 31, 0x1B8AE8u);
    ctx->pc = 0x1B8AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8AE0u;
    // 0x1b8ae4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6519A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6519A0u, 0x1B8AE0u, 0x1B8AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8AE8u;
label_1b8ae8:
    // 0x1b8ae8: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x1b8ae8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b8aec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b8aecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8af0: 0x52842  srl         $a1, $a1, 1
    ctx->pc = 0x1b8af0u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x1b8af4: 0xc06e0a8  jal         func_1B82A0
    ctx->pc = 0x1B8AF4u;
    SET_GPR_U32(ctx, 31, 0x1B8AFCu);
    ctx->pc = 0x1B8AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8AF4u;
    // 0x1b8af8: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B82A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B82A0u, 0x1B8AF4u, 0x1B8AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8AFCu;
label_1b8afc:
    // 0x1b8afc: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1b8afcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1b8b00: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x1b8b00u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1b8b04: 0x213102b  sltu        $v0, $s0, $s3
    ctx->pc = 0x1b8b04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x1b8b08: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x1B8B08u;
    {
        const bool branch_taken_0x1b8b08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b8b08) {
            ctx->pc = 0x1B8AE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b8ae0;
        }
    }
    ctx->pc = 0x1B8B10u;
label_1b8b10:
    // 0x1b8b10: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1b8b10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1b8b14:
    // 0x1b8b14: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x1b8b14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1b8b18: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x1b8b18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1b8b1c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x1b8b1cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b8b20: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1b8b20u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b8b24: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1b8b24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b8b28: 0x3e00008  jr          $ra
    ctx->pc = 0x1B8B28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B8B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8B28u;
        // 0x1b8b2c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B8B28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B8B30u;
}
