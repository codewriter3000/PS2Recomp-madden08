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

// Function: sub_001A6658
// Address: 0x1a6658 - 0x1a6bc0
void sub_001A6658_0x1a6658(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A6658_0x1a6658");
#endif

    switch (ctx->pc) {
        case 0x1a6680u: goto label_1a6680;
        case 0x1a669cu: goto label_1a669c;
        case 0x1a66b8u: goto label_1a66b8;
        case 0x1a66d8u: goto label_1a66d8;
        case 0x1a66f4u: goto label_1a66f4;
        case 0x1a670cu: goto label_1a670c;
        case 0x1a671cu: goto label_1a671c;
        case 0x1a672cu: goto label_1a672c;
        case 0x1a6748u: goto label_1a6748;
        case 0x1a6768u: goto label_1a6768;
        case 0x1a6784u: goto label_1a6784;
        case 0x1a67a0u: goto label_1a67a0;
        case 0x1a67bcu: goto label_1a67bc;
        case 0x1a67ecu: goto label_1a67ec;
        case 0x1a680cu: goto label_1a680c;
        case 0x1a6828u: goto label_1a6828;
        case 0x1a6844u: goto label_1a6844;
        case 0x1a6860u: goto label_1a6860;
        case 0x1a688cu: goto label_1a688c;
        case 0x1a68acu: goto label_1a68ac;
        case 0x1a68c8u: goto label_1a68c8;
        case 0x1a68e4u: goto label_1a68e4;
        case 0x1a6900u: goto label_1a6900;
        case 0x1a690cu: goto label_1a690c;
        case 0x1a691cu: goto label_1a691c;
        case 0x1a6930u: goto label_1a6930;
        case 0x1a6944u: goto label_1a6944;
        case 0x1a6958u: goto label_1a6958;
        case 0x1a696cu: goto label_1a696c;
        case 0x1a6980u: goto label_1a6980;
        case 0x1a6994u: goto label_1a6994;
        case 0x1a69a4u: goto label_1a69a4;
        case 0x1a69b8u: goto label_1a69b8;
        case 0x1a69ccu: goto label_1a69cc;
        case 0x1a69e0u: goto label_1a69e0;
        case 0x1a69f0u: goto label_1a69f0;
        case 0x1a6a04u: goto label_1a6a04;
        case 0x1a6a18u: goto label_1a6a18;
        case 0x1a6a24u: goto label_1a6a24;
        case 0x1a6a40u: goto label_1a6a40;
        case 0x1a6a54u: goto label_1a6a54;
        case 0x1a6a68u: goto label_1a6a68;
        case 0x1a6a7cu: goto label_1a6a7c;
        case 0x1a6a90u: goto label_1a6a90;
        case 0x1a6aa4u: goto label_1a6aa4;
        case 0x1a6ab0u: goto label_1a6ab0;
        case 0x1a6ad0u: goto label_1a6ad0;
        case 0x1a6af0u: goto label_1a6af0;
        case 0x1a6b10u: goto label_1a6b10;
        case 0x1a6b30u: goto label_1a6b30;
        case 0x1a6b50u: goto label_1a6b50;
        case 0x1a6b6cu: goto label_1a6b6c;
        case 0x1a6b80u: goto label_1a6b80;
        case 0x1a6b94u: goto label_1a6b94;
        case 0x1a6ba0u: goto label_1a6ba0;
        default: break;
    }

    ctx->pc = 0x1a6658u;

    // 0x1a6658: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1a6658u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1a665c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1a665cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x1a6660: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1a6660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1a6664: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1a6664u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6668: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1a6668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x1a666c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1a666cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6670: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a6670u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a6674: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1a6674u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6678: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x1A6678u;
    SET_GPR_U32(ctx, 31, 0x1A6680u);
    ctx->pc = 0x1A667Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6678u;
    // 0x1a667c: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x1A6678u, 0x1A6680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6680u;
label_1a6680:
    // 0x1a6680: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x1a6680u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a6684: 0x54600006  bnel        $v1, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A6684u;
    {
        const bool branch_taken_0x1a6684 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a6684) {
            ctx->pc = 0x1A6688u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A6684u;
            // 0x1a6688: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A66A0u;
            goto label_1a66a0;
        }
    }
    ctx->pc = 0x1A668Cu;
    // 0x1a668c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1a668cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1a6690: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a6690u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6694: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A6694u;
    SET_GPR_U32(ctx, 31, 0x1A669Cu);
    ctx->pc = 0x1A6698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6694u;
    // 0x1a6698: 0x24a5ab70  addiu       $a1, $a1, -0x5490 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945648));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A6694u, 0x1A669Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A669Cu;
label_1a669c:
    // 0x1a669c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1a669cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
label_1a66a0:
    // 0x1a66a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a66a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a66a4: 0x24a5ab88  addiu       $a1, $a1, -0x5478
    ctx->pc = 0x1a66a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945672));
    // 0x1a66a8: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x1a66a8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x1a66ac: 0x37a70008  ori         $a3, $sp, 0x8
    ctx->pc = 0x1a66acu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x1a66b0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A66B0u;
    SET_GPR_U32(ctx, 31, 0x1A66B8u);
    ctx->pc = 0x1A66B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A66B0u;
    // 0x1a66b4: 0x37a8000c  ori         $t0, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A66B0u, 0x1A66B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A66B8u;
label_1a66b8:
    // 0x1a66b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a66b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a66bc: 0x16000091  bnez        $s0, . + 4 + (0x91 << 2)
    ctx->pc = 0x1A66BCu;
    {
        const bool branch_taken_0x1a66bc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A66C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A66BCu;
        // 0x1a66c0: 0xa3a00001  sb          $zero, 0x1($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a66bc) {
            ctx->pc = 0x1A6904u;
            goto label_1a6904;
        }
    }
    ctx->pc = 0x1A66C4u;
    // 0x1a66c4: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1a66c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1a66c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a66c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a66cc: 0x24a57960  addiu       $a1, $a1, 0x7960
    ctx->pc = 0x1a66ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31072));
    // 0x1a66d0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A66D0u;
    SET_GPR_U32(ctx, 31, 0x1A66D8u);
    ctx->pc = 0x1A66D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A66D0u;
    // 0x1a66d4: 0x37a60001  ori         $a2, $sp, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A66D0u, 0x1A66D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A66D8u;
