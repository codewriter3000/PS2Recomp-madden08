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

// Function: FUN_00730648
// Address: 0x730648 - 0x7307b0
void FUN_00730648_0x730648(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00730648_0x730648");
#endif

    switch (ctx->pc) {
        case 0x730690u: goto label_730690;
        case 0x7306a4u: goto label_7306a4;
        case 0x7306bcu: goto label_7306bc;
        case 0x7306ccu: goto label_7306cc;
        case 0x7306f8u: goto label_7306f8;
        case 0x730708u: goto label_730708;
        case 0x730740u: goto label_730740;
        case 0x730754u: goto label_730754;
        case 0x730764u: goto label_730764;
        default: break;
    }

    ctx->pc = 0x730648u;

    // 0x730648: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x730648u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x73064c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x73064cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x730650: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x730650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x730654: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x730654u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x730658: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x730658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x73065c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x73065cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x730660: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x730660u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x730664: 0x16400003  bnez        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x730664u;
    {
        const bool branch_taken_0x730664 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x730668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x730664u;
        // 0x730668: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x730664) {
            ctx->pc = 0x730674u;
            goto label_730674;
        }
    }
    ctx->pc = 0x73066Cu;
    // 0x73066c: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x73066Cu;
    {
        const bool branch_taken_0x73066c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x730670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73066Cu;
        // 0x730670: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73066c) {
            ctx->pc = 0x730794u;
            goto label_730794;
        }
    }
    ctx->pc = 0x730674u;
label_730674:
    // 0x730674: 0x96500b1e  lhu         $s0, 0xB1E($s2)
    ctx->pc = 0x730674u;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2846)));
    // 0x730678: 0x3c056d66  lui         $a1, 0x6D66
    ctx->pc = 0x730678u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28006 << 16));
    // 0x73067c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x73067cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x730680: 0x34a56b67  ori         $a1, $a1, 0x6B67
    ctx->pc = 0x730680u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27495);
    // 0x730684: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x730684u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x730688: 0xc19002a  jal         func_6400A8
    ctx->pc = 0x730688u;
    SET_GPR_U32(ctx, 31, 0x730690u);
    ctx->pc = 0x73068Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x730688u;
    // 0x73068c: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6400A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6400A8u, 0x730688u, 0x730690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x730690u;
label_730690:
    // 0x730690: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x730690u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x730694: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x730694u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x730698: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x730698u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73069c: 0xc1cc15e  jal         func_730578
    ctx->pc = 0x73069Cu;
    SET_GPR_U32(ctx, 31, 0x7306A4u);
    ctx->pc = 0x7306A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73069Cu;
    // 0x7306a0: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x730578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x730578u, 0x73069Cu, 0x7306A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7306A4u;
label_7306a4:
    // 0x7306a4: 0x3c056e69  lui         $a1, 0x6E69
    ctx->pc = 0x7306a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28265 << 16));
    // 0x7306a8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x7306a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7306ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7306acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7306b0: 0x34a56167  ori         $a1, $a1, 0x6167
    ctx->pc = 0x7306b0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)24935);
    // 0x7306b4: 0xc19002a  jal         func_6400A8
    ctx->pc = 0x7306B4u;
    SET_GPR_U32(ctx, 31, 0x7306BCu);
    ctx->pc = 0x7306B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7306B4u;
    // 0x7306b8: 0x262880a  movz        $s1, $s3, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6400A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6400A8u, 0x7306B4u, 0x7306BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7306BCu;
label_7306bc:
    // 0x7306bc: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x7306bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7306c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7306c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7306c4: 0xc1cc15e  jal         func_730578
    ctx->pc = 0x7306C4u;
    SET_GPR_U32(ctx, 31, 0x7306CCu);
    ctx->pc = 0x7306C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7306C4u;
    // 0x7306c8: 0x2406000f  addiu       $a2, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x730578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x730578u, 0x7306C4u, 0x7306CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7306CCu;
label_7306cc:
    // 0x7306cc: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7306CCu;
    {
        const bool branch_taken_0x7306cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7306cc) {
            ctx->pc = 0x7306D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7306CCu;
            // 0x7306d0: 0x36310100  ori         $s1, $s1, 0x100 (Delay Slot)
            SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)256);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7306E4u;
            goto label_7306e4;
        }
    }
    ctx->pc = 0x7306D4u;
    // 0x7306d4: 0x50530003  beql        $v0, $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x7306D4u;
    {
        const bool branch_taken_0x7306d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        if (branch_taken_0x7306d4) {
            ctx->pc = 0x7306D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7306D4u;
            // 0x7306d8: 0x36310080  ori         $s1, $s1, 0x80 (Delay Slot)
            SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)128);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7306E4u;
            goto label_7306e4;
        }
    }
    ctx->pc = 0x7306DCu;
    // 0x7306dc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7306DCu;
    {
        const bool branch_taken_0x7306dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7306E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7306DCu;
        // 0x7306e0: 0x3c056e69  lui         $a1, 0x6E69 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28265 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7306dc) {
            ctx->pc = 0x7306E8u;
            goto label_7306e8;
        }
    }
    ctx->pc = 0x7306E4u;
label_7306e4:
    // 0x7306e4: 0x3c056e69  lui         $a1, 0x6E69
    ctx->pc = 0x7306e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28265 << 16));
label_7306e8:
    // 0x7306e8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x7306e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7306ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7306ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7306f0: 0xc19002a  jal         func_6400A8
    ctx->pc = 0x7306F0u;
    SET_GPR_U32(ctx, 31, 0x7306F8u);
    ctx->pc = 0x7306F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7306F0u;
    // 0x7306f4: 0x34a57367  ori         $a1, $a1, 0x7367 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29543);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6400A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6400A8u, 0x7306F0u, 0x7306F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7306F8u;
