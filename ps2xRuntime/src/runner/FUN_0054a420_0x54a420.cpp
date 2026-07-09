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

// Function: FUN_0054a420
// Address: 0x54a420 - 0x54a554
void FUN_0054a420_0x54a420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0054a420_0x54a420");
#endif

    switch (ctx->pc) {
        case 0x54a478u: goto label_54a478;
        case 0x54a4b0u: goto label_54a4b0;
        case 0x54a4c4u: goto label_54a4c4;
        case 0x54a4e8u: goto label_54a4e8;
        case 0x54a510u: goto label_54a510;
        case 0x54a520u: goto label_54a520;
        default: break;
    }

    ctx->pc = 0x54a420u;

    // 0x54a420: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x54a420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x54a424: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x54a424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x54a428: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x54a428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x54a42c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x54a42cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54a430: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x54a430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x54a434: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x54a434u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54a438: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x54a438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x54a43c: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x54a43cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54a440: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x54a440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x54a444: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x54a444u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x54a448: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x54a448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x54a44c: 0x12c00023  beqz        $s6, . + 4 + (0x23 << 2)
    ctx->pc = 0x54A44Cu;
    {
        const bool branch_taken_0x54a44c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x54A450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54A44Cu;
        // 0x54a450: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54a44c) {
            ctx->pc = 0x54A4DCu;
            goto label_54a4dc;
        }
    }
    ctx->pc = 0x54A454u;
    // 0x54a454: 0x96620004  lhu         $v0, 0x4($s3)
    ctx->pc = 0x54a454u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x54a458: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x54a458u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54a45c: 0x96c30004  lhu         $v1, 0x4($s6)
    ctx->pc = 0x54a45cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 4)));
    // 0x54a460: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x54a460u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54a464: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x54a464u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x54a468: 0x1080002f  beqz        $a0, . + 4 + (0x2F << 2)
    ctx->pc = 0x54A468u;
    {
        const bool branch_taken_0x54a468 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x54A46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54A468u;
        // 0x54a46c: 0x2a02b  sltu        $s4, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x54a468) {
            ctx->pc = 0x54A528u;
            goto label_54a528;
        }
    }
    ctx->pc = 0x54A470u;
    // 0x54a470: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x54a470u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54a474: 0x0  nop
    ctx->pc = 0x54a474u;
    // NOP
label_54a478:
    // 0x54a478: 0x8f838ee0  lw          $v1, -0x7120($gp)
    ctx->pc = 0x54a478u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938336)));
    // 0x54a47c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x54a47cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x54a480: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x54a480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x54a484: 0x8ed00000  lw          $s0, 0x0($s6)
    ctx->pc = 0x54a484u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x54a488: 0x2c32023  subu        $a0, $s6, $v1
    ctx->pc = 0x54a488u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 22), GPR_U32(ctx, 3)));
    // 0x54a48c: 0x2631823  subu        $v1, $s3, $v1
    ctx->pc = 0x54a48cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x54a490: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x54a490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x54a494: 0x2158021  addu        $s0, $s0, $s5
    ctx->pc = 0x54a494u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 21)));
    // 0x54a498: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x54a498u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x54a49c: 0x2048021  addu        $s0, $s0, $a0
    ctx->pc = 0x54a49cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x54a4a0: 0x26b50aa0  addiu       $s5, $s5, 0xAA0
    ctx->pc = 0x54a4a0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 2720));
    // 0x54a4a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x54a4a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54a4a8: 0xc14e112  jal         func_538448
    ctx->pc = 0x54A4A8u;
    SET_GPR_U32(ctx, 31, 0x54A4B0u);
    ctx->pc = 0x54A4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54A4A8u;
    // 0x54a4ac: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538448u, 0x54A4A8u, 0x54A4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54A4B0u;
label_54a4b0:
    // 0x54a4b0: 0x282a025  or          $s4, $s4, $v0
    ctx->pc = 0x54a4b0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 2));
    // 0x54a4b4: 0x26240400  addiu       $a0, $s1, 0x400
    ctx->pc = 0x54a4b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1024));
    // 0x54a4b8: 0x26050400  addiu       $a1, $s0, 0x400
    ctx->pc = 0x54a4b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1024));
    // 0x54a4bc: 0xc20687e  jal         func_81A1F8
    ctx->pc = 0x54A4BCu;
    SET_GPR_U32(ctx, 31, 0x54A4C4u);
    ctx->pc = 0x54A4C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54A4BCu;
    // 0x54a4c0: 0x240606a0  addiu       $a2, $zero, 0x6A0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1F8u, 0x54A4BCu, 0x54A4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54A4C4u;
