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

// Function: sub_007C7980
// Address: 0x7c7980 - 0x7c7ab8
void sub_007C7980_0x7c7980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C7980_0x7c7980");
#endif

    switch (ctx->pc) {
        case 0x7c7980u: goto label_7c7980;
        case 0x7c7984u: goto label_7c7984;
        case 0x7c7988u: goto label_7c7988;
        case 0x7c798cu: goto label_7c798c;
        case 0x7c7990u: goto label_7c7990;
        case 0x7c7994u: goto label_7c7994;
        case 0x7c7998u: goto label_7c7998;
        case 0x7c799cu: goto label_7c799c;
        case 0x7c79a0u: goto label_7c79a0;
        case 0x7c79a4u: goto label_7c79a4;
        case 0x7c79a8u: goto label_7c79a8;
        case 0x7c79acu: goto label_7c79ac;
        case 0x7c79b0u: goto label_7c79b0;
        case 0x7c79b4u: goto label_7c79b4;
        case 0x7c79b8u: goto label_7c79b8;
        case 0x7c79bcu: goto label_7c79bc;
        case 0x7c79c0u: goto label_7c79c0;
        case 0x7c79c4u: goto label_7c79c4;
        case 0x7c79c8u: goto label_7c79c8;
        case 0x7c79ccu: goto label_7c79cc;
        case 0x7c79d0u: goto label_7c79d0;
        case 0x7c79d4u: goto label_7c79d4;
        case 0x7c79d8u: goto label_7c79d8;
        case 0x7c79dcu: goto label_7c79dc;
        case 0x7c79e0u: goto label_7c79e0;
        case 0x7c79e4u: goto label_7c79e4;
        case 0x7c79e8u: goto label_7c79e8;
        case 0x7c79ecu: goto label_7c79ec;
        case 0x7c79f0u: goto label_7c79f0;
        case 0x7c79f4u: goto label_7c79f4;
        case 0x7c79f8u: goto label_7c79f8;
        case 0x7c79fcu: goto label_7c79fc;
        case 0x7c7a00u: goto label_7c7a00;
        case 0x7c7a04u: goto label_7c7a04;
        case 0x7c7a08u: goto label_7c7a08;
        case 0x7c7a0cu: goto label_7c7a0c;
        case 0x7c7a10u: goto label_7c7a10;
        case 0x7c7a14u: goto label_7c7a14;
        case 0x7c7a18u: goto label_7c7a18;
        case 0x7c7a1cu: goto label_7c7a1c;
        case 0x7c7a20u: goto label_7c7a20;
        case 0x7c7a24u: goto label_7c7a24;
        case 0x7c7a28u: goto label_7c7a28;
        case 0x7c7a2cu: goto label_7c7a2c;
        case 0x7c7a30u: goto label_7c7a30;
        case 0x7c7a34u: goto label_7c7a34;
        case 0x7c7a38u: goto label_7c7a38;
        case 0x7c7a3cu: goto label_7c7a3c;
        case 0x7c7a40u: goto label_7c7a40;
        case 0x7c7a44u: goto label_7c7a44;
        case 0x7c7a48u: goto label_7c7a48;
        case 0x7c7a4cu: goto label_7c7a4c;
        case 0x7c7a50u: goto label_7c7a50;
        case 0x7c7a54u: goto label_7c7a54;
        case 0x7c7a58u: goto label_7c7a58;
        case 0x7c7a5cu: goto label_7c7a5c;
        case 0x7c7a60u: goto label_7c7a60;
        case 0x7c7a64u: goto label_7c7a64;
        case 0x7c7a68u: goto label_7c7a68;
        case 0x7c7a6cu: goto label_7c7a6c;
        case 0x7c7a70u: goto label_7c7a70;
        case 0x7c7a74u: goto label_7c7a74;
        case 0x7c7a78u: goto label_7c7a78;
        case 0x7c7a7cu: goto label_7c7a7c;
        case 0x7c7a80u: goto label_7c7a80;
        case 0x7c7a84u: goto label_7c7a84;
        case 0x7c7a88u: goto label_7c7a88;
        case 0x7c7a8cu: goto label_7c7a8c;
        case 0x7c7a90u: goto label_7c7a90;
        case 0x7c7a94u: goto label_7c7a94;
        case 0x7c7a98u: goto label_7c7a98;
        case 0x7c7a9cu: goto label_7c7a9c;
        case 0x7c7aa0u: goto label_7c7aa0;
        case 0x7c7aa4u: goto label_7c7aa4;
        case 0x7c7aa8u: goto label_7c7aa8;
        case 0x7c7aacu: goto label_7c7aac;
        case 0x7c7ab0u: goto label_7c7ab0;
        case 0x7c7ab4u: goto label_7c7ab4;
        default: break;
    }

    ctx->pc = 0x7c7980u;

