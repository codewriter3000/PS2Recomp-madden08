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

// Function: sub_0026F4F8
// Address: 0x26f4f8 - 0x26f610
void sub_0026F4F8_0x26f4f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026F4F8_0x26f4f8");
#endif

    switch (ctx->pc) {
        case 0x26f534u: goto label_26f534;
        case 0x26f53cu: goto label_26f53c;
        case 0x26f550u: goto label_26f550;
        case 0x26f564u: goto label_26f564;
        case 0x26f588u: goto label_26f588;
        case 0x26f598u: goto label_26f598;
        case 0x26f5c8u: goto label_26f5c8;
        case 0x26f5dcu: goto label_26f5dc;
        case 0x26f5f4u: goto label_26f5f4;
        default: break;
    }

    ctx->pc = 0x26f4f8u;

    // 0x26f4f8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x26f4f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x26f4fc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x26f4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x26f500: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x26f500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x26f504: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x26f504u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x26f508: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x26f508u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26f50c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x26f50cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x26f510: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x26f510u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26f514: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x26f514u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x26f518: 0x12020032  beq         $s0, $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x26F518u;
    {
        const bool branch_taken_0x26f518 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x26F51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F518u;
        // 0x26f51c: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f518) {
            ctx->pc = 0x26F5E4u;
            goto label_26f5e4;
        }
    }
    ctx->pc = 0x26F520u;
    // 0x26f520: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x26f520u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x26f524: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26f524u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26f528: 0x24a5cc88  addiu       $a1, $a1, -0x3378
    ctx->pc = 0x26f528u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954120));
    // 0x26f52c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x26F52Cu;
    SET_GPR_U32(ctx, 31, 0x26F534u);
    ctx->pc = 0x26F530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26F52Cu;
    // 0x26f530: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x26F52Cu, 0x26F534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26F534u;
label_26f534:
    // 0x26f534: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x26F534u;
    SET_GPR_U32(ctx, 31, 0x26F53Cu);
    ctx->pc = 0x26F538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26F534u;
    // 0x26f538: 0x24040082  addiu       $a0, $zero, 0x82 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x26F534u, 0x26F53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26F53Cu;
label_26f53c:
    // 0x26f53c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x26f53cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26f540: 0x14430013  bne         $v0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x26F540u;
    {
        const bool branch_taken_0x26f540 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x26f540) {
            ctx->pc = 0x26F590u;
            goto label_26f590;
        }
    }
    ctx->pc = 0x26F548u;
    // 0x26f548: 0xc1a0d4e  jal         func_683538
    ctx->pc = 0x26F548u;
    SET_GPR_U32(ctx, 31, 0x26F550u);
    ctx->pc = 0x683538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683538u, 0x26F548u, 0x26F550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26F550u;
label_26f550:
    // 0x26f550: 0x2c42000d  sltiu       $v0, $v0, 0xD
    ctx->pc = 0x26f550u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x26f554: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x26F554u;
    {
        const bool branch_taken_0x26f554 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x26f554) {
            ctx->pc = 0x26F590u;
            goto label_26f590;
        }
    }
    ctx->pc = 0x26F55Cu;
    // 0x26f55c: 0xc1a0d4e  jal         func_683538
    ctx->pc = 0x26F55Cu;
    SET_GPR_U32(ctx, 31, 0x26F564u);
    ctx->pc = 0x683538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683538u, 0x26F55Cu, 0x26F564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26F564u;
