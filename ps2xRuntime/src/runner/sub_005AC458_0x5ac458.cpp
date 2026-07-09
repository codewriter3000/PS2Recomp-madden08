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

// Function: sub_005AC458
// Address: 0x5ac458 - 0x5ac5a0
void sub_005AC458_0x5ac458(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005AC458_0x5ac458");
#endif

    switch (ctx->pc) {
        case 0x5ac498u: goto label_5ac498;
        case 0x5ac4a4u: goto label_5ac4a4;
        case 0x5ac4e8u: goto label_5ac4e8;
        case 0x5ac4f0u: goto label_5ac4f0;
        case 0x5ac514u: goto label_5ac514;
        case 0x5ac51cu: goto label_5ac51c;
        case 0x5ac534u: goto label_5ac534;
        case 0x5ac55cu: goto label_5ac55c;
        case 0x5ac564u: goto label_5ac564;
        case 0x5ac56cu: goto label_5ac56c;
        default: break;
    }

    ctx->pc = 0x5ac458u;

    // 0x5ac458: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x5ac458u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x5ac45c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x5ac45cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x5ac460: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x5ac460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x5ac464: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5ac464u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ac468: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x5ac468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x5ac46c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x5ac46cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ac470: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x5ac470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x5ac474: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x5ac474u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ac478: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x5ac478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x5ac47c: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x5ac47cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x5ac480: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x5ac480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x5ac484: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x5ac484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x5ac488: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x5ac488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x5ac48c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5ac48cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5ac490: 0xc16a7b2  jal         func_5A9EC8
    ctx->pc = 0x5AC490u;
    SET_GPR_U32(ctx, 31, 0x5AC498u);
    ctx->pc = 0x5AC494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AC490u;
    // 0x5ac494: 0x321200ff  andi        $s2, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9EC8u, 0x5AC490u, 0x5AC498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AC498u;
label_5ac498:
    // 0x5ac498: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x5ac498u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ac49c: 0xc16a7b6  jal         func_5A9ED8
    ctx->pc = 0x5AC49Cu;
    SET_GPR_U32(ctx, 31, 0x5AC4A4u);
    ctx->pc = 0x5AC4A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AC49Cu;
    // 0x5ac4a0: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9ED8u, 0x5AC49Cu, 0x5AC4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AC4A4u;
label_5ac4a4:
    // 0x5ac4a4: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x5ac4a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x5ac4a8: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5ac4a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5ac4ac: 0x8c632828  lw          $v1, 0x2828($v1)
    ctx->pc = 0x5ac4acu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912828u));
    // 0x5ac4b0: 0x34422044  ori         $v0, $v0, 0x2044
    ctx->pc = 0x5ac4b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8260);
    // 0x5ac4b4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5ac4b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ac4b8: 0x2028018  mult        $s0, $s0, $v0
    ctx->pc = 0x5ac4b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x5ac4bc: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x5ac4bcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ac4c0: 0x26110004  addiu       $s1, $s0, 0x4
    ctx->pc = 0x5ac4c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x5ac4c4: 0x701021  addu        $v0, $v1, $s0
    ctx->pc = 0x5ac4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x5ac4c8: 0x71a821  addu        $s5, $v1, $s1
    ctx->pc = 0x5ac4c8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x5ac4cc: 0x8c53000c  lw          $s3, 0xC($v0)
    ctx->pc = 0x5ac4ccu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x5ac4d0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5ac4d0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ac4d4: 0x8ea7002c  lw          $a3, 0x2C($s5)
    ctx->pc = 0x5ac4d4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 44)));
    // 0x5ac4d8: 0x90660010  lbu         $a2, 0x10($v1)
    ctx->pc = 0x5ac4d8u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x5ac4dc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5ac4dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ac4e0: 0xc169c2e  jal         func_5A70B8
    ctx->pc = 0x5AC4E0u;
    SET_GPR_U32(ctx, 31, 0x5AC4E8u);
    ctx->pc = 0x5AC4E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AC4E0u;
    // 0x5ac4e4: 0x26b6002c  addiu       $s6, $s5, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 21), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A70B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A70B8u, 0x5AC4E0u, 0x5AC4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AC4E8u;
label_5ac4e8:
    // 0x5ac4e8: 0xc16a7bc  jal         func_5A9EF0
    ctx->pc = 0x5AC4E8u;
    SET_GPR_U32(ctx, 31, 0x5AC4F0u);
    ctx->pc = 0x5AC4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AC4E8u;
    // 0x5ac4ec: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9EF0u, 0x5AC4E8u, 0x5AC4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AC4F0u;
