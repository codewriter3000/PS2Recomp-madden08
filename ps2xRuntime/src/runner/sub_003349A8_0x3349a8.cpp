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

// Function: sub_003349A8
// Address: 0x3349a8 - 0x334ce0
void sub_003349A8_0x3349a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003349A8_0x3349a8");
#endif

    switch (ctx->pc) {
        case 0x334a60u: goto label_334a60;
        case 0x334a6cu: goto label_334a6c;
        case 0x334a7cu: goto label_334a7c;
        case 0x334accu: goto label_334acc;
        case 0x334ae8u: goto label_334ae8;
        case 0x334b04u: goto label_334b04;
        case 0x334b14u: goto label_334b14;
        case 0x334b1cu: goto label_334b1c;
        case 0x334b54u: goto label_334b54;
        case 0x334b6cu: goto label_334b6c;
        case 0x334b7cu: goto label_334b7c;
        case 0x334ba8u: goto label_334ba8;
        case 0x334bc4u: goto label_334bc4;
        case 0x334bd4u: goto label_334bd4;
        case 0x334bf0u: goto label_334bf0;
        case 0x334c04u: goto label_334c04;
        case 0x334c24u: goto label_334c24;
        case 0x334c4cu: goto label_334c4c;
        case 0x334c5cu: goto label_334c5c;
        case 0x334c78u: goto label_334c78;
        case 0x334c84u: goto label_334c84;
        case 0x334c98u: goto label_334c98;
        case 0x334ca8u: goto label_334ca8;
        case 0x334cc4u: goto label_334cc4;
        default: break;
    }

    ctx->pc = 0x3349a8u;

    // 0x3349a8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3349a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3349ac: 0x24030060  addiu       $v1, $zero, 0x60
    ctx->pc = 0x3349acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x3349b0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3349b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3349b4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3349b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x3349b8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3349b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x3349bc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3349bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3349c0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3349c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x3349c4: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x3349c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x3349c8: 0x8e220128  lw          $v0, 0x128($s1)
    ctx->pc = 0x3349c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 296)));
    // 0x3349cc: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x3349ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x3349d0: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x3349d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x3349d4: 0x2228021  addu        $s0, $s1, $v0
    ctx->pc = 0x3349d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x3349d8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x3349d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3349dc: 0x10640065  beq         $v1, $a0, . + 4 + (0x65 << 2)
    ctx->pc = 0x3349DCu;
    {
        const bool branch_taken_0x3349dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x3349E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3349DCu;
        // 0x3349e0: 0x28620009  slti        $v0, $v1, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3349dc) {
            ctx->pc = 0x334B74u;
            goto label_334b74;
        }
    }
    ctx->pc = 0x3349E4u;
    // 0x3349e4: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x3349E4u;
    {
        const bool branch_taken_0x3349e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3349E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3349E4u;
        // 0x3349e8: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3349e4) {
            ctx->pc = 0x334A18u;
            goto label_334a18;
        }
    }
    ctx->pc = 0x3349ECu;
    // 0x3349ec: 0x1072009d  beq         $v1, $s2, . + 4 + (0x9D << 2)
    ctx->pc = 0x3349ECu;
    {
        const bool branch_taken_0x3349ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        ctx->pc = 0x3349F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3349ECu;
        // 0x3349f0: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3349ec) {
            ctx->pc = 0x334C64u;
            goto label_334c64;
        }
    }
    ctx->pc = 0x3349F4u;
    // 0x3349f4: 0x544000b4  bnel        $v0, $zero, . + 4 + (0xB4 << 2)
    ctx->pc = 0x3349F4u;
    {
        const bool branch_taken_0x3349f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3349f4) {
            ctx->pc = 0x3349F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3349F4u;
            // 0x3349f8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x334CC8u;
            goto label_334cc8;
        }
    }
    ctx->pc = 0x3349FCu;
    // 0x3349fc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3349fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x334a00: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x334A00u;
    {
        const bool branch_taken_0x334a00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x334A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334A00u;
        // 0x334a04: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334a00) {
            ctx->pc = 0x334A58u;
            goto label_334a58;
        }
    }
    ctx->pc = 0x334A08u;
    // 0x334a08: 0x10620040  beq         $v1, $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x334A08u;
    {
        const bool branch_taken_0x334a08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x334a08) {
            ctx->pc = 0x334B0Cu;
            goto label_334b0c;
        }
    }
    ctx->pc = 0x334A10u;
    // 0x334a10: 0x100000ad  b           . + 4 + (0xAD << 2)
    ctx->pc = 0x334A10u;
    {
        const bool branch_taken_0x334a10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x334A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334A10u;
        // 0x334a14: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334a10) {
            ctx->pc = 0x334CC8u;
            goto label_334cc8;
        }
    }
    ctx->pc = 0x334A18u;