label_1a66d8:
    // 0x1a66d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a66d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a66dc: 0x16000089  bnez        $s0, . + 4 + (0x89 << 2)
    ctx->pc = 0x1A66DCu;
    {
        const bool branch_taken_0x1a66dc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a66dc) {
            ctx->pc = 0x1A6904u;
            goto label_1a6904;
        }
    }
    ctx->pc = 0x1A66E4u;
    // 0x1a66e4: 0x16400005  bnez        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A66E4u;
    {
        const bool branch_taken_0x1a66e4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A66E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A66E4u;
        // 0x1a66e8: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a66e4) {
            ctx->pc = 0x1A66FCu;
            goto label_1a66fc;
        }
    }
    ctx->pc = 0x1A66ECu;
    // 0x1a66ec: 0xc0698ca  jal         func_1A6328
    ctx->pc = 0x1A66ECu;
    SET_GPR_U32(ctx, 31, 0x1A66F4u);
    ctx->pc = 0x1A6328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6328u, 0x1A66ECu, 0x1A66F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A66F4u;
label_1a66f4:
    // 0x1a66f4: 0x10000083  b           . + 4 + (0x83 << 2)
    ctx->pc = 0x1A66F4u;
    {
        const bool branch_taken_0x1a66f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A66F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A66F4u;
        // 0x1a66f8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a66f4) {
            ctx->pc = 0x1A6904u;
            goto label_1a6904;
        }
    }
    ctx->pc = 0x1A66FCu;
label_1a66fc:
    // 0x1a66fc: 0x1642005a  bne         $s2, $v0, . + 4 + (0x5A << 2)
    ctx->pc = 0x1A66FCu;
    {
        const bool branch_taken_0x1a66fc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A6700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A66FCu;
        // 0x1a6700: 0x2642ffce  addiu       $v0, $s2, -0x32 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967246));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a66fc) {
            ctx->pc = 0x1A6868u;
            goto label_1a6868;
        }
    }
    ctx->pc = 0x1A6704u;
    // 0x1a6704: 0xc19ded0  jal         func_677B40
    ctx->pc = 0x1A6704u;
    SET_GPR_U32(ctx, 31, 0x1A670Cu);
    ctx->pc = 0x677B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677B40u, 0x1A6704u, 0x1A670Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A670Cu;
label_1a670c:
    // 0x1a670c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A670Cu;
    {
        const bool branch_taken_0x1a670c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a670c) {
            ctx->pc = 0x1A6724u;
            goto label_1a6724;
        }
    }
    ctx->pc = 0x1A6714u;
    // 0x1a6714: 0xc0698ca  jal         func_1A6328
    ctx->pc = 0x1A6714u;
    SET_GPR_U32(ctx, 31, 0x1A671Cu);
    ctx->pc = 0x1A6328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6328u, 0x1A6714u, 0x1A671Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A671Cu;
label_1a671c:
    // 0x1a671c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1A671Cu;
    {
        const bool branch_taken_0x1a671c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A671Cu;
        // 0x1a6720: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a671c) {
            ctx->pc = 0x1A6730u;
            goto label_1a6730;
        }
    }
    ctx->pc = 0x1A6724u;
label_1a6724:
    // 0x1a6724: 0xc086fbc  jal         func_21BEF0
    ctx->pc = 0x1A6724u;
    SET_GPR_U32(ctx, 31, 0x1A672Cu);
    ctx->pc = 0x21BEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21BEF0u, 0x1A6724u, 0x1A672Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A672Cu;
label_1a672c:
    // 0x1a672c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a672cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a6730:
    // 0x1a6730: 0x16000074  bnez        $s0, . + 4 + (0x74 << 2)
    ctx->pc = 0x1A6730u;
    {
        const bool branch_taken_0x1a6730 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A6734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6730u;
        // 0x1a6734: 0x8fa30008  lw          $v1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6730) {
            ctx->pc = 0x1A6904u;
            goto label_1a6904;
        }
    }
    ctx->pc = 0x1A6738u;
    // 0x1a6738: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A6738u;
    {
        const bool branch_taken_0x1a6738 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A673Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6738u;
        // 0x1a673c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6738) {
            ctx->pc = 0x1A6750u;
            goto label_1a6750;
        }
    }
    ctx->pc = 0x1A6740u;
    // 0x1a6740: 0xc06e278  jal         func_1B89E0
    ctx->pc = 0x1A6740u;
    SET_GPR_U32(ctx, 31, 0x1A6748u);
    ctx->pc = 0x1B89E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B89E0u, 0x1A6740u, 0x1A6748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6748u;
label_1a6748:
    // 0x1a6748: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x1A6748u;
    {
        const bool branch_taken_0x1a6748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A674Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6748u;
        // 0x1a674c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6748) {
            ctx->pc = 0x1A67C0u;
            goto label_1a67c0;
        }
    }
    ctx->pc = 0x1A6750u;
label_1a6750:
    // 0x1a6750: 0x2462fffb  addiu       $v0, $v1, -0x5
    ctx->pc = 0x1a6750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967291));
    // 0x1a6754: 0x2c420004  sltiu       $v0, $v0, 0x4
    ctx->pc = 0x1a6754u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x1a6758: 0x14440005  bne         $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A6758u;
    {
        const bool branch_taken_0x1a6758 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x1A675Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6758u;
        // 0x1a675c: 0x2462ffff  addiu       $v0, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6758) {
            ctx->pc = 0x1A6770u;
            goto label_1a6770;
        }
    }
    ctx->pc = 0x1A6760u;
    // 0x1a6760: 0xc06e48e  jal         func_1B9238
    ctx->pc = 0x1A6760u;
    SET_GPR_U32(ctx, 31, 0x1A6768u);
    ctx->pc = 0x1B9238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9238u, 0x1A6760u, 0x1A6768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6768u;
label_1a6768:
    // 0x1a6768: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1A6768u;
    {
        const bool branch_taken_0x1a6768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A676Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6768u;
        // 0x1a676c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6768) {
            ctx->pc = 0x1A67C0u;
            goto label_1a67c0;
        }
    }
    ctx->pc = 0x1A6770u;
label_1a6770:
    // 0x1a6770: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x1a6770u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1a6774: 0x14440005  bne         $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A6774u;
    {
        const bool branch_taken_0x1a6774 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x1A6778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6774u;
        // 0x1a6778: 0x2462fffd  addiu       $v0, $v1, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6774) {
            ctx->pc = 0x1A678Cu;
            goto label_1a678c;
        }
    }
    ctx->pc = 0x1A677Cu;
    // 0x1a677c: 0xc06edfe  jal         func_1BB7F8
    ctx->pc = 0x1A677Cu;
    SET_GPR_U32(ctx, 31, 0x1A6784u);
    ctx->pc = 0x1BB7F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB7F8u, 0x1A677Cu, 0x1A6784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6784u;
label_1a6784:
    // 0x1a6784: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1A6784u;
    {
        const bool branch_taken_0x1a6784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6784u;
        // 0x1a6788: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6784) {
            ctx->pc = 0x1A67C0u;
            goto label_1a67c0;
        }
    }
    ctx->pc = 0x1A678Cu;
