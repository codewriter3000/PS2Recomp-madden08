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

// Function: FUN_0048f4d8
// Address: 0x48f4d8 - 0x48f638
void FUN_0048f4d8_0x48f4d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0048f4d8_0x48f4d8");
#endif

    switch (ctx->pc) {
        case 0x48f54cu: goto label_48f54c;
        case 0x48f580u: goto label_48f580;
        case 0x48f594u: goto label_48f594;
        case 0x48f5c8u: goto label_48f5c8;
        case 0x48f600u: goto label_48f600;
        case 0x48f61cu: goto label_48f61c;
        default: break;
    }

    ctx->pc = 0x48f4d8u;

    // 0x48f4d8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x48f4d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x48f4dc: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x48f4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x48f4e0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x48f4e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x48f4e4: 0x24429ba0  addiu       $v0, $v0, -0x6460
    ctx->pc = 0x48f4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941600));
    // 0x48f4e8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x48f4e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48f4ec: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x48f4ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x48f4f0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x48f4f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x48f4f4: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x48f4f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x48f4f8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x48f4f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x48f4fc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x48f4fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x48f500: 0x8c700000  lw          $s0, 0x0($v1)
    ctx->pc = 0x48f500u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x48f504: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x48f504u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48f508: 0x2a22008f  slti        $v0, $s1, 0x8F
    ctx->pc = 0x48f508u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)143) ? 1 : 0);
    // 0x48f50c: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x48F50Cu;
    {
        const bool branch_taken_0x48f50c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x48F510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48F50Cu;
        // 0x48f510: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48f50c) {
            ctx->pc = 0x48F554u;
            goto label_48f554;
        }
    }
    ctx->pc = 0x48F514u;
    // 0x48f514: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x48f514u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x48f518: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x48f518u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x48f51c: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x48f51cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48f520: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x48F520u;
    {
        const bool branch_taken_0x48f520 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x48F524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48F520u;
        // 0x48f524: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48f520) {
            ctx->pc = 0x48F53Cu;
            goto label_48f53c;
        }
    }
    ctx->pc = 0x48F528u;
    // 0x48f528: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x48f528u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x48f52c: 0x240182d  daddu       $v1, $s2, $zero
    ctx->pc = 0x48f52cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48f530: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x48f530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x48f534: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x48f534u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x48f538: 0x2180b  movn        $v1, $zero, $v0
    ctx->pc = 0x48f538u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_48f53c:
    // 0x48f53c: 0x10600015  beqz        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x48F53Cu;
    {
        const bool branch_taken_0x48f53c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x48F540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48F53Cu;
        // 0x48f540: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48f53c) {
            ctx->pc = 0x48F594u;
            goto label_48f594;
        }
    }
    ctx->pc = 0x48F544u;
    // 0x48f544: 0xc1bd2a0  jal         func_6F4A80
    ctx->pc = 0x48F544u;
    SET_GPR_U32(ctx, 31, 0x48F54Cu);
    ctx->pc = 0x48F548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48F544u;
    // 0x48f548: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4A80u, 0x48F544u, 0x48F54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48F54Cu;
label_48f54c:
    // 0x48f54c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x48F54Cu;
    {
        const bool branch_taken_0x48f54c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x48f54c) {
            ctx->pc = 0x48F594u;
            goto label_48f594;
        }
    }
    ctx->pc = 0x48F554u;
label_48f554:
    // 0x48f554: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x48f554u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x48f558: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x48f558u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x48f55c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x48F55Cu;
    {
        const bool branch_taken_0x48f55c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x48F560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48F55Cu;
        // 0x48f560: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48f55c) {
            ctx->pc = 0x48F570u;
            goto label_48f570;
        }
    }
    ctx->pc = 0x48F564u;
    // 0x48f564: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x48f564u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x48f568: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x48f568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x48f56c: 0x2c430002  sltiu       $v1, $v0, 0x2
    ctx->pc = 0x48f56cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_48f570:
    // 0x48f570: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x48F570u;
    {
        const bool branch_taken_0x48f570 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x48f570) {
            ctx->pc = 0x48F594u;
            goto label_48f594;
        }
    }
    ctx->pc = 0x48F578u;
    // 0x48f578: 0xc1bd280  jal         func_6F4A00
    ctx->pc = 0x48F578u;
    SET_GPR_U32(ctx, 31, 0x48F580u);
    ctx->pc = 0x48F57Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48F578u;
    // 0x48f57c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4A00u, 0x48F578u, 0x48F580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48F580u;
label_48f580:
    // 0x48f580: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x48F580u;
    {
        const bool branch_taken_0x48f580 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x48F584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48F580u;
        // 0x48f584: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48f580) {
            ctx->pc = 0x48F594u;
            goto label_48f594;
        }
    }
    ctx->pc = 0x48F588u;
    // 0x48f588: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x48f588u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48f58c: 0xc1bd2a0  jal         func_6F4A80
    ctx->pc = 0x48F58Cu;
    SET_GPR_U32(ctx, 31, 0x48F594u);
    ctx->pc = 0x48F590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48F58Cu;
    // 0x48f590: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4A80u, 0x48F58Cu, 0x48F594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48F594u;