label_334a18:
    // 0x334a18: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x334a18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x334a1c: 0x1062006b  beq         $v1, $v0, . + 4 + (0x6B << 2)
    ctx->pc = 0x334A1Cu;
    {
        const bool branch_taken_0x334a1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x334A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334A1Cu;
        // 0x334a20: 0x28620021  slti        $v0, $v1, 0x21 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)33) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x334a1c) {
            ctx->pc = 0x334BCCu;
            goto label_334bcc;
        }
    }
    ctx->pc = 0x334A24u;
    // 0x334a24: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x334A24u;
    {
        const bool branch_taken_0x334a24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x334A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334A24u;
        // 0x334a28: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334a24) {
            ctx->pc = 0x334A3Cu;
            goto label_334a3c;
        }
    }
    ctx->pc = 0x334A2Cu;
    // 0x334a2c: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x334A2Cu;
    {
        const bool branch_taken_0x334a2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x334a2c) {
            ctx->pc = 0x334A74u;
            goto label_334a74;
        }
    }
    ctx->pc = 0x334A34u;
    // 0x334a34: 0x100000a4  b           . + 4 + (0xA4 << 2)
    ctx->pc = 0x334A34u;
    {
        const bool branch_taken_0x334a34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x334A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334A34u;
        // 0x334a38: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334a34) {
            ctx->pc = 0x334CC8u;
            goto label_334cc8;
        }
    }
    ctx->pc = 0x334A3Cu;
label_334a3c:
    // 0x334a3c: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x334a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x334a40: 0x10620072  beq         $v1, $v0, . + 4 + (0x72 << 2)
    ctx->pc = 0x334A40u;
    {
        const bool branch_taken_0x334a40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x334A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334A40u;
        // 0x334a44: 0x24020080  addiu       $v0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334a40) {
            ctx->pc = 0x334C0Cu;
            goto label_334c0c;
        }
    }
    ctx->pc = 0x334A48u;
    // 0x334a48: 0x10620095  beq         $v1, $v0, . + 4 + (0x95 << 2)
    ctx->pc = 0x334A48u;
    {
        const bool branch_taken_0x334a48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x334a48) {
            ctx->pc = 0x334CA0u;
            goto label_334ca0;
        }
    }
    ctx->pc = 0x334A50u;
    // 0x334a50: 0x1000009d  b           . + 4 + (0x9D << 2)
    ctx->pc = 0x334A50u;
    {
        const bool branch_taken_0x334a50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x334A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334A50u;
        // 0x334a54: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334a50) {
            ctx->pc = 0x334CC8u;
            goto label_334cc8;
        }
    }
    ctx->pc = 0x334A58u;
label_334a58:
    // 0x334a58: 0xc0cd618  jal         func_335860
    ctx->pc = 0x334A58u;
    SET_GPR_U32(ctx, 31, 0x334A60u);
    ctx->pc = 0x334A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334A58u;
    // 0x334a5c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x335860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x335860u, 0x334A58u, 0x334A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334A60u;
label_334a60:
    // 0x334a60: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x334a60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x334a64: 0xc0cd812  jal         func_336048
    ctx->pc = 0x334A64u;
    SET_GPR_U32(ctx, 31, 0x334A6Cu);
    ctx->pc = 0x334A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334A64u;
    // 0x334a68: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x336048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x336048u, 0x334A64u, 0x334A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334A6Cu;
label_334a6c:
    // 0x334a6c: 0x10000096  b           . + 4 + (0x96 << 2)
    ctx->pc = 0x334A6Cu;
    {
        const bool branch_taken_0x334a6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x334A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334A6Cu;
        // 0x334a70: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334a6c) {
            ctx->pc = 0x334CC8u;
            goto label_334cc8;
        }
    }
    ctx->pc = 0x334A74u;
