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

// Function: sub_007DA0F8
// Address: 0x7da0f8 - 0x7da228
void sub_007DA0F8_0x7da0f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DA0F8_0x7da0f8");
#endif

    switch (ctx->pc) {
        case 0x7da134u: goto label_7da134;
        case 0x7da140u: goto label_7da140;
        case 0x7da14cu: goto label_7da14c;
        case 0x7da170u: goto label_7da170;
        default: break;
    }

    ctx->pc = 0x7da0f8u;

    // 0x7da0f8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7da0f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x7da0fc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x7da0fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x7da100: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x7da100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x7da104: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x7da104u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7da108: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x7da108u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7da10c: 0x8f841e58  lw          $a0, 0x1E58($gp)
    ctx->pc = 0x7da10cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7768)));
    // 0x7da110: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x7da110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x7da114: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7da114u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7da118: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x7da118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x7da11c: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x7da11cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x7da120: 0x24120030  addiu       $s2, $zero, 0x30
    ctx->pc = 0x7da120u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x7da124: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x7da124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x7da128: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7da128u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7da12c: 0xc1eceae  jal         func_7B3AB8
    ctx->pc = 0x7DA12Cu;
    SET_GPR_U32(ctx, 31, 0x7DA134u);
    ctx->pc = 0x7DA130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DA12Cu;
    // 0x7da130: 0x3c15007e  lui         $s5, 0x7E (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)126 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3AB8u, 0x7DA12Cu, 0x7DA134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DA134u;
label_7da134:
    // 0x7da134: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7DA134u;
    {
        const bool branch_taken_0x7da134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DA138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DA134u;
        // 0x7da138: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7da134) {
            ctx->pc = 0x7DA150u;
            goto label_7da150;
        }
    }
    ctx->pc = 0x7DA13Cu;
    // 0x7da13c: 0x0  nop
    ctx->pc = 0x7da13cu;
    // NOP
label_7da140:
    // 0x7da140: 0x8f841e58  lw          $a0, 0x1E58($gp)
    ctx->pc = 0x7da140u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7768)));
    // 0x7da144: 0xc1ecf2a  jal         func_7B3CA8
    ctx->pc = 0x7DA144u;
    SET_GPR_U32(ctx, 31, 0x7DA14Cu);
    ctx->pc = 0x7DA148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DA144u;
    // 0x7da148: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3CA8u, 0x7DA144u, 0x7DA14Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DA14Cu;
label_7da14c:
    // 0x7da14c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7da14cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7da150:
    // 0x7da150: 0x1220000f  beqz        $s1, . + 4 + (0xF << 2)
    ctx->pc = 0x7DA150u;
    {
        const bool branch_taken_0x7da150 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DA154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DA150u;
        // 0x7da154: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7da150) {
            ctx->pc = 0x7DA190u;
            goto label_7da190;
        }
    }
    ctx->pc = 0x7DA158u;
    // 0x7da158: 0x8e30000c  lw          $s0, 0xC($s1)
    ctx->pc = 0x7da158u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x7da15c: 0x24070030  addiu       $a3, $zero, 0x30
    ctx->pc = 0x7da15cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x7da160: 0x26a8a0d8  addiu       $t0, $s5, -0x5F28
    ctx->pc = 0x7da160u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 21), 4294942936));
    // 0x7da164: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x7da164u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7da168: 0xc1ee2c4  jal         func_7B8B10
    ctx->pc = 0x7DA168u;
    SET_GPR_U32(ctx, 31, 0x7DA170u);
    ctx->pc = 0x7DA16Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DA168u;
    // 0x7da16c: 0x2605000c  addiu       $a1, $s0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B8B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B8B10u, 0x7DA168u, 0x7DA170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DA170u;
label_7da170:
    // 0x7da170: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x7DA170u;
    {
        const bool branch_taken_0x7da170 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DA174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DA170u;
        // 0x7da174: 0x2442fff4  addiu       $v0, $v0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7da170) {
            ctx->pc = 0x7DA140u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7da140;
        }
    }
    ctx->pc = 0x7DA178u;
    // 0x7da178: 0x52400001  beql        $s2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7DA178u;
    {
        const bool branch_taken_0x7da178 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x7da178) {
            ctx->pc = 0x7DA17Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DA178u;
            // 0x7da17c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DA180u;
            goto label_7da180;
        }
    }
    ctx->pc = 0x7DA180u;
