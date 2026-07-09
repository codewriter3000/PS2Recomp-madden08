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

// Function: FUN_0027c8e0
// Address: 0x27c8e0 - 0x27ca08
void FUN_0027c8e0_0x27c8e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0027c8e0_0x27c8e0");
#endif

    switch (ctx->pc) {
        case 0x27c92cu: goto label_27c92c;
        case 0x27c93cu: goto label_27c93c;
        case 0x27c970u: goto label_27c970;
        case 0x27c990u: goto label_27c990;
        case 0x27c9c0u: goto label_27c9c0;
        case 0x27c9e4u: goto label_27c9e4;
        default: break;
    }

    ctx->pc = 0x27c8e0u;

    // 0x27c8e0: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x27c8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x27c8e4: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x27c8e4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x27c8e8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x27c8e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x27c8ec: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x27c8ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x27c8f0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x27c8f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x27c8f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x27c8f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x27c8f8: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x27c8f8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27c8fc: 0x2c83000b  sltiu       $v1, $a0, 0xB
    ctx->pc = 0x27c8fcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x27c900: 0x1060003a  beqz        $v1, . + 4 + (0x3A << 2)
    ctx->pc = 0x27C900u;
    {
        const bool branch_taken_0x27c900 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x27C904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C900u;
        // 0x27c904: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c900) {
            ctx->pc = 0x27C9ECu;
            goto label_27c9ec;
        }
    }
    ctx->pc = 0x27C908u;
    // 0x27c908: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x27c908u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x27c90c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x27c90cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x27c910: 0x24420f70  addiu       $v0, $v0, 0xF70
    ctx->pc = 0x27c910u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3952));
    // 0x27c914: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x27c914u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x27c918: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x27c918u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x27c91c: 0x800008  jr          $a0
    ctx->pc = 0x27C91Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x27C924u: goto label_27c924;
            case 0x27C934u: goto label_27c934;
            case 0x27C944u: goto label_27c944;
            case 0x27C950u: goto label_27c950;
            case 0x27C978u: goto label_27c978;
            case 0x27C988u: goto label_27c988;
            case 0x27C998u: goto label_27c998;
            case 0x27C9B4u: goto label_27c9b4;
            case 0x27C9C8u: goto label_27c9c8;
            case 0x27C9ECu: goto label_27c9ec;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27C91Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x27C924u;
label_27c924:
    // 0x27c924: 0xc09ecf8  jal         func_27B3E0
    ctx->pc = 0x27C924u;
    SET_GPR_U32(ctx, 31, 0x27C92Cu);
    ctx->pc = 0x27B3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27B3E0u, 0x27C924u, 0x27C92Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27C92Cu;
label_27c92c:
    // 0x27c92c: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x27C92Cu;
    {
        const bool branch_taken_0x27c92c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27C930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C92Cu;
        // 0x27c930: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c92c) {
            ctx->pc = 0x27C9F8u;
            goto label_27c9f8;
        }
    }
    ctx->pc = 0x27C934u;
label_27c934:
    // 0x27c934: 0xc09eda0  jal         func_27B680
    ctx->pc = 0x27C934u;
    SET_GPR_U32(ctx, 31, 0x27C93Cu);
    ctx->pc = 0x27B680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27B680u, 0x27C934u, 0x27C93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27C93Cu;
label_27c93c:
    // 0x27c93c: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x27C93Cu;
    {
        const bool branch_taken_0x27c93c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27C940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C93Cu;
        // 0x27c940: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c93c) {
            ctx->pc = 0x27C9F8u;
            goto label_27c9f8;
        }
    }
    ctx->pc = 0x27C944u;
label_27c944:
    // 0x27c944: 0x8d220008  lw          $v0, 0x8($t1)
    ctx->pc = 0x27c944u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x27c948: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x27C948u;
    {
        const bool branch_taken_0x27c948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27C94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C948u;
        // 0x27c94c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c948) {
            ctx->pc = 0x27C958u;
            goto label_27c958;
        }
    }
    ctx->pc = 0x27C950u;
label_27c950:
    // 0x27c950: 0x8d220008  lw          $v0, 0x8($t1)
    ctx->pc = 0x27c950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x27c954: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x27c954u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_27c958:
    // 0x27c958: 0x8d260004  lw          $a2, 0x4($t1)
    ctx->pc = 0x27c958u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x27c95c: 0x8c480004  lw          $t0, 0x4($v0)
    ctx->pc = 0x27c95cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x27c960: 0x8c470008  lw          $a3, 0x8($v0)
    ctx->pc = 0x27c960u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x27c964: 0x8d250000  lw          $a1, 0x0($t1)
    ctx->pc = 0x27c964u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x27c968: 0xc09edd8  jal         func_27B760
    ctx->pc = 0x27C968u;
    SET_GPR_U32(ctx, 31, 0x27C970u);
    ctx->pc = 0x27C96Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27C968u;
    // 0x27c96c: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27B760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27B760u, 0x27C968u, 0x27C970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27C970u;