label_1a678c:
    // 0x1a678c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x1a678cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1a6790: 0x14440005  bne         $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A6790u;
    {
        const bool branch_taken_0x1a6790 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x1A6794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6790u;
        // 0x1a6794: 0x2462fff4  addiu       $v0, $v1, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967284));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6790) {
            ctx->pc = 0x1A67A8u;
            goto label_1a67a8;
        }
    }
    ctx->pc = 0x1A6798u;
    // 0x1a6798: 0xc06f3e4  jal         func_1BCF90
    ctx->pc = 0x1A6798u;
    SET_GPR_U32(ctx, 31, 0x1A67A0u);
    ctx->pc = 0x1BCF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BCF90u, 0x1A6798u, 0x1A67A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A67A0u;
label_1a67a0:
    // 0x1a67a0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1A67A0u;
    {
        const bool branch_taken_0x1a67a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A67A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A67A0u;
        // 0x1a67a4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a67a0) {
            ctx->pc = 0x1A67C0u;
            goto label_1a67c0;
        }
    }
    ctx->pc = 0x1A67A8u;
label_1a67a8:
    // 0x1a67a8: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x1a67a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1a67ac: 0x14440004  bne         $v0, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A67ACu;
    {
        const bool branch_taken_0x1a67ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x1a67ac) {
            ctx->pc = 0x1A67C0u;
            goto label_1a67c0;
        }
    }
    ctx->pc = 0x1A67B4u;
    // 0x1a67b4: 0xc086e5a  jal         func_21B968
    ctx->pc = 0x1A67B4u;
    SET_GPR_U32(ctx, 31, 0x1A67BCu);
    ctx->pc = 0x21B968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B968u, 0x1A67B4u, 0x1A67BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A67BCu;
label_1a67bc:
    // 0x1a67bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a67bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a67c0:
    // 0x1a67c0: 0x16000050  bnez        $s0, . + 4 + (0x50 << 2)
    ctx->pc = 0x1A67C0u;
    {
        const bool branch_taken_0x1a67c0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A67C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A67C0u;
        // 0x1a67c4: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a67c0) {
            ctx->pc = 0x1A6904u;
            goto label_1a6904;
        }
    }
    ctx->pc = 0x1A67C8u;
    // 0x1a67c8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1a67c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1a67cc: 0x1622004d  bne         $s1, $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x1A67CCu;
    {
        const bool branch_taken_0x1a67cc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A67D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A67CCu;
        // 0x1a67d0: 0x8fa2000c  lw          $v0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a67cc) {
            ctx->pc = 0x1A6904u;
            goto label_1a6904;
        }
    }
    ctx->pc = 0x1A67D4u;
    // 0x1a67d4: 0x1040004b  beqz        $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x1A67D4u;
    {
        const bool branch_taken_0x1a67d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A67D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A67D4u;
        // 0x1a67d8: 0x8fa30008  lw          $v1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a67d4) {
            ctx->pc = 0x1A6904u;
            goto label_1a6904;
        }
    }
    ctx->pc = 0x1A67DCu;
    // 0x1a67dc: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A67DCu;
    {
        const bool branch_taken_0x1a67dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A67E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A67DCu;
        // 0x1a67e0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a67dc) {
            ctx->pc = 0x1A67F4u;
            goto label_1a67f4;
        }
    }
    ctx->pc = 0x1A67E4u;
    // 0x1a67e4: 0xc06e2cc  jal         func_1B8B30
    ctx->pc = 0x1A67E4u;
    SET_GPR_U32(ctx, 31, 0x1A67ECu);
    ctx->pc = 0x1A67E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A67E4u;
    // 0x1a67e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B8B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B8B30u, 0x1A67E4u, 0x1A67ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A67ECu;
label_1a67ec:
    // 0x1a67ec: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x1A67ECu;
    {
        const bool branch_taken_0x1a67ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A67F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A67ECu;
        // 0x1a67f0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a67ec) {
            ctx->pc = 0x1A6904u;
            goto label_1a6904;
        }
    }
    ctx->pc = 0x1A67F4u;
label_1a67f4:
    // 0x1a67f4: 0x2462fffb  addiu       $v0, $v1, -0x5
    ctx->pc = 0x1a67f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967291));
    // 0x1a67f8: 0x2c420004  sltiu       $v0, $v0, 0x4
    ctx->pc = 0x1a67f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x1a67fc: 0x14440005  bne         $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A67FCu;
    {
        const bool branch_taken_0x1a67fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x1A6800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A67FCu;
        // 0x1a6800: 0x2462ffff  addiu       $v0, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a67fc) {
            ctx->pc = 0x1A6814u;
            goto label_1a6814;
        }
    }
    ctx->pc = 0x1A6804u;
    // 0x1a6804: 0xc06e520  jal         func_1B9480
    ctx->pc = 0x1A6804u;
    SET_GPR_U32(ctx, 31, 0x1A680Cu);
    ctx->pc = 0x1A6808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6804u;
    // 0x1a6808: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B9480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9480u, 0x1A6804u, 0x1A680Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A680Cu;
label_1a680c:
    // 0x1a680c: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x1A680Cu;
    {
        const bool branch_taken_0x1a680c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A680Cu;
        // 0x1a6810: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a680c) {
            ctx->pc = 0x1A6904u;
            goto label_1a6904;
        }
    }
    ctx->pc = 0x1A6814u;
label_1a6814:
    // 0x1a6814: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x1a6814u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1a6818: 0x14440005  bne         $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A6818u;
    {
        const bool branch_taken_0x1a6818 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x1A681Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6818u;
        // 0x1a681c: 0x2462fffd  addiu       $v0, $v1, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6818) {
            ctx->pc = 0x1A6830u;
            goto label_1a6830;
        }
    }
    ctx->pc = 0x1A6820u;
    // 0x1a6820: 0xc06ee4e  jal         func_1BB938
    ctx->pc = 0x1A6820u;
    SET_GPR_U32(ctx, 31, 0x1A6828u);
    ctx->pc = 0x1A6824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6820u;
    // 0x1a6824: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB938u, 0x1A6820u, 0x1A6828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6828u;
label_1a6828:
    // 0x1a6828: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x1A6828u;
    {
        const bool branch_taken_0x1a6828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A682Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6828u;
        // 0x1a682c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6828) {
            ctx->pc = 0x1A6904u;
            goto label_1a6904;
        }
    }
    ctx->pc = 0x1A6830u;
label_1a6830:
    // 0x1a6830: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x1a6830u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1a6834: 0x14440005  bne         $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A6834u;
    {
        const bool branch_taken_0x1a6834 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x1A6838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6834u;
        // 0x1a6838: 0x2462fff4  addiu       $v0, $v1, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967284));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6834) {
            ctx->pc = 0x1A684Cu;
            goto label_1a684c;
        }
    }
    ctx->pc = 0x1A683Cu;
    // 0x1a683c: 0xc06f3e6  jal         func_1BCF98
    ctx->pc = 0x1A683Cu;
    SET_GPR_U32(ctx, 31, 0x1A6844u);
    ctx->pc = 0x1A6840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A683Cu;
    // 0x1a6840: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BCF98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BCF98u, 0x1A683Cu, 0x1A6844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6844u;
