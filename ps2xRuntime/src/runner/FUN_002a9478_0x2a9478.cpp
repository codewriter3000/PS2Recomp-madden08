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

// Function: FUN_002a9478
// Address: 0x2a9478 - 0x2a9710
void FUN_002a9478_0x2a9478(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002a9478_0x2a9478");
#endif

    switch (ctx->pc) {
        case 0x2a94b4u: goto label_2a94b4;
        case 0x2a952cu: goto label_2a952c;
        case 0x2a9564u: goto label_2a9564;
        case 0x2a959cu: goto label_2a959c;
        case 0x2a95ccu: goto label_2a95cc;
        case 0x2a95dcu: goto label_2a95dc;
        case 0x2a96e8u: goto label_2a96e8;
        default: break;
    }

    ctx->pc = 0x2a9478u;

    // 0x2a9478: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2a9478u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2a947c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2a947cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x2a9480: 0x3c120088  lui         $s2, 0x88
    ctx->pc = 0x2a9480u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)136 << 16));
    // 0x2a9484: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2a9484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x2a9488: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2a9488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x2a948c: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x2a948cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x2a9490: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2a9490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2a9494: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2a9494u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9498: 0x8e4260d0  lw          $v0, 0x60D0($s2)
    ctx->pc = 0x2a9498u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x8860D0u));
    // 0x2a949c: 0x265360d0  addiu       $s3, $s2, 0x60D0
    ctx->pc = 0x2a949cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 24784));
    // 0x2a94a0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2a94a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2a94a4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A94A4u;
    {
        const bool branch_taken_0x2a94a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A94A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A94A4u;
        // 0x2a94a8: 0x3631ffff  ori         $s1, $s1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a94a4) {
            ctx->pc = 0x2A94B4u;
            goto label_2a94b4;
        }
    }
    ctx->pc = 0x2A94ACu;
    // 0x2a94ac: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2A94ACu;
    SET_GPR_U32(ctx, 31, 0x2A94B4u);
    ctx->pc = 0x2A94B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A94ACu;
    // 0x2a94b0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2A94ACu, 0x2A94B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A94B4u;
label_2a94b4:
    // 0x2a94b4: 0x8f830010  lw          $v1, 0x10($gp)
    ctx->pc = 0x2a94b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16)));
    // 0x2a94b8: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2a94b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2a94bc: 0x24421118  addiu       $v0, $v0, 0x1118
    ctx->pc = 0x2a94bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4376));
    // 0x2a94c0: 0xae710008  sw          $s1, 0x8($s3)
    ctx->pc = 0x2a94c0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 17));
    // 0x2a94c4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2a94c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2a94c8: 0xae4060d0  sw          $zero, 0x60D0($s2)
    ctx->pc = 0x2a94c8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24784), GPR_U32(ctx, 0));
    // 0x2a94cc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2a94ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2a94d0: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x2a94d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2a94d4: 0x4203e  dsrl32      $a0, $a0, 0
    ctx->pc = 0x2a94d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 0));
    // 0x2a94d8: 0xdc620000  ld          $v0, 0x0($v1)
    ctx->pc = 0x2a94d8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2a94dc: 0xa6600004  sh          $zero, 0x4($s3)
    ctx->pc = 0x2a94dcu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x2a94e0: 0x2903f  dsra32      $s2, $v0, 0
    ctx->pc = 0x2a94e0u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x2a94e4: 0xae60000c  sw          $zero, 0xC($s3)
    ctx->pc = 0x2a94e4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 0));
    // 0x2a94e8: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x2a94e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x2a94ec: 0x2883c  dsll32      $s1, $v0, 0
    ctx->pc = 0x2a94ecu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 0));
    // 0x2a94f0: 0x11883f  dsra32      $s1, $s1, 0
    ctx->pc = 0x2a94f0u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 0));
    // 0x2a94f4: 0x1600000f  bnez        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x2A94F4u;
    {
        const bool branch_taken_0x2a94f4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A94F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A94F4u;
        // 0x2a94f8: 0xaf800018  sw          $zero, 0x18($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a94f4) {
            ctx->pc = 0x2A9534u;
            goto label_2a9534;
        }
    }
    ctx->pc = 0x2A94FCu;
    // 0x2a94fc: 0x8f820008  lw          $v0, 0x8($gp)
    ctx->pc = 0x2a94fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8)));
    // 0x2a9500: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a9500u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a9504: 0x24a5f0f0  addiu       $a1, $a1, -0xF10
    ctx->pc = 0x2a9504u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963440));
    // 0x2a9508: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2a9508u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a950c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2a950cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x2a9510: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x2a9510u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9514: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x2a9514u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9518: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x2a9518u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2a951c: 0x240703f1  addiu       $a3, $zero, 0x3F1
    ctx->pc = 0x2a951cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    // 0x2a9520: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2a9520u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9524: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A9524u;
    SET_GPR_U32(ctx, 31, 0x2A952Cu);
    ctx->pc = 0x2A9528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A9524u;
    // 0x2a9528: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A9524u, 0x2A952Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A952Cu;
