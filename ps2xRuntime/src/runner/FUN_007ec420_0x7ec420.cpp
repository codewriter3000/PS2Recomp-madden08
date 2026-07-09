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

// Function: FUN_007ec420
// Address: 0x7ec420 - 0x7ec598
void FUN_007ec420_0x7ec420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007ec420_0x7ec420");
#endif

    switch (ctx->pc) {
        case 0x7ec448u: goto label_7ec448;
        case 0x7ec450u: goto label_7ec450;
        case 0x7ec464u: goto label_7ec464;
        case 0x7ec484u: goto label_7ec484;
        case 0x7ec4acu: goto label_7ec4ac;
        case 0x7ec4d0u: goto label_7ec4d0;
        case 0x7ec4dcu: goto label_7ec4dc;
        case 0x7ec4f0u: goto label_7ec4f0;
        case 0x7ec518u: goto label_7ec518;
        case 0x7ec538u: goto label_7ec538;
        case 0x7ec548u: goto label_7ec548;
        default: break;
    }

    ctx->pc = 0x7ec420u;

    // 0x7ec420: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7ec420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7ec424: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7ec424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7ec428: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7ec428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7ec42c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7ec42cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ec430: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7ec430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7ec434: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7ec434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7ec438: 0x12000050  beqz        $s0, . + 4 + (0x50 << 2)
    ctx->pc = 0x7EC438u;
    {
        const bool branch_taken_0x7ec438 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EC43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC438u;
        // 0x7ec43c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ec438) {
            ctx->pc = 0x7EC57Cu;
            goto label_7ec57c;
        }
    }
    ctx->pc = 0x7EC440u;
    // 0x7ec440: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x7EC440u;
    {
        const bool branch_taken_0x7ec440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EC444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC440u;
        // 0x7ec444: 0x24110024  addiu       $s1, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ec440) {
            ctx->pc = 0x7EC4D0u;
            goto label_7ec4d0;
        }
    }
    ctx->pc = 0x7EC448u;
label_7ec448:
    // 0x7ec448: 0xc20f268  jal         func_83C9A0
    ctx->pc = 0x7EC448u;
    SET_GPR_U32(ctx, 31, 0x7EC450u);
    ctx->pc = 0x7EC44Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EC448u;
    // 0x7ec44c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83C9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83C9A0u, 0x7EC448u, 0x7EC450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EC450u;
label_7ec450:
    // 0x7ec450: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7ec450u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ec454: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7ec454u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ec458: 0x27a60004  addiu       $a2, $sp, 0x4
    ctx->pc = 0x7ec458u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x7ec45c: 0xc1fac14  jal         func_7EB050
    ctx->pc = 0x7EC45Cu;
    SET_GPR_U32(ctx, 31, 0x7EC464u);
    ctx->pc = 0x7EC460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EC45Cu;
    // 0x7ec460: 0x27a70008  addiu       $a3, $sp, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB050u, 0x7EC45Cu, 0x7EC464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EC464u;
label_7ec464:
    // 0x7ec464: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x7ec464u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ec468: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x7ec468u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x7ec46c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x7ec46cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x7ec470: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7EC470u;
    {
        const bool branch_taken_0x7ec470 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EC474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC470u;
        // 0x7ec474: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ec470) {
            ctx->pc = 0x7EC48Cu;
            goto label_7ec48c;
        }
    }
    ctx->pc = 0x7EC478u;
    // 0x7ec478: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x7ec478u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7ec47c: 0xc1faf2a  jal         func_7EBCA8
    ctx->pc = 0x7EC47Cu;
    SET_GPR_U32(ctx, 31, 0x7EC484u);
    ctx->pc = 0x7EC480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EC47Cu;
    // 0x7ec480: 0x8fa60008  lw          $a2, 0x8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBCA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBCA8u, 0x7EC47Cu, 0x7EC484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EC484u;
label_7ec484:
    // 0x7ec484: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x7EC484u;
    {
        const bool branch_taken_0x7ec484 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EC488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC484u;
        // 0x7ec488: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ec484) {
            ctx->pc = 0x7EC4D4u;
            goto label_7ec4d4;
        }
    }
    ctx->pc = 0x7EC48Cu;
label_7ec48c:
    // 0x7ec48c: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x7ec48cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7ec490: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x7ec490u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x7ec494: 0x511018  mult        $v0, $v0, $s1
    ctx->pc = 0x7ec494u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7ec498: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x7ec498u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x7ec49c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7ec49cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7ec4a0: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x7ec4a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7ec4a4: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x7EC4A4u;
    SET_GPR_U32(ctx, 31, 0x7EC4ACu);
    ctx->pc = 0x7EC4A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EC4A4u;
    // 0x7ec4a8: 0x8c440014  lw          $a0, 0x14($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x7EC4A4u, 0x7EC4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EC4ACu;
label_7ec4ac:
    // 0x7ec4ac: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x7ec4acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7ec4b0: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x7ec4b0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ec4b4: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x7ec4b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x7ec4b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7ec4b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ec4bc: 0xd11018  mult        $v0, $a2, $s1
    ctx->pc = 0x7ec4bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7ec4c0: 0x8fa70008  lw          $a3, 0x8($sp)
    ctx->pc = 0x7ec4c0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x7ec4c4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7ec4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7ec4c8: 0xc1fb082  jal         func_7EC208
    ctx->pc = 0x7EC4C8u;
    SET_GPR_U32(ctx, 31, 0x7EC4D0u);
    ctx->pc = 0x7EC4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EC4C8u;
    // 0x7ec4cc: 0x8c450010  lw          $a1, 0x10($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC208u, 0x7EC4C8u, 0x7EC4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EC4D0u;
