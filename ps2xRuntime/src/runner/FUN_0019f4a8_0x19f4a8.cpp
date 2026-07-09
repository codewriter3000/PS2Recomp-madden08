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

// Function: FUN_0019f4a8
// Address: 0x19f4a8 - 0x19f6e0
void FUN_0019f4a8_0x19f4a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0019f4a8_0x19f4a8");
#endif

    switch (ctx->pc) {
        case 0x19f534u: goto label_19f534;
        case 0x19f550u: goto label_19f550;
        case 0x19f564u: goto label_19f564;
        case 0x19f590u: goto label_19f590;
        case 0x19f63cu: goto label_19f63c;
        case 0x19f654u: goto label_19f654;
        case 0x19f678u: goto label_19f678;
        default: break;
    }

    ctx->pc = 0x19f4a8u;

    // 0x19f4a8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x19f4a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x19f4ac: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x19f4acu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f4b0: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x19f4b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x19f4b4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x19f4b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x19f4b8: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x19f4b8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f4bc: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x19f4bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x19f4c0: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x19f4c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x19f4c4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x19f4c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x19f4c8: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x19f4c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x19f4cc: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x19f4ccu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f4d0: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x19f4d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f4d4: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x19f4d4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f4d8: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x19f4d8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f4dc: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x19f4dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x19f4e0: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x19f4e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x19f4e4: 0x24a58f70  addiu       $a1, $a1, -0x7090
    ctx->pc = 0x19f4e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938480));
    // 0x19f4e8: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x19f4e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x19f4ec: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x19f4ecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f4f0: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x19f4f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x19f4f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19f4f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f4f8: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x19f4f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x19f4fc: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x19f4fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f500: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x19f500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x19f504: 0x3c0482d  daddu       $t1, $fp, $zero
    ctx->pc = 0x19f504u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f508: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x19f508u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x19f50c: 0x2c0502d  daddu       $t2, $s6, $zero
    ctx->pc = 0x19f50cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f510: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x19f510u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x19f514: 0x27d3ffff  addiu       $s3, $fp, -0x1
    ctx->pc = 0x19f514u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 30), 4294967295));
    // 0x19f518: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x19f518u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x19f51c: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x19f51cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x19f520: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x19f520u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x19f524: 0x24157fff  addiu       $s5, $zero, 0x7FFF
    ctx->pc = 0x19f524u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x19f528: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x19f528u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x19f52c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19F52Cu;
    SET_GPR_U32(ctx, 31, 0x19F534u);
    ctx->pc = 0x19F530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F52Cu;
    // 0x19f530: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19F52Cu, 0x19F534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F534u;
label_19f534:
    // 0x19f534: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x19f534u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f538: 0x1620002f  bnez        $s1, . + 4 + (0x2F << 2)
    ctx->pc = 0x19F538u;
    {
        const bool branch_taken_0x19f538 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x19f538) {
            ctx->pc = 0x19F5F8u;
            goto label_19f5f8;
        }
    }
    ctx->pc = 0x19F540u;
    // 0x19f540: 0x96820000  lhu         $v0, 0x0($s4)
    ctx->pc = 0x19f540u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x19f544: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x19f544u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x19f548: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x19F548u;
    {
        const bool branch_taken_0x19f548 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19F54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F548u;
        // 0x19f54c: 0x3c020012  lui         $v0, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f548) {
            ctx->pc = 0x19F5F8u;
            goto label_19f5f8;
        }
    }
    ctx->pc = 0x19F550u;
label_19f550:
    // 0x19f550: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19f550u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f554: 0x24458fd8  addiu       $a1, $v0, -0x7028
    ctx->pc = 0x19f554u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938584));
    // 0x19f558: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x19f558u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f55c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19F55Cu;
    SET_GPR_U32(ctx, 31, 0x19F564u);
    ctx->pc = 0x19F560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F55Cu;
    // 0x19f560: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19F55Cu, 0x19F564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F564u;
label_19f564:
    // 0x19f564: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x19f564u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f568: 0x16200023  bnez        $s1, . + 4 + (0x23 << 2)
    ctx->pc = 0x19F568u;
    {
        const bool branch_taken_0x19f568 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x19F56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F568u;
        // 0x19f56c: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f568) {
            ctx->pc = 0x19F5F8u;
            goto label_19f5f8;
        }
    }
    ctx->pc = 0x19F570u;
    // 0x19f570: 0x26640001  addiu       $a0, $s3, 0x1
    ctx->pc = 0x19f570u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x19f574: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x19f574u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f578: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x19f578u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x19f57c: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x19F57Cu;
    {
        const bool branch_taken_0x19f57c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19F580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F57Cu;
        // 0x19f580: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f57c) {
            ctx->pc = 0x19F5D4u;
            goto label_19f5d4;
        }
    }
    ctx->pc = 0x19F584u;
    // 0x19f584: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x19f584u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f588: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x19f588u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f58c: 0x0  nop
    ctx->pc = 0x19f58cu;
    // NOP
