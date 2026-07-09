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

// Function: FUN_0047f4d8
// Address: 0x47f4d8 - 0x47f600
void FUN_0047f4d8_0x47f4d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0047f4d8_0x47f4d8");
#endif

    switch (ctx->pc) {
        case 0x47f504u: goto label_47f504;
        case 0x47f50cu: goto label_47f50c;
        case 0x47f520u: goto label_47f520;
        case 0x47f528u: goto label_47f528;
        case 0x47f56cu: goto label_47f56c;
        case 0x47f598u: goto label_47f598;
        case 0x47f5a0u: goto label_47f5a0;
        default: break;
    }

    ctx->pc = 0x47f4d8u;

    // 0x47f4d8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x47f4d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x47f4dc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x47f4dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x47f4e0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x47f4e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x47f4e4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x47f4e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47f4e8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x47f4e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x47f4ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x47f4ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x47f4f0: 0x8e220f58  lw          $v0, 0xF58($s1)
    ctx->pc = 0x47f4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3928)));
    // 0x47f4f4: 0x1040003d  beqz        $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x47F4F4u;
    {
        const bool branch_taken_0x47f4f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47F4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47F4F4u;
        // 0x47f4f8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47f4f4) {
            ctx->pc = 0x47F5ECu;
            goto label_47f5ec;
        }
    }
    ctx->pc = 0x47F4FCu;
    // 0x47f4fc: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x47F4FCu;
    SET_GPR_U32(ctx, 31, 0x47F504u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x47F4FCu, 0x47F504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47F504u;
label_47f504:
    // 0x47f504: 0xc147638  jal         func_51D8E0
    ctx->pc = 0x47F504u;
    SET_GPR_U32(ctx, 31, 0x47F50Cu);
    ctx->pc = 0x47F508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47F504u;
    // 0x47f508: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D8E0u, 0x47F504u, 0x47F50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47F50Cu;
label_47f50c:
    // 0x47f50c: 0x8e230f58  lw          $v1, 0xF58($s1)
    ctx->pc = 0x47f50cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3928)));
    // 0x47f510: 0x1462001f  bne         $v1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x47F510u;
    {
        const bool branch_taken_0x47f510 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x47F514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47F510u;
        // 0x47f514: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47f510) {
            ctx->pc = 0x47F590u;
            goto label_47f590;
        }
    }
    ctx->pc = 0x47F518u;
    // 0x47f518: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x47F518u;
    SET_GPR_U32(ctx, 31, 0x47F520u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x47F518u, 0x47F520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47F520u;
label_47f520:
    // 0x47f520: 0xc147638  jal         func_51D8E0
    ctx->pc = 0x47F520u;
    SET_GPR_U32(ctx, 31, 0x47F528u);
    ctx->pc = 0x47F524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47F520u;
    // 0x47f524: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D8E0u, 0x47F520u, 0x47F528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47F528u;
label_47f528:
    // 0x47f528: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x47f528u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x47f52c: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x47f52cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x47f530: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x47F530u;
    {
        const bool branch_taken_0x47f530 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x47F534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47F530u;
        // 0x47f534: 0x8f848378  lw          $a0, -0x7C88($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47f530) {
            ctx->pc = 0x47F54Cu;
            goto label_47f54c;
        }
    }
    ctx->pc = 0x47F538u;
    // 0x47f538: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x47f538u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x47f53c: 0x3c03ffbf  lui         $v1, 0xFFBF
    ctx->pc = 0x47f53cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65471 << 16));
    // 0x47f540: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x47f540u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x47f544: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x47F544u;
    {
        const bool branch_taken_0x47f544 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47F548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47F544u;
        // 0x47f548: 0x3463ffff  ori         $v1, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x47f544) {
            ctx->pc = 0x47F580u;
            goto label_47f580;
        }
    }
    ctx->pc = 0x47F54Cu;
label_47f54c:
    // 0x47f54c: 0x8f838378  lw          $v1, -0x7C88($gp)
    ctx->pc = 0x47f54cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47f550: 0x34048000  ori         $a0, $zero, 0x8000
    ctx->pc = 0x47f550u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x47f554: 0x3c050040  lui         $a1, 0x40
    ctx->pc = 0x47f554u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    // 0x47f558: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x47f558u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x47f55c: 0x8c627d48  lw          $v0, 0x7D48($v1)
    ctx->pc = 0x47f55cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32072)));
    // 0x47f560: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x47f560u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x47f564: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x47F564u;
    {
        const bool branch_taken_0x47f564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47F568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47F564u;
        // 0x47f568: 0xac627d48  sw          $v0, 0x7D48($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 32072), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47f564) {
            ctx->pc = 0x47F5E8u;
            goto label_47f5e8;
        }
    }
    ctx->pc = 0x47F56Cu;
