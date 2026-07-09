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

// Function: FUN_003ff500
// Address: 0x3ff500 - 0x3ff678
void FUN_003ff500_0x3ff500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ff500_0x3ff500");
#endif

    switch (ctx->pc) {
        case 0x3ff558u: goto label_3ff558;
        case 0x3ff56cu: goto label_3ff56c;
        case 0x3ff5a8u: goto label_3ff5a8;
        case 0x3ff5c0u: goto label_3ff5c0;
        case 0x3ff5c8u: goto label_3ff5c8;
        case 0x3ff5ecu: goto label_3ff5ec;
        case 0x3ff620u: goto label_3ff620;
        default: break;
    }

    ctx->pc = 0x3ff500u;

    // 0x3ff500: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x3ff500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x3ff504: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x3ff504u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x3ff508: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x3ff508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x3ff50c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x3ff50cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff510: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x3ff510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x3ff514: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3ff514u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff518: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x3ff518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x3ff51c: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x3ff51cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff520: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x3ff520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x3ff524: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x3ff524u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff528: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x3ff528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x3ff52c: 0x140a02d  daddu       $s4, $t2, $zero
    ctx->pc = 0x3ff52cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff530: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x3ff530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x3ff534: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x3ff534u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff538: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x3ff538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x3ff53c: 0x3c056e72  lui         $a1, 0x6E72
    ctx->pc = 0x3ff53cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28274 << 16));
    // 0x3ff540: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ff540u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ff544: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x3ff544u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff548: 0x24040034  addiu       $a0, $zero, 0x34
    ctx->pc = 0x3ff548u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x3ff54c: 0x34a57363  ori         $a1, $a1, 0x7363
    ctx->pc = 0x3ff54cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29539);
    // 0x3ff550: 0xc115b48  jal         func_456D20
    ctx->pc = 0x3FF550u;
    SET_GPR_U32(ctx, 31, 0x3FF558u);
    ctx->pc = 0x3FF554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FF550u;
    // 0x3ff554: 0x8ee60004  lw          $a2, 0x4($s7) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456D20u, 0x3FF550u, 0x3FF558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FF558u;
label_3ff558:
    // 0x3ff558: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x3ff558u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff55c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ff55cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff560: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x3ff560u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff564: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3FF564u;
    SET_GPR_U32(ctx, 31, 0x3FF56Cu);
    ctx->pc = 0x3FF568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FF564u;
    // 0x3ff568: 0x24060034  addiu       $a2, $zero, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3FF564u, 0x3FF56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FF56Cu;
label_3ff56c:
    // 0x3ff56c: 0xaed1000c  sw          $s1, 0xC($s6)
    ctx->pc = 0x3ff56cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 17));
    // 0x3ff570: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x3ff570u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff574: 0xaed00010  sw          $s0, 0x10($s6)
    ctx->pc = 0x3ff574u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 16), GPR_U32(ctx, 16));
    // 0x3ff578: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x3ff578u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff57c: 0xaed20030  sw          $s2, 0x30($s6)
    ctx->pc = 0x3ff57cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 48), GPR_U32(ctx, 18));
    // 0x3ff580: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x3ff580u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3ff584: 0xaed30018  sw          $s3, 0x18($s6)
    ctx->pc = 0x3ff584u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 24), GPR_U32(ctx, 19));
    // 0x3ff588: 0xa6d4001c  sh          $s4, 0x1C($s6)
    ctx->pc = 0x3ff588u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 28), (uint16_t)GPR_U32(ctx, 20));
    // 0x3ff58c: 0xaed50008  sw          $s5, 0x8($s6)
    ctx->pc = 0x3ff58cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 21));
    // 0x3ff590: 0xaec00004  sw          $zero, 0x4($s6)
    ctx->pc = 0x3ff590u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 4), GPR_U32(ctx, 0));
    // 0x3ff594: 0x8ee20028  lw          $v0, 0x28($s7)
    ctx->pc = 0x3ff594u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 40)));
    // 0x3ff598: 0xaec20000  sw          $v0, 0x0($s6)
    ctx->pc = 0x3ff598u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 2));
    // 0x3ff59c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3ff59cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x3ff5a0: 0xc0ffaea  jal         func_3FEBA8
    ctx->pc = 0x3FF5A0u;
    SET_GPR_U32(ctx, 31, 0x3FF5A8u);
    ctx->pc = 0x3FF5A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FF5A0u;
    // 0x3ff5a4: 0xaee20028  sw          $v0, 0x28($s7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 23), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FEBA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FEBA8u, 0x3FF5A0u, 0x3FF5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FF5A8u;
