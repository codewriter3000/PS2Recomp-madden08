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

// Function: sub_002B6300
// Address: 0x2b6300 - 0x2b6440
void sub_002B6300_0x2b6300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B6300_0x2b6300");
#endif

    switch (ctx->pc) {
        case 0x2b634cu: goto label_2b634c;
        case 0x2b635cu: goto label_2b635c;
        case 0x2b636cu: goto label_2b636c;
        case 0x2b6388u: goto label_2b6388;
        case 0x2b63a4u: goto label_2b63a4;
        case 0x2b63c4u: goto label_2b63c4;
        case 0x2b63e8u: goto label_2b63e8;
        case 0x2b63f8u: goto label_2b63f8;
        case 0x2b6408u: goto label_2b6408;
        case 0x2b6418u: goto label_2b6418;
        default: break;
    }

    ctx->pc = 0x2b6300u;

    // 0x2b6300: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x2b6300u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x2b6304: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2b6304u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2b6308: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2b6308u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2b630c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2b630cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2b6310: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2b6310u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2b6314: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b6314u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b6318: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x2b6318u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b631c: 0x2c83000a  sltiu       $v1, $a0, 0xA
    ctx->pc = 0x2b631cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x2b6320: 0x1060003f  beqz        $v1, . + 4 + (0x3F << 2)
    ctx->pc = 0x2B6320u;
    {
        const bool branch_taken_0x2b6320 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B6324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6320u;
        // 0x2b6324: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6320) {
            ctx->pc = 0x2B6420u;
            goto label_2b6420;
        }
    }
    ctx->pc = 0x2B6328u;
    // 0x2b6328: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2b6328u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2b632c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2b632cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2b6330: 0x24423070  addiu       $v0, $v0, 0x3070
    ctx->pc = 0x2b6330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12400));
    // 0x2b6334: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2b6334u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2b6338: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2b6338u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2b633c: 0x800008  jr          $a0
    ctx->pc = 0x2B633Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2B6344u: goto label_2b6344;
            case 0x2B6354u: goto label_2b6354;
            case 0x2B6364u: goto label_2b6364;
            case 0x2B6374u: goto label_2b6374;
            case 0x2B6390u: goto label_2b6390;
            case 0x2B63ACu: goto label_2b63ac;
            case 0x2B63CCu: goto label_2b63cc;
            case 0x2B63F0u: goto label_2b63f0;
            case 0x2B6400u: goto label_2b6400;
            case 0x2B6410u: goto label_2b6410;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B633Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2B6344u;
label_2b6344:
    // 0x2b6344: 0xc0ad7c0  jal         func_2B5F00
    ctx->pc = 0x2B6344u;
    SET_GPR_U32(ctx, 31, 0x2B634Cu);
    ctx->pc = 0x2B5F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B5F00u, 0x2B6344u, 0x2B634Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B634Cu;
label_2b634c:
    // 0x2b634c: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x2B634Cu;
    {
        const bool branch_taken_0x2b634c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B6350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B634Cu;
        // 0x2b6350: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b634c) {
            ctx->pc = 0x2B642Cu;
            goto label_2b642c;
        }
    }
    ctx->pc = 0x2B6354u;
label_2b6354:
    // 0x2b6354: 0xc0ad7d8  jal         func_2B5F60
    ctx->pc = 0x2B6354u;
    SET_GPR_U32(ctx, 31, 0x2B635Cu);
    ctx->pc = 0x2B5F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B5F60u, 0x2B6354u, 0x2B635Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B635Cu;
label_2b635c:
    // 0x2b635c: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x2B635Cu;
    {
        const bool branch_taken_0x2b635c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B6360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B635Cu;
        // 0x2b6360: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b635c) {
            ctx->pc = 0x2B642Cu;
            goto label_2b642c;
        }
    }
    ctx->pc = 0x2B6364u;
label_2b6364:
    // 0x2b6364: 0xc0ad7f2  jal         func_2B5FC8
    ctx->pc = 0x2B6364u;
    SET_GPR_U32(ctx, 31, 0x2B636Cu);
    ctx->pc = 0x2B5FC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B5FC8u, 0x2B6364u, 0x2B636Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B636Cu;
label_2b636c:
    // 0x2b636c: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x2B636Cu;
    {
        const bool branch_taken_0x2b636c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B6370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B636Cu;
        // 0x2b6370: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b636c) {
            ctx->pc = 0x2B6428u;
            goto label_2b6428;
        }
    }
    ctx->pc = 0x2B6374u;
label_2b6374:
    // 0x2b6374: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x2b6374u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2b6378: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2b6378u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2b637c: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2b637cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2b6380: 0xc0ad7f6  jal         func_2B5FD8
    ctx->pc = 0x2B6380u;
    SET_GPR_U32(ctx, 31, 0x2B6388u);
    ctx->pc = 0x2B6384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B6380u;
    // 0x2b6384: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B5FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B5FD8u, 0x2B6380u, 0x2B6388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B6388u;
label_2b6388:
    // 0x2b6388: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x2B6388u;
    {
        const bool branch_taken_0x2b6388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B638Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6388u;
        // 0x2b638c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6388) {
            ctx->pc = 0x2B642Cu;
            goto label_2b642c;
        }
    }
    ctx->pc = 0x2B6390u;
