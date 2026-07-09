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

// Function: sub_0082F4B8
// Address: 0x82f4b8 - 0x82f610
void sub_0082F4B8_0x82f4b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0082F4B8_0x82f4b8");
#endif

    switch (ctx->pc) {
        case 0x82f500u: goto label_82f500;
        case 0x82f514u: goto label_82f514;
        case 0x82f520u: goto label_82f520;
        case 0x82f528u: goto label_82f528;
        case 0x82f534u: goto label_82f534;
        case 0x82f550u: goto label_82f550;
        case 0x82f594u: goto label_82f594;
        case 0x82f5a4u: goto label_82f5a4;
        case 0x82f5b4u: goto label_82f5b4;
        case 0x82f5ccu: goto label_82f5cc;
        default: break;
    }

    ctx->pc = 0x82f4b8u;

    // 0x82f4b8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x82f4b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x82f4bc: 0xffb70090  sd          $s7, 0x90($sp)
    ctx->pc = 0x82f4bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 23));
    // 0x82f4c0: 0xffb60080  sd          $s6, 0x80($sp)
    ctx->pc = 0x82f4c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 22));
    // 0x82f4c4: 0x241701b3  addiu       $s7, $zero, 0x1B3
    ctx->pc = 0x82f4c4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 435));
    // 0x82f4c8: 0xffb50070  sd          $s5, 0x70($sp)
    ctx->pc = 0x82f4c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 21));
    // 0x82f4cc: 0x24160005  addiu       $s6, $zero, 0x5
    ctx->pc = 0x82f4ccu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x82f4d0: 0xffb40060  sd          $s4, 0x60($sp)
    ctx->pc = 0x82f4d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 20));
    // 0x82f4d4: 0x24150100  addiu       $s5, $zero, 0x100
    ctx->pc = 0x82f4d4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x82f4d8: 0xffb30050  sd          $s3, 0x50($sp)
    ctx->pc = 0x82f4d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 19));
    // 0x82f4dc: 0x241401b7  addiu       $s4, $zero, 0x1B7
    ctx->pc = 0x82f4dcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 439));
    // 0x82f4e0: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x82f4e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
    // 0x82f4e4: 0x241301b8  addiu       $s3, $zero, 0x1B8
    ctx->pc = 0x82f4e4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 440));
    // 0x82f4e8: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x82f4e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x82f4ec: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x82f4ecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x82f4f0: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x82f4f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x82f4f4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x82f4f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82f4f8: 0xffb10030  sd          $s1, 0x30($sp)
    ctx->pc = 0x82f4f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 17));
    // 0x82f4fc: 0x8e020878  lw          $v0, 0x878($s0)
    ctx->pc = 0x82f4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
label_82f500:
    // 0x82f500: 0x14400037  bnez        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x82F500u;
    {
        const bool branch_taken_0x82f500 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x82F504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82F500u;
        // 0x82f504: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82f500) {
            ctx->pc = 0x82F5E0u;
            goto label_82f5e0;
        }
    }
    ctx->pc = 0x82F508u;
    // 0x82f508: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82f508u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82f50c: 0xc20bd86  jal         func_82F618
    ctx->pc = 0x82F50Cu;
    SET_GPR_U32(ctx, 31, 0x82F514u);
    ctx->pc = 0x82F510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F50Cu;
    // 0x82f510: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82F618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82F618u, 0x82F50Cu, 0x82F514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F514u;
label_82f514:
    // 0x82f514: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x82F514u;
    {
        const bool branch_taken_0x82f514 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82F518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82F514u;
        // 0x82f518: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82f514) {
            ctx->pc = 0x82F52Cu;
            goto label_82f52c;
        }
    }
    ctx->pc = 0x82F51Cu;
    // 0x82f51c: 0x0  nop
    ctx->pc = 0x82f51cu;
    // NOP
label_82f520:
    // 0x82f520: 0xc20bd2c  jal         func_82F4B0
    ctx->pc = 0x82F520u;
    SET_GPR_U32(ctx, 31, 0x82F528u);
    ctx->pc = 0x82F524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F520u;
    // 0x82f524: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82F4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82F4B0u, 0x82F520u, 0x82F528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F528u;
