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

// Function: FUN_004ff4f0
// Address: 0x4ff4f0 - 0x4ff5e4
void FUN_004ff4f0_0x4ff4f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004ff4f0_0x4ff4f0");
#endif

    switch (ctx->pc) {
        case 0x4ff518u: goto label_4ff518;
        case 0x4ff52cu: goto label_4ff52c;
        case 0x4ff538u: goto label_4ff538;
        case 0x4ff540u: goto label_4ff540;
        case 0x4ff550u: goto label_4ff550;
        case 0x4ff584u: goto label_4ff584;
        case 0x4ff598u: goto label_4ff598;
        case 0x4ff5b0u: goto label_4ff5b0;
        case 0x4ff5c4u: goto label_4ff5c4;
        default: break;
    }

    ctx->pc = 0x4ff4f0u;

    // 0x4ff4f0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4ff4f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x4ff4f4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4ff4f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x4ff4f8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4ff4f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x4ff4fc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4ff4fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ff500: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x4ff500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x4ff504: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4ff504u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ff508: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x4ff508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x4ff50c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4ff50cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4ff510: 0xc179d00  jal         func_5E7400
    ctx->pc = 0x4FF510u;
    SET_GPR_U32(ctx, 31, 0x4FF518u);
    ctx->pc = 0x4FF514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FF510u;
    // 0x4ff514: 0x26330150  addiu       $s3, $s1, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E7400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7400u, 0x4FF510u, 0x4FF518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FF518u;
label_4ff518:
    // 0x4ff518: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4ff518u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ff51c: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4FF51Cu;
    {
        const bool branch_taken_0x4ff51c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4FF520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FF51Cu;
        // 0x4ff520: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ff51c) {
            ctx->pc = 0x4FF530u;
            goto label_4ff530;
        }
    }
    ctx->pc = 0x4FF524u;
    // 0x4ff524: 0xc164c94  jal         func_593250
    ctx->pc = 0x4FF524u;
    SET_GPR_U32(ctx, 31, 0x4FF52Cu);
    ctx->pc = 0x593250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x593250u, 0x4FF524u, 0x4FF52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FF52Cu;
label_4ff52c:
    // 0x4ff52c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4ff52cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4ff530:
    // 0x4ff530: 0xc13f490  jal         func_4FD240
    ctx->pc = 0x4FF530u;
    SET_GPR_U32(ctx, 31, 0x4FF538u);
    ctx->pc = 0x4FF534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FF530u;
    // 0x4ff534: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FD240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FD240u, 0x4FF530u, 0x4FF538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FF538u;
label_4ff538:
    // 0x4ff538: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x4ff538u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x4ff53c: 0x0  nop
    ctx->pc = 0x4ff53cu;
    // NOP
label_4ff540:
    // 0x4ff540: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x4ff540u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x4ff544: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4ff544u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ff548: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x4FF548u;
    SET_GPR_U32(ctx, 31, 0x4FF550u);
    ctx->pc = 0x4FF54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FF548u;
    // 0x4ff54c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x4FF548u, 0x4FF550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FF550u;
label_4ff550:
    // 0x4ff550: 0x3b01821  addu        $v1, $sp, $s0
    ctx->pc = 0x4ff550u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 16)));
    // 0x4ff554: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x4ff554u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x4ff558: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x4ff558u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x4ff55c: 0x2e020005  sltiu       $v0, $s0, 0x5
    ctx->pc = 0x4ff55cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x4ff560: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x4FF560u;
    {
        const bool branch_taken_0x4ff560 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4ff560) {
            ctx->pc = 0x4FF564u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FF560u;
            // 0x4ff564: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FF540u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4ff540;
        }
    }
    ctx->pc = 0x4FF568u;
    // 0x4ff568: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x4ff568u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4ff56c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x4ff56cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4ff570: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x4ff570u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x4ff574: 0x10640011  beq         $v1, $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4FF574u;
    {
        const bool branch_taken_0x4ff574 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x4ff574) {
            ctx->pc = 0x4FF5BCu;
            goto label_4ff5bc;
        }
    }
    ctx->pc = 0x4FF57Cu;
    // 0x4ff57c: 0xc179d00  jal         func_5E7400
    ctx->pc = 0x4FF57Cu;
    SET_GPR_U32(ctx, 31, 0x4FF584u);
    ctx->pc = 0x5E7400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7400u, 0x4FF57Cu, 0x4FF584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FF584u;
label_4ff584:
    // 0x4ff584: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4ff584u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ff588: 0x1043000c  beq         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x4FF588u;
    {
        const bool branch_taken_0x4ff588 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4FF58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FF588u;
        // 0x4ff58c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ff588) {
            ctx->pc = 0x4FF5BCu;
            goto label_4ff5bc;
        }
    }
    ctx->pc = 0x4FF590u;
    // 0x4ff590: 0x26720044  addiu       $s2, $s3, 0x44
    ctx->pc = 0x4ff590u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 68));
    // 0x4ff594: 0x3b01021  addu        $v0, $sp, $s0
    ctx->pc = 0x4ff594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 16)));
label_4ff598:
    // 0x4ff598: 0x2501821  addu        $v1, $s2, $s0
    ctx->pc = 0x4ff598u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x4ff59c: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x4ff59cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4ff5a0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x4ff5a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x4ff5a4: 0x90660000  lbu         $a2, 0x0($v1)
    ctx->pc = 0x4ff5a4u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4ff5a8: 0xc16b028  jal         func_5AC0A0
    ctx->pc = 0x4FF5A8u;
    SET_GPR_U32(ctx, 31, 0x4FF5B0u);
    ctx->pc = 0x4FF5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FF5A8u;
    // 0x4ff5ac: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AC0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AC0A0u, 0x4FF5A8u, 0x4FF5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FF5B0u;
label_4ff5b0:
    // 0x4ff5b0: 0x2e020005  sltiu       $v0, $s0, 0x5
    ctx->pc = 0x4ff5b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x4ff5b4: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x4FF5B4u;
    {
        const bool branch_taken_0x4ff5b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FF5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FF5B4u;
        // 0x4ff5b8: 0x3b01021  addu        $v0, $sp, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ff5b4) {
            ctx->pc = 0x4FF598u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4ff598;
        }
    }
    ctx->pc = 0x4FF5BCu;
label_4ff5bc:
    // 0x4ff5bc: 0xc13f5c2  jal         func_4FD708
    ctx->pc = 0x4FF5BCu;
    SET_GPR_U32(ctx, 31, 0x4FF5C4u);
    ctx->pc = 0x4FF5C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FF5BCu;
    // 0x4ff5c0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FD708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FD708u, 0x4FF5BCu, 0x4FF5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FF5C4u;
label_4ff5c4:
    // 0x4ff5c4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x4ff5c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4ff5c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4ff5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ff5cc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x4ff5ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4ff5d0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x4ff5d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4ff5d4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x4ff5d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4ff5d8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4ff5d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ff5dc: 0x3e00008  jr          $ra
    ctx->pc = 0x4FF5DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4FF5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FF5DCu;
        // 0x4ff5e0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4FF5DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4FF5E4u;
}
