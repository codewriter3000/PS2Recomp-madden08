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

// Function: sub_00412558
// Address: 0x412558 - 0x412738
void sub_00412558_0x412558(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00412558_0x412558");
#endif

    switch (ctx->pc) {
        case 0x4125acu: goto label_4125ac;
        case 0x4125c8u: goto label_4125c8;
        case 0x4125d0u: goto label_4125d0;
        case 0x4125ecu: goto label_4125ec;
        case 0x412604u: goto label_412604;
        case 0x412640u: goto label_412640;
        case 0x412648u: goto label_412648;
        case 0x412668u: goto label_412668;
        case 0x412690u: goto label_412690;
        case 0x4126a0u: goto label_4126a0;
        case 0x4126c4u: goto label_4126c4;
        case 0x4126e4u: goto label_4126e4;
        case 0x4126f8u: goto label_4126f8;
        default: break;
    }

    ctx->pc = 0x412558u;

    // 0x412558: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x412558u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x41255c: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x41255cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x412560: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x412560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x412564: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x412564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x412568: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x412568u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41256c: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x41256cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x412570: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x412570u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x412574: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x412574u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x412578: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x412578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x41257c: 0x241400c8  addiu       $s4, $zero, 0xC8
    ctx->pc = 0x41257cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    // 0x412580: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x412580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x412584: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x412584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x412588: 0x7fbe0070  sq          $fp, 0x70($sp)
    ctx->pc = 0x412588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 30));
    // 0x41258c: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x41258cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x412590: 0x3c1e0010  lui         $fp, 0x10
    ctx->pc = 0x412590u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)16 << 16));
    // 0x412594: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x412594u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x412598: 0xafa00054  sw          $zero, 0x54($sp)
    ctx->pc = 0x412598u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
    // 0x41259c: 0xafa20050  sw          $v0, 0x50($sp)
    ctx->pc = 0x41259cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
    // 0x4125a0: 0xafa00058  sw          $zero, 0x58($sp)
    ctx->pc = 0x4125a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 0));
    // 0x4125a4: 0xc104380  jal         func_410E00
    ctx->pc = 0x4125A4u;
    SET_GPR_U32(ctx, 31, 0x4125ACu);
    ctx->pc = 0x4125A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4125A4u;
    // 0x4125a8: 0xafa0005c  sw          $zero, 0x5C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410E00u, 0x4125A4u, 0x4125ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4125ACu;
label_4125ac:
    // 0x4125ac: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4125acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4125b0: 0x27b70050  addiu       $s7, $sp, 0x50
    ctx->pc = 0x4125b0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x4125b4: 0x27b60058  addiu       $s6, $sp, 0x58
    ctx->pc = 0x4125b4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x4125b8: 0x27b30010  addiu       $s3, $sp, 0x10
    ctx->pc = 0x4125b8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4125bc: 0x27b5005c  addiu       $s5, $sp, 0x5C
    ctx->pc = 0x4125bcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x4125c0: 0x62900b  movn        $s2, $v1, $v0
    ctx->pc = 0x4125c0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 3));
    // 0x4125c4: 0x0  nop
    ctx->pc = 0x4125c4u;
    // NOP
label_4125c8:
    // 0x4125c8: 0xc104102  jal         func_410408
    ctx->pc = 0x4125C8u;
    SET_GPR_U32(ctx, 31, 0x4125D0u);
    ctx->pc = 0x4125CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4125C8u;
    // 0x4125cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410408u, 0x4125C8u, 0x4125D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4125D0u;
label_4125d0:
    // 0x4125d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4125d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4125d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4125d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4125d8: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x4125d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x4125dc: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x4125dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4125e0: 0x24454c88  addiu       $a1, $v0, 0x4C88
    ctx->pc = 0x4125e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 19592));
    // 0x4125e4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4125E4u;
    SET_GPR_U32(ctx, 31, 0x4125ECu);
    ctx->pc = 0x4125E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4125E4u;
    // 0x4125e8: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4125E4u, 0x4125ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4125ECu;
