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

// Function: FUN_002a77e0
// Address: 0x2a77e0 - 0x2a7960
void FUN_002a77e0_0x2a77e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002a77e0_0x2a77e0");
#endif

    switch (ctx->pc) {
        case 0x2a781cu: goto label_2a781c;
        case 0x2a7874u: goto label_2a7874;
        case 0x2a787cu: goto label_2a787c;
        case 0x2a7890u: goto label_2a7890;
        case 0x2a78c0u: goto label_2a78c0;
        case 0x2a78f8u: goto label_2a78f8;
        case 0x2a7908u: goto label_2a7908;
        case 0x2a7920u: goto label_2a7920;
        case 0x2a7948u: goto label_2a7948;
        default: break;
    }

    ctx->pc = 0x2a77e0u;

    // 0x2a77e0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x2a77e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x2a77e4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2a77e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a77e8: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x2a77e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x2a77ec: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x2a77ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x2a77f0: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x2a77f0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x2a77f4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2a77f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a77f8: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x2a77f8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x2a77fc: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x2a77fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x2a7800: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a7800u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7804: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x2a7804u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x2a7808: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x2a7808u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x2a780c: 0xa7a00044  sh          $zero, 0x44($sp)
    ctx->pc = 0x2a780cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 68), (uint16_t)GPR_U32(ctx, 0));
    // 0x2a7810: 0xafb10048  sw          $s1, 0x48($sp)
    ctx->pc = 0x2a7810u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 17));
    // 0x2a7814: 0xc19aa24  jal         func_66A890
    ctx->pc = 0x2A7814u;
    SET_GPR_U32(ctx, 31, 0x2A781Cu);
    ctx->pc = 0x2A7818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A7814u;
    // 0x2a7818: 0xafa0004c  sw          $zero, 0x4C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66A890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66A890u, 0x2A7814u, 0x2A781Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A781Cu;
label_2a781c:
    // 0x2a781c: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x2a781cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2a7820: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x2a7820u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2a7824: 0x2407000c  addiu       $a3, $zero, 0xC
    ctx->pc = 0x2a7824u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2a7828: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x2a7828u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2a782c: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x2a782cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2a7830: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x2a7830u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x2a7834: 0xafa60018  sw          $a2, 0x18($sp)
    ctx->pc = 0x2a7834u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
    // 0x2a7838: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x2a7838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2a783c: 0xafa70020  sw          $a3, 0x20($sp)
    ctx->pc = 0x2a783cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 7));
    // 0x2a7840: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a7840u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a7844: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x2a7844u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x2a7848: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x2a7848u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a784c: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x2a784cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2a7850: 0x240a0003  addiu       $t2, $zero, 0x3
    ctx->pc = 0x2a7850u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2a7854: 0x240b0004  addiu       $t3, $zero, 0x4
    ctx->pc = 0x2a7854u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2a7858: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2a7858u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x2a785c: 0x24a5e248  addiu       $a1, $a1, -0x1DB8
    ctx->pc = 0x2a785cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959688));
    // 0x2a7860: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a7860u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7864: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2a7864u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7868: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2a7868u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a786c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A786Cu;
    SET_GPR_U32(ctx, 31, 0x2A7874u);
    ctx->pc = 0x2A7870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A786Cu;
    // 0x2a7870: 0xafb20028  sw          $s2, 0x28($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A786Cu, 0x2A7874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A7874u;
label_2a7874:
    // 0x2a7874: 0xc19a9b4  jal         func_66A6D0
    ctx->pc = 0x2A7874u;
    SET_GPR_U32(ctx, 31, 0x2A787Cu);
    ctx->pc = 0x2A7878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A7874u;
    // 0x2a7878: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66A6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66A6D0u, 0x2A7874u, 0x2A787Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A787Cu;
label_2a787c:
    // 0x2a787c: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x2a787cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2a7880: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A7880u;
    {
        const bool branch_taken_0x2a7880 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A7884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A7880u;
        // 0x2a7884: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a7880) {
            ctx->pc = 0x2A7894u;
            goto label_2a7894;
        }
    }
    ctx->pc = 0x2A7888u;
    // 0x2a7888: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2A7888u;
    SET_GPR_U32(ctx, 31, 0x2A7890u);
    ctx->pc = 0x2A788Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A7888u;
    // 0x2a788c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2A7888u, 0x2A7890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A7890u;
label_2a7890:
    // 0x2a7890: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2a7890u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
label_2a7894:
    // 0x2a7894: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a7894u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a7898: 0x24436090  addiu       $v1, $v0, 0x6090
    ctx->pc = 0x2a7898u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 24720));
    // 0x2a789c: 0xac406090  sw          $zero, 0x6090($v0)
    ctx->pc = 0x2a789cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24720), GPR_U32(ctx, 0));
    // 0x2a78a0: 0xac710008  sw          $s1, 0x8($v1)
    ctx->pc = 0x2a78a0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 17));
    // 0x2a78a4: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x2a78a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a78a8: 0xa4600004  sh          $zero, 0x4($v1)
    ctx->pc = 0x2a78a8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x2a78ac: 0x24a5e400  addiu       $a1, $a1, -0x1C00
    ctx->pc = 0x2a78acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960128));
    // 0x2a78b0: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x2a78b0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    // 0x2a78b4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2a78b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a78b8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A78B8u;
    SET_GPR_U32(ctx, 31, 0x2A78C0u);
    ctx->pc = 0x2A78BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A78B8u;
    // 0x2a78bc: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A78B8u, 0x2A78C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A78C0u;