label_82f528:
    // 0x82f528: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82f528u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_82f52c:
    // 0x82f52c: 0xc20b488  jal         func_82D220
    ctx->pc = 0x82F52Cu;
    SET_GPR_U32(ctx, 31, 0x82F534u);
    ctx->pc = 0x82F530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F52Cu;
    // 0x82f530: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D220u, 0x82F52Cu, 0x82F534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F534u;
label_82f534:
    // 0x82f534: 0x10510004  beq         $v0, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x82F534u;
    {
        const bool branch_taken_0x82f534 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x82F538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82F534u;
        // 0x82f538: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82f534) {
            ctx->pc = 0x82F548u;
            goto label_82f548;
        }
    }
    ctx->pc = 0x82F53Cu;
    // 0x82f53c: 0x8e020878  lw          $v0, 0x878($s0)
    ctx->pc = 0x82f53cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
    // 0x82f540: 0x1040fff7  beqz        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x82F540u;
    {
        const bool branch_taken_0x82f540 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x82f540) {
            ctx->pc = 0x82F520u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82f520;
        }
    }
    ctx->pc = 0x82F548u;
label_82f548:
    // 0x82f548: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82F548u;
    SET_GPR_U32(ctx, 31, 0x82F550u);
    ctx->pc = 0x82F54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F548u;
    // 0x82f54c: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82F548u, 0x82F550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F550u;
label_82f550:
    // 0x82f550: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x82f550u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82f554: 0x1077000d  beq         $v1, $s7, . + 4 + (0xD << 2)
    ctx->pc = 0x82F554u;
    {
        const bool branch_taken_0x82f554 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 23));
        ctx->pc = 0x82F558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82F554u;
        // 0x82f558: 0x2c6201b4  sltiu       $v0, $v1, 0x1B4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)436) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x82f554) {
            ctx->pc = 0x82F58Cu;
            goto label_82f58c;
        }
    }
    ctx->pc = 0x82F55Cu;
    // 0x82f55c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x82F55Cu;
    {
        const bool branch_taken_0x82f55c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x82f55c) {
            ctx->pc = 0x82F574u;
            goto label_82f574;
        }
    }
    ctx->pc = 0x82F564u;
    // 0x82f564: 0x10750011  beq         $v1, $s5, . + 4 + (0x11 << 2)
    ctx->pc = 0x82F564u;
    {
        const bool branch_taken_0x82f564 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 21));
        if (branch_taken_0x82f564) {
            ctx->pc = 0x82F5ACu;
            goto label_82f5ac;
        }
    }
    ctx->pc = 0x82F56Cu;
    // 0x82f56c: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x82F56Cu;
    {
        const bool branch_taken_0x82f56c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82F570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82F56Cu;
        // 0x82f570: 0x8e020878  lw          $v0, 0x878($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82f56c) {
            ctx->pc = 0x82F500u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82f500;
        }
    }
    ctx->pc = 0x82F574u;
label_82f574:
    // 0x82f574: 0x1074001a  beq         $v1, $s4, . + 4 + (0x1A << 2)
    ctx->pc = 0x82F574u;
    {
        const bool branch_taken_0x82f574 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 20));
        ctx->pc = 0x82F578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82F574u;
        // 0x82f578: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82f574) {
            ctx->pc = 0x82F5E0u;
            goto label_82f5e0;
        }
    }
    ctx->pc = 0x82F57Cu;
    // 0x82f57c: 0x10730007  beq         $v1, $s3, . + 4 + (0x7 << 2)
    ctx->pc = 0x82F57Cu;
    {
        const bool branch_taken_0x82f57c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 19));
        if (branch_taken_0x82f57c) {
            ctx->pc = 0x82F59Cu;
            goto label_82f59c;
        }
    }
    ctx->pc = 0x82F584u;
    // 0x82f584: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x82F584u;
    {
        const bool branch_taken_0x82f584 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82F588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82F584u;
        // 0x82f588: 0x8e020878  lw          $v0, 0x878($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82f584) {
            ctx->pc = 0x82F500u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82f500;
        }
    }
    ctx->pc = 0x82F58Cu;
label_82f58c:
    // 0x82f58c: 0xc20ba70  jal         func_82E9C0
    ctx->pc = 0x82F58Cu;
    SET_GPR_U32(ctx, 31, 0x82F594u);
    ctx->pc = 0x82F590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F58Cu;
    // 0x82f590: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82E9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82E9C0u, 0x82F58Cu, 0x82F594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F594u;
