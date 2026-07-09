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

// Function: sub_004A6320
// Address: 0x4a6320 - 0x4a6490
void sub_004A6320_0x4a6320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004A6320_0x4a6320");
#endif

    switch (ctx->pc) {
        case 0x4a6374u: goto label_4a6374;
        case 0x4a63bcu: goto label_4a63bc;
        case 0x4a63e4u: goto label_4a63e4;
        case 0x4a640cu: goto label_4a640c;
        case 0x4a6434u: goto label_4a6434;
        default: break;
    }

    ctx->pc = 0x4a6320u;

    // 0x4a6320: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4a6320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4a6324: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x4a6324u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x4a6328: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4a6328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4a632c: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x4a632cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x4a6330: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4a6330u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a6334: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4a6334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4a6338: 0x2063018  mult        $a2, $s0, $a2
    ctx->pc = 0x4a6338u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x4a633c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x4a633cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x4a6340: 0x8c842704  lw          $a0, 0x2704($a0)
    ctx->pc = 0x4a6340u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912704u));
    // 0x4a6344: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4a6344u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4a6348: 0x24516270  addiu       $s1, $v0, 0x6270
    ctx->pc = 0x4a6348u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 25200));
    // 0x4a634c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a634cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a6350: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4a6350u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a6354: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x4a6354u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x4a6358: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x4a6358u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x4a635c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x4a635cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x4a6360: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x4a6360u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4a6364: 0x10400042  beqz        $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x4A6364u;
    {
        const bool branch_taken_0x4a6364 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A6368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A6364u;
        // 0x4a6368: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a6364) {
            ctx->pc = 0x4A6470u;
            goto label_4a6470;
        }
    }
    ctx->pc = 0x4A636Cu;
    // 0x4a636c: 0xc129814  jal         func_4A6050
    ctx->pc = 0x4A636Cu;
    SET_GPR_U32(ctx, 31, 0x4A6374u);
    ctx->pc = 0x4A6370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A636Cu;
    // 0x4a6370: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6050u, 0x4A636Cu, 0x4A6374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A6374u;
label_4a6374:
    // 0x4a6374: 0x94450002  lhu         $a1, 0x2($v0)
    ctx->pc = 0x4a6374u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x4a6378: 0x2e02000c  sltiu       $v0, $s0, 0xC
    ctx->pc = 0x4a6378u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x4a637c: 0x1040003c  beqz        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x4A637Cu;
    {
        const bool branch_taken_0x4a637c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A6380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A637Cu;
        // 0x4a6380: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a637c) {
            ctx->pc = 0x4A6470u;
            goto label_4a6470;
        }
    }
    ctx->pc = 0x4A6384u;
    // 0x4a6384: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x4a6384u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x4a6388: 0x2442f430  addiu       $v0, $v0, -0xBD0
    ctx->pc = 0x4a6388u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964272));
    // 0x4a638c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4a638cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4a6390: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4a6390u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4a6394: 0x800008  jr          $a0
    ctx->pc = 0x4A6394u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4A639Cu: goto label_4a639c;
            case 0x4A63C4u: goto label_4a63c4;
            case 0x4A63ECu: goto label_4a63ec;
            case 0x4A6414u: goto label_4a6414;
            case 0x4A6444u: goto label_4a6444;
            case 0x4A646Cu: goto label_4a646c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A6394u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4A639Cu;
label_4a639c:
    // 0x4a639c: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x4a639cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x4a63a0: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x4a63a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x4a63a4: 0x8c632704  lw          $v1, 0x2704($v1)
    ctx->pc = 0x4a63a4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912704u));
    // 0x4a63a8: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x4a63a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4a63ac: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x4a63acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a63b0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4a63b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4a63b4: 0xc12fa9c  jal         func_4BEA70
    ctx->pc = 0x4A63B4u;
    SET_GPR_U32(ctx, 31, 0x4A63BCu);
    ctx->pc = 0x4A63B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A63B4u;
    // 0x4a63b8: 0x8c700008  lw          $s0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BEA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BEA70u, 0x4A63B4u, 0x4A63BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A63BCu;
label_4a63bc:
    // 0x4a63bc: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x4A63BCu;
    {
        const bool branch_taken_0x4a63bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A63C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A63BCu;
        // 0x4a63c0: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a63bc) {
            ctx->pc = 0x4A6438u;
            goto label_4a6438;
        }
    }
    ctx->pc = 0x4A63C4u;