label_1a6844:
    // 0x1a6844: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x1A6844u;
    {
        const bool branch_taken_0x1a6844 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6844u;
        // 0x1a6848: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6844) {
            ctx->pc = 0x1A6904u;
            goto label_1a6904;
        }
    }
    ctx->pc = 0x1A684Cu;
label_1a684c:
    // 0x1a684c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x1a684cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1a6850: 0x1444002c  bne         $v0, $a0, . + 4 + (0x2C << 2)
    ctx->pc = 0x1A6850u;
    {
        const bool branch_taken_0x1a6850 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x1a6850) {
            ctx->pc = 0x1A6904u;
            goto label_1a6904;
        }
    }
    ctx->pc = 0x1A6858u;
    // 0x1a6858: 0xc086f18  jal         func_21BC60
    ctx->pc = 0x1A6858u;
    SET_GPR_U32(ctx, 31, 0x1A6860u);
    ctx->pc = 0x1A685Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6858u;
    // 0x1a685c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21BC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21BC60u, 0x1A6858u, 0x1A6860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6860u;
label_1a6860:
    // 0x1a6860: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x1A6860u;
    {
        const bool branch_taken_0x1a6860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6860u;
        // 0x1a6864: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6860) {
            ctx->pc = 0x1A6904u;
            goto label_1a6904;
        }
    }
    ctx->pc = 0x1A6868u;
label_1a6868:
    // 0x1a6868: 0x2c42004c  sltiu       $v0, $v0, 0x4C
    ctx->pc = 0x1a6868u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)76) ? 1 : 0);
    // 0x1a686c: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x1A686Cu;
    {
        const bool branch_taken_0x1a686c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A686Cu;
        // 0x1a6870: 0x2402007d  addiu       $v0, $zero, 0x7D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a686c) {
            ctx->pc = 0x1A6904u;
            goto label_1a6904;
        }
    }
    ctx->pc = 0x1A6874u;
    // 0x1a6874: 0x12420023  beq         $s2, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x1A6874u;
    {
        const bool branch_taken_0x1a6874 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A6878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6874u;
        // 0x1a6878: 0x8fa30008  lw          $v1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6874) {
            ctx->pc = 0x1A6904u;
            goto label_1a6904;
        }
    }
    ctx->pc = 0x1A687Cu;
    // 0x1a687c: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A687Cu;
    {
        const bool branch_taken_0x1a687c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A6880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A687Cu;
        // 0x1a6880: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a687c) {
            ctx->pc = 0x1A6894u;
            goto label_1a6894;
        }
    }
    ctx->pc = 0x1A6884u;
    // 0x1a6884: 0xc06e324  jal         func_1B8C90
    ctx->pc = 0x1A6884u;
    SET_GPR_U32(ctx, 31, 0x1A688Cu);
    ctx->pc = 0x1A6888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6884u;
    // 0x1a6888: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B8C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B8C90u, 0x1A6884u, 0x1A688Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A688Cu;
label_1a688c:
    // 0x1a688c: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x1A688Cu;
    {
        const bool branch_taken_0x1a688c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A688Cu;
        // 0x1a6890: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a688c) {
            ctx->pc = 0x1A6904u;
            goto label_1a6904;
        }
    }
    ctx->pc = 0x1A6894u;
label_1a6894:
    // 0x1a6894: 0x2462fffb  addiu       $v0, $v1, -0x5
    ctx->pc = 0x1a6894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967291));
    // 0x1a6898: 0x2c420004  sltiu       $v0, $v0, 0x4
    ctx->pc = 0x1a6898u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x1a689c: 0x14440005  bne         $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A689Cu;
    {
        const bool branch_taken_0x1a689c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x1A68A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A689Cu;
        // 0x1a68a0: 0x2462ffff  addiu       $v0, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a689c) {
            ctx->pc = 0x1A68B4u;
            goto label_1a68b4;
        }
    }
    ctx->pc = 0x1A68A4u;
    // 0x1a68a4: 0xc06e5e4  jal         func_1B9790
    ctx->pc = 0x1A68A4u;
    SET_GPR_U32(ctx, 31, 0x1A68ACu);
    ctx->pc = 0x1A68A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A68A4u;
    // 0x1a68a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B9790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9790u, 0x1A68A4u, 0x1A68ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A68ACu;
label_1a68ac:
    // 0x1a68ac: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1A68ACu;
    {
        const bool branch_taken_0x1a68ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A68B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A68ACu;
        // 0x1a68b0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a68ac) {
            ctx->pc = 0x1A6904u;
            goto label_1a6904;
        }
    }
    ctx->pc = 0x1A68B4u;
label_1a68b4:
    // 0x1a68b4: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x1a68b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1a68b8: 0x14440005  bne         $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A68B8u;
    {
        const bool branch_taken_0x1a68b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x1A68BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A68B8u;
        // 0x1a68bc: 0x2462fffd  addiu       $v0, $v1, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a68b8) {
            ctx->pc = 0x1A68D0u;
            goto label_1a68d0;
        }
    }
    ctx->pc = 0x1A68C0u;
    // 0x1a68c0: 0xc06eea0  jal         func_1BBA80
    ctx->pc = 0x1A68C0u;
    SET_GPR_U32(ctx, 31, 0x1A68C8u);
    ctx->pc = 0x1A68C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A68C0u;
    // 0x1a68c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBA80u, 0x1A68C0u, 0x1A68C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A68C8u;
label_1a68c8:
    // 0x1a68c8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1A68C8u;
    {
        const bool branch_taken_0x1a68c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A68CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A68C8u;
        // 0x1a68cc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a68c8) {
            ctx->pc = 0x1A6904u;
            goto label_1a6904;
        }
    }
    ctx->pc = 0x1A68D0u;
label_1a68d0:
    // 0x1a68d0: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x1a68d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1a68d4: 0x14440005  bne         $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A68D4u;
    {
        const bool branch_taken_0x1a68d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x1A68D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A68D4u;
        // 0x1a68d8: 0x2462fff4  addiu       $v0, $v1, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967284));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a68d4) {
            ctx->pc = 0x1A68ECu;
            goto label_1a68ec;
        }
    }
    ctx->pc = 0x1A68DCu;
    // 0x1a68dc: 0xc06f3e8  jal         func_1BCFA0
    ctx->pc = 0x1A68DCu;
    SET_GPR_U32(ctx, 31, 0x1A68E4u);
    ctx->pc = 0x1A68E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A68DCu;
    // 0x1a68e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BCFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BCFA0u, 0x1A68DCu, 0x1A68E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A68E4u;
