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

// Function: FUN_0018f528
// Address: 0x18f528 - 0x18f620
void FUN_0018f528_0x18f528(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0018f528_0x18f528");
#endif

    switch (ctx->pc) {
        case 0x18f584u: goto label_18f584;
        case 0x18f598u: goto label_18f598;
        case 0x18f5b4u: goto label_18f5b4;
        case 0x18f5ccu: goto label_18f5cc;
        case 0x18f5e8u: goto label_18f5e8;
        case 0x18f60cu: goto label_18f60c;
        default: break;
    }

    ctx->pc = 0x18f528u;

    // 0x18f528: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18f528u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18f52c: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x18f52cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x18f530: 0x10800037  beqz        $a0, . + 4 + (0x37 << 2)
    ctx->pc = 0x18F530u;
    {
        const bool branch_taken_0x18f530 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F530u;
        // 0x18f534: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f530) {
            ctx->pc = 0x18F610u;
            goto label_18f610;
        }
    }
    ctx->pc = 0x18F538u;
    // 0x18f538: 0x90840008  lbu         $a0, 0x8($a0)
    ctx->pc = 0x18f538u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x18f53c: 0x2c82000e  sltiu       $v0, $a0, 0xE
    ctx->pc = 0x18f53cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x18f540: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x18F540u;
    {
        const bool branch_taken_0x18f540 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F540u;
        // 0x18f544: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f540) {
            ctx->pc = 0x18F610u;
            goto label_18f610;
        }
    }
    ctx->pc = 0x18F548u;
    // 0x18f548: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x18f548u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x18f54c: 0x24423f50  addiu       $v0, $v0, 0x3F50
    ctx->pc = 0x18f54cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16208));
    // 0x18f550: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x18f550u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x18f554: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x18f554u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x18f558: 0x800008  jr          $a0
    ctx->pc = 0x18F558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x18F560u: goto label_18f560;
            case 0x18F568u: goto label_18f568;
            case 0x18F570u: goto label_18f570;
            case 0x18F578u: goto label_18f578;
            case 0x18F58Cu: goto label_18f58c;
            case 0x18F5A0u: goto label_18f5a0;
            case 0x18F5A8u: goto label_18f5a8;
            case 0x18F5C0u: goto label_18f5c0;
            case 0x18F5D4u: goto label_18f5d4;
            case 0x18F5DCu: goto label_18f5dc;
            case 0x18F5F8u: goto label_18f5f8;
            case 0x18F600u: goto label_18f600;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18F558u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x18F560u;
label_18f560:
    // 0x18f560: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x18F560u;
    {
        const bool branch_taken_0x18f560 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F560u;
        // 0x18f564: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f560) {
            ctx->pc = 0x18F610u;
            goto label_18f610;
        }
    }
    ctx->pc = 0x18F568u;
label_18f568:
    // 0x18f568: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x18F568u;
    {
        const bool branch_taken_0x18f568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F568u;
        // 0x18f56c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f568) {
            ctx->pc = 0x18F610u;
            goto label_18f610;
        }
    }
    ctx->pc = 0x18F570u;
label_18f570:
    // 0x18f570: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x18F570u;
    {
        const bool branch_taken_0x18f570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F570u;
        // 0x18f574: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f570) {
            ctx->pc = 0x18F610u;
            goto label_18f610;
        }
    }
    ctx->pc = 0x18F578u;
label_18f578:
    // 0x18f578: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x18f578u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18f57c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x18F57Cu;
    SET_GPR_U32(ctx, 31, 0x18F584u);
    ctx->pc = 0x18F580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F57Cu;
    // 0x18f580: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x18F57Cu, 0x18F584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F584u;
label_18f584:
    // 0x18f584: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x18F584u;
    {
        const bool branch_taken_0x18f584 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F584u;
        // 0x18f588: 0x24430005  addiu       $v1, $v0, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f584) {
            ctx->pc = 0x18F610u;
            goto label_18f610;
        }
    }
    ctx->pc = 0x18F58Cu;
label_18f58c:
    // 0x18f58c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x18f58cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18f590: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x18F590u;
    SET_GPR_U32(ctx, 31, 0x18F598u);
    ctx->pc = 0x18F594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F590u;
    // 0x18f594: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x18F590u, 0x18F598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F598u;
