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

// Function: sub_00832378
// Address: 0x832378 - 0x8324c8
void sub_00832378_0x832378(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00832378_0x832378");
#endif

    switch (ctx->pc) {
        case 0x832408u: goto label_832408;
        case 0x832450u: goto label_832450;
        case 0x832468u: goto label_832468;
        default: break;
    }

    ctx->pc = 0x832378u;

    // 0x832378: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x832378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x83237c: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x83237cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
    // 0x832380: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x832380u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x832384: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x832384u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x832388: 0x8c6a12c4  lw          $t2, 0x12C4($v1)
    ctx->pc = 0x832388u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4804)));
    // 0x83238c: 0xffb70070  sd          $s7, 0x70($sp)
    ctx->pc = 0x83238cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 23));
    // 0x832390: 0xffb60060  sd          $s6, 0x60($sp)
    ctx->pc = 0x832390u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 22));
    // 0x832394: 0x30b700ff  andi        $s7, $a1, 0xFF
    ctx->pc = 0x832394u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x832398: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x832398u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
    // 0x83239c: 0x30d600ff  andi        $s6, $a2, 0xFF
    ctx->pc = 0x83239cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x8323a0: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x8323a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x8323a4: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x8323a4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8323a8: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x8323a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x8323ac: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x8323acu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8323b0: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x8323b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x8323b4: 0x1449821  addu        $s3, $t2, $a0
    ctx->pc = 0x8323b4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 4)));
    // 0x8323b8: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x8323b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x8323bc: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x8323bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8323c0: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x8323c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x8323c4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x8323c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x8323c8: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x8323c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x8323cc: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x8323CCu;
    {
        const bool branch_taken_0x8323cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x8323D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8323CCu;
        // 0x8323d0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8323cc) {
            ctx->pc = 0x8323E8u;
            goto label_8323e8;
        }
    }
    ctx->pc = 0x8323D4u;
    // 0x8323d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8323d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8323d8: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x8323D8u;
    {
        const bool branch_taken_0x8323d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x8323DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8323D8u;
        // 0x8323dc: 0xdfbf0080  ld          $ra, 0x80($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8323d8) {
            ctx->pc = 0x832438u;
            goto label_832438;
        }
    }
    ctx->pc = 0x8323E0u;
    // 0x8323e0: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x8323E0u;
    {
        const bool branch_taken_0x8323e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8323E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8323E0u;
        // 0x8323e4: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8323e0) {
            ctx->pc = 0x83249Cu;
            goto label_83249c;
        }
    }
    ctx->pc = 0x8323E8u;
label_8323e8:
    // 0x8323e8: 0x1a800029  blez        $s4, . + 4 + (0x29 << 2)
    ctx->pc = 0x8323E8u;
    {
        const bool branch_taken_0x8323e8 = (GPR_S32(ctx, 20) <= 0);
        ctx->pc = 0x8323ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8323E8u;
        // 0x8323ec: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8323e8) {
            ctx->pc = 0x832490u;
            goto label_832490;
        }
    }
    ctx->pc = 0x8323F0u;
    // 0x8323f0: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x8323f0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x8323f4: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x8323F4u;
    {
        const bool branch_taken_0x8323f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8323F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8323F4u;
        // 0x8323f8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8323f4) {
            ctx->pc = 0x832490u;
            goto label_832490;
        }
    }
    ctx->pc = 0x8323FCu;
    // 0x8323fc: 0x2121021  addu        $v0, $s0, $s2
    ctx->pc = 0x8323fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x832400: 0x2152021  addu        $a0, $s0, $s5
    ctx->pc = 0x832400u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 21)));
    // 0x832404: 0x0  nop
    ctx->pc = 0x832404u;
    // NOP