label_19f590:
    // 0x19f590: 0x16200010  bnez        $s1, . + 4 + (0x10 << 2)
    ctx->pc = 0x19F590u;
    {
        const bool branch_taken_0x19f590 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x19F594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F590u;
        // 0x19f594: 0x80182d  daddu       $v1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f590) {
            ctx->pc = 0x19F5D4u;
            goto label_19f5d4;
        }
    }
    ctx->pc = 0x19F598u;
    // 0x19f598: 0x205102a  slt         $v0, $s0, $a1
    ctx->pc = 0x19f598u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x19f59c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x19F59Cu;
    {
        const bool branch_taken_0x19f59c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19F5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F59Cu;
        // 0x19f5a0: 0x70102a  slt         $v0, $v1, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f59c) {
            ctx->pc = 0x19F5D8u;
            goto label_19f5d8;
        }
    }
    ctx->pc = 0x19F5A4u;
    // 0x19f5a4: 0x96820000  lhu         $v0, 0x0($s4)
    ctx->pc = 0x19f5a4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x19f5a8: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x19f5a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x19f5ac: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x19F5ACu;
    {
        const bool branch_taken_0x19f5ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19F5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F5ACu;
        // 0x19f5b0: 0x2d0102a  slt         $v0, $s6, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f5ac) {
            ctx->pc = 0x19F5D4u;
            goto label_19f5d4;
        }
    }
    ctx->pc = 0x19F5B4u;
    // 0x19f5b4: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x19F5B4u;
    {
        const bool branch_taken_0x19f5b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19F5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F5B4u;
        // 0x19f5b8: 0x121080  sll         $v0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f5b4) {
            ctx->pc = 0x19F5D4u;
            goto label_19f5d4;
        }
    }
    ctx->pc = 0x19F5BCu;
    // 0x19f5bc: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x19f5bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x19f5c0: 0x571021  addu        $v0, $v0, $s7
    ctx->pc = 0x19f5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x19f5c4: 0x3072ffff  andi        $s2, $v1, 0xFFFF
    ctx->pc = 0x19f5c4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x19f5c8: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x19f5c8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
    // 0x19f5cc: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x19F5CCu;
    {
        const bool branch_taken_0x19f5cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19F5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F5CCu;
        // 0x19f5d0: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f5cc) {
            ctx->pc = 0x19F590u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_19f590;
        }
    }
    ctx->pc = 0x19F5D4u;
label_19f5d4:
    // 0x19f5d4: 0x70102a  slt         $v0, $v1, $s0
    ctx->pc = 0x19f5d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_19f5d8:
    // 0x19f5d8: 0x60a82d  daddu       $s5, $v1, $zero
    ctx->pc = 0x19f5d8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f5dc: 0x202a80b  movn        $s5, $s0, $v0
    ctx->pc = 0x19f5dcu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 16));
    // 0x19f5e0: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x19F5E0u;
    {
        const bool branch_taken_0x19f5e0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x19F5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F5E0u;
        // 0x19f5e4: 0x60982d  daddu       $s3, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f5e0) {
            ctx->pc = 0x19F5F8u;
            goto label_19f5f8;
        }
    }
    ctx->pc = 0x19F5E8u;
    // 0x19f5e8: 0x96820000  lhu         $v0, 0x0($s4)
    ctx->pc = 0x19f5e8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x19f5ec: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x19f5ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x19f5f0: 0x1440ffd7  bnez        $v0, . + 4 + (-0x29 << 2)
    ctx->pc = 0x19F5F0u;
    {
        const bool branch_taken_0x19f5f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19F5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F5F0u;
        // 0x19f5f4: 0x3c020012  lui         $v0, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f5f0) {
            ctx->pc = 0x19F550u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_19f550;
        }
    }
    ctx->pc = 0x19F5F8u;
label_19f5f8:
    // 0x19f5f8: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x19F5F8u;
    {
        const bool branch_taken_0x19f5f8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x19F5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F5F8u;
        // 0x19f5fc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f5f8) {
            ctx->pc = 0x19F61Cu;
            goto label_19f61c;
        }
    }
    ctx->pc = 0x19F600u;
    // 0x19f600: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x19f600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x19f604: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19F604u;
    {
        const bool branch_taken_0x19f604 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x19F608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F604u;
        // 0x19f608: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f604) {
            ctx->pc = 0x19F61Cu;
            goto label_19f61c;
        }
    }
    ctx->pc = 0x19F60Cu;
    // 0x19f60c: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19F60Cu;
    {
        const bool branch_taken_0x19f60c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x19F610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F60Cu;
        // 0x19f610: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f60c) {
            ctx->pc = 0x19F61Cu;
            goto label_19f61c;
        }
    }
    ctx->pc = 0x19F614u;
    // 0x19f614: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19F614u;
    {
        const bool branch_taken_0x19f614 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x19F618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F614u;
        // 0x19f618: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f614) {
            ctx->pc = 0x19F624u;
            goto label_19f624;
        }
    }
    ctx->pc = 0x19F61Cu;