label_26f564:
    // 0x26f564: 0x2c42001b  sltiu       $v0, $v0, 0x1B
    ctx->pc = 0x26f564u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)27) ? 1 : 0);
    // 0x26f568: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x26F568u;
    {
        const bool branch_taken_0x26f568 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x26F56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F568u;
        // 0x26f56c: 0x8fa80000  lw          $t0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f568) {
            ctx->pc = 0x26F590u;
            goto label_26f590;
        }
    }
    ctx->pc = 0x26F570u;
    // 0x26f570: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x26f570u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x26f574: 0x24a5d5c8  addiu       $a1, $a1, -0x2A38
    ctx->pc = 0x26f574u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956488));
    // 0x26f578: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x26f578u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26f57c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26f57cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26f580: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x26F580u;
    SET_GPR_U32(ctx, 31, 0x26F588u);
    ctx->pc = 0x26F584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26F580u;
    // 0x26f584: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x26F580u, 0x26F588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26F588u;
label_26f588:
    // 0x26f588: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x26F588u;
    {
        const bool branch_taken_0x26f588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26F58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F588u;
        // 0x26f58c: 0x3c020016  lui         $v0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f588) {
            ctx->pc = 0x26F5A0u;
            goto label_26f5a0;
        }
    }
    ctx->pc = 0x26F590u;
label_26f590:
    // 0x26f590: 0xc1b7b92  jal         func_6DEE48
    ctx->pc = 0x26F590u;
    SET_GPR_U32(ctx, 31, 0x26F598u);
    ctx->pc = 0x26F594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26F590u;
    // 0x26f594: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DEE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DEE48u, 0x26F590u, 0x26F598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26F598u;
label_26f598:
    // 0x26f598: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x26f598u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x26f59c: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x26f59cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
label_26f5a0:
    // 0x26f5a0: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x26f5a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x26f5a4: 0x24421570  addiu       $v0, $v0, 0x1570
    ctx->pc = 0x26f5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5488));
    // 0x26f5a8: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x26f5a8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x26f5ac: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x26f5acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x26f5b0: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x26f5b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x26f5b4: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x26f5b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x26f5b8: 0x24a5d610  addiu       $a1, $a1, -0x29F0
    ctx->pc = 0x26f5b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956560));
    // 0x26f5bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26f5bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26f5c0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x26F5C0u;
    SET_GPR_U32(ctx, 31, 0x26F5C8u);
    ctx->pc = 0x26F5C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26F5C0u;
    // 0x26f5c4: 0x37a70008  ori         $a3, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x26F5C0u, 0x26F5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26F5C8u;
label_26f5c8:
    // 0x26f5c8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x26f5c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x26f5cc: 0x8fa60008  lw          $a2, 0x8($sp)
    ctx->pc = 0x26f5ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x26f5d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x26f5d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26f5d4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x26F5D4u;
    SET_GPR_U32(ctx, 31, 0x26F5DCu);
    ctx->pc = 0x26F5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26F5D4u;
    // 0x26f5d8: 0x24a5c600  addiu       $a1, $a1, -0x3A00 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x26F5D4u, 0x26F5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26F5DCu;
label_26f5dc:
    // 0x26f5dc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x26F5DCu;
    {
        const bool branch_taken_0x26f5dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26F5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F5DCu;
        // 0x26f5e0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f5dc) {
            ctx->pc = 0x26F5F8u;
            goto label_26f5f8;
        }
    }
    ctx->pc = 0x26F5E4u;
label_26f5e4:
    // 0x26f5e4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x26f5e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x26f5e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x26f5e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26f5ec: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x26F5ECu;
    SET_GPR_U32(ctx, 31, 0x26F5F4u);
    ctx->pc = 0x26F5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26F5ECu;
    // 0x26f5f0: 0x24a5c700  addiu       $a1, $a1, -0x3900 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x26F5ECu, 0x26F5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26F5F4u;
label_26f5f4:
    // 0x26f5f4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x26f5f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_26f5f8:
    // 0x26f5f8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x26f5f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x26f5fc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x26f5fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26f600: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x26f600u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26f604: 0x3e00008  jr          $ra
    ctx->pc = 0x26F604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26F608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F604u;
        // 0x26f608: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26F604u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26F60Cu;
    // 0x26f60c: 0x0  nop
    ctx->pc = 0x26f60cu;
    // NOP
}
