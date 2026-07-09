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

// Function: FUN_0023f510
// Address: 0x23f510 - 0x23f62c
void FUN_0023f510_0x23f510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0023f510_0x23f510");
#endif

    switch (ctx->pc) {
        case 0x23f550u: goto label_23f550;
        case 0x23f568u: goto label_23f568;
        case 0x23f578u: goto label_23f578;
        case 0x23f5d0u: goto label_23f5d0;
        case 0x23f5f8u: goto label_23f5f8;
        case 0x23f600u: goto label_23f600;
        case 0x23f614u: goto label_23f614;
        default: break;
    }

    ctx->pc = 0x23f510u;

    // 0x23f510: 0x27bdfe60  addiu       $sp, $sp, -0x1A0
    ctx->pc = 0x23f510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966880));
    // 0x23f514: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x23f514u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f518: 0x7fb00190  sq          $s0, 0x190($sp)
    ctx->pc = 0x23f518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 16));
    // 0x23f51c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23f51cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23f520: 0x7fb20170  sq          $s2, 0x170($sp)
    ctx->pc = 0x23f520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 18));
    // 0x23f524: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23f524u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f528: 0x27b20030  addiu       $s2, $sp, 0x30
    ctx->pc = 0x23f528u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x23f52c: 0x7fb10180  sq          $s1, 0x180($sp)
    ctx->pc = 0x23f52cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 17));
    // 0x23f530: 0x27a60150  addiu       $a2, $sp, 0x150
    ctx->pc = 0x23f530u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x23f534: 0x27a70154  addiu       $a3, $sp, 0x154
    ctx->pc = 0x23f534u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 340));
    // 0x23f538: 0xffbf0160  sd          $ra, 0x160($sp)
    ctx->pc = 0x23f538u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 352), GPR_U64(ctx, 31));
    // 0x23f53c: 0x24a5d190  addiu       $a1, $a1, -0x2E70
    ctx->pc = 0x23f53cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955408));
    // 0x23f540: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x23f540u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x23f544: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x23f544u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f548: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23F548u;
    SET_GPR_U32(ctx, 31, 0x23F550u);
    ctx->pc = 0x23F54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F548u;
    // 0x23f54c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23F548u, 0x23F550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F550u;
label_23f550:
    // 0x23f550: 0x8fa70150  lw          $a3, 0x150($sp)
    ctx->pc = 0x23f550u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x23f554: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23f554u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23f558: 0x24a5d050  addiu       $a1, $a1, -0x2FB0
    ctx->pc = 0x23f558u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955088));
    // 0x23f55c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23f55cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f560: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23F560u;
    SET_GPR_U32(ctx, 31, 0x23F568u);
    ctx->pc = 0x23F564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F560u;
    // 0x23f564: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23F560u, 0x23F568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F568u;
label_23f568:
    // 0x23f568: 0x27b10040  addiu       $s1, $sp, 0x40
    ctx->pc = 0x23f568u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x23f56c: 0x8fa40154  lw          $a0, 0x154($sp)
    ctx->pc = 0x23f56cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
    // 0x23f570: 0xc1a0eaa  jal         func_683AA8
    ctx->pc = 0x23F570u;
    SET_GPR_U32(ctx, 31, 0x23F578u);
    ctx->pc = 0x23F574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F570u;
    // 0x23f574: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683AA8u, 0x23F570u, 0x23F578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F578u;
label_23f578:
    // 0x23f578: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23f578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23f57c: 0x5202000c  beql        $s0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x23F57Cu;
    {
        const bool branch_taken_0x23f57c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x23f57c) {
            ctx->pc = 0x23F580u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23F57Cu;
            // 0x23f580: 0x27b00050  addiu       $s0, $sp, 0x50 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23F5B0u;
            goto label_23f5b0;
        }
    }
    ctx->pc = 0x23F584u;
    // 0x23f584: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x23F584u;
    {
        const bool branch_taken_0x23f584 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F584u;
        // 0x23f588: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f584) {
            ctx->pc = 0x23F59Cu;
            goto label_23f59c;
        }
    }
    ctx->pc = 0x23F58Cu;
    // 0x23f58c: 0x12020012  beq         $s0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x23F58Cu;
    {
        const bool branch_taken_0x23f58c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x23F590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F58Cu;
        // 0x23f590: 0x27b00050  addiu       $s0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f58c) {
            ctx->pc = 0x23F5D8u;
            goto label_23f5d8;
        }
    }
    ctx->pc = 0x23F594u;
    // 0x23f594: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x23F594u;
    {
        const bool branch_taken_0x23f594 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23f594) {
            ctx->pc = 0x23F5F8u;
            goto label_23f5f8;
        }
    }
    ctx->pc = 0x23F59Cu;