label_19f61c:
    // 0x19f61c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19f61cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19f620: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19f620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_19f624:
    // 0x19f624: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x19F624u;
    {
        const bool branch_taken_0x19f624 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x19F628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F624u;
        // 0x19f628: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f624) {
            ctx->pc = 0x19F644u;
            goto label_19f644;
        }
    }
    ctx->pc = 0x19F62Cu;
    // 0x19f62c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x19F62Cu;
    {
        const bool branch_taken_0x19f62c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19F630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F62Cu;
        // 0x19f630: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f62c) {
            ctx->pc = 0x19F654u;
            goto label_19f654;
        }
    }
    ctx->pc = 0x19F634u;
    // 0x19f634: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x19F634u;
    SET_GPR_U32(ctx, 31, 0x19F63Cu);
    ctx->pc = 0x19F638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F634u;
    // 0x19f638: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x19F634u, 0x19F63Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F63Cu;
label_19f63c:
    // 0x19f63c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x19F63Cu;
    {
        const bool branch_taken_0x19f63c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19F640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F63Cu;
        // 0x19f640: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f63c) {
            ctx->pc = 0x19F654u;
            goto label_19f654;
        }
    }
    ctx->pc = 0x19F644u;
label_19f644:
    // 0x19f644: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19F644u;
    {
        const bool branch_taken_0x19f644 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19f644) {
            ctx->pc = 0x19F654u;
            goto label_19f654;
        }
    }
    ctx->pc = 0x19F64Cu;
    // 0x19f64c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x19F64Cu;
    SET_GPR_U32(ctx, 31, 0x19F654u);
    ctx->pc = 0x19F650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F64Cu;
    // 0x19f650: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x19F64Cu, 0x19F654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F654u;
label_19f654:
    // 0x19f654: 0x56200015  bnel        $s1, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x19F654u;
    {
        const bool branch_taken_0x19f654 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x19f654) {
            ctx->pc = 0x19F658u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19F654u;
            // 0x19f658: 0xa6920000  sh          $s2, 0x0($s4) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19F6ACu;
            goto label_19f6ac;
        }
    }
    ctx->pc = 0x19F65Cu;
    // 0x19f65c: 0x96820000  lhu         $v0, 0x0($s4)
    ctx->pc = 0x19f65cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x19f660: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x19f660u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x19f664: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x19F664u;
    {
        const bool branch_taken_0x19f664 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19F668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F664u;
        // 0x19f668: 0x3aa27fff  xori        $v0, $s5, 0x7FFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) ^ (uint64_t)(uint16_t)32767);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f664) {
            ctx->pc = 0x19F6A8u;
            goto label_19f6a8;
        }
    }
    ctx->pc = 0x19F66Cu;
    // 0x19f66c: 0x26b00001  addiu       $s0, $s5, 0x1
    ctx->pc = 0x19f66cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x19f670: 0x3c2800a  movz        $s0, $fp, $v0
    ctx->pc = 0x19f670u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 30));
    // 0x19f674: 0x0  nop
    ctx->pc = 0x19f674u;
    // NOP
label_19f678:
    // 0x19f678: 0x96820000  lhu         $v0, 0x0($s4)
    ctx->pc = 0x19f678u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x19f67c: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x19f67cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x19f680: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x19F680u;
    {
        const bool branch_taken_0x19f680 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19F684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F680u;
        // 0x19f684: 0x2d0102a  slt         $v0, $s6, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f680) {
            ctx->pc = 0x19F6A8u;
            goto label_19f6a8;
        }
    }
    ctx->pc = 0x19F688u;
    // 0x19f688: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x19F688u;
    {
        const bool branch_taken_0x19f688 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19F68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F688u;
        // 0x19f68c: 0x121080  sll         $v0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f688) {
            ctx->pc = 0x19F6A8u;
            goto label_19f6a8;
        }
    }
    ctx->pc = 0x19F690u;
    // 0x19f690: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x19f690u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x19f694: 0x571021  addu        $v0, $v0, $s7
    ctx->pc = 0x19f694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x19f698: 0x3072ffff  andi        $s2, $v1, 0xFFFF
    ctx->pc = 0x19f698u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x19f69c: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x19f69cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
    // 0x19f6a0: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x19F6A0u;
    {
        const bool branch_taken_0x19f6a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19F6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F6A0u;
        // 0x19f6a4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f6a0) {
            ctx->pc = 0x19F678u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_19f678;
        }
    }
    ctx->pc = 0x19F6A8u;
label_19f6a8:
    // 0x19f6a8: 0xa6920000  sh          $s2, 0x0($s4)
    ctx->pc = 0x19f6a8u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 18));
label_19f6ac:
    // 0x19f6ac: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x19f6acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f6b0: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x19f6b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x19f6b4: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x19f6b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x19f6b8: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x19f6b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x19f6bc: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x19f6bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x19f6c0: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x19f6c0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x19f6c4: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x19f6c4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x19f6c8: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x19f6c8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x19f6cc: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x19f6ccu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19f6d0: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x19f6d0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19f6d4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x19f6d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19f6d8: 0x3e00008  jr          $ra
    ctx->pc = 0x19F6D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19F6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F6D8u;
        // 0x19f6dc: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19F6D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19F6E0u;
}
