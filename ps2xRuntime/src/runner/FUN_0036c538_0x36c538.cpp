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

// Function: FUN_0036c538
// Address: 0x36c538 - 0x36c600
void FUN_0036c538_0x36c538(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036c538_0x36c538");
#endif

    switch (ctx->pc) {
        case 0x36c558u: goto label_36c558;
        case 0x36c564u: goto label_36c564;
        case 0x36c57cu: goto label_36c57c;
        case 0x36c590u: goto label_36c590;
        case 0x36c59cu: goto label_36c59c;
        case 0x36c5a8u: goto label_36c5a8;
        case 0x36c5d0u: goto label_36c5d0;
        default: break;
    }

    ctx->pc = 0x36c538u;

    // 0x36c538: 0x27bdf9d0  addiu       $sp, $sp, -0x630
    ctx->pc = 0x36c538u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294965712));
    // 0x36c53c: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x36c53cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x36c540: 0x7fb10610  sq          $s1, 0x610($sp)
    ctx->pc = 0x36c540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1552), GPR_VEC(ctx, 17));
    // 0x36c544: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x36c544u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36c548: 0x7fb00620  sq          $s0, 0x620($sp)
    ctx->pc = 0x36c548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1568), GPR_VEC(ctx, 16));
    // 0x36c54c: 0xffbf0600  sd          $ra, 0x600($sp)
    ctx->pc = 0x36c54cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1536), GPR_U64(ctx, 31));
    // 0x36c550: 0xc117104  jal         func_45C410
    ctx->pc = 0x36C550u;
    SET_GPR_U32(ctx, 31, 0x36C558u);
    ctx->pc = 0x36C554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36C550u;
    // 0x36c554: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x36C550u, 0x36C558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36C558u;
label_36c558:
    // 0x36c558: 0x8f852e34  lw          $a1, 0x2E34($gp)
    ctx->pc = 0x36c558u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 11828)));
    // 0x36c55c: 0xc1eb9ac  jal         func_7AE6B0
    ctx->pc = 0x36C55Cu;
    SET_GPR_U32(ctx, 31, 0x36C564u);
    ctx->pc = 0x36C560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36C55Cu;
    // 0x36c560: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE6B0u, 0x36C55Cu, 0x36C564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36C564u;
label_36c564:
    // 0x36c564: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x36c564u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36c568: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x36C568u;
    {
        const bool branch_taken_0x36c568 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x36C56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C568u;
        // 0x36c56c: 0x27a30100  addiu       $v1, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36c568) {
            ctx->pc = 0x36C580u;
            goto label_36c580;
        }
    }
    ctx->pc = 0x36C570u;
    // 0x36c570: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x36c570u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x36c574: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x36C574u;
    SET_GPR_U32(ctx, 31, 0x36C57Cu);
    ctx->pc = 0x36C578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36C574u;
    // 0x36c578: 0x27a40100  addiu       $a0, $sp, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x36C574u, 0x36C57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36C57Cu;
label_36c57c:
    // 0x36c57c: 0x27a30100  addiu       $v1, $sp, 0x100
    ctx->pc = 0x36c57cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
label_36c580:
    // 0x36c580: 0x111180  sll         $v0, $s1, 6
    ctx->pc = 0x36c580u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 6));
    // 0x36c584: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x36C584u;
    {
        const bool branch_taken_0x36c584 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36C588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C584u;
        // 0x36c588: 0x628021  addu        $s0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36c584) {
            ctx->pc = 0x36C59Cu;
            goto label_36c59c;
        }
    }
    ctx->pc = 0x36C58Cu;
    // 0x36c58c: 0x0  nop
    ctx->pc = 0x36c58cu;
    // NOP
label_36c590:
    // 0x36c590: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x36c590u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x36c594: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x36C594u;
    SET_GPR_U32(ctx, 31, 0x36C59Cu);
    ctx->pc = 0x36C598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36C594u;
    // 0x36c598: 0x26100040  addiu       $s0, $s0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x36C594u, 0x36C59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36C59Cu;
label_36c59c:
    // 0x36c59c: 0x8f852e34  lw          $a1, 0x2E34($gp)
    ctx->pc = 0x36c59cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 11828)));
    // 0x36c5a0: 0xc1eb9ac  jal         func_7AE6B0
    ctx->pc = 0x36C5A0u;
    SET_GPR_U32(ctx, 31, 0x36C5A8u);
    ctx->pc = 0x36C5A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36C5A0u;
    // 0x36c5a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE6B0u, 0x36C5A0u, 0x36C5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36C5A8u;
label_36c5a8:
    // 0x36c5a8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x36c5a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36c5ac: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x36C5ACu;
    {
        const bool branch_taken_0x36c5ac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x36C5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C5ACu;
        // 0x36c5b0: 0x2a220014  slti        $v0, $s1, 0x14 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)20) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x36c5ac) {
            ctx->pc = 0x36C5BCu;
            goto label_36c5bc;
        }
    }
    ctx->pc = 0x36C5B4u;
    // 0x36c5b4: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x36C5B4u;
    {
        const bool branch_taken_0x36c5b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x36c5b4) {
            ctx->pc = 0x36C5B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36C5B4u;
            // 0x36c5b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36C590u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_36c590;
        }
    }
    ctx->pc = 0x36C5BCu;
label_36c5bc:
    // 0x36c5bc: 0x5a20000c  blezl       $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x36C5BCu;
    {
        const bool branch_taken_0x36c5bc = (GPR_S32(ctx, 17) <= 0);
        if (branch_taken_0x36c5bc) {
            ctx->pc = 0x36C5C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36C5BCu;
            // 0x36c5c0: 0x7bb00620  lq          $s0, 0x620($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1568)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36C5F0u;
            goto label_36c5f0;
        }
    }
    ctx->pc = 0x36C5C4u;
    // 0x36c5c4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x36c5c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36c5c8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x36c5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x36c5cc: 0x0  nop
    ctx->pc = 0x36c5ccu;
    // NOP
label_36c5d0:
    // 0x36c5d0: 0x0  nop
    ctx->pc = 0x36c5d0u;
    // NOP
    // 0x36c5d4: 0x0  nop
    ctx->pc = 0x36c5d4u;
    // NOP
    // 0x36c5d8: 0x0  nop
    ctx->pc = 0x36c5d8u;
    // NOP
    // 0x36c5dc: 0x0  nop
    ctx->pc = 0x36c5dcu;
    // NOP
    // 0x36c5e0: 0x0  nop
    ctx->pc = 0x36c5e0u;
    // NOP
    // 0x36c5e4: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x36C5E4u;
    {
        const bool branch_taken_0x36c5e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x36c5e4) {
            ctx->pc = 0x36C5E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36C5E4u;
            // 0x36c5e8: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36C5D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_36c5d0;
        }
    }
    ctx->pc = 0x36C5ECu;
    // 0x36c5ec: 0x7bb00620  lq          $s0, 0x620($sp)
    ctx->pc = 0x36c5ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1568)));
label_36c5f0:
    // 0x36c5f0: 0x7bb10610  lq          $s1, 0x610($sp)
    ctx->pc = 0x36c5f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 1552)));
    // 0x36c5f4: 0xdfbf0600  ld          $ra, 0x600($sp)
    ctx->pc = 0x36c5f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 1536)));
    // 0x36c5f8: 0x3e00008  jr          $ra
    ctx->pc = 0x36C5F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36C5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C5F8u;
        // 0x36c5fc: 0x27bd0630  addiu       $sp, $sp, 0x630 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1584));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36C5F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36C600u;
}
