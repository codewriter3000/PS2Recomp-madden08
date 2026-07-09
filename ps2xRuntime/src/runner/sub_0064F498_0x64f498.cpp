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

// Function: sub_0064F498
// Address: 0x64f498 - 0x64f6b8
void sub_0064F498_0x64f498(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0064F498_0x64f498");
#endif

    switch (ctx->pc) {
        case 0x64f50cu: goto label_64f50c;
        case 0x64f530u: goto label_64f530;
        case 0x64f540u: goto label_64f540;
        case 0x64f568u: goto label_64f568;
        case 0x64f614u: goto label_64f614;
        case 0x64f62cu: goto label_64f62c;
        case 0x64f650u: goto label_64f650;
        default: break;
    }

    ctx->pc = 0x64f498u;

    // 0x64f498: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x64f498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x64f49c: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x64f49cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64f4a0: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x64f4a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x64f4a4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x64f4a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x64f4a8: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x64f4a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x64f4ac: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x64f4acu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64f4b0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x64f4b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x64f4b4: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x64f4b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64f4b8: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x64f4b8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64f4bc: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x64f4bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x64f4c0: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x64f4c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x64f4c4: 0x24a577a8  addiu       $a1, $a1, 0x77A8
    ctx->pc = 0x64f4c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30632));
    // 0x64f4c8: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x64f4c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x64f4cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64f4ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64f4d0: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x64f4d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x64f4d4: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x64f4d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64f4d8: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x64f4d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x64f4dc: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x64f4dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x64f4e0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x64f4e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x64f4e4: 0x2414007f  addiu       $s4, $zero, 0x7F
    ctx->pc = 0x64f4e4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x64f4e8: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x64f4e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x64f4ec: 0x2415ffff  addiu       $s5, $zero, -0x1
    ctx->pc = 0x64f4ecu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x64f4f0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x64f4f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x64f4f4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x64f4f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64f4f8: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x64f4f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x64f4fc: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x64f4fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x64f500: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x64f500u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x64f504: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64F504u;
    SET_GPR_U32(ctx, 31, 0x64F50Cu);
    ctx->pc = 0x64F508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64F504u;
    // 0x64f508: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64F504u, 0x64F50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64F50Cu;
label_64f50c:
    // 0x64f50c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x64f50cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64f510: 0x1620002f  bnez        $s1, . + 4 + (0x2F << 2)
    ctx->pc = 0x64F510u;
    {
        const bool branch_taken_0x64f510 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x64f510) {
            ctx->pc = 0x64F5D0u;
            goto label_64f5d0;
        }
    }
    ctx->pc = 0x64F518u;
    // 0x64f518: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x64f518u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x64f51c: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x64f51cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x64f520: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x64F520u;
    {
        const bool branch_taken_0x64f520 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x64F524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64F520u;
        // 0x64f524: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64f520) {
            ctx->pc = 0x64F5D0u;
            goto label_64f5d0;
        }
    }
    ctx->pc = 0x64F528u;
    // 0x64f528: 0x3c17008c  lui         $s7, 0x8C
    ctx->pc = 0x64f528u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)140 << 16));
    // 0x64f52c: 0x0  nop
    ctx->pc = 0x64f52cu;
    // NOP
label_64f530:
    // 0x64f530: 0x26e577e8  addiu       $a1, $s7, 0x77E8
    ctx->pc = 0x64f530u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 30696));
    // 0x64f534: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x64f534u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64f538: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64F538u;
    SET_GPR_U32(ctx, 31, 0x64F540u);
    ctx->pc = 0x64F53Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64F538u;
    // 0x64f53c: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64F538u, 0x64F540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64F540u;