label_7ec4d0:
    // 0x7ec4d0: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x7ec4d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_7ec4d4:
    // 0x7ec4d4: 0xc20f1f8  jal         func_83C7E0
    ctx->pc = 0x7EC4D4u;
    SET_GPR_U32(ctx, 31, 0x7EC4DCu);
    ctx->pc = 0x7EC4D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EC4D4u;
    // 0x7ec4d8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83C7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83C7E0u, 0x7EC4D4u, 0x7EC4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EC4DCu;
label_7ec4dc:
    // 0x7ec4dc: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x7EC4DCu;
    {
        const bool branch_taken_0x7ec4dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ec4dc) {
            ctx->pc = 0x7EC4E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EC4DCu;
            // 0x7ec4e0: 0x96020004  lhu         $v0, 0x4($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EC508u;
            goto label_7ec508;
        }
    }
    ctx->pc = 0x7EC4E4u;
    // 0x7ec4e4: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x7ec4e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x7ec4e8: 0xc20f290  jal         func_83CA40
    ctx->pc = 0x7EC4E8u;
    SET_GPR_U32(ctx, 31, 0x7EC4F0u);
    ctx->pc = 0x7EC4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EC4E8u;
    // 0x7ec4ec: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83CA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83CA40u, 0x7EC4E8u, 0x7EC4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EC4F0u;
label_7ec4f0:
    // 0x7ec4f0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x7ec4f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ec4f4: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x7ec4f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x7ec4f8: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x7ec4f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x7ec4fc: 0x5040ffd2  beql        $v0, $zero, . + 4 + (-0x2E << 2)
    ctx->pc = 0x7EC4FCu;
    {
        const bool branch_taken_0x7ec4fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ec4fc) {
            ctx->pc = 0x7EC500u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EC4FCu;
            // 0x7ec500: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EC448u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ec448;
        }
    }
    ctx->pc = 0x7EC504u;
    // 0x7ec504: 0x96020004  lhu         $v0, 0x4($s0)
    ctx->pc = 0x7ec504u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
label_7ec508:
    // 0x7ec508: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7ec508u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ec50c: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x7EC50Cu;
    {
        const bool branch_taken_0x7ec50c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EC510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC50Cu;
        // 0x7ec510: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ec50c) {
            ctx->pc = 0x7EC57Cu;
            goto label_7ec57c;
        }
    }
    ctx->pc = 0x7EC514u;
    // 0x7ec514: 0x24130024  addiu       $s3, $zero, 0x24
    ctx->pc = 0x7ec514u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_7ec518:
    // 0x7ec518: 0x931818  mult        $v1, $a0, $s3
    ctx->pc = 0x7ec518u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7ec51c: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x7ec51cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x7ec520: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7ec520u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ec524: 0x439021  addu        $s2, $v0, $v1
    ctx->pc = 0x7ec524u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7ec528: 0x8651001e  lh          $s1, 0x1E($s2)
    ctx->pc = 0x7ec528u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 30)));
    // 0x7ec52c: 0x1a20000c  blez        $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x7EC52Cu;
    {
        const bool branch_taken_0x7ec52c = (GPR_S32(ctx, 17) <= 0);
        ctx->pc = 0x7EC530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC52Cu;
        // 0x7ec530: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ec52c) {
            ctx->pc = 0x7EC560u;
            goto label_7ec560;
        }
    }
    ctx->pc = 0x7EC534u;
    // 0x7ec534: 0x0  nop
    ctx->pc = 0x7ec534u;
    // NOP
label_7ec538:
    // 0x7ec538: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x7ec538u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7ec53c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7ec53cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ec540: 0xc1fb0f8  jal         func_7EC3E0
    ctx->pc = 0x7EC540u;
    SET_GPR_U32(ctx, 31, 0x7EC548u);
    ctx->pc = 0x7EC544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EC540u;
    // 0x7ec544: 0x8e450010  lw          $a1, 0x10($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC3E0u, 0x7EC540u, 0x7EC548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EC548u;
label_7ec548:
    // 0x7ec548: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x7ec548u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x7ec54c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7ec54cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7ec550: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x7ec550u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ec554: 0xf1182a  slt         $v1, $a3, $s1
    ctx->pc = 0x7ec554u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x7ec558: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x7EC558u;
    {
        const bool branch_taken_0x7ec558 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7EC55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC558u;
        // 0x7ec55c: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ec558) {
            ctx->pc = 0x7EC538u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ec538;
        }
    }
    ctx->pc = 0x7EC560u;
label_7ec560:
    // 0x7ec560: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x7ec560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7ec564: 0x96030004  lhu         $v1, 0x4($s0)
    ctx->pc = 0x7ec564u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7ec568: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7ec568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7ec56c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7ec56cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ec570: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x7ec570u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x7ec574: 0x1460ffe8  bnez        $v1, . + 4 + (-0x18 << 2)
    ctx->pc = 0x7EC574u;
    {
        const bool branch_taken_0x7ec574 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7EC578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC574u;
        // 0x7ec578: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ec574) {
            ctx->pc = 0x7EC518u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ec518;
        }
    }
    ctx->pc = 0x7EC57Cu;
label_7ec57c:
    // 0x7ec57c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7ec57cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7ec580: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7ec580u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7ec584: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7ec584u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7ec588: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7ec588u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7ec58c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7ec58cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7ec590: 0x3e00008  jr          $ra
    ctx->pc = 0x7EC590u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EC594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC590u;
        // 0x7ec594: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EC590u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EC598u;
}