label_1a68e4:
    // 0x1a68e4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1A68E4u;
    {
        const bool branch_taken_0x1a68e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A68E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A68E4u;
        // 0x1a68e8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a68e4) {
            ctx->pc = 0x1A6904u;
            goto label_1a6904;
        }
    }
    ctx->pc = 0x1A68ECu;
label_1a68ec:
    // 0x1a68ec: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x1a68ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1a68f0: 0x14440004  bne         $v0, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A68F0u;
    {
        const bool branch_taken_0x1a68f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x1a68f0) {
            ctx->pc = 0x1A6904u;
            goto label_1a6904;
        }
    }
    ctx->pc = 0x1A68F8u;
    // 0x1a68f8: 0xc086f8a  jal         func_21BE28
    ctx->pc = 0x1A68F8u;
    SET_GPR_U32(ctx, 31, 0x1A6900u);
    ctx->pc = 0x1A68FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A68F8u;
    // 0x1a68fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21BE28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21BE28u, 0x1A68F8u, 0x1A6900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6900u;
label_1a6900:
    // 0x1a6900: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a6900u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a6904:
    // 0x1a6904: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1A6904u;
    SET_GPR_U32(ctx, 31, 0x1A690Cu);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1A6904u, 0x1A690Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A690Cu;
label_1a690c:
    // 0x1a690c: 0x16000043  bnez        $s0, . + 4 + (0x43 << 2)
    ctx->pc = 0x1A690Cu;
    {
        const bool branch_taken_0x1a690c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A6910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A690Cu;
        // 0x1a6910: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a690c) {
            ctx->pc = 0x1A6A1Cu;
            goto label_1a6a1c;
        }
    }
    ctx->pc = 0x1A6914u;
    // 0x1a6914: 0xc082e54  jal         func_20B950
    ctx->pc = 0x1A6914u;
    SET_GPR_U32(ctx, 31, 0x1A691Cu);
    ctx->pc = 0x1A6918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6914u;
    // 0x1a6918: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20B950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20B950u, 0x1A6914u, 0x1A691Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A691Cu;
label_1a691c:
    // 0x1a691c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a691cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6920: 0x1600003e  bnez        $s0, . + 4 + (0x3E << 2)
    ctx->pc = 0x1A6920u;
    {
        const bool branch_taken_0x1a6920 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A6924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6920u;
        // 0x1a6924: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6920) {
            ctx->pc = 0x1A6A1Cu;
            goto label_1a6a1c;
        }
    }
    ctx->pc = 0x1A6928u;
    // 0x1a6928: 0xc199a8e  jal         func_666A38
    ctx->pc = 0x1A6928u;
    SET_GPR_U32(ctx, 31, 0x1A6930u);
    ctx->pc = 0x1A692Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6928u;
    // 0x1a692c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x666A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x666A38u, 0x1A6928u, 0x1A6930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6930u;
label_1a6930:
    // 0x1a6930: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a6930u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6934: 0x16000039  bnez        $s0, . + 4 + (0x39 << 2)
    ctx->pc = 0x1A6934u;
    {
        const bool branch_taken_0x1a6934 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A6938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6934u;
        // 0x1a6938: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6934) {
            ctx->pc = 0x1A6A1Cu;
            goto label_1a6a1c;
        }
    }
    ctx->pc = 0x1A693Cu;
    // 0x1a693c: 0xc073f54  jal         func_1CFD50
    ctx->pc = 0x1A693Cu;
    SET_GPR_U32(ctx, 31, 0x1A6944u);
    ctx->pc = 0x1A6940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A693Cu;
    // 0x1a6940: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CFD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CFD50u, 0x1A693Cu, 0x1A6944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6944u;
label_1a6944:
    // 0x1a6944: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a6944u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6948: 0x16000034  bnez        $s0, . + 4 + (0x34 << 2)
    ctx->pc = 0x1A6948u;
    {
        const bool branch_taken_0x1a6948 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A694Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6948u;
        // 0x1a694c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6948) {
            ctx->pc = 0x1A6A1Cu;
            goto label_1a6a1c;
        }
    }
    ctx->pc = 0x1A6950u;
    // 0x1a6950: 0xc068a78  jal         func_1A29E0
    ctx->pc = 0x1A6950u;
    SET_GPR_U32(ctx, 31, 0x1A6958u);
    ctx->pc = 0x1A6954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6950u;
    // 0x1a6954: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A29E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A29E0u, 0x1A6950u, 0x1A6958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6958u;
label_1a6958:
    // 0x1a6958: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a6958u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a695c: 0x1600002f  bnez        $s0, . + 4 + (0x2F << 2)
    ctx->pc = 0x1A695Cu;
    {
        const bool branch_taken_0x1a695c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A6960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A695Cu;
        // 0x1a6960: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a695c) {
            ctx->pc = 0x1A6A1Cu;
            goto label_1a6a1c;
        }
    }
    ctx->pc = 0x1A6964u;
    // 0x1a6964: 0xc06b0f4  jal         func_1AC3D0
    ctx->pc = 0x1A6964u;
    SET_GPR_U32(ctx, 31, 0x1A696Cu);
    ctx->pc = 0x1A6968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6964u;
    // 0x1a6968: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AC3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AC3D0u, 0x1A6964u, 0x1A696Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A696Cu;
label_1a696c:
    // 0x1a696c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a696cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6970: 0x1600002a  bnez        $s0, . + 4 + (0x2A << 2)
    ctx->pc = 0x1A6970u;
    {
        const bool branch_taken_0x1a6970 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A6974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6970u;
        // 0x1a6974: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6970) {
            ctx->pc = 0x1A6A1Cu;
            goto label_1a6a1c;
        }
    }
    ctx->pc = 0x1A6978u;
    // 0x1a6978: 0xc1907f4  jal         func_641FD0
    ctx->pc = 0x1A6978u;
    SET_GPR_U32(ctx, 31, 0x1A6980u);
    ctx->pc = 0x1A697Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6978u;
    // 0x1a697c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x641FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x641FD0u, 0x1A6978u, 0x1A6980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6980u;
label_1a6980:
    // 0x1a6980: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a6980u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6984: 0x16000025  bnez        $s0, . + 4 + (0x25 << 2)
    ctx->pc = 0x1A6984u;
    {
        const bool branch_taken_0x1a6984 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a6984) {
            ctx->pc = 0x1A6A1Cu;
            goto label_1a6a1c;
        }
    }
    ctx->pc = 0x1A698Cu;
    // 0x1a698c: 0xc19ded0  jal         func_677B40
    ctx->pc = 0x1A698Cu;
    SET_GPR_U32(ctx, 31, 0x1A6994u);
    ctx->pc = 0x677B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677B40u, 0x1A698Cu, 0x1A6994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6994u;