label_64f540:
    // 0x64f540: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x64f540u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64f544: 0x16200022  bnez        $s1, . + 4 + (0x22 << 2)
    ctx->pc = 0x64F544u;
    {
        const bool branch_taken_0x64f544 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x64F548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64F544u;
        // 0x64f548: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64f544) {
            ctx->pc = 0x64F5D0u;
            goto label_64f5d0;
        }
    }
    ctx->pc = 0x64F54Cu;
    // 0x64f54c: 0x26a40001  addiu       $a0, $s5, 0x1
    ctx->pc = 0x64f54cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x64f550: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x64f550u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64f554: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x64f554u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x64f558: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x64F558u;
    {
        const bool branch_taken_0x64f558 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x64F55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64F558u;
        // 0x64f55c: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64f558) {
            ctx->pc = 0x64F5ACu;
            goto label_64f5ac;
        }
    }
    ctx->pc = 0x64F560u;
    // 0x64f560: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x64f560u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64f564: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x64f564u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_64f568:
    // 0x64f568: 0x16200010  bnez        $s1, . + 4 + (0x10 << 2)
    ctx->pc = 0x64F568u;
    {
        const bool branch_taken_0x64f568 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x64F56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64F568u;
        // 0x64f56c: 0x80182d  daddu       $v1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64f568) {
            ctx->pc = 0x64F5ACu;
            goto label_64f5ac;
        }
    }
    ctx->pc = 0x64F570u;
    // 0x64f570: 0x205102a  slt         $v0, $s0, $a1
    ctx->pc = 0x64f570u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x64f574: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x64F574u;
    {
        const bool branch_taken_0x64f574 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x64F578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64F574u;
        // 0x64f578: 0x70102a  slt         $v0, $v1, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x64f574) {
            ctx->pc = 0x64F5B0u;
            goto label_64f5b0;
        }
    }
    ctx->pc = 0x64F57Cu;
    // 0x64f57c: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x64f57cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x64f580: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x64f580u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x64f584: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x64F584u;
    {
        const bool branch_taken_0x64f584 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x64F588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64F584u;
        // 0x64f588: 0x2a020071  slti        $v0, $s0, 0x71 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)113) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x64f584) {
            ctx->pc = 0x64F5ACu;
            goto label_64f5ac;
        }
    }
    ctx->pc = 0x64F58Cu;
    // 0x64f58c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x64F58Cu;
    {
        const bool branch_taken_0x64f58c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x64F590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64F58Cu;
        // 0x64f590: 0x121080  sll         $v0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64f58c) {
            ctx->pc = 0x64F5ACu;
            goto label_64f5ac;
        }
    }
    ctx->pc = 0x64F594u;
    // 0x64f594: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x64f594u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x64f598: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x64f598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x64f59c: 0x3072ffff  andi        $s2, $v1, 0xFFFF
    ctx->pc = 0x64f59cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x64f5a0: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x64f5a0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
    // 0x64f5a4: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x64F5A4u;
    {
        const bool branch_taken_0x64f5a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x64F5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64F5A4u;
        // 0x64f5a8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64f5a4) {
            ctx->pc = 0x64F568u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_64f568;
        }
    }
    ctx->pc = 0x64F5ACu;
label_64f5ac:
    // 0x64f5ac: 0x70102a  slt         $v0, $v1, $s0
    ctx->pc = 0x64f5acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_64f5b0:
    // 0x64f5b0: 0x60a02d  daddu       $s4, $v1, $zero
    ctx->pc = 0x64f5b0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64f5b4: 0x202a00b  movn        $s4, $s0, $v0
    ctx->pc = 0x64f5b4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 16));
    // 0x64f5b8: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x64F5B8u;
    {
        const bool branch_taken_0x64f5b8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x64F5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64F5B8u;
        // 0x64f5bc: 0x60a82d  daddu       $s5, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64f5b8) {
            ctx->pc = 0x64F5D0u;
            goto label_64f5d0;
        }
    }
    ctx->pc = 0x64F5C0u;
    // 0x64f5c0: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x64f5c0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x64f5c4: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x64f5c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x64f5c8: 0x1440ffd9  bnez        $v0, . + 4 + (-0x27 << 2)
    ctx->pc = 0x64F5C8u;
    {
        const bool branch_taken_0x64f5c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x64F5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64F5C8u;
        // 0x64f5cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64f5c8) {
            ctx->pc = 0x64F530u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_64f530;
        }
    }
    ctx->pc = 0x64F5D0u;
label_64f5d0:
    // 0x64f5d0: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x64F5D0u;
    {
        const bool branch_taken_0x64f5d0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x64F5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64F5D0u;
        // 0x64f5d4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64f5d0) {
            ctx->pc = 0x64F5F4u;
            goto label_64f5f4;
        }
    }
    ctx->pc = 0x64F5D8u;
    // 0x64f5d8: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x64f5d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x64f5dc: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x64F5DCu;
    {
        const bool branch_taken_0x64f5dc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x64F5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64F5DCu;
        // 0x64f5e0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64f5dc) {
            ctx->pc = 0x64F5F4u;
            goto label_64f5f4;
        }
    }
    ctx->pc = 0x64F5E4u;
    // 0x64f5e4: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x64F5E4u;
    {
        const bool branch_taken_0x64f5e4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x64F5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64F5E4u;
        // 0x64f5e8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64f5e4) {
            ctx->pc = 0x64F5F4u;
            goto label_64f5f4;
        }
    }
    ctx->pc = 0x64F5ECu;
    // 0x64f5ec: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x64F5ECu;
    {
        const bool branch_taken_0x64f5ec = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x64F5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64F5ECu;
        // 0x64f5f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64f5ec) {
            ctx->pc = 0x64F5FCu;
            goto label_64f5fc;
        }
    }
    ctx->pc = 0x64F5F4u;