label_7c7980:
    // 0x7c7980: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7c7980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_7c7984:
    // 0x7c7984: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7c7984u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_7c7988:
    // 0x7c7988: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7c7988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_7c798c:
    // 0x7c798c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7c798cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7c7990:
    // 0x7c7990: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7c7990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_7c7994:
    // 0x7c7994: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7c7994u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7c7998:
    // 0x7c7998: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7c7998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_7c799c:
    // 0x7c799c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x7c799cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7c79a0:
    // 0x7c79a0: 0x1a600039  blez        $s3, . + 4 + (0x39 << 2)
label_7c79a4:
    if (ctx->pc == 0x7C79A4u) {
        ctx->pc = 0x7C79A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C79A0u;
        // 0x7c79a4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C79A8u;
        goto label_7c79a8;
    }
    ctx->pc = 0x7C79A0u;
    {
        const bool branch_taken_0x7c79a0 = (GPR_S32(ctx, 19) <= 0);
        ctx->pc = 0x7C79A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C79A0u;
        // 0x7c79a4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c79a0) {
            ctx->pc = 0x7C7A88u;
            goto label_7c7a88;
        }
    }
    ctx->pc = 0x7C79A8u;
label_7c79a8:
    // 0x7c79a8: 0xc1f13fa  jal         func_7C4FE8
label_7c79ac:
    if (ctx->pc == 0x7C79ACu) {
        ctx->pc = 0x7C79ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C79A8u;
        // 0x7c79ac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C79B0u;
        goto label_7c79b0;
    }
    ctx->pc = 0x7C79A8u;
    SET_GPR_U32(ctx, 31, 0x7C79B0u);
    ctx->pc = 0x7C79ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C79A8u;
    // 0x7c79ac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4FE8u, 0x7C79A8u, 0x7C79B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C79B0u;
label_7c79b0:
    // 0x7c79b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7c79b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7c79b4:
    // 0x7c79b4: 0xc1f13fa  jal         func_7C4FE8
label_7c79b8:
    if (ctx->pc == 0x7C79B8u) {
        ctx->pc = 0x7C79B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C79B4u;
        // 0x7c79b8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C79BCu;
        goto label_7c79bc;
    }
    ctx->pc = 0x7C79B4u;
    SET_GPR_U32(ctx, 31, 0x7C79BCu);
    ctx->pc = 0x7C79B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C79B4u;
    // 0x7c79b8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4FE8u, 0x7C79B4u, 0x7C79BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C79BCu;
label_7c79bc:
    // 0x7c79bc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7c79bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7c79c0:
    // 0x7c79c0: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_7c79c4:
    if (ctx->pc == 0x7C79C4u) {
        ctx->pc = 0x7C79C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C79C0u;
        // 0x7c79c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C79C8u;
        goto label_7c79c8;
    }
    ctx->pc = 0x7C79C0u;
    {
        const bool branch_taken_0x7c79c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C79C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C79C0u;
        // 0x7c79c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c79c0) {
            ctx->pc = 0x7C79D0u;
            goto label_7c79d0;
        }
    }
    ctx->pc = 0x7C79C8u;