label_4a63c4:
    // 0x4a63c4: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x4a63c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x4a63c8: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x4a63c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x4a63cc: 0x8c632704  lw          $v1, 0x2704($v1)
    ctx->pc = 0x4a63ccu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912704u));
    // 0x4a63d0: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x4a63d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4a63d4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x4a63d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a63d8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4a63d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4a63dc: 0xc156de4  jal         func_55B790
    ctx->pc = 0x4A63DCu;
    SET_GPR_U32(ctx, 31, 0x4A63E4u);
    ctx->pc = 0x4A63E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A63DCu;
    // 0x4a63e0: 0x8c700008  lw          $s0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55B790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55B790u, 0x4A63DCu, 0x4A63E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A63E4u;
label_4a63e4:
    // 0x4a63e4: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x4A63E4u;
    {
        const bool branch_taken_0x4a63e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A63E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A63E4u;
        // 0x4a63e8: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a63e4) {
            ctx->pc = 0x4A6438u;
            goto label_4a6438;
        }
    }
    ctx->pc = 0x4A63ECu;
label_4a63ec:
    // 0x4a63ec: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x4a63ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x4a63f0: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x4a63f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x4a63f4: 0x8c632704  lw          $v1, 0x2704($v1)
    ctx->pc = 0x4a63f4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912704u));
    // 0x4a63f8: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x4a63f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4a63fc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x4a63fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a6400: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4a6400u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4a6404: 0xc145ca8  jal         func_5172A0
    ctx->pc = 0x4A6404u;
    SET_GPR_U32(ctx, 31, 0x4A640Cu);
    ctx->pc = 0x4A6408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A6404u;
    // 0x4a6408: 0x8c700008  lw          $s0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5172A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5172A0u, 0x4A6404u, 0x4A640Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A640Cu;
label_4a640c:
    // 0x4a640c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4A640Cu;
    {
        const bool branch_taken_0x4a640c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A6410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A640Cu;
        // 0x4a6410: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a640c) {
            ctx->pc = 0x4A6438u;
            goto label_4a6438;
        }
    }
    ctx->pc = 0x4A6414u;
label_4a6414:
    // 0x4a6414: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x4a6414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x4a6418: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x4a6418u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x4a641c: 0x8c632704  lw          $v1, 0x2704($v1)
    ctx->pc = 0x4a641cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912704u));
    // 0x4a6420: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x4a6420u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4a6424: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x4a6424u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a6428: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4a6428u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4a642c: 0xc1b6c30  jal         func_6DB0C0
    ctx->pc = 0x4A642Cu;
    SET_GPR_U32(ctx, 31, 0x4A6434u);
    ctx->pc = 0x4A6430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A642Cu;
    // 0x4a6430: 0x8c700008  lw          $s0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DB0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DB0C0u, 0x4A642Cu, 0x4A6434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A6434u;
label_4a6434:
    // 0x4a6434: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x4a6434u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_4a6438:
    // 0x4a6438: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x4a6438u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x4a643c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x4A643Cu;
    {
        const bool branch_taken_0x4a643c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A6440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A643Cu;
        // 0x4a6440: 0x8e110004  lw          $s1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a643c) {
            ctx->pc = 0x4A6470u;
            goto label_4a6470;
        }
    }
    ctx->pc = 0x4A6444u;
label_4a6444:
    // 0x4a6444: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x4a6444u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x4a6448: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x4a6448u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x4a644c: 0x8c842704  lw          $a0, 0x2704($a0)
    ctx->pc = 0x4a644cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912704u));
    // 0x4a6450: 0x2031818  mult        $v1, $s0, $v1
    ctx->pc = 0x4a6450u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4a6454: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x4a6454u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x4a6458: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x4a6458u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x4a645c: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x4a645cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x4a6460: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x4a6460u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x4a6464: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4A6464u;
    {
        const bool branch_taken_0x4a6464 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A6468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A6464u;
        // 0x4a6468: 0x8c510004  lw          $s1, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a6464) {
            ctx->pc = 0x4A6470u;
            goto label_4a6470;
        }
    }
    ctx->pc = 0x4A646Cu;
label_4a646c:
    // 0x4a646c: 0x26516270  addiu       $s1, $s2, 0x6270
    ctx->pc = 0x4a646cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 25200));
label_4a6470:
    // 0x4a6470: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x4a6470u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a6474: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4a6474u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4a6478: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4a6478u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a647c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4a647cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a6480: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a6480u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a6484: 0x3e00008  jr          $ra
    ctx->pc = 0x4A6484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A6488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A6484u;
        // 0x4a6488: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A6484u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A648Cu;
    // 0x4a648c: 0x0  nop
    ctx->pc = 0x4a648cu;
    // NOP
}