label_47f56c:
    // 0x47f56c: 0x8f848378  lw          $a0, -0x7C88($gp)
    ctx->pc = 0x47f56cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47f570: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x47f570u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x47f574: 0x2031804  sllv        $v1, $v1, $s0
    ctx->pc = 0x47f574u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 16) & 0x1F));
    // 0x47f578: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x47f578u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x47f57c: 0x31827  nor         $v1, $zero, $v1
    ctx->pc = 0x47f57cu;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 3)));
label_47f580:
    // 0x47f580: 0x8c827d48  lw          $v0, 0x7D48($a0)
    ctx->pc = 0x47f580u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32072)));
    // 0x47f584: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x47f584u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x47f588: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x47F588u;
    {
        const bool branch_taken_0x47f588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47F58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47F588u;
        // 0x47f58c: 0xac827d48  sw          $v0, 0x7D48($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 32072), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47f588) {
            ctx->pc = 0x47F5E8u;
            goto label_47f5e8;
        }
    }
    ctx->pc = 0x47F590u;
label_47f590:
    // 0x47f590: 0x34128000  ori         $s2, $zero, 0x8000
    ctx->pc = 0x47f590u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x47f594: 0x0  nop
    ctx->pc = 0x47f594u;
    // NOP
label_47f598:
    // 0x47f598: 0xc162962  jal         func_58A588
    ctx->pc = 0x47F598u;
    SET_GPR_U32(ctx, 31, 0x47F5A0u);
    ctx->pc = 0x47F59Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47F598u;
    // 0x47f59c: 0x3204ffff  andi        $a0, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x58A588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58A588u, 0x47F598u, 0x47F5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47F5A0u;
label_47f5a0:
    // 0x47f5a0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x47f5a0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47f5a4: 0x8e220f58  lw          $v0, 0xF58($s1)
    ctx->pc = 0x47f5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3928)));
    // 0x47f5a8: 0x5462000c  bnel        $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x47F5A8u;
    {
        const bool branch_taken_0x47f5a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x47f5a8) {
            ctx->pc = 0x47F5ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47F5A8u;
            // 0x47f5ac: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47F5DCu;
            goto label_47f5dc;
        }
    }
    ctx->pc = 0x47F5B0u;
    // 0x47f5b0: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x47f5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x47f5b4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x47f5b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x47f5b8: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x47F5B8u;
    {
        const bool branch_taken_0x47f5b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x47F5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47F5B8u;
        // 0x47f5bc: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47f5b8) {
            ctx->pc = 0x47F56Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_47f56c;
        }
    }
    ctx->pc = 0x47F5C0u;
    // 0x47f5c0: 0x8f828378  lw          $v0, -0x7C88($gp)
    ctx->pc = 0x47f5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47f5c4: 0x2032004  sllv        $a0, $v1, $s0
    ctx->pc = 0x47f5c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 16) & 0x1F));
    // 0x47f5c8: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x47f5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x47f5cc: 0x8c437d48  lw          $v1, 0x7D48($v0)
    ctx->pc = 0x47f5ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32072)));
    // 0x47f5d0: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x47f5d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x47f5d4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x47F5D4u;
    {
        const bool branch_taken_0x47f5d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47F5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47F5D4u;
        // 0x47f5d8: 0xac437d48  sw          $v1, 0x7D48($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 32072), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47f5d4) {
            ctx->pc = 0x47F5E8u;
            goto label_47f5e8;
        }
    }
    ctx->pc = 0x47F5DCu;
label_47f5dc:
    // 0x47f5dc: 0x2a020016  slti        $v0, $s0, 0x16
    ctx->pc = 0x47f5dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)22) ? 1 : 0);
    // 0x47f5e0: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x47F5E0u;
    {
        const bool branch_taken_0x47f5e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x47f5e0) {
            ctx->pc = 0x47F598u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_47f598;
        }
    }
    ctx->pc = 0x47F5E8u;
label_47f5e8:
    // 0x47f5e8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x47f5e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_47f5ec:
    // 0x47f5ec: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x47f5ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x47f5f0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x47f5f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x47f5f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x47f5f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x47f5f8: 0x3e00008  jr          $ra
    ctx->pc = 0x47F5F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47F5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47F5F8u;
        // 0x47f5fc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47F5F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47F600u;
}