label_4125ec:
    // 0x4125ec: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x4125ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x4125f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4125f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4125f4: 0x24454cc0  addiu       $a1, $v0, 0x4CC0
    ctx->pc = 0x4125f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 19648));
    // 0x4125f8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4125f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4125fc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4125FCu;
    SET_GPR_U32(ctx, 31, 0x412604u);
    ctx->pc = 0x412600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4125FCu;
    // 0x412600: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4125FCu, 0x412604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x412604u;
label_412604:
    // 0x412604: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x412604u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412608: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x412608u;
    {
        const bool branch_taken_0x412608 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x41260Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x412608u;
        // 0x41260c: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x412608) {
            ctx->pc = 0x412628u;
            goto label_412628;
        }
    }
    ctx->pc = 0x412610u;
    // 0x412610: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x412610u;
    {
        const bool branch_taken_0x412610 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x412614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x412610u;
        // 0x412614: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x412610) {
            ctx->pc = 0x412628u;
            goto label_412628;
        }
    }
    ctx->pc = 0x412618u;
    // 0x412618: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x412618u;
    {
        const bool branch_taken_0x412618 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x41261Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x412618u;
        // 0x41261c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x412618) {
            ctx->pc = 0x412628u;
            goto label_412628;
        }
    }
    ctx->pc = 0x412620u;
    // 0x412620: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x412620u;
    {
        const bool branch_taken_0x412620 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x412620) {
            ctx->pc = 0x412640u;
            goto label_412640;
        }
    }
    ctx->pc = 0x412628u;
label_412628:
    // 0x412628: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x412628u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x41262c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41262cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412630: 0x24454bf0  addiu       $a1, $v0, 0x4BF0
    ctx->pc = 0x412630u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 19440));
    // 0x412634: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x412634u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412638: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x412638u;
    SET_GPR_U32(ctx, 31, 0x412640u);
    ctx->pc = 0x41263Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x412638u;
    // 0x41263c: 0x27a70054  addiu       $a3, $sp, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x412638u, 0x412640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x412640u;
label_412640:
    // 0x412640: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x412640u;
    SET_GPR_U32(ctx, 31, 0x412648u);
    ctx->pc = 0x412644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x412640u;
    // 0x412644: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x412640u, 0x412648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x412648u;
label_412648:
    // 0x412648: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x412648u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x41264c: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x41264cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412650: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x412650u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412654: 0x24454d20  addiu       $a1, $v0, 0x4D20
    ctx->pc = 0x412654u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 19744));
    // 0x412658: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x412658u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41265c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x41265cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412660: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x412660u;
    SET_GPR_U32(ctx, 31, 0x412668u);
    ctx->pc = 0x412664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x412660u;
    // 0x412664: 0x2a0402d  daddu       $t0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x412660u, 0x412668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x412668u;
label_412668:
    // 0x412668: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x412668u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x41266c: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x41266cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x412670: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x412670u;
    {
        const bool branch_taken_0x412670 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x412674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x412670u;
        // 0x412674: 0x8fb00058  lw          $s0, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x412670) {
            ctx->pc = 0x4126A0u;
            goto label_4126a0;
        }
    }
    ctx->pc = 0x412678u;
    // 0x412678: 0x52800001  beql        $s4, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x412678u;
    {
        const bool branch_taken_0x412678 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x412678) {
            ctx->pc = 0x41267Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x412678u;
            // 0x41267c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x412680u;
            goto label_412680;
        }
    }
    ctx->pc = 0x412680u;
label_412680:
    // 0x412680: 0x214001b  divu        $zero, $s0, $s4
    ctx->pc = 0x412680u;
    { uint32_t divisor = GPR_U32(ctx, 20); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,16); } }
    // 0x412684: 0x8012  mflo        $s0
    ctx->pc = 0x412684u;
    SET_GPR_U64(ctx, 16, ctx->lo);
    // 0x412688: 0xc19bca6  jal         func_66F298
    ctx->pc = 0x412688u;
    SET_GPR_U32(ctx, 31, 0x412690u);
    ctx->pc = 0x41268Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x412688u;
    // 0x41268c: 0x83a40050  lb          $a0, 0x50($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x412688u, 0x412690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x412690u;