label_7c79c8:
    // 0x7c79c8: 0x8e0200ec  lw          $v0, 0xEC($s0)
    ctx->pc = 0x7c79c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 236)));
label_7c79cc:
    // 0x7c79cc: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x7c79ccu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7c79d0:
    // 0x7c79d0: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_7c79d4:
    if (ctx->pc == 0x7C79D4u) {
        ctx->pc = 0x7C79D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C79D0u;
        // 0x7c79d4: 0x34820002  ori         $v0, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C79D8u;
        goto label_7c79d8;
    }
    ctx->pc = 0x7C79D0u;
    {
        const bool branch_taken_0x7c79d0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C79D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C79D0u;
        // 0x7c79d4: 0x34820002  ori         $v0, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c79d0) {
            ctx->pc = 0x7C79E0u;
            goto label_7c79e0;
        }
    }
    ctx->pc = 0x7C79D8u;
label_7c79d8:
    // 0x7c79d8: 0x8ca300ec  lw          $v1, 0xEC($a1)
    ctx->pc = 0x7c79d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 236)));
label_7c79dc:
    // 0x7c79dc: 0x43200b  movn        $a0, $v0, $v1
    ctx->pc = 0x7c79dcu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
label_7c79e0:
    // 0x7c79e0: 0x14800007  bnez        $a0, . + 4 + (0x7 << 2)
label_7c79e4:
    if (ctx->pc == 0x7C79E4u) {
        ctx->pc = 0x7C79E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C79E0u;
        // 0x7c79e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C79E8u;
        goto label_7c79e8;
    }
    ctx->pc = 0x7C79E0u;
    {
        const bool branch_taken_0x7c79e0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C79E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C79E0u;
        // 0x7c79e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c79e0) {
            ctx->pc = 0x7C7A00u;
            goto label_7c7a00;
        }
    }
    ctx->pc = 0x7C79E8u;
label_7c79e8:
    // 0x7c79e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7c79e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7c79ec:
    // 0x7c79ec: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7c79ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7c79f0:
    // 0x7c79f0: 0xc1eb55c  jal         func_7AD570
label_7c79f4:
    if (ctx->pc == 0x7C79F4u) {
        ctx->pc = 0x7C79F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C79F0u;
        // 0x7c79f4: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C79F8u;
        goto label_7c79f8;
    }
    ctx->pc = 0x7C79F0u;
    SET_GPR_U32(ctx, 31, 0x7C79F8u);
    ctx->pc = 0x7C79F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C79F0u;
    // 0x7c79f4: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x7C79F0u, 0x7C79F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C79F8u;
label_7c79f8:
    // 0x7c79f8: 0x10000024  b           . + 4 + (0x24 << 2)
label_7c79fc:
    if (ctx->pc == 0x7C79FCu) {
        ctx->pc = 0x7C79FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C79F8u;
        // 0x7c79fc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C7A00u;
        goto label_7c7a00;
    }
    ctx->pc = 0x7C79F8u;
    {
        const bool branch_taken_0x7c79f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C79FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C79F8u;
        // 0x7c79fc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c79f8) {
            ctx->pc = 0x7C7A8Cu;
            goto label_7c7a8c;
        }
    }
    ctx->pc = 0x7C7A00u;
label_7c7a00:
    // 0x7c7a00: 0x1482000b  bne         $a0, $v0, . + 4 + (0xB << 2)
label_7c7a04:
    if (ctx->pc == 0x7C7A04u) {
        ctx->pc = 0x7C7A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7A00u;
        // 0x7c7a04: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C7A08u;
        goto label_7c7a08;
    }
    ctx->pc = 0x7C7A00u;
    {
        const bool branch_taken_0x7c7a00 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x7C7A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7A00u;
        // 0x7c7a04: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c7a00) {
            ctx->pc = 0x7C7A30u;
            goto label_7c7a30;
        }
    }
    ctx->pc = 0x7C7A08u;
label_7c7a08:
    // 0x7c7a08: 0x8e0200f0  lw          $v0, 0xF0($s0)
    ctx->pc = 0x7c7a08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 240)));