label_5ac4f0:
    // 0x5ac4f0: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x5ac4f0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x5ac4f4: 0x8ce72828  lw          $a3, 0x2828($a3)
    ctx->pc = 0x5ac4f4u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x912828u));
    // 0x5ac4f8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5ac4f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ac4fc: 0x8e851588  lw          $a1, 0x1588($s4)
    ctx->pc = 0x5ac4fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 5512)));
    // 0x5ac500: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x5ac500u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ac504: 0x8ec60004  lw          $a2, 0x4($s6)
    ctx->pc = 0x5ac504u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
    // 0x5ac508: 0xf13821  addu        $a3, $a3, $s1
    ctx->pc = 0x5ac508u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 17)));
    // 0x5ac50c: 0xc169c38  jal         func_5A70E0
    ctx->pc = 0x5AC50Cu;
    SET_GPR_U32(ctx, 31, 0x5AC514u);
    ctx->pc = 0x5AC510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AC50Cu;
    // 0x5ac510: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A70E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A70E0u, 0x5AC50Cu, 0x5AC514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AC514u;
label_5ac514:
    // 0x5ac514: 0xc16a7b6  jal         func_5A9ED8
    ctx->pc = 0x5AC514u;
    SET_GPR_U32(ctx, 31, 0x5AC51Cu);
    ctx->pc = 0x5AC518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AC514u;
    // 0x5ac518: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9ED8u, 0x5AC514u, 0x5AC51Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AC51Cu;
label_5ac51c:
    // 0x5ac51c: 0x12e00007  beqz        $s7, . + 4 + (0x7 << 2)
    ctx->pc = 0x5AC51Cu;
    {
        const bool branch_taken_0x5ac51c = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AC520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AC51Cu;
        // 0x5ac520: 0x2e0382d  daddu       $a3, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ac51c) {
            ctx->pc = 0x5AC53Cu;
            goto label_5ac53c;
        }
    }
    ctx->pc = 0x5AC524u;
    // 0x5ac524: 0x8ec60008  lw          $a2, 0x8($s6)
    ctx->pc = 0x5ac524u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
    // 0x5ac528: 0x8e851550  lw          $a1, 0x1550($s4)
    ctx->pc = 0x5ac528u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 5456)));
    // 0x5ac52c: 0xc1bcc96  jal         func_6F3258
    ctx->pc = 0x5AC52Cu;
    SET_GPR_U32(ctx, 31, 0x5AC534u);
    ctx->pc = 0x5AC530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AC52Cu;
    // 0x5ac530: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3258u, 0x5AC52Cu, 0x5AC534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AC534u;
label_5ac534:
    // 0x5ac534: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5AC534u;
    {
        const bool branch_taken_0x5ac534 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ac534) {
            ctx->pc = 0x5AC540u;
            goto label_5ac540;
        }
    }
    ctx->pc = 0x5AC53Cu;
label_5ac53c:
    // 0x5ac53c: 0x8e821554  lw          $v0, 0x1554($s4)
    ctx->pc = 0x5ac53cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 5460)));
label_5ac540:
    // 0x5ac540: 0x3c08ffff  lui         $t0, 0xFFFF
    ctx->pc = 0x5ac540u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)65535 << 16));
    // 0x5ac544: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x5ac544u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ac548: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x5ac548u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ac54c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5ac54cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ac550: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5ac550u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ac554: 0xc1bcc54  jal         func_6F3150
    ctx->pc = 0x5AC554u;
    SET_GPR_U32(ctx, 31, 0x5AC55Cu);
    ctx->pc = 0x5AC558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AC554u;
    // 0x5ac558: 0x3508ffff  ori         $t0, $t0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3150u, 0x5AC554u, 0x5AC55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AC55Cu;
label_5ac55c:
    // 0x5ac55c: 0xc16a7bc  jal         func_5A9EF0
    ctx->pc = 0x5AC55Cu;
    SET_GPR_U32(ctx, 31, 0x5AC564u);
    ctx->pc = 0x5AC560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AC55Cu;
    // 0x5ac560: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9EF0u, 0x5AC55Cu, 0x5AC564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AC564u;
label_5ac564:
    // 0x5ac564: 0xc16a7b6  jal         func_5A9ED8
    ctx->pc = 0x5AC564u;
    SET_GPR_U32(ctx, 31, 0x5AC56Cu);
    ctx->pc = 0x5AC568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AC564u;
    // 0x5ac568: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9ED8u, 0x5AC564u, 0x5AC56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AC56Cu;
label_5ac56c:
    // 0x5ac56c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x5ac56cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5ac570: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x5ac570u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5ac574: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x5ac574u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5ac578: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x5ac578u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5ac57c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x5ac57cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5ac580: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x5ac580u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5ac584: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x5ac584u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5ac588: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x5ac588u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5ac58c: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x5ac58cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5ac590: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5ac590u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5ac594: 0x3e00008  jr          $ra
    ctx->pc = 0x5AC594u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5AC598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AC594u;
        // 0x5ac598: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AC594u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5AC59Cu;
    // 0x5ac59c: 0x0  nop
    ctx->pc = 0x5ac59cu;
    // NOP
}
