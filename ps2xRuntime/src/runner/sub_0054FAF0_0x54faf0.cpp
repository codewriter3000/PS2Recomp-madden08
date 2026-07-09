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

// Function: sub_0054FAF0
// Address: 0x54faf0 - 0x54fc30
void sub_0054FAF0_0x54faf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0054FAF0_0x54faf0");
#endif

    switch (ctx->pc) {
        case 0x54fb28u: goto label_54fb28;
        case 0x54fb48u: goto label_54fb48;
        case 0x54fb60u: goto label_54fb60;
        case 0x54fb74u: goto label_54fb74;
        case 0x54fbb0u: goto label_54fbb0;
        case 0x54fbc0u: goto label_54fbc0;
        case 0x54fbd8u: goto label_54fbd8;
        case 0x54fbfcu: goto label_54fbfc;
        default: break;
    }

    ctx->pc = 0x54faf0u;

    // 0x54faf0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x54faf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x54faf4: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x54faf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x54faf8: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x54faf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x54fafc: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x54fafcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54fb00: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x54fb00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x54fb04: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x54fb04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x54fb08: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x54fb08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x54fb0c: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x54fb0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x54fb10: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x54fb10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x54fb14: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x54fb14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x54fb18: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x54fb18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x54fb1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x54fb1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x54fb20: 0xc1d3e88  jal         func_74FA20
    ctx->pc = 0x54FB20u;
    SET_GPR_U32(ctx, 31, 0x54FB28u);
    ctx->pc = 0x54FB24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54FB20u;
    // 0x54fb24: 0xa0b02d  daddu       $s6, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FA20u, 0x54FB20u, 0x54FB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54FB28u;
label_54fb28:
    // 0x54fb28: 0x56b6001b  bnel        $s5, $s6, . + 4 + (0x1B << 2)
    ctx->pc = 0x54FB28u;
    {
        const bool branch_taken_0x54fb28 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 22));
        if (branch_taken_0x54fb28) {
            ctx->pc = 0x54FB2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x54FB28u;
            // 0x54fb2c: 0x8eb70008  lw          $s7, 0x8($s5) (Delay Slot)
            SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x54FB98u;
            goto label_54fb98;
        }
    }
    ctx->pc = 0x54FB30u;
    // 0x54fb30: 0x8ed20008  lw          $s2, 0x8($s6)
    ctx->pc = 0x54fb30u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
    // 0x54fb34: 0x1240002f  beqz        $s2, . + 4 + (0x2F << 2)
    ctx->pc = 0x54FB34u;
    {
        const bool branch_taken_0x54fb34 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x54FB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54FB34u;
        // 0x54fb38: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54fb34) {
            ctx->pc = 0x54FBF4u;
            goto label_54fbf4;
        }
    }
    ctx->pc = 0x54FB3Cu;
    // 0x54fb3c: 0x24160030  addiu       $s6, $zero, 0x30
    ctx->pc = 0x54fb3cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x54fb40: 0x24710001  addiu       $s1, $v1, 0x1
    ctx->pc = 0x54fb40u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x54fb44: 0x0  nop
    ctx->pc = 0x54fb44u;
    // NOP
label_54fb48:
    // 0x54fb48: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x54fb48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x54fb4c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x54FB4Cu;
    {
        const bool branch_taken_0x54fb4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54FB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54FB4Cu;
        // 0x54fb50: 0x220a02d  daddu       $s4, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54fb4c) {
            ctx->pc = 0x54FB80u;
            goto label_54fb80;
        }
    }
    ctx->pc = 0x54FB54u;
    // 0x54fb54: 0x769818  mult        $s3, $v1, $s6
    ctx->pc = 0x54fb54u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 19, (int32_t)result); }
    // 0x54fb58: 0x2968018  mult        $s0, $s4, $s6
    ctx->pc = 0x54fb58u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x54fb5c: 0x8ea40000  lw          $a0, 0x0($s5)
    ctx->pc = 0x54fb5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_54fb60:
    // 0x54fb60: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x54fb60u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x54fb64: 0x902821  addu        $a1, $a0, $s0
    ctx->pc = 0x54fb64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x54fb68: 0x932021  addu        $a0, $a0, $s3
    ctx->pc = 0x54fb68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
    // 0x54fb6c: 0xc153d20  jal         func_54F480
    ctx->pc = 0x54FB6Cu;
    SET_GPR_U32(ctx, 31, 0x54FB74u);
    ctx->pc = 0x54FB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54FB6Cu;
    // 0x54fb70: 0x26100030  addiu       $s0, $s0, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54F480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54F480u, 0x54FB6Cu, 0x54FB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54FB74u;
label_54fb74:
    // 0x54fb74: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x54fb74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x54fb78: 0x5440fff9  bnel        $v0, $zero, . + 4 + (-0x7 << 2)
    ctx->pc = 0x54FB78u;
    {
        const bool branch_taken_0x54fb78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x54fb78) {
            ctx->pc = 0x54FB7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x54FB78u;
            // 0x54fb7c: 0x8ea40000  lw          $a0, 0x0($s5) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x54FB60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54fb60;
        }
    }
    ctx->pc = 0x54FB80u;