label_7c7a0c:
    // 0x7c7a0c: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
label_7c7a10:
    if (ctx->pc == 0x7C7A10u) {
        ctx->pc = 0x7C7A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7A0Cu;
        // 0x7c7a10: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C7A14u;
        goto label_7c7a14;
    }
    ctx->pc = 0x7C7A0Cu;
    {
        const bool branch_taken_0x7c7a0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C7A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7A0Cu;
        // 0x7c7a10: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c7a0c) {
            ctx->pc = 0x7C7A88u;
            goto label_7c7a88;
        }
    }
    ctx->pc = 0x7C7A14u;
label_7c7a14:
    // 0x7c7a14: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x7c7a14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7c7a18:
    // 0x7c7a18: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x7c7a18u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7c7a1c:
    // 0x7c7a1c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7c7a1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7c7a20:
    // 0x7c7a20: 0x40f809  jalr        $v0
label_7c7a24:
    if (ctx->pc == 0x7C7A24u) {
        ctx->pc = 0x7C7A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7A20u;
        // 0x7c7a24: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C7A28u;
        goto label_7c7a28;
    }
    ctx->pc = 0x7C7A20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7C7A28u);
        ctx->pc = 0x7C7A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7A20u;
        // 0x7c7a24: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C7A20u, 0x7C7A28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7C7A28u;
label_7c7a28:
    // 0x7c7a28: 0x10000018  b           . + 4 + (0x18 << 2)
label_7c7a2c:
    if (ctx->pc == 0x7C7A2Cu) {
        ctx->pc = 0x7C7A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7A28u;
        // 0x7c7a2c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C7A30u;
        goto label_7c7a30;
    }
    ctx->pc = 0x7C7A28u;
    {
        const bool branch_taken_0x7c7a28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C7A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7A28u;
        // 0x7c7a2c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c7a28) {
            ctx->pc = 0x7C7A8Cu;
            goto label_7c7a8c;
        }
    }
    ctx->pc = 0x7C7A30u;
label_7c7a30:
    // 0x7c7a30: 0x1482000c  bne         $a0, $v0, . + 4 + (0xC << 2)
label_7c7a34:
    if (ctx->pc == 0x7C7A34u) {
        ctx->pc = 0x7C7A38u;
        goto label_7c7a38;
    }
    ctx->pc = 0x7C7A30u;
    {
        const bool branch_taken_0x7c7a30 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x7c7a30) {
            ctx->pc = 0x7C7A64u;
            goto label_7c7a64;
        }
    }
    ctx->pc = 0x7C7A38u;
label_7c7a38:
    // 0x7c7a38: 0x8ca200f0  lw          $v0, 0xF0($a1)
    ctx->pc = 0x7c7a38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 240)));
label_7c7a3c:
    // 0x7c7a3c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
label_7c7a40:
    if (ctx->pc == 0x7C7A40u) {
        ctx->pc = 0x7C7A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7A3Cu;
        // 0x7c7a40: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C7A44u;
        goto label_7c7a44;
    }
    ctx->pc = 0x7C7A3Cu;
    {
        const bool branch_taken_0x7c7a3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C7A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7A3Cu;
        // 0x7c7a40: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c7a3c) {
            ctx->pc = 0x7C7A88u;
            goto label_7c7a88;
        }
    }
    ctx->pc = 0x7C7A44u;
label_7c7a44:
    // 0x7c7a44: 0x8e0200f0  lw          $v0, 0xF0($s0)
    ctx->pc = 0x7c7a44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 240)));
label_7c7a48:
    // 0x7c7a48: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x7c7a48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7c7a4c:
    // 0x7c7a4c: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x7c7a4cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7c7a50:
    // 0x7c7a50: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7c7a50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7c7a54:
    // 0x7c7a54: 0x40f809  jalr        $v0