label_2a952c:
    // 0x2a952c: 0x1000006e  b           . + 4 + (0x6E << 2)
    ctx->pc = 0x2A952Cu;
    {
        const bool branch_taken_0x2a952c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a952c) {
            ctx->pc = 0x2A96E8u;
            goto label_2a96e8;
        }
    }
    ctx->pc = 0x2A9534u;
label_2a9534:
    // 0x2a9534: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2a9534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a9538: 0x1602000c  bne         $s0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2A9538u;
    {
        const bool branch_taken_0x2a9538 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A953Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A9538u;
        // 0x2a953c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a9538) {
            ctx->pc = 0x2A956Cu;
            goto label_2a956c;
        }
    }
    ctx->pc = 0x2A9540u;
    // 0x2a9540: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a9540u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a9544: 0x8f8a0008  lw          $t2, 0x8($gp)
    ctx->pc = 0x2a9544u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8)));
    // 0x2a9548: 0x24a5f1a8  addiu       $a1, $a1, -0xE58
    ctx->pc = 0x2a9548u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963624));
    // 0x2a954c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2a954cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9550: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x2a9550u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9554: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x2a9554u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9558: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x2a9558u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2a955c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A955Cu;
    SET_GPR_U32(ctx, 31, 0x2A9564u);
    ctx->pc = 0x2A9560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A955Cu;
    // 0x2a9560: 0x240703f1  addiu       $a3, $zero, 0x3F1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A955Cu, 0x2A9564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A9564u;
label_2a9564:
    // 0x2a9564: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x2A9564u;
    {
        const bool branch_taken_0x2a9564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a9564) {
            ctx->pc = 0x2A96E8u;
            goto label_2a96e8;
        }
    }
    ctx->pc = 0x2A956Cu;
label_2a956c:
    // 0x2a956c: 0x1602000d  bne         $s0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2A956Cu;
    {
        const bool branch_taken_0x2a956c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A9570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A956Cu;
        // 0x2a9570: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a956c) {
            ctx->pc = 0x2A95A4u;
            goto label_2a95a4;
        }
    }
    ctx->pc = 0x2A9574u;
    // 0x2a9574: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a9574u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a9578: 0x8f8b0008  lw          $t3, 0x8($gp)
    ctx->pc = 0x2a9578u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8)));
    // 0x2a957c: 0x24a5f230  addiu       $a1, $a1, -0xDD0
    ctx->pc = 0x2a957cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963760));
    // 0x2a9580: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2a9580u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9584: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x2a9584u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9588: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x2a9588u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a958c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x2a958cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2a9590: 0x240703f1  addiu       $a3, $zero, 0x3F1
    ctx->pc = 0x2a9590u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    // 0x2a9594: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A9594u;
    SET_GPR_U32(ctx, 31, 0x2A959Cu);
    ctx->pc = 0x2A9598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A9594u;
    // 0x2a9598: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A9594u, 0x2A959Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A959Cu;
label_2a959c:
    // 0x2a959c: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x2A959Cu;
    {
        const bool branch_taken_0x2a959c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a959c) {
            ctx->pc = 0x2A96E8u;
            goto label_2a96e8;
        }
    }
    ctx->pc = 0x2A95A4u;
label_2a95a4:
    // 0x2a95a4: 0x1602000b  bne         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2A95A4u;
    {
        const bool branch_taken_0x2a95a4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A95A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A95A4u;
        // 0x2a95a8: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a95a4) {
            ctx->pc = 0x2A95D4u;
            goto label_2a95d4;
        }
    }
    ctx->pc = 0x2A95ACu;
    // 0x2a95ac: 0x8f87001c  lw          $a3, 0x1C($gp)
    ctx->pc = 0x2a95acu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 28)));
    // 0x2a95b0: 0x8f8a0008  lw          $t2, 0x8($gp)
    ctx->pc = 0x2a95b0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8)));
    // 0x2a95b4: 0x24a5f1a8  addiu       $a1, $a1, -0xE58
    ctx->pc = 0x2a95b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963624));
    // 0x2a95b8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2a95b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a95bc: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x2a95bcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a95c0: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x2a95c0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a95c4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A95C4u;
    SET_GPR_U32(ctx, 31, 0x2A95CCu);
    ctx->pc = 0x2A95C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A95C4u;
    // 0x2a95c8: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A95C4u, 0x2A95CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A95CCu;