label_54fb80:
    // 0x54fb80: 0x280182d  daddu       $v1, $s4, $zero
    ctx->pc = 0x54fb80u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54fb84: 0x72102b  sltu        $v0, $v1, $s2
    ctx->pc = 0x54fb84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x54fb88: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x54FB88u;
    {
        const bool branch_taken_0x54fb88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x54FB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54FB88u;
        // 0x54fb8c: 0x24710001  addiu       $s1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54fb88) {
            ctx->pc = 0x54FB48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54fb48;
        }
    }
    ctx->pc = 0x54FB90u;
    // 0x54fb90: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x54FB90u;
    {
        const bool branch_taken_0x54fb90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x54fb90) {
            ctx->pc = 0x54FBF4u;
            goto label_54fbf4;
        }
    }
    ctx->pc = 0x54FB98u;
label_54fb98:
    // 0x54fb98: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x54fb98u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54fb9c: 0x12e00015  beqz        $s7, . + 4 + (0x15 << 2)
    ctx->pc = 0x54FB9Cu;
    {
        const bool branch_taken_0x54fb9c = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x54FBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54FB9Cu;
        // 0x54fba0: 0x8ed30008  lw          $s3, 0x8($s6) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54fb9c) {
            ctx->pc = 0x54FBF4u;
            goto label_54fbf4;
        }
    }
    ctx->pc = 0x54FBA4u;
    // 0x54fba4: 0x241e0030  addiu       $fp, $zero, 0x30
    ctx->pc = 0x54fba4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x54fba8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x54fba8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54fbac: 0x0  nop
    ctx->pc = 0x54fbacu;
    // NOP
label_54fbb0:
    // 0x54fbb0: 0x1260000c  beqz        $s3, . + 4 + (0xC << 2)
    ctx->pc = 0x54FBB0u;
    {
        const bool branch_taken_0x54fbb0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x54FBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54FBB0u;
        // 0x54fbb4: 0x24740001  addiu       $s4, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54fbb0) {
            ctx->pc = 0x54FBE4u;
            goto label_54fbe4;
        }
    }
    ctx->pc = 0x54FBB8u;
    // 0x54fbb8: 0x7e9018  mult        $s2, $v1, $fp
    ctx->pc = 0x54fbb8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 30); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 18, (int32_t)result); }
    // 0x54fbbc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x54fbbcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_54fbc0:
    // 0x54fbc0: 0x8ea40000  lw          $a0, 0x0($s5)
    ctx->pc = 0x54fbc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x54fbc4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x54fbc4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x54fbc8: 0x8ec50000  lw          $a1, 0x0($s6)
    ctx->pc = 0x54fbc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x54fbcc: 0x922021  addu        $a0, $a0, $s2
    ctx->pc = 0x54fbccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x54fbd0: 0xc153d20  jal         func_54F480
    ctx->pc = 0x54FBD0u;
    SET_GPR_U32(ctx, 31, 0x54FBD8u);
    ctx->pc = 0x54FBD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54FBD0u;
    // 0x54fbd4: 0xb12821  addu        $a1, $a1, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54F480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54F480u, 0x54FBD0u, 0x54FBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54FBD8u;
label_54fbd8:
    // 0x54fbd8: 0x213102b  sltu        $v0, $s0, $s3
    ctx->pc = 0x54fbd8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x54fbdc: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x54FBDCu;
    {
        const bool branch_taken_0x54fbdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x54FBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54FBDCu;
        // 0x54fbe0: 0x26310030  addiu       $s1, $s1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54fbdc) {
            ctx->pc = 0x54FBC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54fbc0;
        }
    }
    ctx->pc = 0x54FBE4u;
label_54fbe4:
    // 0x54fbe4: 0x280182d  daddu       $v1, $s4, $zero
    ctx->pc = 0x54fbe4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54fbe8: 0x77102b  sltu        $v0, $v1, $s7
    ctx->pc = 0x54fbe8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
    // 0x54fbec: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x54FBECu;
    {
        const bool branch_taken_0x54fbec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x54FBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54FBECu;
        // 0x54fbf0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54fbec) {
            ctx->pc = 0x54FBB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54fbb0;
        }
    }
    ctx->pc = 0x54FBF4u;
label_54fbf4:
    // 0x54fbf4: 0xc1d3e94  jal         func_74FA50
    ctx->pc = 0x54FBF4u;
    SET_GPR_U32(ctx, 31, 0x54FBFCu);
    ctx->pc = 0x74FA50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FA50u, 0x54FBF4u, 0x54FBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54FBFCu;
label_54fbfc:
    // 0x54fbfc: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x54fbfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x54fc00: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x54fc00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x54fc04: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x54fc04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x54fc08: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x54fc08u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x54fc0c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x54fc0cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x54fc10: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x54fc10u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x54fc14: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x54fc14u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x54fc18: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x54fc18u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x54fc1c: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x54fc1cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x54fc20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x54fc20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x54fc24: 0x3e00008  jr          $ra
    ctx->pc = 0x54FC24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54FC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54FC24u;
        // 0x54fc28: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54FC24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54FC2Cu;
    // 0x54fc2c: 0x0  nop
    ctx->pc = 0x54fc2cu;
    // NOP
}