label_334a74:
    // 0x334a74: 0xc0cd618  jal         func_335860
    ctx->pc = 0x334A74u;
    SET_GPR_U32(ctx, 31, 0x334A7Cu);
    ctx->pc = 0x334A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334A74u;
    // 0x334a78: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x335860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x335860u, 0x334A74u, 0x334A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334A7Cu;
label_334a7c:
    // 0x334a7c: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x334a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x334a80: 0x2403006c  addiu       $v1, $zero, 0x6C
    ctx->pc = 0x334a80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x334a84: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x334a84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x334a88: 0x431818  mult        $v1, $v0, $v1
    ctx->pc = 0x334a88u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x334a8c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x334a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x334a90: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x334a90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x334a94: 0x832821  addu        $a1, $a0, $v1
    ctx->pc = 0x334a94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x334a98: 0x8ca20068  lw          $v0, 0x68($a1)
    ctx->pc = 0x334a98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 104)));
    // 0x334a9c: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x334A9Cu;
    {
        const bool branch_taken_0x334a9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x334AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334A9Cu;
        // 0x334aa0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334a9c) {
            ctx->pc = 0x334AF0u;
            goto label_334af0;
        }
    }
    ctx->pc = 0x334AA4u;
    // 0x334aa4: 0x8ca30064  lw          $v1, 0x64($a1)
    ctx->pc = 0x334aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 100)));
    // 0x334aa8: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x334AA8u;
    {
        const bool branch_taken_0x334aa8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x334AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334AA8u;
        // 0x334aac: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334aa8) {
            ctx->pc = 0x334AD4u;
            goto label_334ad4;
        }
    }
    ctx->pc = 0x334AB0u;
    // 0x334ab0: 0x8ca2004c  lw          $v0, 0x4C($a1)
    ctx->pc = 0x334ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 76)));
    // 0x334ab4: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x334AB4u;
    {
        const bool branch_taken_0x334ab4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x334ab4) {
            ctx->pc = 0x334AD4u;
            goto label_334ad4;
        }
    }
    ctx->pc = 0x334ABCu;
    // 0x334abc: 0x8ca60044  lw          $a2, 0x44($a1)
    ctx->pc = 0x334abcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 68)));
    // 0x334ac0: 0x8ca70048  lw          $a3, 0x48($a1)
    ctx->pc = 0x334ac0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 72)));
    // 0x334ac4: 0xc0cda4e  jal         func_336938
    ctx->pc = 0x334AC4u;
    SET_GPR_U32(ctx, 31, 0x334ACCu);
    ctx->pc = 0x334AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334AC4u;
    // 0x334ac8: 0x8ca80040  lw          $t0, 0x40($a1) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x336938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x336938u, 0x334AC4u, 0x334ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334ACCu;
label_334acc:
    // 0x334acc: 0x1000007e  b           . + 4 + (0x7E << 2)
    ctx->pc = 0x334ACCu;
    {
        const bool branch_taken_0x334acc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x334AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334ACCu;
        // 0x334ad0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334acc) {
            ctx->pc = 0x334CC8u;
            goto label_334cc8;
        }
    }
    ctx->pc = 0x334AD4u;
label_334ad4:
    // 0x334ad4: 0x24a9004c  addiu       $t1, $a1, 0x4C
    ctx->pc = 0x334ad4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 5), 76));
    // 0x334ad8: 0x8ca60044  lw          $a2, 0x44($a1)
    ctx->pc = 0x334ad8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 68)));
    // 0x334adc: 0x8ca70048  lw          $a3, 0x48($a1)
    ctx->pc = 0x334adcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 72)));
    // 0x334ae0: 0xc0cdaa2  jal         func_336A88
    ctx->pc = 0x334AE0u;
    SET_GPR_U32(ctx, 31, 0x334AE8u);
    ctx->pc = 0x334AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334AE0u;
    // 0x334ae4: 0x8ca80040  lw          $t0, 0x40($a1) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x336A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x336A88u, 0x334AE0u, 0x334AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334AE8u;