label_832408:
    // 0x832408: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x832408u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x83240c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x83240cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x832410: 0x234102a  slt         $v0, $s1, $s4
    ctx->pc = 0x832410u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x832414: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x832414u;
    {
        const bool branch_taken_0x832414 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x832418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832414u;
        // 0x832418: 0xa4830000  sh          $v1, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x832414) {
            ctx->pc = 0x832490u;
            goto label_832490;
        }
    }
    ctx->pc = 0x83241Cu;
    // 0x83241c: 0x118040  sll         $s0, $s1, 1
    ctx->pc = 0x83241cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x832420: 0x2121021  addu        $v0, $s0, $s2
    ctx->pc = 0x832420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x832424: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x832424u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x832428: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x832428u;
    {
        const bool branch_taken_0x832428 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x83242Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832428u;
        // 0x83242c: 0x2152021  addu        $a0, $s0, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x832428) {
            ctx->pc = 0x832408u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_832408;
        }
    }
    ctx->pc = 0x832430u;
    // 0x832430: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x832430u;
    {
        const bool branch_taken_0x832430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x832434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832430u;
        // 0x832434: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x832430) {
            ctx->pc = 0x832494u;
            goto label_832494;
        }
    }
    ctx->pc = 0x832438u;
label_832438:
    // 0x832438: 0x1a800015  blez        $s4, . + 4 + (0x15 << 2)
    ctx->pc = 0x832438u;
    {
        const bool branch_taken_0x832438 = (GPR_S32(ctx, 20) <= 0);
        ctx->pc = 0x83243Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832438u;
        // 0x83243c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x832438) {
            ctx->pc = 0x832490u;
            goto label_832490;
        }
    }
    ctx->pc = 0x832440u;
    // 0x832440: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x832440u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x832444: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x832444u;
    {
        const bool branch_taken_0x832444 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x832448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832444u;
        // 0x832448: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x832444) {
            ctx->pc = 0x832490u;
            goto label_832490;
        }
    }
    ctx->pc = 0x83244Cu;
    // 0x83244c: 0x2121021  addu        $v0, $s0, $s2
    ctx->pc = 0x83244cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
label_832450:
    // 0x832450: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x832450u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x832454: 0x94470000  lhu         $a3, 0x0($v0)
    ctx->pc = 0x832454u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x832458: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x832458u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83245c: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x83245cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x832460: 0xc20c932  jal         func_8324C8
    ctx->pc = 0x832460u;
    SET_GPR_U32(ctx, 31, 0x832468u);
    ctx->pc = 0x832464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x832460u;
    // 0x832464: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8324C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8324C8u, 0x832460u, 0x832468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x832468u;
label_832468:
    // 0x832468: 0x2151821  addu        $v1, $s0, $s5
    ctx->pc = 0x832468u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 21)));
    // 0x83246c: 0x234202a  slt         $a0, $s1, $s4
    ctx->pc = 0x83246cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x832470: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x832470u;
    {
        const bool branch_taken_0x832470 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x832474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832470u;
        // 0x832474: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x832470) {
            ctx->pc = 0x832490u;
            goto label_832490;
        }
    }
    ctx->pc = 0x832478u;
    // 0x832478: 0x111040  sll         $v0, $s1, 1
    ctx->pc = 0x832478u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x83247c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x83247cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x832480: 0x2121821  addu        $v1, $s0, $s2
    ctx->pc = 0x832480u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x832484: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x832484u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x832488: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x832488u;
    {
        const bool branch_taken_0x832488 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83248Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832488u;
        // 0x83248c: 0x2121021  addu        $v0, $s0, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x832488) {
            ctx->pc = 0x832450u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_832450;
        }
    }
    ctx->pc = 0x832490u;
label_832490:
    // 0x832490: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x832490u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_832494:
    // 0x832494: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x832494u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x832498: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x832498u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_83249c:
    // 0x83249c: 0xdfb70070  ld          $s7, 0x70($sp)
    ctx->pc = 0x83249cu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x8324a0: 0xdfb60060  ld          $s6, 0x60($sp)
    ctx->pc = 0x8324a0u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x8324a4: 0xdfb50050  ld          $s5, 0x50($sp)
    ctx->pc = 0x8324a4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x8324a8: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x8324a8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x8324ac: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x8324acu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x8324b0: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x8324b0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8324b4: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x8324b4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8324b8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x8324b8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8324bc: 0x3e00008  jr          $ra
    ctx->pc = 0x8324BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8324C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8324BCu;
        // 0x8324c0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8324BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8324C4u;
    // 0x8324c4: 0x0  nop
    ctx->pc = 0x8324c4u;
    // NOP
}
