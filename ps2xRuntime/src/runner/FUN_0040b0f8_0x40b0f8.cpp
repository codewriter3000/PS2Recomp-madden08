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

// Function: FUN_0040b0f8
// Address: 0x40b0f8 - 0x40b1c8
void FUN_0040b0f8_0x40b0f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0040b0f8_0x40b0f8");
#endif

    switch (ctx->pc) {
        case 0x40b120u: goto label_40b120;
        case 0x40b134u: goto label_40b134;
        case 0x40b158u: goto label_40b158;
        case 0x40b194u: goto label_40b194;
        default: break;
    }

    ctx->pc = 0x40b0f8u;

    // 0x40b0f8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x40b0f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x40b0fc: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x40b0fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x40b100: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x40b100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x40b104: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x40b104u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40b108: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x40b108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x40b10c: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x40b10cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40b110: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x40b110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x40b114: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x40b114u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x40b118: 0xc102bc8  jal         func_40AF20
    ctx->pc = 0x40B118u;
    SET_GPR_U32(ctx, 31, 0x40B120u);
    ctx->pc = 0x40B11Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40B118u;
    // 0x40b11c: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40AF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40AF20u, 0x40B118u, 0x40B120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40B120u;
label_40b120:
    // 0x40b120: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x40b120u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40b124: 0x12000020  beqz        $s0, . + 4 + (0x20 << 2)
    ctx->pc = 0x40B124u;
    {
        const bool branch_taken_0x40b124 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x40B128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B124u;
        // 0x40b128: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40b124) {
            ctx->pc = 0x40B1A8u;
            goto label_40b1a8;
        }
    }
    ctx->pc = 0x40B12Cu;
    // 0x40b12c: 0xc102bfa  jal         func_40AFE8
    ctx->pc = 0x40B12Cu;
    SET_GPR_U32(ctx, 31, 0x40B134u);
    ctx->pc = 0x40B130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40B12Cu;
    // 0x40b130: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40AFE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40AFE8u, 0x40B12Cu, 0x40B134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40B134u;
label_40b134:
    // 0x40b134: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x40b134u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40b138: 0x1a400013  blez        $s2, . + 4 + (0x13 << 2)
    ctx->pc = 0x40B138u;
    {
        const bool branch_taken_0x40b138 = (GPR_S32(ctx, 18) <= 0);
        ctx->pc = 0x40B13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B138u;
        // 0x40b13c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40b138) {
            ctx->pc = 0x40B188u;
            goto label_40b188;
        }
    }
    ctx->pc = 0x40B140u;
    // 0x40b140: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x40b140u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x40b144: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x40B144u;
    {
        const bool branch_taken_0x40b144 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40B148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B144u;
        // 0x40b148: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40b144) {
            ctx->pc = 0x40B18Cu;
            goto label_40b18c;
        }
    }
    ctx->pc = 0x40B14Cu;
    // 0x40b14c: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x40b14cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x40b150: 0x24473700  addiu       $a3, $v0, 0x3700
    ctx->pc = 0x40b150u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 14080));
    // 0x40b154: 0xc71021  addu        $v0, $a2, $a3
    ctx->pc = 0x40b154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
label_40b158:
    // 0x40b158: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x40b158u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x40b15c: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x40b15cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x40b160: 0x2662821  addu        $a1, $s3, $a2
    ctx->pc = 0x40b160u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 6)));
    // 0x40b164: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x40b164u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x40b168: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x40b168u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x40b16c: 0x641826  xor         $v1, $v1, $a0
    ctx->pc = 0x40b16cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 4));
    // 0x40b170: 0xd2102a  slt         $v0, $a2, $s2
    ctx->pc = 0x40b170u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x40b174: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x40B174u;
    {
        const bool branch_taken_0x40b174 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40B178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B174u;
        // 0x40b178: 0xa0a30000  sb          $v1, 0x0($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40b174) {
            ctx->pc = 0x40B188u;
            goto label_40b188;
        }
    }
    ctx->pc = 0x40B17Cu;
    // 0x40b17c: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x40b17cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x40b180: 0x5440fff5  bnel        $v0, $zero, . + 4 + (-0xB << 2)
    ctx->pc = 0x40B180u;
    {
        const bool branch_taken_0x40b180 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x40b180) {
            ctx->pc = 0x40B184u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40B180u;
            // 0x40b184: 0xc71021  addu        $v0, $a2, $a3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40B158u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_40b158;
        }
    }
    ctx->pc = 0x40B188u;
label_40b188:
    // 0x40b188: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x40b188u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_40b18c:
    // 0x40b18c: 0xc102c1a  jal         func_40B068
    ctx->pc = 0x40B18Cu;
    SET_GPR_U32(ctx, 31, 0x40B194u);
    ctx->pc = 0x40B190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40B18Cu;
    // 0x40b190: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40B068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40B068u, 0x40B18Cu, 0x40B194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40B194u;
label_40b194:
    // 0x40b194: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x40b194u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x40b198: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x40b198u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x40b19c: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x40b19cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x40b1a0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x40B1A0u;
    {
        const bool branch_taken_0x40b1a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40B1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B1A0u;
        // 0x40b1a4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40b1a0) {
            ctx->pc = 0x40B1ACu;
            goto label_40b1ac;
        }
    }
    ctx->pc = 0x40B1A8u;
label_40b1a8:
    // 0x40b1a8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x40b1a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_40b1ac:
    // 0x40b1ac: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x40b1acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x40b1b0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x40b1b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x40b1b4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x40b1b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x40b1b8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x40b1b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x40b1bc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x40b1bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x40b1c0: 0x3e00008  jr          $ra
    ctx->pc = 0x40B1C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40B1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B1C0u;
        // 0x40b1c4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40B1C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40B1C8u;
}