label_7306f8:
    // 0x7306f8: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x7306f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7306fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7306fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x730700: 0xc1cc15e  jal         func_730578
    ctx->pc = 0x730700u;
    SET_GPR_U32(ctx, 31, 0x730708u);
    ctx->pc = 0x730704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x730700u;
    // 0x730704: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x730578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x730578u, 0x730700u, 0x730708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x730708u;
label_730708:
    // 0x730708: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x730708u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73070c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x73070cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x730710: 0x50620008  beql        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x730710u;
    {
        const bool branch_taken_0x730710 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x730710) {
            ctx->pc = 0x730714u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x730710u;
            // 0x730714: 0x36310020  ori         $s1, $s1, 0x20 (Delay Slot)
            SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)32);
            ctx->in_delay_slot = false;
            ctx->pc = 0x730734u;
            goto label_730734;
        }
    }
    ctx->pc = 0x730718u;
    // 0x730718: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x730718u;
    {
        const bool branch_taken_0x730718 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x73071Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x730718u;
        // 0x73071c: 0x2c620004  sltiu       $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x730718) {
            ctx->pc = 0x730730u;
            goto label_730730;
        }
    }
    ctx->pc = 0x730720u;
    // 0x730720: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x730720u;
    {
        const bool branch_taken_0x730720 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x730720) {
            ctx->pc = 0x730724u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x730720u;
            // 0x730724: 0x92500001  lbu         $s0, 0x1($s2) (Delay Slot)
            SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x730738u;
            goto label_730738;
        }
    }
    ctx->pc = 0x730728u;
    // 0x730728: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x730728u;
    {
        const bool branch_taken_0x730728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73072Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x730728u;
        // 0x73072c: 0x36310010  ori         $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x730728) {
            ctx->pc = 0x730734u;
            goto label_730734;
        }
    }
    ctx->pc = 0x730730u;
label_730730:
    // 0x730730: 0x36310040  ori         $s1, $s1, 0x40
    ctx->pc = 0x730730u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)64);
label_730734:
    // 0x730734: 0x92500001  lbu         $s0, 0x1($s2)
    ctx->pc = 0x730734u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
label_730738:
    // 0x730738: 0xc12688e  jal         func_49A238
    ctx->pc = 0x730738u;
    SET_GPR_U32(ctx, 31, 0x730740u);
    ctx->pc = 0x73073Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x730738u;
    // 0x73073c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A238u, 0x730738u, 0x730740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x730740u;
label_730740:
    // 0x730740: 0x3c056970  lui         $a1, 0x6970
    ctx->pc = 0x730740u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26992 << 16));
    // 0x730744: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x730744u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x730748: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x730748u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73074c: 0xc190256  jal         func_640958
    ctx->pc = 0x73074Cu;
    SET_GPR_U32(ctx, 31, 0x730754u);
    ctx->pc = 0x730750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73074Cu;
    // 0x730750: 0x34a57374  ori         $a1, $a1, 0x7374 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x73074Cu, 0x730754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x730754u;
label_730754:
    // 0x730754: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x730754u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x730758: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x730758u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73075c: 0xc1cc15e  jal         func_730578
    ctx->pc = 0x73075Cu;
    SET_GPR_U32(ctx, 31, 0x730764u);
    ctx->pc = 0x730760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73075Cu;
    // 0x730760: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x730578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x730578u, 0x73075Cu, 0x730764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x730764u;
label_730764:
    // 0x730764: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x730764u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x730768: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x730768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x73076c: 0x50620008  beql        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x73076Cu;
    {
        const bool branch_taken_0x73076c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x73076c) {
            ctx->pc = 0x730770u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73076Cu;
            // 0x730770: 0x36310004  ori         $s1, $s1, 0x4 (Delay Slot)
            SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)4);
            ctx->in_delay_slot = false;
            ctx->pc = 0x730790u;
            goto label_730790;
        }
    }
    ctx->pc = 0x730774u;
    // 0x730774: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x730774u;
    {
        const bool branch_taken_0x730774 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x730778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x730774u;
        // 0x730778: 0x2c620004  sltiu       $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x730774) {
            ctx->pc = 0x73078Cu;
            goto label_73078c;
        }
    }
    ctx->pc = 0x73077Cu;
    // 0x73077c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x73077Cu;
    {
        const bool branch_taken_0x73077c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x730780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73077Cu;
        // 0x730780: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73077c) {
            ctx->pc = 0x730794u;
            goto label_730794;
        }
    }
    ctx->pc = 0x730784u;
    // 0x730784: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x730784u;
    {
        const bool branch_taken_0x730784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x730788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x730784u;
        // 0x730788: 0x36310002  ori         $s1, $s1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x730784) {
            ctx->pc = 0x730790u;
            goto label_730790;
        }
    }
    ctx->pc = 0x73078Cu;
label_73078c:
    // 0x73078c: 0x36310008  ori         $s1, $s1, 0x8
    ctx->pc = 0x73078cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)8);
label_730790:
    // 0x730790: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x730790u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_730794:
    // 0x730794: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x730794u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x730798: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x730798u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x73079c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x73079cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7307a0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7307a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7307a4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7307a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7307a8: 0x3e00008  jr          $ra
    ctx->pc = 0x7307A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7307ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7307A8u;
        // 0x7307ac: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7307A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7307B0u;
}