label_1a6994:
    // 0x1a6994: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A6994u;
    {
        const bool branch_taken_0x1a6994 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A6998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6994u;
        // 0x1a6998: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6994) {
            ctx->pc = 0x1A69A8u;
            goto label_1a69a8;
        }
    }
    ctx->pc = 0x1A699Cu;
    // 0x1a699c: 0xc193434  jal         func_64D0D0
    ctx->pc = 0x1A699Cu;
    SET_GPR_U32(ctx, 31, 0x1A69A4u);
    ctx->pc = 0x1A69A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A699Cu;
    // 0x1a69a0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64D0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D0D0u, 0x1A699Cu, 0x1A69A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A69A4u;
label_1a69a4:
    // 0x1a69a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a69a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a69a8:
    // 0x1a69a8: 0x1600001c  bnez        $s0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1A69A8u;
    {
        const bool branch_taken_0x1a69a8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A69ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A69A8u;
        // 0x1a69ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a69a8) {
            ctx->pc = 0x1A6A1Cu;
            goto label_1a6a1c;
        }
    }
    ctx->pc = 0x1A69B0u;
    // 0x1a69b0: 0xc0679fc  jal         func_19E7F0
    ctx->pc = 0x1A69B0u;
    SET_GPR_U32(ctx, 31, 0x1A69B8u);
    ctx->pc = 0x1A69B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A69B0u;
    // 0x1a69b4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E7F0u, 0x1A69B0u, 0x1A69B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A69B8u;
label_1a69b8:
    // 0x1a69b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a69b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a69bc: 0x16000017  bnez        $s0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1A69BCu;
    {
        const bool branch_taken_0x1a69bc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A69C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A69BCu;
        // 0x1a69c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a69bc) {
            ctx->pc = 0x1A6A1Cu;
            goto label_1a6a1c;
        }
    }
    ctx->pc = 0x1A69C4u;
    // 0x1a69c4: 0xc199bba  jal         func_666EE8
    ctx->pc = 0x1A69C4u;
    SET_GPR_U32(ctx, 31, 0x1A69CCu);
    ctx->pc = 0x1A69C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A69C4u;
    // 0x1a69c8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x666EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x666EE8u, 0x1A69C4u, 0x1A69CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A69CCu;
label_1a69cc:
    // 0x1a69cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a69ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a69d0: 0x16000012  bnez        $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1A69D0u;
    {
        const bool branch_taken_0x1a69d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a69d0) {
            ctx->pc = 0x1A6A1Cu;
            goto label_1a6a1c;
        }
    }
    ctx->pc = 0x1A69D8u;
    // 0x1a69d8: 0xc19ded0  jal         func_677B40
    ctx->pc = 0x1A69D8u;
    SET_GPR_U32(ctx, 31, 0x1A69E0u);
    ctx->pc = 0x677B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677B40u, 0x1A69D8u, 0x1A69E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A69E0u;
label_1a69e0:
    // 0x1a69e0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A69E0u;
    {
        const bool branch_taken_0x1a69e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A69E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A69E0u;
        // 0x1a69e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a69e0) {
            ctx->pc = 0x1A69F4u;
            goto label_1a69f4;
        }
    }
    ctx->pc = 0x1A69E8u;
    // 0x1a69e8: 0xc0791ea  jal         func_1E47A8
    ctx->pc = 0x1A69E8u;
    SET_GPR_U32(ctx, 31, 0x1A69F0u);
    ctx->pc = 0x1A69ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A69E8u;
    // 0x1a69ec: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E47A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E47A8u, 0x1A69E8u, 0x1A69F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A69F0u;
label_1a69f0:
    // 0x1a69f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a69f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a69f4:
    // 0x1a69f4: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A69F4u;
    {
        const bool branch_taken_0x1a69f4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A69F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A69F4u;
        // 0x1a69f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a69f4) {
            ctx->pc = 0x1A6A1Cu;
            goto label_1a6a1c;
        }
    }
    ctx->pc = 0x1A69FCu;
    // 0x1a69fc: 0xc0769f2  jal         func_1DA7C8
    ctx->pc = 0x1A69FCu;
    SET_GPR_U32(ctx, 31, 0x1A6A04u);
    ctx->pc = 0x1A6A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A69FCu;
    // 0x1a6a00: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DA7C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DA7C8u, 0x1A69FCu, 0x1A6A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6A04u;
label_1a6a04:
    // 0x1a6a04: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a6a04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6a08: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A6A08u;
    {
        const bool branch_taken_0x1a6a08 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A6A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6A08u;
        // 0x1a6a0c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6a08) {
            ctx->pc = 0x1A6A1Cu;
            goto label_1a6a1c;
        }
    }
    ctx->pc = 0x1A6A10u;
    // 0x1a6a10: 0xc19aa52  jal         func_66A948
    ctx->pc = 0x1A6A10u;
    SET_GPR_U32(ctx, 31, 0x1A6A18u);
    ctx->pc = 0x1A6A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6A10u;
    // 0x1a6a14: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66A948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66A948u, 0x1A6A10u, 0x1A6A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6A18u;
label_1a6a18:
    // 0x1a6a18: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a6a18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a6a1c:
    // 0x1a6a1c: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1A6A1Cu;
    SET_GPR_U32(ctx, 31, 0x1A6A24u);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1A6A1Cu, 0x1A6A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6A24u;
label_1a6a24:
    // 0x1a6a24: 0x16000020  bnez        $s0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1A6A24u;
    {
        const bool branch_taken_0x1a6a24 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A6A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6A24u;
        // 0x1a6a28: 0x93a30001  lbu         $v1, 0x1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6a24) {
            ctx->pc = 0x1A6AA8u;
            goto label_1a6aa8;
        }
    }
    ctx->pc = 0x1A6A2Cu;
    // 0x1a6a2c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a6a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a6a30: 0x1462001d  bne         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1A6A30u;
    {
        const bool branch_taken_0x1a6a30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A6A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6A30u;
        // 0x1a6a34: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6a30) {
            ctx->pc = 0x1A6AA8u;
            goto label_1a6aa8;
        }
    }
    ctx->pc = 0x1A6A38u;
    // 0x1a6a38: 0xc07b792  jal         func_1EDE48
    ctx->pc = 0x1A6A38u;
    SET_GPR_U32(ctx, 31, 0x1A6A40u);
    ctx->pc = 0x1A6A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6A38u;
    // 0x1a6a3c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EDE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EDE48u, 0x1A6A38u, 0x1A6A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6A40u;