label_2a95cc:
    // 0x2a95cc: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x2A95CCu;
    {
        const bool branch_taken_0x2a95cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a95cc) {
            ctx->pc = 0x2A96E8u;
            goto label_2a96e8;
        }
    }
    ctx->pc = 0x2A95D4u;
label_2a95d4:
    // 0x2a95d4: 0xc19471a  jal         func_651C68
    ctx->pc = 0x2A95D4u;
    SET_GPR_U32(ctx, 31, 0x2A95DCu);
    ctx->pc = 0x2A95D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A95D4u;
    // 0x2a95d8: 0x8f84001c  lw          $a0, 0x1C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x2A95D4u, 0x2A95DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A95DCu;
label_2a95dc:
    // 0x2a95dc: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x2a95dcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a95e0: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2a95e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2a95e4: 0x2d03000a  sltiu       $v1, $t0, 0xA
    ctx->pc = 0x2a95e4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x2a95e8: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A95E8u;
    {
        const bool branch_taken_0x2a95e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A95ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A95E8u;
        // 0x2a95ec: 0x244cf2d0  addiu       $t4, $v0, -0xD30 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963920));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a95e8) {
            ctx->pc = 0x2A95FCu;
            goto label_2a95fc;
        }
    }
    ctx->pc = 0x2A95F0u;
    // 0x2a95f0: 0x25020030  addiu       $v0, $t0, 0x30
    ctx->pc = 0x2a95f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 48));
    // 0x2a95f4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2A95F4u;
    {
        const bool branch_taken_0x2a95f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A95F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A95F4u;
        // 0x2a95f8: 0x24e00  sll         $t1, $v0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a95f4) {
            ctx->pc = 0x2A9624u;
            goto label_2a9624;
        }
    }
    ctx->pc = 0x2A95FCu;
label_2a95fc:
    // 0x2a95fc: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2a95fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2a9600: 0x3c035446  lui         $v1, 0x5446
    ctx->pc = 0x2a9600u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21574 << 16));
    // 0x2a9604: 0x102001b  divu        $zero, $t0, $v0
    ctx->pc = 0x2a9604u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 8) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 8) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,8); } }
    // 0x2a9608: 0x34630030  ori         $v1, $v1, 0x30
    ctx->pc = 0x2a9608u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)48);
    // 0x2a960c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2A960Cu;
    {
        const bool branch_taken_0x2a960c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a960c) {
            ctx->pc = 0x2A9610u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A960Cu;
            // 0x2a9610: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A9614u;
            goto label_2a9614;
        }
    }
    ctx->pc = 0x2A9614u;
label_2a9614:
    // 0x2a9614: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x2a9614u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2a9618: 0x2010  mfhi        $a0
    ctx->pc = 0x2a9618u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x2a961c: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x2a961cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x2a9620: 0x44e00  sll         $t1, $a0, 24
    ctx->pc = 0x2a9620u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
label_2a9624:
    // 0x2a9624: 0x2d0a000a  sltiu       $t2, $t0, 0xA
    ctx->pc = 0x2a9624u;
    SET_GPR_U64(ctx, 10, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x2a9628: 0x11400009  beqz        $t2, . + 4 + (0x9 << 2)
    ctx->pc = 0x2A9628u;
    {
        const bool branch_taken_0x2a9628 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A962Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A9628u;
        // 0x2a962c: 0x25020030  addiu       $v0, $t0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a9628) {
            ctx->pc = 0x2A9650u;
            goto label_2a9650;
        }
    }
    ctx->pc = 0x2A9630u;
    // 0x2a9630: 0x3c035446  lui         $v1, 0x5446
    ctx->pc = 0x2a9630u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21574 << 16));
    // 0x2a9634: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2a9634u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2a9638: 0x34633000  ori         $v1, $v1, 0x3000
    ctx->pc = 0x2a9638u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)12288);
    // 0x2a963c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x2a963cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x2a9640: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x2a9640u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x2a9644: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x2a9644u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x2a9648: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2A9648u;
    {
        const bool branch_taken_0x2a9648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A964Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A9648u;
        // 0x2a964c: 0x441024  and         $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a9648) {
            ctx->pc = 0x2A9694u;
            goto label_2a9694;
        }
    }
    ctx->pc = 0x2A9650u;