label_334ae8:
    // 0x334ae8: 0x10000077  b           . + 4 + (0x77 << 2)
    ctx->pc = 0x334AE8u;
    {
        const bool branch_taken_0x334ae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x334AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334AE8u;
        // 0x334aec: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334ae8) {
            ctx->pc = 0x334CC8u;
            goto label_334cc8;
        }
    }
    ctx->pc = 0x334AF0u;
label_334af0:
    // 0x334af0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x334af0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334af4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x334af4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x334af8: 0x24060009  addiu       $a2, $zero, 0x9
    ctx->pc = 0x334af8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x334afc: 0xc0cd338  jal         func_334CE0
    ctx->pc = 0x334AFCu;
    SET_GPR_U32(ctx, 31, 0x334B04u);
    ctx->pc = 0x334B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334AFCu;
    // 0x334b00: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x334CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x334CE0u, 0x334AFCu, 0x334B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334B04u;
label_334b04:
    // 0x334b04: 0x10000070  b           . + 4 + (0x70 << 2)
    ctx->pc = 0x334B04u;
    {
        const bool branch_taken_0x334b04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x334B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334B04u;
        // 0x334b08: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334b04) {
            ctx->pc = 0x334CC8u;
            goto label_334cc8;
        }
    }
    ctx->pc = 0x334B0Cu;
label_334b0c:
    // 0x334b0c: 0xc0cd618  jal         func_335860
    ctx->pc = 0x334B0Cu;
    SET_GPR_U32(ctx, 31, 0x334B14u);
    ctx->pc = 0x334B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334B0Cu;
    // 0x334b10: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x335860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x335860u, 0x334B0Cu, 0x334B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334B14u;
label_334b14:
    // 0x334b14: 0xc0cce76  jal         func_3339D8
    ctx->pc = 0x334B14u;
    SET_GPR_U32(ctx, 31, 0x334B1Cu);
    ctx->pc = 0x334B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334B14u;
    // 0x334b18: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3339D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3339D8u, 0x334B14u, 0x334B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334B1Cu;
label_334b1c:
    // 0x334b1c: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x334b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x334b20: 0x8e08000c  lw          $t0, 0xC($s0)
    ctx->pc = 0x334b20u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x334b24: 0xafb20000  sw          $s2, 0x0($sp)
    ctx->pc = 0x334b24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
    // 0x334b28: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x334b28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x334b2c: 0x11000004  beqz        $t0, . + 4 + (0x4 << 2)
    ctx->pc = 0x334B2Cu;
    {
        const bool branch_taken_0x334b2c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x334B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334B2Cu;
        // 0x334b30: 0xafbd0010  sw          $sp, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 29));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334b2c) {
            ctx->pc = 0x334B40u;
            goto label_334b40;
        }
    }
    ctx->pc = 0x334B34u;
    // 0x334b34: 0x8d020018  lw          $v0, 0x18($t0)
    ctx->pc = 0x334b34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 24)));
    // 0x334b38: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x334B38u;
    {
        const bool branch_taken_0x334b38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x334b38) {
            ctx->pc = 0x334B3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x334B38u;
            // 0x334b3c: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x334B5Cu;
            goto label_334b5c;
        }
    }
    ctx->pc = 0x334B40u;
label_334b40:
    // 0x334b40: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x334b40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x334b44: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x334b44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x334b48: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x334b48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x334b4c: 0xc0cd868  jal         func_3361A0
    ctx->pc = 0x334B4Cu;
    SET_GPR_U32(ctx, 31, 0x334B54u);
    ctx->pc = 0x334B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334B4Cu;
    // 0x334b50: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3361A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3361A0u, 0x334B4Cu, 0x334B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334B54u;
label_334b54:
    // 0x334b54: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x334B54u;
    {
        const bool branch_taken_0x334b54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x334B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334B54u;
        // 0x334b58: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334b54) {
            ctx->pc = 0x334CC8u;
            goto label_334cc8;
        }
    }
    ctx->pc = 0x334B5Cu;
label_334b5c:
    // 0x334b5c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x334b5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x334b60: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x334b60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x334b64: 0xc0cd8cc  jal         func_336330
    ctx->pc = 0x334B64u;
    SET_GPR_U32(ctx, 31, 0x334B6Cu);
    ctx->pc = 0x334B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334B64u;
    // 0x334b68: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x336330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x336330u, 0x334B64u, 0x334B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334B6Cu;