label_1a6a40:
    // 0x1a6a40: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a6a40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6a44: 0x16000018  bnez        $s0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1A6A44u;
    {
        const bool branch_taken_0x1a6a44 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A6A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6A44u;
        // 0x1a6a48: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6a44) {
            ctx->pc = 0x1A6AA8u;
            goto label_1a6aa8;
        }
    }
    ctx->pc = 0x1A6A4Cu;
    // 0x1a6a4c: 0xc07a66a  jal         func_1E99A8
    ctx->pc = 0x1A6A4Cu;
    SET_GPR_U32(ctx, 31, 0x1A6A54u);
    ctx->pc = 0x1A6A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6A4Cu;
    // 0x1a6a50: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E99A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E99A8u, 0x1A6A4Cu, 0x1A6A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6A54u;
label_1a6a54:
    // 0x1a6a54: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a6a54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6a58: 0x16000013  bnez        $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1A6A58u;
    {
        const bool branch_taken_0x1a6a58 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A6A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6A58u;
        // 0x1a6a5c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6a58) {
            ctx->pc = 0x1A6AA8u;
            goto label_1a6aa8;
        }
    }
    ctx->pc = 0x1A6A60u;
    // 0x1a6a60: 0xc07e0e0  jal         func_1F8380
    ctx->pc = 0x1A6A60u;
    SET_GPR_U32(ctx, 31, 0x1A6A68u);
    ctx->pc = 0x1A6A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6A60u;
    // 0x1a6a64: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F8380u, 0x1A6A60u, 0x1A6A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6A68u;
label_1a6a68:
    // 0x1a6a68: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a6a68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6a6c: 0x1600000e  bnez        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x1A6A6Cu;
    {
        const bool branch_taken_0x1a6a6c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A6A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6A6Cu;
        // 0x1a6a70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6a6c) {
            ctx->pc = 0x1A6AA8u;
            goto label_1a6aa8;
        }
    }
    ctx->pc = 0x1A6A74u;
    // 0x1a6a74: 0xc07ee4c  jal         func_1FB930
    ctx->pc = 0x1A6A74u;
    SET_GPR_U32(ctx, 31, 0x1A6A7Cu);
    ctx->pc = 0x1A6A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6A74u;
    // 0x1a6a78: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FB930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FB930u, 0x1A6A74u, 0x1A6A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6A7Cu;
label_1a6a7c:
    // 0x1a6a7c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a6a7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6a80: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A6A80u;
    {
        const bool branch_taken_0x1a6a80 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A6A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6A80u;
        // 0x1a6a84: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6a80) {
            ctx->pc = 0x1A6AA8u;
            goto label_1a6aa8;
        }
    }
    ctx->pc = 0x1A6A88u;
    // 0x1a6a88: 0xc0806be  jal         func_201AF8
    ctx->pc = 0x1A6A88u;
    SET_GPR_U32(ctx, 31, 0x1A6A90u);
    ctx->pc = 0x1A6A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6A88u;
    // 0x1a6a8c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201AF8u, 0x1A6A88u, 0x1A6A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6A90u;
label_1a6a90:
    // 0x1a6a90: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a6a90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6a94: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A6A94u;
    {
        const bool branch_taken_0x1a6a94 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A6A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6A94u;
        // 0x1a6a98: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6a94) {
            ctx->pc = 0x1A6AA8u;
            goto label_1a6aa8;
        }
    }
    ctx->pc = 0x1A6A9Cu;
    // 0x1a6a9c: 0xc0804b8  jal         func_2012E0
    ctx->pc = 0x1A6A9Cu;
    SET_GPR_U32(ctx, 31, 0x1A6AA4u);
    ctx->pc = 0x1A6AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6A9Cu;
    // 0x1a6aa0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2012E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2012E0u, 0x1A6A9Cu, 0x1A6AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6AA4u;
label_1a6aa4:
    // 0x1a6aa4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a6aa4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a6aa8:
    // 0x1a6aa8: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1A6AA8u;
    SET_GPR_U32(ctx, 31, 0x1A6AB0u);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1A6AA8u, 0x1A6AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6AB0u;
label_1a6ab0:
    // 0x1a6ab0: 0x16000039  bnez        $s0, . + 4 + (0x39 << 2)
    ctx->pc = 0x1A6AB0u;
    {
        const bool branch_taken_0x1a6ab0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A6AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6AB0u;
        // 0x1a6ab4: 0x8fa30008  lw          $v1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6ab0) {
            ctx->pc = 0x1A6B98u;
            goto label_1a6b98;
        }
    }
    ctx->pc = 0x1A6AB8u;
    // 0x1a6ab8: 0x38620009  xori        $v0, $v1, 0x9
    ctx->pc = 0x1a6ab8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)9);
    // 0x1a6abc: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A6ABCu;
    {
        const bool branch_taken_0x1a6abc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A6AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6ABCu;
        // 0x1a6ac0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6abc) {
            ctx->pc = 0x1A6AD8u;
            goto label_1a6ad8;
        }
    }
    ctx->pc = 0x1A6AC4u;
    // 0x1a6ac4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a6ac4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6ac8: 0xc06edd6  jal         func_1BB758
    ctx->pc = 0x1A6AC8u;
    SET_GPR_U32(ctx, 31, 0x1A6AD0u);
    ctx->pc = 0x1A6ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6AC8u;
    // 0x1a6acc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB758u, 0x1A6AC8u, 0x1A6AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6AD0u;
label_1a6ad0:
    // 0x1a6ad0: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x1A6AD0u;
    {
        const bool branch_taken_0x1a6ad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6AD0u;
        // 0x1a6ad4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6ad0) {
            ctx->pc = 0x1A6B70u;
            goto label_1a6b70;
        }
    }
    ctx->pc = 0x1A6AD8u;
label_1a6ad8:
    // 0x1a6ad8: 0x2c620001  sltiu       $v0, $v1, 0x1
    ctx->pc = 0x1a6ad8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x1a6adc: 0x14440006  bne         $v0, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A6ADCu;
    {
        const bool branch_taken_0x1a6adc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x1A6AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6ADCu;
        // 0x1a6ae0: 0x2462fffb  addiu       $v0, $v1, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6adc) {
            ctx->pc = 0x1A6AF8u;
            goto label_1a6af8;
        }
    }
    ctx->pc = 0x1A6AE4u;
    // 0x1a6ae4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a6ae4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6ae8: 0xc06e488  jal         func_1B9220
    ctx->pc = 0x1A6AE8u;
    SET_GPR_U32(ctx, 31, 0x1A6AF0u);
    ctx->pc = 0x1A6AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6AE8u;
    // 0x1a6aec: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B9220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9220u, 0x1A6AE8u, 0x1A6AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6AF0u;
label_1a6af0:
    // 0x1a6af0: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x1A6AF0u;
    {
        const bool branch_taken_0x1a6af0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6AF0u;
        // 0x1a6af4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6af0) {
            ctx->pc = 0x1A6B70u;
            goto label_1a6b70;
        }
    }
    ctx->pc = 0x1A6AF8u;