label_2a9650:
    // 0x2a9650: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x2a9650u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2a9654: 0x3c055446  lui         $a1, 0x5446
    ctx->pc = 0x2a9654u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21574 << 16));
    // 0x2a9658: 0x104001b  divu        $zero, $t0, $a0
    ctx->pc = 0x2a9658u;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 8) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 8) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,8); } }
    // 0x2a965c: 0x34a50030  ori         $a1, $a1, 0x30
    ctx->pc = 0x2a965cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)48);
    // 0x2a9660: 0x3c0700ff  lui         $a3, 0xFF
    ctx->pc = 0x2a9660u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)255 << 16));
    // 0x2a9664: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2A9664u;
    {
        const bool branch_taken_0x2a9664 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a9664) {
            ctx->pc = 0x2A9668u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A9664u;
            // 0x2a9668: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A966Cu;
            goto label_2a966c;
        }
    }
    ctx->pc = 0x2A966Cu;
label_2a966c:
    // 0x2a966c: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x2a966cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2a9670: 0x1012  mflo        $v0
    ctx->pc = 0x2a9670u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x2a9674: 0x3010  mfhi        $a2
    ctx->pc = 0x2a9674u;
    SET_GPR_U64(ctx, 6, ctx->hi);
    // 0x2a9678: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x2a9678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x2a967c: 0xc53025  or          $a2, $a2, $a1
    ctx->pc = 0x2a967cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 5));
    // 0x2a9680: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2a9680u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2a9684: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x2a9684u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x2a9688: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x2a9688u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x2a968c: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x2a968cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x2a9690: 0x471024  and         $v0, $v0, $a3
    ctx->pc = 0x2a9690u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
label_2a9694:
    // 0x2a9694: 0x15400005  bnez        $t2, . + 4 + (0x5 << 2)
    ctx->pc = 0x2A9694u;
    {
        const bool branch_taken_0x2a9694 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A9698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A9694u;
        // 0x2a9698: 0x1222025  or          $a0, $t1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 9) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a9694) {
            ctx->pc = 0x2A96ACu;
            goto label_2a96ac;
        }
    }
    ctx->pc = 0x2A969Cu;
    // 0x2a969c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2a969cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2a96a0: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x2a96a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2a96a4: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2A96A4u;
    {
        const bool branch_taken_0x2a96a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a96a4) {
            ctx->pc = 0x2A96A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A96A4u;
            // 0x2a96a8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A96ACu;
            goto label_2a96ac;
        }
    }
    ctx->pc = 0x2A96ACu;
label_2a96ac:
    // 0x2a96ac: 0x15400005  bnez        $t2, . + 4 + (0x5 << 2)
    ctx->pc = 0x2A96ACu;
    {
        const bool branch_taken_0x2a96ac = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A96B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A96ACu;
        // 0x2a96b0: 0x34844600  ori         $a0, $a0, 0x4600 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17920);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a96ac) {
            ctx->pc = 0x2A96C4u;
            goto label_2a96c4;
        }
    }
    ctx->pc = 0x2A96B4u;
    // 0x2a96b4: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2a96b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2a96b8: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x2a96b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2a96bc: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2A96BCu;
    {
        const bool branch_taken_0x2a96bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a96bc) {
            ctx->pc = 0x2A96C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A96BCu;
            // 0x2a96c0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A96C4u;
            goto label_2a96c4;
        }
    }
    ctx->pc = 0x2A96C4u;
label_2a96c4:
    // 0x2a96c4: 0x34870054  ori         $a3, $a0, 0x54
    ctx->pc = 0x2a96c4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)84);
    // 0x2a96c8: 0x8f8b0008  lw          $t3, 0x8($gp)
    ctx->pc = 0x2a96c8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8)));
    // 0x2a96cc: 0x180282d  daddu       $a1, $t4, $zero
    ctx->pc = 0x2a96ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a96d0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2a96d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a96d4: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x2a96d4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a96d8: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x2a96d8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a96dc: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x2a96dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2a96e0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A96E0u;
    SET_GPR_U32(ctx, 31, 0x2A96E8u);
    ctx->pc = 0x2A96E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A96E0u;
    // 0x2a96e4: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A96E0u, 0x2A96E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A96E8u;
label_2a96e8:
    // 0x2a96e8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A96E8u;
    {
        const bool branch_taken_0x2a96e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A96ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A96E8u;
        // 0x2a96ec: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a96e8) {
            ctx->pc = 0x2A96F8u;
            goto label_2a96f8;
        }
    }
    ctx->pc = 0x2A96F0u;
    // 0x2a96f0: 0x97a20010  lhu         $v0, 0x10($sp)
    ctx->pc = 0x2a96f0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a96f4: 0xaf820018  sw          $v0, 0x18($gp)
    ctx->pc = 0x2a96f4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 24), GPR_U32(ctx, 2));
label_2a96f8:
    // 0x2a96f8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x2a96f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2a96fc: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x2a96fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2a9700: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2a9700u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2a9704: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2a9704u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a9708: 0x3e00008  jr          $ra
    ctx->pc = 0x2A9708u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A970Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A9708u;
        // 0x2a970c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A9708u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A9710u;
}