label_27c970:
    // 0x27c970: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x27C970u;
    {
        const bool branch_taken_0x27c970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27C974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C970u;
        // 0x27c974: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c970) {
            ctx->pc = 0x27C9F8u;
            goto label_27c9f8;
        }
    }
    ctx->pc = 0x27C978u;
label_27c978:
    // 0x27c978: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x27c978u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x27c97c: 0x8c431368  lw          $v1, 0x1368($v0)
    ctx->pc = 0x27c97cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x941368u));
    // 0x27c980: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x27C980u;
    {
        const bool branch_taken_0x27c980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27C984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C980u;
        // 0x27c984: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c980) {
            ctx->pc = 0x27C9F4u;
            goto label_27c9f4;
        }
    }
    ctx->pc = 0x27C988u;
label_27c988:
    // 0x27c988: 0xc09f098  jal         func_27C260
    ctx->pc = 0x27C988u;
    SET_GPR_U32(ctx, 31, 0x27C990u);
    ctx->pc = 0x27C98Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27C988u;
    // 0x27c98c: 0x8d240000  lw          $a0, 0x0($t1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27C260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27C260u, 0x27C988u, 0x27C990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27C990u;
label_27c990:
    // 0x27c990: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x27C990u;
    {
        const bool branch_taken_0x27c990 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27C994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C990u;
        // 0x27c994: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c990) {
            ctx->pc = 0x27C9F4u;
            goto label_27c9f4;
        }
    }
    ctx->pc = 0x27C998u;
label_27c998:
    // 0x27c998: 0x8d220000  lw          $v0, 0x0($t1)
    ctx->pc = 0x27c998u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x27c99c: 0x0  nop
    ctx->pc = 0x27c99cu;
    // NOP
    // 0x27c9a0: 0x0  nop
    ctx->pc = 0x27c9a0u;
    // NOP
    // 0x27c9a4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x27C9A4u;
    {
        const bool branch_taken_0x27c9a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x27C9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C9A4u;
        // 0x27c9a8: 0x8f82f18c  lw          $v0, -0xE74($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963596)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c9a4) {
            ctx->pc = 0x27C990u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_27c990;
        }
    }
    ctx->pc = 0x27C9ACu;
    // 0x27c9ac: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x27C9ACu;
    {
        const bool branch_taken_0x27c9ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27C9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C9ACu;
        // 0x27c9b0: 0x8f82f188  lw          $v0, -0xE78($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963592)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c9ac) {
            ctx->pc = 0x27C990u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_27c990;
        }
    }
    ctx->pc = 0x27C9B4u;
label_27c9b4:
    // 0x27c9b4: 0x8d250004  lw          $a1, 0x4($t1)
    ctx->pc = 0x27c9b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x27c9b8: 0xc09f05a  jal         func_27C168
    ctx->pc = 0x27C9B8u;
    SET_GPR_U32(ctx, 31, 0x27C9C0u);
    ctx->pc = 0x27C9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27C9B8u;
    // 0x27c9bc: 0x8d240000  lw          $a0, 0x0($t1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27C168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27C168u, 0x27C9B8u, 0x27C9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27C9C0u;
label_27c9c0:
    // 0x27c9c0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x27C9C0u;
    {
        const bool branch_taken_0x27c9c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27C9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C9C0u;
        // 0x27c9c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c9c0) {
            ctx->pc = 0x27C9F8u;
            goto label_27c9f8;
        }
    }
    ctx->pc = 0x27C9C8u;
label_27c9c8:
    // 0x27c9c8: 0x8d220008  lw          $v0, 0x8($t1)
    ctx->pc = 0x27c9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x27c9cc: 0x8d250004  lw          $a1, 0x4($t1)
    ctx->pc = 0x27c9ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x27c9d0: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x27c9d0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x27c9d4: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x27c9d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x27c9d8: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x27c9d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x27c9dc: 0xc09f076  jal         func_27C1D8
    ctx->pc = 0x27C9DCu;
    SET_GPR_U32(ctx, 31, 0x27C9E4u);
    ctx->pc = 0x27C9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27C9DCu;
    // 0x27c9e0: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27C1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27C1D8u, 0x27C9DCu, 0x27C9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27C9E4u;
label_27c9e4:
    // 0x27c9e4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x27C9E4u;
    {
        const bool branch_taken_0x27c9e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27C9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C9E4u;
        // 0x27c9e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c9e4) {
            ctx->pc = 0x27C9F8u;
            goto label_27c9f8;
        }
    }
    ctx->pc = 0x27C9ECu;
label_27c9ec:
    // 0x27c9ec: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x27C9ECu;
    {
        const bool branch_taken_0x27c9ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27C9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C9ECu;
        // 0x27c9f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c9ec) {
            ctx->pc = 0x27C9F8u;
            goto label_27c9f8;
        }
    }
    ctx->pc = 0x27C9F4u;
label_27c9f4:
    // 0x27c9f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x27c9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_27c9f8:
    // 0x27c9f8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x27c9f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x27c9fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x27c9fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27ca00: 0x3e00008  jr          $ra
    ctx->pc = 0x27CA00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27CA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27CA00u;
        // 0x27ca04: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27CA00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27CA08u;
}