label_3ff5a8:
    // 0x3ff5a8: 0x50400012  beql        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x3FF5A8u;
    {
        const bool branch_taken_0x3ff5a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ff5a8) {
            ctx->pc = 0x3FF5ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FF5A8u;
            // 0x3ff5ac: 0x8ee2000c  lw          $v0, 0xC($s7) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FF5F4u;
            goto label_3ff5f4;
        }
    }
    ctx->pc = 0x3FF5B0u;
    // 0x3ff5b0: 0x8ef00010  lw          $s0, 0x10($s7)
    ctx->pc = 0x3ff5b0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 16)));
    // 0x3ff5b4: 0x12c00007  beqz        $s6, . + 4 + (0x7 << 2)
    ctx->pc = 0x3FF5B4u;
    {
        const bool branch_taken_0x3ff5b4 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FF5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FF5B4u;
        // 0x3ff5b8: 0xaef60010  sw          $s6, 0x10($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 16), GPR_U32(ctx, 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ff5b4) {
            ctx->pc = 0x3FF5D4u;
            goto label_3ff5d4;
        }
    }
    ctx->pc = 0x3FF5BCu;
    // 0x3ff5bc: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x3ff5bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_3ff5c0:
    // 0x3ff5c0: 0xc0ffb98  jal         func_3FEE60
    ctx->pc = 0x3FF5C0u;
    SET_GPR_U32(ctx, 31, 0x3FF5C8u);
    ctx->pc = 0x3FF5C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FF5C0u;
    // 0x3ff5c4: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FEE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FEE60u, 0x3FF5C0u, 0x3FF5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FF5C8u;
label_3ff5c8:
    // 0x3ff5c8: 0x8ee20010  lw          $v0, 0x10($s7)
    ctx->pc = 0x3ff5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 16)));
    // 0x3ff5cc: 0x1440fffc  bnez        $v0, . + 4 + (-0x4 << 2)
    ctx->pc = 0x3FF5CCu;
    {
        const bool branch_taken_0x3ff5cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3FF5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FF5CCu;
        // 0x3ff5d0: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ff5cc) {
            ctx->pc = 0x3FF5C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ff5c0;
        }
    }
    ctx->pc = 0x3FF5D4u;
label_3ff5d4:
    // 0x3ff5d4: 0xaef00010  sw          $s0, 0x10($s7)
    ctx->pc = 0x3ff5d4u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 16), GPR_U32(ctx, 16));
    // 0x3ff5d8: 0x3c056e72  lui         $a1, 0x6E72
    ctx->pc = 0x3ff5d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28274 << 16));
    // 0x3ff5dc: 0x8ee60004  lw          $a2, 0x4($s7)
    ctx->pc = 0x3ff5dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
    // 0x3ff5e0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x3ff5e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff5e4: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3FF5E4u;
    SET_GPR_U32(ctx, 31, 0x3FF5ECu);
    ctx->pc = 0x3FF5E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FF5E4u;
    // 0x3ff5e8: 0x34a57363  ori         $a1, $a1, 0x7363 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29539);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3FF5E4u, 0x3FF5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FF5ECu;