label_2b6390:
    // 0x2b6390: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x2b6390u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2b6394: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2b6394u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2b6398: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2b6398u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2b639c: 0xc0ad802  jal         func_2B6008
    ctx->pc = 0x2B639Cu;
    SET_GPR_U32(ctx, 31, 0x2B63A4u);
    ctx->pc = 0x2B63A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B639Cu;
    // 0x2b63a0: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B6008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B6008u, 0x2B639Cu, 0x2B63A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B63A4u;
label_2b63a4:
    // 0x2b63a4: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x2B63A4u;
    {
        const bool branch_taken_0x2b63a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B63A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B63A4u;
        // 0x2b63a8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b63a4) {
            ctx->pc = 0x2B642Cu;
            goto label_2b642c;
        }
    }
    ctx->pc = 0x2B63ACu;
label_2b63ac:
    // 0x2b63ac: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x2b63acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x2b63b0: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x2b63b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2b63b4: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2b63b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2b63b8: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x2b63b8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2b63bc: 0xc0ad828  jal         func_2B60A0
    ctx->pc = 0x2B63BCu;
    SET_GPR_U32(ctx, 31, 0x2B63C4u);
    ctx->pc = 0x2B63C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B63BCu;
    // 0x2b63c0: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B60A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B60A0u, 0x2B63BCu, 0x2B63C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B63C4u;
label_2b63c4:
    // 0x2b63c4: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x2B63C4u;
    {
        const bool branch_taken_0x2b63c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B63C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B63C4u;
        // 0x2b63c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b63c4) {
            ctx->pc = 0x2B642Cu;
            goto label_2b642c;
        }
    }
    ctx->pc = 0x2B63CCu;
label_2b63cc:
    // 0x2b63cc: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x2b63ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2b63d0: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2b63d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2b63d4: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x2b63d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2b63d8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x2b63d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x2b63dc: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x2b63dcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2b63e0: 0xc0ad87c  jal         func_2B61F0
    ctx->pc = 0x2B63E0u;
    SET_GPR_U32(ctx, 31, 0x2B63E8u);
    ctx->pc = 0x2B63E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B63E0u;
    // 0x2b63e4: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B61F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B61F0u, 0x2B63E0u, 0x2B63E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B63E8u;
label_2b63e8:
    // 0x2b63e8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2B63E8u;
    {
        const bool branch_taken_0x2b63e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B63ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B63E8u;
        // 0x2b63ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b63e8) {
            ctx->pc = 0x2B642Cu;
            goto label_2b642c;
        }
    }
    ctx->pc = 0x2B63F0u;
label_2b63f0:
    // 0x2b63f0: 0xc0ad89e  jal         func_2B6278
    ctx->pc = 0x2B63F0u;
    SET_GPR_U32(ctx, 31, 0x2B63F8u);
    ctx->pc = 0x2B63F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B63F0u;
    // 0x2b63f4: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B6278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B6278u, 0x2B63F0u, 0x2B63F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B63F8u;
label_2b63f8:
    // 0x2b63f8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2B63F8u;
    {
        const bool branch_taken_0x2b63f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B63FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B63F8u;
        // 0x2b63fc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b63f8) {
            ctx->pc = 0x2B642Cu;
            goto label_2b642c;
        }
    }
    ctx->pc = 0x2B6400u;
label_2b6400:
    // 0x2b6400: 0xc0ad8ac  jal         func_2B62B0
    ctx->pc = 0x2B6400u;
    SET_GPR_U32(ctx, 31, 0x2B6408u);
    ctx->pc = 0x2B6404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B6400u;
    // 0x2b6404: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B62B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B62B0u, 0x2B6400u, 0x2B6408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B6408u;
label_2b6408:
    // 0x2b6408: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2B6408u;
    {
        const bool branch_taken_0x2b6408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B640Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6408u;
        // 0x2b640c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6408) {
            ctx->pc = 0x2B642Cu;
            goto label_2b642c;
        }
    }
    ctx->pc = 0x2B6410u;
label_2b6410:
    // 0x2b6410: 0xc0ad8be  jal         func_2B62F8
    ctx->pc = 0x2B6410u;
    SET_GPR_U32(ctx, 31, 0x2B6418u);
    ctx->pc = 0x2B62F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B62F8u, 0x2B6410u, 0x2B6418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B6418u;
label_2b6418:
    // 0x2b6418: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2B6418u;
    {
        const bool branch_taken_0x2b6418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B641Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6418u;
        // 0x2b641c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6418) {
            ctx->pc = 0x2B642Cu;
            goto label_2b642c;
        }
    }
    ctx->pc = 0x2B6420u;
label_2b6420:
    // 0x2b6420: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2B6420u;
    {
        const bool branch_taken_0x2b6420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B6424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6420u;
        // 0x2b6424: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6420) {
            ctx->pc = 0x2B642Cu;
            goto label_2b642c;
        }
    }
    ctx->pc = 0x2B6428u;
label_2b6428:
    // 0x2b6428: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2b6428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2b642c:
    // 0x2b642c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2b642cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b6430: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b6430u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b6434: 0x3e00008  jr          $ra
    ctx->pc = 0x2B6434u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B6438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6434u;
        // 0x2b6438: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B6434u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B643Cu;
    // 0x2b643c: 0x0  nop
    ctx->pc = 0x2b643cu;
    // NOP
}