label_334b6c:
    // 0x334b6c: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x334B6Cu;
    {
        const bool branch_taken_0x334b6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x334B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334B6Cu;
        // 0x334b70: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334b6c) {
            ctx->pc = 0x334CC8u;
            goto label_334cc8;
        }
    }
    ctx->pc = 0x334B74u;
label_334b74:
    // 0x334b74: 0xc0cd618  jal         func_335860
    ctx->pc = 0x334B74u;
    SET_GPR_U32(ctx, 31, 0x334B7Cu);
    ctx->pc = 0x334B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334B74u;
    // 0x334b78: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x335860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x335860u, 0x334B74u, 0x334B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334B7Cu;
label_334b7c:
    // 0x334b7c: 0x8e090014  lw          $t1, 0x14($s0)
    ctx->pc = 0x334b7cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x334b80: 0x11200004  beqz        $t1, . + 4 + (0x4 << 2)
    ctx->pc = 0x334B80u;
    {
        const bool branch_taken_0x334b80 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x334B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334B80u;
        // 0x334b84: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334b80) {
            ctx->pc = 0x334B94u;
            goto label_334b94;
        }
    }
    ctx->pc = 0x334B88u;
    // 0x334b88: 0x8d220018  lw          $v0, 0x18($t1)
    ctx->pc = 0x334b88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 24)));
    // 0x334b8c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x334B8Cu;
    {
        const bool branch_taken_0x334b8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x334b8c) {
            ctx->pc = 0x334BB0u;
            goto label_334bb0;
        }
    }
    ctx->pc = 0x334B94u;
label_334b94:
    // 0x334b94: 0x8e080010  lw          $t0, 0x10($s0)
    ctx->pc = 0x334b94u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x334b98: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x334b98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x334b9c: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x334b9cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x334ba0: 0xc0cd94c  jal         func_336530
    ctx->pc = 0x334BA0u;
    SET_GPR_U32(ctx, 31, 0x334BA8u);
    ctx->pc = 0x334BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334BA0u;
    // 0x334ba4: 0x8e07000c  lw          $a3, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x336530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x336530u, 0x334BA0u, 0x334BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334BA8u;
label_334ba8:
    // 0x334ba8: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x334BA8u;
    {
        const bool branch_taken_0x334ba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x334BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334BA8u;
        // 0x334bac: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334ba8) {
            ctx->pc = 0x334CC8u;
            goto label_334cc8;
        }
    }
    ctx->pc = 0x334BB0u;
label_334bb0:
    // 0x334bb0: 0x8e080010  lw          $t0, 0x10($s0)
    ctx->pc = 0x334bb0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x334bb4: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x334bb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x334bb8: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x334bb8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x334bbc: 0xc0cd9c2  jal         func_336708
    ctx->pc = 0x334BBCu;
    SET_GPR_U32(ctx, 31, 0x334BC4u);
    ctx->pc = 0x334BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334BBCu;
    // 0x334bc0: 0x8e07000c  lw          $a3, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x336708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x336708u, 0x334BBCu, 0x334BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334BC4u;
label_334bc4:
    // 0x334bc4: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x334BC4u;
    {
        const bool branch_taken_0x334bc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x334BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334BC4u;
        // 0x334bc8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334bc4) {
            ctx->pc = 0x334CC8u;
            goto label_334cc8;
        }
    }
    ctx->pc = 0x334BCCu;
label_334bcc:
    // 0x334bcc: 0xc0cd618  jal         func_335860
    ctx->pc = 0x334BCCu;
    SET_GPR_U32(ctx, 31, 0x334BD4u);
    ctx->pc = 0x334BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334BCCu;
    // 0x334bd0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x335860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x335860u, 0x334BCCu, 0x334BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334BD4u;
label_334bd4:
    // 0x334bd4: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x334bd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x334bd8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x334bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x334bdc: 0x14a20006  bne         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x334BDCu;
    {
        const bool branch_taken_0x334bdc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x334BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334BDCu;
        // 0x334be0: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334bdc) {
            ctx->pc = 0x334BF8u;
            goto label_334bf8;
        }
    }
    ctx->pc = 0x334BE4u;
    // 0x334be4: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x334be4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x334be8: 0xc0cdb1c  jal         func_336C70
    ctx->pc = 0x334BE8u;
    SET_GPR_U32(ctx, 31, 0x334BF0u);
    ctx->pc = 0x334BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334BE8u;
    // 0x334bec: 0x8e050008  lw          $a1, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x336C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x336C70u, 0x334BE8u, 0x334BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334BF0u;