label_54a4c4:
    // 0x54a4c4: 0x96630004  lhu         $v1, 0x4($s3)
    ctx->pc = 0x54a4c4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x54a4c8: 0x243182a  slt         $v1, $s2, $v1
    ctx->pc = 0x54a4c8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x54a4cc: 0x1460ffea  bnez        $v1, . + 4 + (-0x16 << 2)
    ctx->pc = 0x54A4CCu;
    {
        const bool branch_taken_0x54a4cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x54A4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54A4CCu;
        // 0x54a4d0: 0x282a025  or          $s4, $s4, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54a4cc) {
            ctx->pc = 0x54A478u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54a478;
        }
    }
    ctx->pc = 0x54A4D4u;
    // 0x54a4d4: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x54A4D4u;
    {
        const bool branch_taken_0x54a4d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x54A4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54A4D4u;
        // 0x54a4d8: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54a4d4) {
            ctx->pc = 0x54A52Cu;
            goto label_54a52c;
        }
    }
    ctx->pc = 0x54A4DCu;
label_54a4dc:
    // 0x54a4dc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x54a4dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54a4e0: 0x24120005  addiu       $s2, $zero, 0x5
    ctx->pc = 0x54a4e0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x54a4e4: 0x0  nop
    ctx->pc = 0x54a4e4u;
    // NOP
label_54a4e8:
    // 0x54a4e8: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x54a4e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x54a4ec: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x54a4ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54a4f0: 0x8f828ee0  lw          $v0, -0x7120($gp)
    ctx->pc = 0x54a4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938336)));
    // 0x54a4f4: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x54a4f4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x54a4f8: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x54a4f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x54a4fc: 0x2621023  subu        $v0, $s3, $v0
    ctx->pc = 0x54a4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x54a500: 0x26100aa0  addiu       $s0, $s0, 0xAA0
    ctx->pc = 0x54a500u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2720));
    // 0x54a504: 0x628821  addu        $s1, $v1, $v0
    ctx->pc = 0x54a504u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x54a508: 0xc14e126  jal         func_538498
    ctx->pc = 0x54A508u;
    SET_GPR_U32(ctx, 31, 0x54A510u);
    ctx->pc = 0x54A50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54A508u;
    // 0x54a50c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538498u, 0x54A508u, 0x54A510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54A510u;
label_54a510:
    // 0x54a510: 0x26240a78  addiu       $a0, $s1, 0xA78
    ctx->pc = 0x54a510u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 2680));
    // 0x54a514: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x54a514u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54a518: 0xc206886  jal         func_81A218
    ctx->pc = 0x54A518u;
    SET_GPR_U32(ctx, 31, 0x54A520u);
    ctx->pc = 0x54A51Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54A518u;
    // 0x54a51c: 0x24050028  addiu       $a1, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x54A518u, 0x54A520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54A520u;
label_54a520:
    // 0x54a520: 0x641fff1  bgez        $s2, . + 4 + (-0xF << 2)
    ctx->pc = 0x54A520u;
    {
        const bool branch_taken_0x54a520 = (GPR_S32(ctx, 18) >= 0);
        ctx->pc = 0x54A524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54A520u;
        // 0x54a524: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54a520) {
            ctx->pc = 0x54A4E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54a4e8;
        }
    }
    ctx->pc = 0x54A528u;
label_54a528:
    // 0x54a528: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x54a528u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_54a52c:
    // 0x54a52c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x54a52cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x54a530: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x54a530u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x54a534: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x54a534u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x54a538: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x54a538u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x54a53c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x54a53cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x54a540: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x54a540u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x54a544: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x54a544u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x54a548: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x54a548u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x54a54c: 0x3e00008  jr          $ra
    ctx->pc = 0x54A54Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54A550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54A54Cu;
        // 0x54a550: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54A54Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54A554u;
}