label_48f594:
    // 0x48f594: 0x16400022  bnez        $s2, . + 4 + (0x22 << 2)
    ctx->pc = 0x48F594u;
    {
        const bool branch_taken_0x48f594 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x48F598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48F594u;
        // 0x48f598: 0x97a20000  lhu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48f594) {
            ctx->pc = 0x48F620u;
            goto label_48f620;
        }
    }
    ctx->pc = 0x48F59Cu;
    // 0x48f59c: 0x2a22007b  slti        $v0, $s1, 0x7B
    ctx->pc = 0x48f59cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)123) ? 1 : 0);
    // 0x48f5a0: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x48F5A0u;
    {
        const bool branch_taken_0x48f5a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x48F5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48F5A0u;
        // 0x48f5a4: 0x2a220075  slti        $v0, $s1, 0x75 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)117) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x48f5a0) {
            ctx->pc = 0x48F5D0u;
            goto label_48f5d0;
        }
    }
    ctx->pc = 0x48F5A8u;
    // 0x48f5a8: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x48f5a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x48f5ac: 0x3c08ffff  lui         $t0, 0xFFFF
    ctx->pc = 0x48f5acu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)65535 << 16));
    // 0x48f5b0: 0x24a5d3d0  addiu       $a1, $a1, -0x2C30
    ctx->pc = 0x48f5b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955984));
    // 0x48f5b4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x48f5b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48f5b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x48f5b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48f5bc: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x48f5bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48f5c0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x48F5C0u;
    SET_GPR_U32(ctx, 31, 0x48F5C8u);
    ctx->pc = 0x48F5C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48F5C0u;
    // 0x48f5c4: 0x3508ffff  ori         $t0, $t0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x48F5C0u, 0x48F5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48F5C8u;
label_48f5c8:
    // 0x48f5c8: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x48F5C8u;
    {
        const bool branch_taken_0x48f5c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48F5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48F5C8u;
        // 0x48f5cc: 0x97a20000  lhu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48f5c8) {
            ctx->pc = 0x48F620u;
            goto label_48f620;
        }
    }
    ctx->pc = 0x48F5D0u;
label_48f5d0:
    // 0x48f5d0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x48F5D0u;
    {
        const bool branch_taken_0x48f5d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x48F5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48F5D0u;
        // 0x48f5d4: 0x2a22004d  slti        $v0, $s1, 0x4D (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)77) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x48f5d0) {
            ctx->pc = 0x48F5E0u;
            goto label_48f5e0;
        }
    }
    ctx->pc = 0x48F5D8u;
    // 0x48f5d8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x48F5D8u;
    {
        const bool branch_taken_0x48f5d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48F5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48F5D8u;
        // 0x48f5dc: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48f5d8) {
            ctx->pc = 0x48F61Cu;
            goto label_48f61c;
        }
    }
    ctx->pc = 0x48F5E0u;
label_48f5e0:
    // 0x48f5e0: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x48F5E0u;
    {
        const bool branch_taken_0x48f5e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x48F5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48F5E0u;
        // 0x48f5e4: 0x3c05008b  lui         $a1, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48f5e0) {
            ctx->pc = 0x48F608u;
            goto label_48f608;
        }
    }
    ctx->pc = 0x48F5E8u;
    // 0x48f5e8: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x48f5e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x48f5ec: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x48f5ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48f5f0: 0x24a5d400  addiu       $a1, $a1, -0x2C00
    ctx->pc = 0x48f5f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956032));
    // 0x48f5f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x48f5f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48f5f8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x48F5F8u;
    SET_GPR_U32(ctx, 31, 0x48F600u);
    ctx->pc = 0x48F5FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48F5F8u;
    // 0x48f5fc: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x48F5F8u, 0x48F600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48F600u;
label_48f600:
    // 0x48f600: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x48F600u;
    {
        const bool branch_taken_0x48f600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48F604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48F600u;
        // 0x48f604: 0x97a20000  lhu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48f600) {
            ctx->pc = 0x48F620u;
            goto label_48f620;
        }
    }
    ctx->pc = 0x48F608u;
label_48f608:
    // 0x48f608: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x48f608u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48f60c: 0x24a5d420  addiu       $a1, $a1, -0x2BE0
    ctx->pc = 0x48f60cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956064));
    // 0x48f610: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x48f610u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48f614: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x48F614u;
    SET_GPR_U32(ctx, 31, 0x48F61Cu);
    ctx->pc = 0x48F618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48F614u;
    // 0x48f618: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x48F614u, 0x48F61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48F61Cu;
label_48f61c:
    // 0x48f61c: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x48f61cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
label_48f620:
    // 0x48f620: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x48f620u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x48f624: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x48f624u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x48f628: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x48f628u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x48f62c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x48f62cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x48f630: 0x3e00008  jr          $ra
    ctx->pc = 0x48F630u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48F634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48F630u;
        // 0x48f634: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48F630u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48F638u;
}