label_334bf0:
    // 0x334bf0: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x334BF0u;
    {
        const bool branch_taken_0x334bf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x334BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334BF0u;
        // 0x334bf4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334bf0) {
            ctx->pc = 0x334CC8u;
            goto label_334cc8;
        }
    }
    ctx->pc = 0x334BF8u;
label_334bf8:
    // 0x334bf8: 0x8e070010  lw          $a3, 0x10($s0)
    ctx->pc = 0x334bf8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x334bfc: 0xc0cdb4c  jal         func_336D30
    ctx->pc = 0x334BFCu;
    SET_GPR_U32(ctx, 31, 0x334C04u);
    ctx->pc = 0x334C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334BFCu;
    // 0x334c00: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x336D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x336D30u, 0x334BFCu, 0x334C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334C04u;
label_334c04:
    // 0x334c04: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x334C04u;
    {
        const bool branch_taken_0x334c04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x334C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334C04u;
        // 0x334c08: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334c04) {
            ctx->pc = 0x334CC8u;
            goto label_334cc8;
        }
    }
    ctx->pc = 0x334C0Cu;
label_334c0c:
    // 0x334c0c: 0x8e23012c  lw          $v1, 0x12C($s1)
    ctx->pc = 0x334c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 300)));
    // 0x334c10: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x334c10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x334c14: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x334C14u;
    {
        const bool branch_taken_0x334c14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x334C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334C14u;
        // 0x334c18: 0x26050004  addiu       $a1, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334c14) {
            ctx->pc = 0x334C28u;
            goto label_334c28;
        }
    }
    ctx->pc = 0x334C1Cu;
    // 0x334c1c: 0xc0cd618  jal         func_335860
    ctx->pc = 0x334C1Cu;
    SET_GPR_U32(ctx, 31, 0x334C24u);
    ctx->pc = 0x334C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334C1Cu;
    // 0x334c20: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x335860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x335860u, 0x334C1Cu, 0x334C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334C24u;
label_334c24:
    // 0x334c24: 0x26050004  addiu       $a1, $s0, 0x4
    ctx->pc = 0x334c24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_334c28:
    // 0x334c28: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x334c28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x334c2c: 0x8ca20058  lw          $v0, 0x58($a1)
    ctx->pc = 0x334c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 88)));
    // 0x334c30: 0x50430008  beql        $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x334C30u;
    {
        const bool branch_taken_0x334c30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x334c30) {
            ctx->pc = 0x334C34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x334C30u;
            // 0x334c34: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x334C54u;
            goto label_334c54;
        }
    }
    ctx->pc = 0x334C38u;
    // 0x334c38: 0x8ca20040  lw          $v0, 0x40($a1)
    ctx->pc = 0x334c38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 64)));
    // 0x334c3c: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x334C3Cu;
    {
        const bool branch_taken_0x334c3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x334c3c) {
            ctx->pc = 0x334C40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x334C3Cu;
            // 0x334c40: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x334C54u;
            goto label_334c54;
        }
    }
    ctx->pc = 0x334C44u;
    // 0x334c44: 0xc0cdb86  jal         func_336E18
    ctx->pc = 0x334C44u;
    SET_GPR_U32(ctx, 31, 0x334C4Cu);
    ctx->pc = 0x334C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334C44u;
    // 0x334c48: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x336E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x336E18u, 0x334C44u, 0x334C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334C4Cu;
label_334c4c:
    // 0x334c4c: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x334C4Cu;
    {
        const bool branch_taken_0x334c4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x334C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334C4Cu;
        // 0x334c50: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334c4c) {
            ctx->pc = 0x334CC8u;
            goto label_334cc8;
        }
    }
    ctx->pc = 0x334C54u;
label_334c54:
    // 0x334c54: 0xc0cdbc6  jal         func_336F18
    ctx->pc = 0x334C54u;
    SET_GPR_U32(ctx, 31, 0x334C5Cu);
    ctx->pc = 0x334C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334C54u;
    // 0x334c58: 0x26060044  addiu       $a2, $s0, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x336F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x336F18u, 0x334C54u, 0x334C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334C5Cu;
