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

// Function: sub_00620290
// Address: 0x620290 - 0x6203d8
void sub_00620290_0x620290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00620290_0x620290");
#endif

    switch (ctx->pc) {
        case 0x6202d4u: goto label_6202d4;
        case 0x6202f0u: goto label_6202f0;
        case 0x620338u: goto label_620338;
        case 0x62034cu: goto label_62034c;
        case 0x620358u: goto label_620358;
        case 0x620368u: goto label_620368;
        case 0x620388u: goto label_620388;
        default: break;
    }

    ctx->pc = 0x620290u;

    // 0x620290: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x620290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x620294: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x620294u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x620298: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x620298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x62029c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x62029cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6202a0: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x6202a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x6202a4: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x6202a4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6202a8: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x6202a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x6202ac: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x6202acu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6202b0: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x6202b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x6202b4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x6202b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6202b8: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x6202b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x6202bc: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x6202bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x6202c0: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x6202c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x6202c4: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x6202c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x6202c8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6202c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6202cc: 0xc16dc0c  jal         func_5B7030
    ctx->pc = 0x6202CCu;
    SET_GPR_U32(ctx, 31, 0x6202D4u);
    ctx->pc = 0x6202D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6202CCu;
    // 0x6202d0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x6202CCu, 0x6202D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6202D4u;
label_6202d4:
    // 0x6202d4: 0x12800032  beqz        $s4, . + 4 + (0x32 << 2)
    ctx->pc = 0x6202D4u;
    {
        const bool branch_taken_0x6202d4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x6202D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6202D4u;
        // 0x6202d8: 0x24420160  addiu       $v0, $v0, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 352));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6202d4) {
            ctx->pc = 0x6203A0u;
            goto label_6203a0;
        }
    }
    ctx->pc = 0x6202DCu;
    // 0x6202dc: 0x2417000c  addiu       $s7, $zero, 0xC
    ctx->pc = 0x6202dcu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6202e0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6202e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x6202e4: 0x2b71018  mult        $v0, $s5, $s7
    ctx->pc = 0x6202e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6202e8: 0x56f021  addu        $fp, $v0, $s6
    ctx->pc = 0x6202e8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x6202ec: 0x2571018  mult        $v0, $s2, $s7
    ctx->pc = 0x6202ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_6202f0:
    // 0x6202f0: 0x568821  addu        $s1, $v0, $s6
    ctx->pc = 0x6202f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x6202f4: 0x92230008  lbu         $v1, 0x8($s1)
    ctx->pc = 0x6202f4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x6202f8: 0x2862000f  slti        $v0, $v1, 0xF
    ctx->pc = 0x6202f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x6202fc: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x6202FCu;
    {
        const bool branch_taken_0x6202fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x620300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6202FCu;
        // 0x620300: 0x2862000a  slti        $v0, $v1, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6202fc) {
            ctx->pc = 0x62038Cu;
            goto label_62038c;
        }
    }
    ctx->pc = 0x620304u;
    // 0x620304: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x620304u;
    {
        const bool branch_taken_0x620304 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x620308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620304u;
        // 0x620308: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x620304) {
            ctx->pc = 0x620390u;
            goto label_620390;
        }
    }
    ctx->pc = 0x62030Cu;
    // 0x62030c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x62030cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x620310: 0x558021  addu        $s0, $v0, $s5
    ctx->pc = 0x620310u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x620314: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x620314u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x620318: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x620318u;
    {
        const bool branch_taken_0x620318 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62031Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620318u;
        // 0x62031c: 0x24420003  addiu       $v0, $v0, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x620318) {
            ctx->pc = 0x62038Cu;
            goto label_62038c;
        }
    }
    ctx->pc = 0x620320u;
    // 0x620320: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x620320u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x620324: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x620324u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x620328: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x620328u;
    {
        const bool branch_taken_0x620328 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x62032Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620328u;
        // 0x62032c: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x620328) {
            ctx->pc = 0x620390u;
            goto label_620390;
        }
    }
    ctx->pc = 0x620330u;
    // 0x620330: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x620330u;
    SET_GPR_U32(ctx, 31, 0x620338u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x620330u, 0x620338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x620338u;
label_620338:
    // 0x620338: 0x92050000  lbu         $a1, 0x0($s0)
    ctx->pc = 0x620338u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x62033c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x62033cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x620340: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x620340u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x620344: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x620344u;
    SET_GPR_U32(ctx, 31, 0x62034Cu);
    ctx->pc = 0x620348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x620344u;
    // 0x620348: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x620344u, 0x62034Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62034Cu;
label_62034c:
    // 0x62034c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x62034cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x620350: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x620350u;
    SET_GPR_U32(ctx, 31, 0x620358u);
    ctx->pc = 0x620354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x620350u;
    // 0x620354: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x620350u, 0x620358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x620358u;
label_620358:
    // 0x620358: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x620358u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x62035c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x62035cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x620360: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x620360u;
    SET_GPR_U32(ctx, 31, 0x620368u);
    ctx->pc = 0x620364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x620360u;
    // 0x620364: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x620360u, 0x620368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x620368u;
label_620368:
    // 0x620368: 0x90430022  lbu         $v1, 0x22($v0)
    ctx->pc = 0x620368u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 34)));
    // 0x62036c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x62036cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x620370: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x620370u;
    {
        const bool branch_taken_0x620370 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x620374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620370u;
        // 0x620374: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x620370) {
            ctx->pc = 0x620390u;
            goto label_620390;
        }
    }
    ctx->pc = 0x620378u;
    // 0x620378: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x620378u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x62037c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x62037cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x620380: 0xc18803a  jal         func_6200E8
    ctx->pc = 0x620380u;
    SET_GPR_U32(ctx, 31, 0x620388u);
    ctx->pc = 0x620384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x620380u;
    // 0x620384: 0x8fc50000  lw          $a1, 0x0($fp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6200E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6200E8u, 0x620380u, 0x620388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x620388u;
label_620388:
    // 0x620388: 0x202980b  movn        $s3, $s0, $v0
    ctx->pc = 0x620388u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 16));
label_62038c:
    // 0x62038c: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x62038cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_620390:
    // 0x620390: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x620390u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x620394: 0x254182b  sltu        $v1, $s2, $s4
    ctx->pc = 0x620394u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x620398: 0x1460ffd5  bnez        $v1, . + 4 + (-0x2B << 2)
    ctx->pc = 0x620398u;
    {
        const bool branch_taken_0x620398 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x62039Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620398u;
        // 0x62039c: 0x2571018  mult        $v0, $s2, $s7 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x620398) {
            ctx->pc = 0x6202F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6202f0;
        }
    }
    ctx->pc = 0x6203A0u;
label_6203a0:
    // 0x6203a0: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x6203a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6203a4: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x6203a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6203a8: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x6203a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6203ac: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x6203acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6203b0: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x6203b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6203b4: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x6203b4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6203b8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x6203b8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6203bc: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x6203bcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6203c0: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x6203c0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6203c4: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x6203c4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6203c8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6203c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6203cc: 0x3e00008  jr          $ra
    ctx->pc = 0x6203CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6203D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6203CCu;
        // 0x6203d0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6203CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6203D4u;
    // 0x6203d4: 0x0  nop
    ctx->pc = 0x6203d4u;
    // NOP
}