label_18f598:
    // 0x18f598: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x18F598u;
    {
        const bool branch_taken_0x18f598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F598u;
        // 0x18f59c: 0x24430009  addiu       $v1, $v0, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f598) {
            ctx->pc = 0x18F610u;
            goto label_18f610;
        }
    }
    ctx->pc = 0x18F5A0u;
label_18f5a0:
    // 0x18f5a0: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x18F5A0u;
    {
        const bool branch_taken_0x18f5a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F5A0u;
        // 0x18f5a4: 0x24030007  addiu       $v1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f5a0) {
            ctx->pc = 0x18F610u;
            goto label_18f610;
        }
    }
    ctx->pc = 0x18F5A8u;
label_18f5a8:
    // 0x18f5a8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x18f5a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18f5ac: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x18F5ACu;
    SET_GPR_U32(ctx, 31, 0x18F5B4u);
    ctx->pc = 0x18F5B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F5ACu;
    // 0x18f5b0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x18F5ACu, 0x18F5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F5B4u;
label_18f5b4:
    // 0x18f5b4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x18f5b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x18f5b8: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x18F5B8u;
    {
        const bool branch_taken_0x18f5b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F5B8u;
        // 0x18f5bc: 0x2443000a  addiu       $v1, $v0, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f5b8) {
            ctx->pc = 0x18F610u;
            goto label_18f610;
        }
    }
    ctx->pc = 0x18F5C0u;
label_18f5c0:
    // 0x18f5c0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x18f5c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18f5c4: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x18F5C4u;
    SET_GPR_U32(ctx, 31, 0x18F5CCu);
    ctx->pc = 0x18F5C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F5C4u;
    // 0x18f5c8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x18F5C4u, 0x18F5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F5CCu;
label_18f5cc:
    // 0x18f5cc: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x18F5CCu;
    {
        const bool branch_taken_0x18f5cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F5CCu;
        // 0x18f5d0: 0x2443000b  addiu       $v1, $v0, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f5cc) {
            ctx->pc = 0x18F610u;
            goto label_18f610;
        }
    }
    ctx->pc = 0x18F5D4u;
label_18f5d4:
    // 0x18f5d4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x18F5D4u;
    {
        const bool branch_taken_0x18f5d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F5D4u;
        // 0x18f5d8: 0x2403000e  addiu       $v1, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f5d4) {
            ctx->pc = 0x18F610u;
            goto label_18f610;
        }
    }
    ctx->pc = 0x18F5DCu;
label_18f5dc:
    // 0x18f5dc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x18f5dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18f5e0: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x18F5E0u;
    SET_GPR_U32(ctx, 31, 0x18F5E8u);
    ctx->pc = 0x18F5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F5E0u;
    // 0x18f5e4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x18F5E0u, 0x18F5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F5E8u;
label_18f5e8:
    // 0x18f5e8: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x18f5e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x18f5ec: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x18f5ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x18f5f0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x18F5F0u;
    {
        const bool branch_taken_0x18f5f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F5F0u;
        // 0x18f5f4: 0x621823  subu        $v1, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f5f0) {
            ctx->pc = 0x18F610u;
            goto label_18f610;
        }
    }
    ctx->pc = 0x18F5F8u;
label_18f5f8:
    // 0x18f5f8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x18F5F8u;
    {
        const bool branch_taken_0x18f5f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F5F8u;
        // 0x18f5fc: 0x24030010  addiu       $v1, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f5f8) {
            ctx->pc = 0x18F610u;
            goto label_18f610;
        }
    }
    ctx->pc = 0x18F600u;
label_18f600:
    // 0x18f600: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x18f600u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18f604: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x18F604u;
    SET_GPR_U32(ctx, 31, 0x18F60Cu);
    ctx->pc = 0x18F608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F604u;
    // 0x18f608: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x18F604u, 0x18F60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F60Cu;
label_18f60c:
    // 0x18f60c: 0x24430011  addiu       $v1, $v0, 0x11
    ctx->pc = 0x18f60cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 17));
label_18f610:
    // 0x18f610: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18f610u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18f614: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x18f614u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f618: 0x3e00008  jr          $ra
    ctx->pc = 0x18F618u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18F61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F618u;
        // 0x18f61c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18F618u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18F620u;
}