label_64f5f4:
    // 0x64f5f4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x64f5f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x64f5f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x64f5f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_64f5fc:
    // 0x64f5fc: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x64F5FCu;
    {
        const bool branch_taken_0x64f5fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x64F600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64F5FCu;
        // 0x64f600: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64f5fc) {
            ctx->pc = 0x64F61Cu;
            goto label_64f61c;
        }
    }
    ctx->pc = 0x64F604u;
    // 0x64f604: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x64F604u;
    {
        const bool branch_taken_0x64f604 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x64F608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64F604u;
        // 0x64f608: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64f604) {
            ctx->pc = 0x64F62Cu;
            goto label_64f62c;
        }
    }
    ctx->pc = 0x64F60Cu;
    // 0x64f60c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x64F60Cu;
    SET_GPR_U32(ctx, 31, 0x64F614u);
    ctx->pc = 0x64F610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64F60Cu;
    // 0x64f610: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x64F60Cu, 0x64F614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64F614u;
label_64f614:
    // 0x64f614: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x64F614u;
    {
        const bool branch_taken_0x64f614 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x64F618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64F614u;
        // 0x64f618: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64f614) {
            ctx->pc = 0x64F62Cu;
            goto label_64f62c;
        }
    }
    ctx->pc = 0x64F61Cu;
label_64f61c:
    // 0x64f61c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x64F61Cu;
    {
        const bool branch_taken_0x64f61c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x64f61c) {
            ctx->pc = 0x64F62Cu;
            goto label_64f62c;
        }
    }
    ctx->pc = 0x64F624u;
    // 0x64f624: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x64F624u;
    SET_GPR_U32(ctx, 31, 0x64F62Cu);
    ctx->pc = 0x64F628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64F624u;
    // 0x64f628: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x64F624u, 0x64F62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64F62Cu;
label_64f62c:
    // 0x64f62c: 0x56200015  bnel        $s1, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x64F62Cu;
    {
        const bool branch_taken_0x64f62c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x64f62c) {
            ctx->pc = 0x64F630u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x64F62Cu;
            // 0x64f630: 0xa6720000  sh          $s2, 0x0($s3) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x64F684u;
            goto label_64f684;
        }
    }
    ctx->pc = 0x64F634u;
    // 0x64f634: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x64f634u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x64f638: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x64f638u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x64f63c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x64F63Cu;
    {
        const bool branch_taken_0x64f63c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x64F640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64F63Cu;
        // 0x64f640: 0x3a82007f  xori        $v0, $s4, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) ^ (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x64f63c) {
            ctx->pc = 0x64F680u;
            goto label_64f680;
        }
    }
    ctx->pc = 0x64F644u;
    // 0x64f644: 0x26900001  addiu       $s0, $s4, 0x1
    ctx->pc = 0x64f644u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x64f648: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x64f648u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x64f64c: 0x0  nop
    ctx->pc = 0x64f64cu;
    // NOP
label_64f650:
    // 0x64f650: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x64f650u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x64f654: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x64f654u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x64f658: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x64F658u;
    {
        const bool branch_taken_0x64f658 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x64F65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64F658u;
        // 0x64f65c: 0x2a020071  slti        $v0, $s0, 0x71 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)113) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x64f658) {
            ctx->pc = 0x64F680u;
            goto label_64f680;
        }
    }
    ctx->pc = 0x64F660u;
    // 0x64f660: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x64F660u;
    {
        const bool branch_taken_0x64f660 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x64F664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64F660u;
        // 0x64f664: 0x121080  sll         $v0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64f660) {
            ctx->pc = 0x64F680u;
            goto label_64f680;
        }
    }
    ctx->pc = 0x64F668u;
    // 0x64f668: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x64f668u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x64f66c: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x64f66cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x64f670: 0x3072ffff  andi        $s2, $v1, 0xFFFF
    ctx->pc = 0x64f670u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x64f674: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x64f674u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
    // 0x64f678: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x64F678u;
    {
        const bool branch_taken_0x64f678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x64F67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64F678u;
        // 0x64f67c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64f678) {
            ctx->pc = 0x64F650u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_64f650;
        }
    }
    ctx->pc = 0x64F680u;
label_64f680:
    // 0x64f680: 0xa6720000  sh          $s2, 0x0($s3)
    ctx->pc = 0x64f680u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 18));
label_64f684:
    // 0x64f684: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x64f684u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64f688: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x64f688u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x64f68c: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x64f68cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x64f690: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x64f690u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x64f694: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x64f694u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x64f698: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x64f698u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x64f69c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x64f69cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x64f6a0: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x64f6a0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x64f6a4: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x64f6a4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x64f6a8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x64f6a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x64f6ac: 0x3e00008  jr          $ra
    ctx->pc = 0x64F6ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x64F6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64F6ACu;
        // 0x64f6b0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x64F6ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x64F6B4u;
    // 0x64f6b4: 0x0  nop
    ctx->pc = 0x64f6b4u;
    // NOP
}