label_23f59c:
    // 0x23f59c: 0x27b00050  addiu       $s0, $sp, 0x50
    ctx->pc = 0x23f59cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x23f5a0: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23f5a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23f5a4: 0x83a80020  lb          $t0, 0x20($sp)
    ctx->pc = 0x23f5a4u;
    SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23f5a8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x23F5A8u;
    {
        const bool branch_taken_0x23f5a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F5A8u;
        // 0x23f5ac: 0x24a5d200  addiu       $a1, $a1, -0x2E00 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955520));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f5a8) {
            ctx->pc = 0x23F5BCu;
            goto label_23f5bc;
        }
    }
    ctx->pc = 0x23F5B0u;
label_23f5b0:
    // 0x23f5b0: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23f5b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23f5b4: 0x83a80020  lb          $t0, 0x20($sp)
    ctx->pc = 0x23f5b4u;
    SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23f5b8: 0x24a5d230  addiu       $a1, $a1, -0x2DD0
    ctx->pc = 0x23f5b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955568));
label_23f5bc:
    // 0x23f5bc: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x23f5bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f5c0: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x23f5c0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f5c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23f5c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f5c8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x23F5C8u;
    SET_GPR_U32(ctx, 31, 0x23F5D0u);
    ctx->pc = 0x23F5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F5C8u;
    // 0x23f5cc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x23F5C8u, 0x23F5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F5D0u;
label_23f5d0:
    // 0x23f5d0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x23F5D0u;
    {
        const bool branch_taken_0x23f5d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23f5d0) {
            ctx->pc = 0x23F5F8u;
            goto label_23f5f8;
        }
    }
    ctx->pc = 0x23F5D8u;
label_23f5d8:
    // 0x23f5d8: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23f5d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23f5dc: 0x83a80020  lb          $t0, 0x20($sp)
    ctx->pc = 0x23f5dcu;
    SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23f5e0: 0x24a5d260  addiu       $a1, $a1, -0x2DA0
    ctx->pc = 0x23f5e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955616));
    // 0x23f5e4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x23f5e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f5e8: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x23f5e8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f5ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23f5ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f5f0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x23F5F0u;
    SET_GPR_U32(ctx, 31, 0x23F5F8u);
    ctx->pc = 0x23F5F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F5F0u;
    // 0x23f5f4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x23F5F0u, 0x23F5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F5F8u;
label_23f5f8:
    // 0x23f5f8: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x23F5F8u;
    SET_GPR_U32(ctx, 31, 0x23F600u);
    ctx->pc = 0x23F5FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F5F8u;
    // 0x23f5fc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x23F5F8u, 0x23F600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F600u;
label_23f600:
    // 0x23f600: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x23f600u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f604: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x23f604u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23f608: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x23f608u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23f60c: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x23F60Cu;
    SET_GPR_U32(ctx, 31, 0x23F614u);
    ctx->pc = 0x23F610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F60Cu;
    // 0x23f610: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x23F60Cu, 0x23F614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F614u;
label_23f614:
    // 0x23f614: 0x7bb00190  lq          $s0, 0x190($sp)
    ctx->pc = 0x23f614u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x23f618: 0x7bb10180  lq          $s1, 0x180($sp)
    ctx->pc = 0x23f618u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x23f61c: 0x7bb20170  lq          $s2, 0x170($sp)
    ctx->pc = 0x23f61cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x23f620: 0xdfbf0160  ld          $ra, 0x160($sp)
    ctx->pc = 0x23f620u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x23f624: 0x3e00008  jr          $ra
    ctx->pc = 0x23F624u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23F628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F624u;
        // 0x23f628: 0x27bd01a0  addiu       $sp, $sp, 0x1A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F624u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23F62Cu;
}