label_82f594:
    // 0x82f594: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x82F594u;
    {
        const bool branch_taken_0x82f594 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82F598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82F594u;
        // 0x82f598: 0x8e020878  lw          $v0, 0x878($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82f594) {
            ctx->pc = 0x82F500u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82f500;
        }
    }
    ctx->pc = 0x82F59Cu;
label_82f59c:
    // 0x82f59c: 0xc20bb1c  jal         func_82EC70
    ctx->pc = 0x82F59Cu;
    SET_GPR_U32(ctx, 31, 0x82F5A4u);
    ctx->pc = 0x82F5A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F59Cu;
    // 0x82f5a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82EC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82EC70u, 0x82F59Cu, 0x82F5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F5A4u;
label_82f5a4:
    // 0x82f5a4: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x82F5A4u;
    {
        const bool branch_taken_0x82f5a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82F5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82F5A4u;
        // 0x82f5a8: 0x8e020878  lw          $v0, 0x878($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82f5a4) {
            ctx->pc = 0x82F500u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82f500;
        }
    }
    ctx->pc = 0x82F5ACu;
label_82f5ac:
    // 0x82f5ac: 0xc20bb44  jal         func_82ED10
    ctx->pc = 0x82F5ACu;
    SET_GPR_U32(ctx, 31, 0x82F5B4u);
    ctx->pc = 0x82F5B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F5ACu;
    // 0x82f5b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82ED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82ED10u, 0x82F5ACu, 0x82F5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F5B4u;
label_82f5b4:
    // 0x82f5b4: 0x8e040868  lw          $a0, 0x868($s0)
    ctx->pc = 0x82f5b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2152)));
    // 0x82f5b8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x82f5b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82f5bc: 0xafb60000  sw          $s6, 0x0($sp)
    ctx->pc = 0x82f5bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 22));
    // 0x82f5c0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x82f5c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x82f5c4: 0xc20a46c  jal         func_8291B0
    ctx->pc = 0x82F5C4u;
    SET_GPR_U32(ctx, 31, 0x82F5CCu);
    ctx->pc = 0x82F5C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F5C4u;
    // 0x82f5c8: 0xffb20008  sd          $s2, 0x8($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8291B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8291B0u, 0x82F5C4u, 0x82F5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F5CCu;
label_82f5cc:
    // 0x82f5cc: 0xdfa20010  ld          $v0, 0x10($sp)
    ctx->pc = 0x82f5ccu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x82f5d0: 0xdfa30008  ld          $v1, 0x8($sp)
    ctx->pc = 0x82f5d0u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x82f5d4: 0xfe020840  sd          $v0, 0x840($s0)
    ctx->pc = 0x82f5d4u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 2112), GPR_U64(ctx, 2));
    // 0x82f5d8: 0xfe030838  sd          $v1, 0x838($s0)
    ctx->pc = 0x82f5d8u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 2104), GPR_U64(ctx, 3));
    // 0x82f5dc: 0x8e020160  lw          $v0, 0x160($s0)
    ctx->pc = 0x82f5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 352)));
label_82f5e0:
    // 0x82f5e0: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x82f5e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x82f5e4: 0xdfb70090  ld          $s7, 0x90($sp)
    ctx->pc = 0x82f5e4u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x82f5e8: 0xdfb60080  ld          $s6, 0x80($sp)
    ctx->pc = 0x82f5e8u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x82f5ec: 0xdfb50070  ld          $s5, 0x70($sp)
    ctx->pc = 0x82f5ecu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x82f5f0: 0xdfb40060  ld          $s4, 0x60($sp)
    ctx->pc = 0x82f5f0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x82f5f4: 0xdfb30050  ld          $s3, 0x50($sp)
    ctx->pc = 0x82f5f4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x82f5f8: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x82f5f8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x82f5fc: 0xdfb10030  ld          $s1, 0x30($sp)
    ctx->pc = 0x82f5fcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x82f600: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x82f600u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x82f604: 0x3e00008  jr          $ra
    ctx->pc = 0x82F604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x82F608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82F604u;
        // 0x82f608: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82F604u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82F60Cu;
    // 0x82f60c: 0x0  nop
    ctx->pc = 0x82f60cu;
    // NOP
}