label_334c5c:
    // 0x334c5c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x334C5Cu;
    {
        const bool branch_taken_0x334c5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x334C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334C5Cu;
        // 0x334c60: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334c5c) {
            ctx->pc = 0x334CC8u;
            goto label_334cc8;
        }
    }
    ctx->pc = 0x334C64u;
label_334c64:
    // 0x334c64: 0x8e22012c  lw          $v0, 0x12C($s1)
    ctx->pc = 0x334c64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 300)));
    // 0x334c68: 0x54430008  bnel        $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x334C68u;
    {
        const bool branch_taken_0x334c68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x334c68) {
            ctx->pc = 0x334C6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x334C68u;
            // 0x334c6c: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x334C8Cu;
            goto label_334c8c;
        }
    }
    ctx->pc = 0x334C70u;
    // 0x334c70: 0xc0cd618  jal         func_335860
    ctx->pc = 0x334C70u;
    SET_GPR_U32(ctx, 31, 0x334C78u);
    ctx->pc = 0x334C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334C70u;
    // 0x334c74: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x335860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x335860u, 0x334C70u, 0x334C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334C78u;
label_334c78:
    // 0x334c78: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x334c78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x334c7c: 0xc0cdc2e  jal         func_3370B8
    ctx->pc = 0x334C7Cu;
    SET_GPR_U32(ctx, 31, 0x334C84u);
    ctx->pc = 0x334C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334C7Cu;
    // 0x334c80: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3370B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3370B8u, 0x334C7Cu, 0x334C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334C84u;
label_334c84:
    // 0x334c84: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x334C84u;
    {
        const bool branch_taken_0x334c84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x334C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334C84u;
        // 0x334c88: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334c84) {
            ctx->pc = 0x334CC8u;
            goto label_334cc8;
        }
    }
    ctx->pc = 0x334C8Cu;
label_334c8c:
    // 0x334c8c: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x334c8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x334c90: 0xc0cdc2e  jal         func_3370B8
    ctx->pc = 0x334C90u;
    SET_GPR_U32(ctx, 31, 0x334C98u);
    ctx->pc = 0x334C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334C90u;
    // 0x334c94: 0x34a5ffff  ori         $a1, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3370B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3370B8u, 0x334C90u, 0x334C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334C98u;
label_334c98:
    // 0x334c98: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x334C98u;
    {
        const bool branch_taken_0x334c98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x334C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334C98u;
        // 0x334c9c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334c98) {
            ctx->pc = 0x334CC8u;
            goto label_334cc8;
        }
    }
    ctx->pc = 0x334CA0u;
label_334ca0:
    // 0x334ca0: 0xc0cd618  jal         func_335860
    ctx->pc = 0x334CA0u;
    SET_GPR_U32(ctx, 31, 0x334CA8u);
    ctx->pc = 0x334CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334CA0u;
    // 0x334ca4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x335860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x335860u, 0x334CA0u, 0x334CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334CA8u;
label_334ca8:
    // 0x334ca8: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x334ca8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x334cac: 0x8e090014  lw          $t1, 0x14($s0)
    ctx->pc = 0x334cacu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x334cb0: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x334cb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x334cb4: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x334cb4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x334cb8: 0x8e07000c  lw          $a3, 0xC($s0)
    ctx->pc = 0x334cb8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x334cbc: 0xc0cdc58  jal         func_337160
    ctx->pc = 0x334CBCu;
    SET_GPR_U32(ctx, 31, 0x334CC4u);
    ctx->pc = 0x334CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334CBCu;
    // 0x334cc0: 0x8e080010  lw          $t0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x337160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x337160u, 0x334CBCu, 0x334CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334CC4u;
label_334cc4:
    // 0x334cc4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x334cc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_334cc8:
    // 0x334cc8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x334cc8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x334ccc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x334cccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x334cd0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x334cd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x334cd4: 0x3e00008  jr          $ra
    ctx->pc = 0x334CD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x334CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334CD4u;
        // 0x334cd8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x334CD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x334CDCu;
    // 0x334cdc: 0x0  nop
    ctx->pc = 0x334cdcu;
    // NOP
}