label_7da180:
    // 0x7da180: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x7da180u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x7da184: 0x52001b  divu        $zero, $v0, $s2
    ctx->pc = 0x7da184u;
    { uint32_t divisor = GPR_U32(ctx, 18); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x7da188: 0x1012  mflo        $v0
    ctx->pc = 0x7da188u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x7da18c: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x7da18cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
label_7da190:
    // 0x7da190: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7da190u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7da194: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x7da194u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7da198: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x7da198u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7da19c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x7da19cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7da1a0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x7da1a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7da1a4: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x7da1a4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7da1a8: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x7da1a8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7da1ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7da1acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7da1b0: 0x3e00008  jr          $ra
    ctx->pc = 0x7DA1B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DA1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DA1B0u;
        // 0x7da1b4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DA1B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DA1B8u;
    // 0x7da1b8: 0x94860000  lhu         $a2, 0x0($a0)
    ctx->pc = 0x7da1b8u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7da1bc: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x7da1bcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7da1c0: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x7da1c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x7da1c4: 0x54400015  bnel        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x7DA1C4u;
    {
        const bool branch_taken_0x7da1c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7da1c4) {
            ctx->pc = 0x7DA1C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DA1C4u;
            // 0x7da1c8: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DA21Cu;
            goto label_7da21c;
        }
    }
    ctx->pc = 0x7DA1CCu;
    // 0x7da1cc: 0xc3102b  sltu        $v0, $a2, $v1
    ctx->pc = 0x7da1ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x7da1d0: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x7DA1D0u;
    {
        const bool branch_taken_0x7da1d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DA1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DA1D0u;
        // 0x7da1d4: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7da1d0) {
            ctx->pc = 0x7DA21Cu;
            goto label_7da21c;
        }
    }
    ctx->pc = 0x7DA1D8u;
    // 0x7da1d8: 0x94860002  lhu         $a2, 0x2($a0)
    ctx->pc = 0x7da1d8u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x7da1dc: 0x94a30002  lhu         $v1, 0x2($a1)
    ctx->pc = 0x7da1dcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x7da1e0: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x7da1e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x7da1e4: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x7DA1E4u;
    {
        const bool branch_taken_0x7da1e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7da1e4) {
            ctx->pc = 0x7DA1E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DA1E4u;
            // 0x7da1e8: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DA21Cu;
            goto label_7da21c;
        }
    }
    ctx->pc = 0x7DA1ECu;
    // 0x7da1ec: 0xc3102b  sltu        $v0, $a2, $v1
    ctx->pc = 0x7da1ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x7da1f0: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7DA1F0u;
    {
        const bool branch_taken_0x7da1f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DA1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DA1F0u;
        // 0x7da1f4: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7da1f0) {
            ctx->pc = 0x7DA21Cu;
            goto label_7da21c;
        }
    }
    ctx->pc = 0x7DA1F8u;
    // 0x7da1f8: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x7da1f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x7da1fc: 0x8ca40004  lw          $a0, 0x4($a1)
    ctx->pc = 0x7da1fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x7da200: 0x83102b  sltu        $v0, $a0, $v1
    ctx->pc = 0x7da200u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x7da204: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7DA204u;
    {
        const bool branch_taken_0x7da204 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DA208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DA204u;
        // 0x7da208: 0x64102b  sltu        $v0, $v1, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7da204) {
            ctx->pc = 0x7DA214u;
            goto label_7da214;
        }
    }
    ctx->pc = 0x7DA20Cu;
    // 0x7da20c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7DA20Cu;
    {
        const bool branch_taken_0x7da20c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DA210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DA20Cu;
        // 0x7da210: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7da20c) {
            ctx->pc = 0x7DA21Cu;
            goto label_7da21c;
        }
    }
    ctx->pc = 0x7DA214u;
label_7da214:
    // 0x7da214: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x7da214u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7da218: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x7da218u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_7da21c:
    // 0x7da21c: 0x3e00008  jr          $ra
    ctx->pc = 0x7DA21Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DA220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DA21Cu;
        // 0x7da220: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DA21Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DA224u;
    // 0x7da224: 0x0  nop
    ctx->pc = 0x7da224u;
    // NOP
}