label_7c7a58:
    if (ctx->pc == 0x7C7A58u) {
        ctx->pc = 0x7C7A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7A54u;
        // 0x7c7a58: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C7A5Cu;
        goto label_7c7a5c;
    }
    ctx->pc = 0x7C7A54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7C7A5Cu);
        ctx->pc = 0x7C7A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7A54u;
        // 0x7c7a58: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C7A54u, 0x7C7A5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7C7A5Cu;
label_7c7a5c:
    // 0x7c7a5c: 0x1000000b  b           . + 4 + (0xB << 2)
label_7c7a60:
    if (ctx->pc == 0x7C7A60u) {
        ctx->pc = 0x7C7A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7A5Cu;
        // 0x7c7a60: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C7A64u;
        goto label_7c7a64;
    }
    ctx->pc = 0x7C7A5Cu;
    {
        const bool branch_taken_0x7c7a5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C7A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7A5Cu;
        // 0x7c7a60: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c7a5c) {
            ctx->pc = 0x7C7A8Cu;
            goto label_7c7a8c;
        }
    }
    ctx->pc = 0x7C7A64u;
label_7c7a64:
    // 0x7c7a64: 0x56050009  bnel        $s0, $a1, . + 4 + (0x9 << 2)
label_7c7a68:
    if (ctx->pc == 0x7C7A68u) {
        ctx->pc = 0x7C7A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7A64u;
        // 0x7c7a68: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C7A6Cu;
        goto label_7c7a6c;
    }
    ctx->pc = 0x7C7A64u;
    {
        const bool branch_taken_0x7c7a64 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 5));
        if (branch_taken_0x7c7a64) {
            ctx->pc = 0x7C7A68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C7A64u;
            // 0x7c7a68: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C7A8Cu;
            goto label_7c7a8c;
        }
    }
    ctx->pc = 0x7C7A6Cu;
label_7c7a6c:
    // 0x7c7a6c: 0x8e0200f0  lw          $v0, 0xF0($s0)
    ctx->pc = 0x7c7a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 240)));
label_7c7a70:
    // 0x7c7a70: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7c7a70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7c7a74:
    // 0x7c7a74: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x7c7a74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7c7a78:
    // 0x7c7a78: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x7c7a78u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7c7a7c:
    // 0x7c7a7c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7c7a7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7c7a80:
    // 0x7c7a80: 0x40f809  jalr        $v0
label_7c7a84:
    if (ctx->pc == 0x7C7A84u) {
        ctx->pc = 0x7C7A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7A80u;
        // 0x7c7a84: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C7A88u;
        goto label_7c7a88;
    }
    ctx->pc = 0x7C7A80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7C7A88u);
        ctx->pc = 0x7C7A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7A80u;
        // 0x7c7a84: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C7A80u, 0x7C7A88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7C7A88u;
label_7c7a88:
    // 0x7c7a88: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7c7a88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7c7a8c:
    // 0x7c7a8c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7c7a8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7c7a90:
    // 0x7c7a90: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7c7a90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7c7a94:
    // 0x7c7a94: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7c7a94u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7c7a98:
    // 0x7c7a98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c7a98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7c7a9c:
    // 0x7c7a9c: 0x3e00008  jr          $ra
label_7c7aa0:
    if (ctx->pc == 0x7C7AA0u) {
        ctx->pc = 0x7C7AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7A9Cu;
        // 0x7c7aa0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C7AA4u;
        goto label_7c7aa4;
    }
    ctx->pc = 0x7C7A9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C7AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7A9Cu;
        // 0x7c7aa0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C7A9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C7AA4u;
label_7c7aa4:
    // 0x7c7aa4: 0x0  nop
    ctx->pc = 0x7c7aa4u;
    // NOP
label_7c7aa8:
    // 0x7c7aa8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x7c7aa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_7c7aac:
    // 0x7c7aac: 0x0  nop
    ctx->pc = 0x7c7aacu;
    // NOP
label_7c7ab0:
    // 0x7c7ab0: 0x0  nop
    ctx->pc = 0x7c7ab0u;
    // NOP
label_7c7ab4:
    // 0x7c7ab4: 0x0  nop
    ctx->pc = 0x7c7ab4u;
    // NOP
}