label_2a78c0:
    // 0x2a78c0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2a78c0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a78c4: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A78C4u;
    {
        const bool branch_taken_0x2a78c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A78C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A78C4u;
        // 0x2a78c8: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a78c4) {
            ctx->pc = 0x2A78D4u;
            goto label_2a78d4;
        }
    }
    ctx->pc = 0x2A78CCu;
    // 0x2a78cc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2A78CCu;
    {
        const bool branch_taken_0x2a78cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A78D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A78CCu;
        // 0x2a78d0: 0x97a20030  lhu         $v0, 0x30($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a78cc) {
            ctx->pc = 0x2A78ECu;
            goto label_2a78ec;
        }
    }
    ctx->pc = 0x2A78D4u;
label_2a78d4:
    // 0x2a78d4: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A78D4u;
    {
        const bool branch_taken_0x2a78d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A78D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A78D4u;
        // 0x2a78d8: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a78d4) {
            ctx->pc = 0x2A78E4u;
            goto label_2a78e4;
        }
    }
    ctx->pc = 0x2A78DCu;
    // 0x2a78dc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2A78DCu;
    {
        const bool branch_taken_0x2a78dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A78E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A78DCu;
        // 0x2a78e0: 0xaf80ff98  sw          $zero, -0x68($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294967192), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a78dc) {
            ctx->pc = 0x2A78F0u;
            goto label_2a78f0;
        }
    }
    ctx->pc = 0x2A78E4u;
label_2a78e4:
    // 0x2a78e4: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2A78E4u;
    {
        const bool branch_taken_0x2a78e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A78E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A78E4u;
        // 0x2a78e8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a78e4) {
            ctx->pc = 0x2A78F0u;
            goto label_2a78f0;
        }
    }
    ctx->pc = 0x2A78ECu;
label_2a78ec:
    // 0x2a78ec: 0xaf82ff98  sw          $v0, -0x68($gp)
    ctx->pc = 0x2a78ecu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294967192), GPR_U32(ctx, 2));
label_2a78f0:
    // 0x2a78f0: 0xc069756  jal         func_1A5D58
    ctx->pc = 0x2A78F0u;
    SET_GPR_U32(ctx, 31, 0x2A78F8u);
    ctx->pc = 0x2A78F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A78F0u;
    // 0x2a78f4: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5D58u, 0x2A78F0u, 0x2A78F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A78F8u;
label_2a78f8:
    // 0x2a78f8: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x2a78f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2a78fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2a78fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7900: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x2A7900u;
    SET_GPR_U32(ctx, 31, 0x2A7908u);
    ctx->pc = 0x2A7904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A7900u;
    // 0x2a7904: 0x42080  sll         $a0, $a0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x2A7900u, 0x2A7908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A7908u;
label_2a7908:
    // 0x2a7908: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x2a7908u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2a790c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a790cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7910: 0x1860000b  blez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x2A7910u;
    {
        const bool branch_taken_0x2a7910 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x2A7914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A7910u;
        // 0x2a7914: 0xaf82ff9c  sw          $v0, -0x64($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294967196), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a7910) {
            ctx->pc = 0x2A7940u;
            goto label_2a7940;
        }
    }
    ctx->pc = 0x2A7918u;
    // 0x2a7918: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x2a7918u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2a791c: 0x8f82ff9c  lw          $v0, -0x64($gp)
    ctx->pc = 0x2a791cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967196)));
label_2a7920:
    // 0x2a7920: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2a7920u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2a7924: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2a7924u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2a7928: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2a7928u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2a792c: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x2a792cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    // 0x2a7930: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x2a7930u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2a7934: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2a7934u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2a7938: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2A7938u;
    {
        const bool branch_taken_0x2a7938 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A793Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A7938u;
        // 0x2a793c: 0x8f82ff9c  lw          $v0, -0x64($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967196)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a7938) {
            ctx->pc = 0x2A7920u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2a7920;
        }
    }
    ctx->pc = 0x2A7940u;
label_2a7940:
    // 0x2a7940: 0xc1c484a  jal         func_712128
    ctx->pc = 0x2A7940u;
    SET_GPR_U32(ctx, 31, 0x2A7948u);
    ctx->pc = 0x2A7944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A7940u;
    // 0x2a7944: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x2A7940u, 0x2A7948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A7948u;
label_2a7948:
    // 0x2a7948: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x2a7948u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2a794c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x2a794cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2a7950: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x2a7950u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2a7954: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x2a7954u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2a7958: 0x3e00008  jr          $ra
    ctx->pc = 0x2A7958u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A795Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A7958u;
        // 0x2a795c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A7958u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A7960u;
}