label_3ff5ec:
    // 0x3ff5ec: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x3FF5ECu;
    {
        const bool branch_taken_0x3ff5ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FF5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FF5ECu;
        // 0x3ff5f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ff5ec) {
            ctx->pc = 0x3FF64Cu;
            goto label_3ff64c;
        }
    }
    ctx->pc = 0x3FF5F4u;
label_3ff5f4:
    // 0x3ff5f4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3FF5F4u;
    {
        const bool branch_taken_0x3ff5f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3FF5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FF5F4u;
        // 0x3ff5f8: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ff5f4) {
            ctx->pc = 0x3FF60Cu;
            goto label_3ff60c;
        }
    }
    ctx->pc = 0x3FF5FCu;
    // 0x3ff5fc: 0xaef6000c  sw          $s6, 0xC($s7)
    ctx->pc = 0x3ff5fcu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 12), GPR_U32(ctx, 22));
    // 0x3ff600: 0xaec0002c  sw          $zero, 0x2C($s6)
    ctx->pc = 0x3ff600u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 44), GPR_U32(ctx, 0));
    // 0x3ff604: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x3FF604u;
    {
        const bool branch_taken_0x3ff604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FF608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FF604u;
        // 0x3ff608: 0xaec00028  sw          $zero, 0x28($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ff604) {
            ctx->pc = 0x3FF648u;
            goto label_3ff648;
        }
    }
    ctx->pc = 0x3FF60Cu;
label_3ff60c:
    // 0x3ff60c: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x3ff60cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x3ff610: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x3FF610u;
    {
        const bool branch_taken_0x3ff610 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ff610) {
            ctx->pc = 0x3FF614u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FF610u;
            // 0x3ff614: 0xac76002c  sw          $s6, 0x2C($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 22));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FF640u;
            goto label_3ff640;
        }
    }
    ctx->pc = 0x3FF618u;
    // 0x3ff618: 0x8c63002c  lw          $v1, 0x2C($v1)
    ctx->pc = 0x3ff618u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x3ff61c: 0x0  nop
    ctx->pc = 0x3ff61cu;
    // NOP
label_3ff620:
    // 0x3ff620: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x3ff620u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x3ff624: 0x0  nop
    ctx->pc = 0x3ff624u;
    // NOP
    // 0x3ff628: 0x0  nop
    ctx->pc = 0x3ff628u;
    // NOP
    // 0x3ff62c: 0x0  nop
    ctx->pc = 0x3ff62cu;
    // NOP
    // 0x3ff630: 0x0  nop
    ctx->pc = 0x3ff630u;
    // NOP
    // 0x3ff634: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3FF634u;
    {
        const bool branch_taken_0x3ff634 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3ff634) {
            ctx->pc = 0x3FF638u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FF634u;
            // 0x3ff638: 0x8c63002c  lw          $v1, 0x2C($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FF620u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ff620;
        }
    }
    ctx->pc = 0x3FF63Cu;
    // 0x3ff63c: 0xac76002c  sw          $s6, 0x2C($v1)
    ctx->pc = 0x3ff63cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 22));
label_3ff640:
    // 0x3ff640: 0xaec30028  sw          $v1, 0x28($s6)
    ctx->pc = 0x3ff640u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 40), GPR_U32(ctx, 3));
    // 0x3ff644: 0xaec0002c  sw          $zero, 0x2C($s6)
    ctx->pc = 0x3ff644u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 44), GPR_U32(ctx, 0));
label_3ff648:
    // 0x3ff648: 0x8ec20000  lw          $v0, 0x0($s6)
    ctx->pc = 0x3ff648u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_3ff64c:
    // 0x3ff64c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x3ff64cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x3ff650: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x3ff650u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3ff654: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x3ff654u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3ff658: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x3ff658u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3ff65c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x3ff65cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3ff660: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x3ff660u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3ff664: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x3ff664u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3ff668: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x3ff668u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ff66c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ff66cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ff670: 0x3e00008  jr          $ra
    ctx->pc = 0x3FF670u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FF674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FF670u;
        // 0x3ff674: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FF670u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FF678u;
}