label_1a6af8:
    // 0x1a6af8: 0x2c420004  sltiu       $v0, $v0, 0x4
    ctx->pc = 0x1a6af8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x1a6afc: 0x14440006  bne         $v0, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A6AFCu;
    {
        const bool branch_taken_0x1a6afc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x1A6B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6AFCu;
        // 0x1a6b00: 0x2462ffff  addiu       $v0, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6afc) {
            ctx->pc = 0x1A6B18u;
            goto label_1a6b18;
        }
    }
    ctx->pc = 0x1A6B04u;
    // 0x1a6b04: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a6b04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6b08: 0xc06e6b4  jal         func_1B9AD0
    ctx->pc = 0x1A6B08u;
    SET_GPR_U32(ctx, 31, 0x1A6B10u);
    ctx->pc = 0x1A6B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6B08u;
    // 0x1a6b0c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B9AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9AD0u, 0x1A6B08u, 0x1A6B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6B10u;
label_1a6b10:
    // 0x1a6b10: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1A6B10u;
    {
        const bool branch_taken_0x1a6b10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6B10u;
        // 0x1a6b14: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6b10) {
            ctx->pc = 0x1A6B70u;
            goto label_1a6b70;
        }
    }
    ctx->pc = 0x1A6B18u;
label_1a6b18:
    // 0x1a6b18: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x1a6b18u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1a6b1c: 0x14440006  bne         $v0, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A6B1Cu;
    {
        const bool branch_taken_0x1a6b1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x1A6B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6B1Cu;
        // 0x1a6b20: 0x2462fffd  addiu       $v0, $v1, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6b1c) {
            ctx->pc = 0x1A6B38u;
            goto label_1a6b38;
        }
    }
    ctx->pc = 0x1A6B24u;
    // 0x1a6b24: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a6b24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6b28: 0xc06efa8  jal         func_1BBEA0
    ctx->pc = 0x1A6B28u;
    SET_GPR_U32(ctx, 31, 0x1A6B30u);
    ctx->pc = 0x1A6B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6B28u;
    // 0x1a6b2c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBEA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBEA0u, 0x1A6B28u, 0x1A6B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6B30u;
label_1a6b30:
    // 0x1a6b30: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1A6B30u;
    {
        const bool branch_taken_0x1a6b30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6B30u;
        // 0x1a6b34: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6b30) {
            ctx->pc = 0x1A6B70u;
            goto label_1a6b70;
        }
    }
    ctx->pc = 0x1A6B38u;
label_1a6b38:
    // 0x1a6b38: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x1a6b38u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1a6b3c: 0x14440006  bne         $v0, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A6B3Cu;
    {
        const bool branch_taken_0x1a6b3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x1A6B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6B3Cu;
        // 0x1a6b40: 0x2462fff4  addiu       $v0, $v1, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967284));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6b3c) {
            ctx->pc = 0x1A6B58u;
            goto label_1a6b58;
        }
    }
    ctx->pc = 0x1A6B44u;
    // 0x1a6b44: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a6b44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6b48: 0xc06f448  jal         func_1BD120
    ctx->pc = 0x1A6B48u;
    SET_GPR_U32(ctx, 31, 0x1A6B50u);
    ctx->pc = 0x1A6B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6B48u;
    // 0x1a6b4c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BD120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BD120u, 0x1A6B48u, 0x1A6B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6B50u;
label_1a6b50:
    // 0x1a6b50: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1A6B50u;
    {
        const bool branch_taken_0x1a6b50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6B50u;
        // 0x1a6b54: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6b50) {
            ctx->pc = 0x1A6B70u;
            goto label_1a6b70;
        }
    }
    ctx->pc = 0x1A6B58u;
label_1a6b58:
    // 0x1a6b58: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x1a6b58u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1a6b5c: 0x14440004  bne         $v0, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A6B5Cu;
    {
        const bool branch_taken_0x1a6b5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x1A6B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6B5Cu;
        // 0x1a6b60: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6b5c) {
            ctx->pc = 0x1A6B70u;
            goto label_1a6b70;
        }
    }
    ctx->pc = 0x1A6B64u;
    // 0x1a6b64: 0xc0870e4  jal         func_21C390
    ctx->pc = 0x1A6B64u;
    SET_GPR_U32(ctx, 31, 0x1A6B6Cu);
    ctx->pc = 0x1A6B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6B64u;
    // 0x1a6b68: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21C390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21C390u, 0x1A6B64u, 0x1A6B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6B6Cu;
label_1a6b6c:
    // 0x1a6b6c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a6b6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a6b70:
    // 0x1a6b70: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A6B70u;
    {
        const bool branch_taken_0x1a6b70 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A6B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6B70u;
        // 0x1a6b74: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6b70) {
            ctx->pc = 0x1A6B98u;
            goto label_1a6b98;
        }
    }
    ctx->pc = 0x1A6B78u;
    // 0x1a6b78: 0xc1979ea  jal         func_65E7A8
    ctx->pc = 0x1A6B78u;
    SET_GPR_U32(ctx, 31, 0x1A6B80u);
    ctx->pc = 0x1A6B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6B78u;
    // 0x1a6b7c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E7A8u, 0x1A6B78u, 0x1A6B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6B80u;
label_1a6b80:
    // 0x1a6b80: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a6b80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6b84: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A6B84u;
    {
        const bool branch_taken_0x1a6b84 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a6b84) {
            ctx->pc = 0x1A6B98u;
            goto label_1a6b98;
        }
    }
    ctx->pc = 0x1A6B8Cu;
    // 0x1a6b8c: 0xc197dda  jal         func_65F768
    ctx->pc = 0x1A6B8Cu;
    SET_GPR_U32(ctx, 31, 0x1A6B94u);
    ctx->pc = 0x1A6B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6B8Cu;
    // 0x1a6b90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65F768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65F768u, 0x1A6B8Cu, 0x1A6B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6B94u;
label_1a6b94:
    // 0x1a6b94: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a6b94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a6b98:
    // 0x1a6b98: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1A6B98u;
    SET_GPR_U32(ctx, 31, 0x1A6BA0u);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1A6B98u, 0x1A6BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6BA0u;
label_1a6ba0:
    // 0x1a6ba0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1a6ba0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6ba4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1a6ba4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a6ba8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1a6ba8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a6bac: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1a6bacu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a6bb0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a6bb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a6bb4: 0x3e00008  jr          $ra
    ctx->pc = 0x1A6BB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A6BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6BB4u;
        // 0x1a6bb8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A6BB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A6BBCu;
    // 0x1a6bbc: 0x0  nop
    ctx->pc = 0x1a6bbcu;
    // NOP
}