label_412690:
    // 0x412690: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x412690u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412694: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x412694u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412698: 0xc193e44  jal         func_64F910
    ctx->pc = 0x412698u;
    SET_GPR_U32(ctx, 31, 0x4126A0u);
    ctx->pc = 0x41269Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x412698u;
    // 0x41269c: 0xafa20050  sw          $v0, 0x50($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64F910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64F910u, 0x412698u, 0x4126A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4126A0u;
label_4126a0:
    // 0x4126a0: 0x8fa20058  lw          $v0, 0x58($sp)
    ctx->pc = 0x4126a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x4126a4: 0x8fa70054  lw          $a3, 0x54($sp)
    ctx->pc = 0x4126a4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x4126a8: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x4126a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4126ac: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4126ACu;
    {
        const bool branch_taken_0x4126ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4126B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4126ACu;
        // 0x4126b0: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4126ac) {
            ctx->pc = 0x4126F8u;
            goto label_4126f8;
        }
    }
    ctx->pc = 0x4126B4u;
    // 0x4126b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4126b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4126b8: 0x24454d78  addiu       $a1, $v0, 0x4D78
    ctx->pc = 0x4126b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 19832));
    // 0x4126bc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4126BCu;
    SET_GPR_U32(ctx, 31, 0x4126C4u);
    ctx->pc = 0x4126C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4126BCu;
    // 0x4126c0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4126BCu, 0x4126C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4126C4u;
label_4126c4:
    // 0x4126c4: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x4126c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x4126c8: 0x8fa80058  lw          $t0, 0x58($sp)
    ctx->pc = 0x4126c8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x4126cc: 0x8fa9005c  lw          $t1, 0x5C($sp)
    ctx->pc = 0x4126ccu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x4126d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4126d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4126d4: 0x24454db8  addiu       $a1, $v0, 0x4DB8
    ctx->pc = 0x4126d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 19896));
    // 0x4126d8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x4126d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4126dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4126DCu;
    SET_GPR_U32(ctx, 31, 0x4126E4u);
    ctx->pc = 0x4126E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4126DCu;
    // 0x4126e0: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4126DCu, 0x4126E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4126E4u;
label_4126e4:
    // 0x4126e4: 0x8fa7005c  lw          $a3, 0x5C($sp)
    ctx->pc = 0x4126e4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x4126e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4126e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4126ec: 0x27c54e18  addiu       $a1, $fp, 0x4E18
    ctx->pc = 0x4126ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 19992));
    // 0x4126f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4126F0u;
    SET_GPR_U32(ctx, 31, 0x4126F8u);
    ctx->pc = 0x4126F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4126F0u;
    // 0x4126f4: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4126F0u, 0x4126F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4126F8u;
label_4126f8:
    // 0x4126f8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x4126f8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x4126fc: 0x2e220002  sltiu       $v0, $s1, 0x2
    ctx->pc = 0x4126fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x412700: 0x1440ffb1  bnez        $v0, . + 4 + (-0x4F << 2)
    ctx->pc = 0x412700u;
    {
        const bool branch_taken_0x412700 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x412704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x412700u;
        // 0x412704: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x412700) {
            ctx->pc = 0x4125C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4125c8;
        }
    }
    ctx->pc = 0x412708u;
    // 0x412708: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x412708u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x41270c: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x41270cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x412710: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x412710u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x412714: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x412714u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x412718: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x412718u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x41271c: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x41271cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x412720: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x412720u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x412724: 0x7bbe0070  lq          $fp, 0x70($sp)
    ctx->pc = 0x412724u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x412728: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x412728u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x41272c: 0x3e00008  jr          $ra
    ctx->pc = 0x41272Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x412730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41272Cu;
        // 0x412730: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41272Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x412734u;
    // 0x412734: 0x0  nop
    ctx->pc = 0x412734u;
    // NOP
}
