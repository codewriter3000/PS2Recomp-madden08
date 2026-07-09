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

// Function: FUN_002244e0
// Address: 0x2244e0 - 0x2247f0
void FUN_002244e0_0x2244e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002244e0_0x2244e0");
#endif

    switch (ctx->pc) {
        case 0x22452cu: goto label_22452c;
        case 0x22456cu: goto label_22456c;
        case 0x22457cu: goto label_22457c;
        case 0x2245acu: goto label_2245ac;
        case 0x2245d8u: goto label_2245d8;
        case 0x2245ecu: goto label_2245ec;
        case 0x22461cu: goto label_22461c;
        case 0x224630u: goto label_224630;
        case 0x224634u: goto label_224634;
        case 0x224648u: goto label_224648;
        case 0x224688u: goto label_224688;
        case 0x2246c4u: goto label_2246c4;
        case 0x2246e8u: goto label_2246e8;
        case 0x224714u: goto label_224714;
        case 0x224730u: goto label_224730;
        case 0x224780u: goto label_224780;
        case 0x224798u: goto label_224798;
        case 0x2247b8u: goto label_2247b8;
        default: break;
    }

    ctx->pc = 0x2244e0u;

    // 0x2244e0: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x2244e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x2244e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2244e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2244e8: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x2244e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x2244ec: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2244ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2244f0: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x2244f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x2244f4: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x2244f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2244f8: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x2244f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x2244fc: 0x24110090  addiu       $s1, $zero, 0x90
    ctx->pc = 0x2244fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x224500: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x224500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x224504: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x224504u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224508: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x224508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x22450c: 0x2413ffff  addiu       $s3, $zero, -0x1
    ctx->pc = 0x22450cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x224510: 0x7fbe0070  sq          $fp, 0x70($sp)
    ctx->pc = 0x224510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 30));
    // 0x224514: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x224514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x224518: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x224518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x22451c: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x22451cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x224520: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x224520u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x224524: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x224524u;
    SET_GPR_U32(ctx, 31, 0x22452Cu);
    ctx->pc = 0x224528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224524u;
    // 0x224528: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x224524u, 0x22452Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22452Cu;
label_22452c:
    // 0x22452c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x22452cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x224530: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x224530u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x224534: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x224534u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x224538: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x224538u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x22453c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x22453cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x224540: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x224540u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224544: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x224544u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x224548: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x224548u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22454c: 0xafa30044  sw          $v1, 0x44($sp)
    ctx->pc = 0x22454cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 3));
    // 0x224550: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x224550u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x224554: 0xafa7004c  sw          $a3, 0x4C($sp)
    ctx->pc = 0x224554u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 7));
    // 0x224558: 0xafa00050  sw          $zero, 0x50($sp)
    ctx->pc = 0x224558u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    // 0x22455c: 0xafa70048  sw          $a3, 0x48($sp)
    ctx->pc = 0x22455cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 7));
    // 0x224560: 0xafa00054  sw          $zero, 0x54($sp)
    ctx->pc = 0x224560u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
    // 0x224564: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x224564u;
    SET_GPR_U32(ctx, 31, 0x22456Cu);
    ctx->pc = 0x224568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224564u;
    // 0x224568: 0xa3a00040  sb          $zero, 0x40($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 64), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x224564u, 0x22456Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22456Cu;
label_22456c:
    // 0x22456c: 0x3c054d4c  lui         $a1, 0x4D4C
    ctx->pc = 0x22456cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19788 << 16));
    // 0x224570: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x224570u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224574: 0xc19bb5e  jal         func_66ED78
    ctx->pc = 0x224574u;
    SET_GPR_U32(ctx, 31, 0x22457Cu);
    ctx->pc = 0x224578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224574u;
    // 0x224578: 0x34a54750  ori         $a1, $a1, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ED78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ED78u, 0x224574u, 0x22457Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22457Cu;
label_22457c:
    // 0x22457c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x22457cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224580: 0x16110003  bne         $s0, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x224580u;
    {
        const bool branch_taken_0x224580 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        if (branch_taken_0x224580) {
            ctx->pc = 0x224590u;
            goto label_224590;
        }
    }
    ctx->pc = 0x224588u;
    // 0x224588: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x224588u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22458c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x22458cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_224590:
    // 0x224590: 0x16000077  bnez        $s0, . + 4 + (0x77 << 2)
    ctx->pc = 0x224590u;
    {
        const bool branch_taken_0x224590 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x224594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224590u;
        // 0x224594: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224590) {
            ctx->pc = 0x224770u;
            goto label_224770;
        }
    }
    ctx->pc = 0x224598u;
    // 0x224598: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x224598u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x22459c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22459cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2245a0: 0x24553ca8  addiu       $s5, $v0, 0x3CA8
    ctx->pc = 0x2245a0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 15528));
    // 0x2245a4: 0xc19bb5e  jal         func_66ED78
    ctx->pc = 0x2245A4u;
    SET_GPR_U32(ctx, 31, 0x2245ACu);
    ctx->pc = 0x2245A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2245A4u;
    // 0x2245a8: 0x8ea50008  lw          $a1, 0x8($s5) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ED78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ED78u, 0x2245A4u, 0x2245ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2245ACu;
label_2245ac:
    // 0x2245ac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2245acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2245b0: 0x16110003  bne         $s0, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2245B0u;
    {
        const bool branch_taken_0x2245b0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        ctx->pc = 0x2245B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2245B0u;
        // 0x2245b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2245b0) {
            ctx->pc = 0x2245C0u;
            goto label_2245c0;
        }
    }
    ctx->pc = 0x2245B8u;
    // 0x2245b8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2245b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2245bc: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x2245bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
label_2245c0:
    // 0x2245c0: 0x1600006b  bnez        $s0, . + 4 + (0x6B << 2)
    ctx->pc = 0x2245C0u;
    {
        const bool branch_taken_0x2245c0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2245C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2245C0u;
        // 0x2245c4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2245c0) {
            ctx->pc = 0x224770u;
            goto label_224770;
        }
    }
    ctx->pc = 0x2245C8u;
    // 0x2245c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2245c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2245cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2245ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2245d0: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x2245D0u;
    SET_GPR_U32(ctx, 31, 0x2245D8u);
    ctx->pc = 0x2245D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2245D0u;
    // 0x2245d4: 0x27a60044  addiu       $a2, $sp, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x2245D0u, 0x2245D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2245D8u;
label_2245d8:
    // 0x2245d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2245d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2245dc: 0x16000064  bnez        $s0, . + 4 + (0x64 << 2)
    ctx->pc = 0x2245DCu;
    {
        const bool branch_taken_0x2245dc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2245E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2245DCu;
        // 0x2245e0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2245dc) {
            ctx->pc = 0x224770u;
            goto label_224770;
        }
    }
    ctx->pc = 0x2245E4u;
    // 0x2245e4: 0xc0891fc  jal         func_2247F0
    ctx->pc = 0x2245E4u;
    SET_GPR_U32(ctx, 31, 0x2245ECu);
    ctx->pc = 0x2247F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2247F0u, 0x2245E4u, 0x2245ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2245ECu;
label_2245ec:
    // 0x2245ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2245ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2245f0: 0x1600005f  bnez        $s0, . + 4 + (0x5F << 2)
    ctx->pc = 0x2245F0u;
    {
        const bool branch_taken_0x2245f0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2245F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2245F0u;
        // 0x2245f4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2245f0) {
            ctx->pc = 0x224770u;
            goto label_224770;
        }
    }
    ctx->pc = 0x2245F8u;
    // 0x2245f8: 0x8ea70008  lw          $a3, 0x8($s5)
    ctx->pc = 0x2245f8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x2245fc: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2245fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x224600: 0x8fa90044  lw          $t1, 0x44($sp)
    ctx->pc = 0x224600u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x224604: 0x24a53a50  addiu       $a1, $a1, 0x3A50
    ctx->pc = 0x224604u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14928));
    // 0x224608: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x224608u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x22460c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x22460cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224610: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x224610u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x224614: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x224614u;
    SET_GPR_U32(ctx, 31, 0x22461Cu);
    ctx->pc = 0x224618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224614u;
    // 0x224618: 0x240a001f  addiu       $t2, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x224614u, 0x22461Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22461Cu;
label_22461c:
    // 0x22461c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x22461cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224620: 0x16000053  bnez        $s0, . + 4 + (0x53 << 2)
    ctx->pc = 0x224620u;
    {
        const bool branch_taken_0x224620 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x224624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224620u;
        // 0x224624: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224620) {
            ctx->pc = 0x224770u;
            goto label_224770;
        }
    }
    ctx->pc = 0x224628u;
    // 0x224628: 0x2417ffff  addiu       $s7, $zero, -0x1
    ctx->pc = 0x224628u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x22462c: 0x3c160014  lui         $s6, 0x14
    ctx->pc = 0x22462cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)20 << 16));
label_224630:
    // 0x224630: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x224630u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_224634:
    // 0x224634: 0x26c53ac0  addiu       $a1, $s6, 0x3AC0
    ctx->pc = 0x224634u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 15040));
    // 0x224638: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x224638u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22463c: 0x27a70048  addiu       $a3, $sp, 0x48
    ctx->pc = 0x22463cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x224640: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x224640u;
    SET_GPR_U32(ctx, 31, 0x224648u);
    ctx->pc = 0x224644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224640u;
    // 0x224644: 0x27a8004c  addiu       $t0, $sp, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x224640u, 0x224648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224648u;
label_224648:
    // 0x224648: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x224648u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22464c: 0x16000047  bnez        $s0, . + 4 + (0x47 << 2)
    ctx->pc = 0x22464Cu;
    {
        const bool branch_taken_0x22464c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x224650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22464Cu;
        // 0x224650: 0x8fa2004c  lw          $v0, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22464c) {
            ctx->pc = 0x22476Cu;
            goto label_22476c;
        }
    }
    ctx->pc = 0x224654u;
    // 0x224654: 0x3c150014  lui         $s5, 0x14
    ctx->pc = 0x224654u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)20 << 16));
    // 0x224658: 0x1053002f  beq         $v0, $s3, . + 4 + (0x2F << 2)
    ctx->pc = 0x224658u;
    {
        const bool branch_taken_0x224658 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x22465Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224658u;
        // 0x22465c: 0x27b10050  addiu       $s1, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224658) {
            ctx->pc = 0x224718u;
            goto label_224718;
        }
    }
    ctx->pc = 0x224660u;
    // 0x224660: 0x1277002d  beq         $s3, $s7, . + 4 + (0x2D << 2)
    ctx->pc = 0x224660u;
    {
        const bool branch_taken_0x224660 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 23));
        ctx->pc = 0x224664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224660u;
        // 0x224664: 0x212102b  sltu        $v0, $s0, $s2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x224660) {
            ctx->pc = 0x224718u;
            goto label_224718;
        }
    }
    ctx->pc = 0x224668u;
    // 0x224668: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x224668u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22466c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x22466cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x224670: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x224670u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x224674: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x224674u;
    {
        const bool branch_taken_0x224674 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x224678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224674u;
        // 0x224678: 0x27a60040  addiu       $a2, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224674) {
            ctx->pc = 0x2246B0u;
            goto label_2246b0;
        }
    }
    ctx->pc = 0x22467Cu;
    // 0x22467c: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x22467cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x224680: 0x26840004  addiu       $a0, $s4, 0x4
    ctx->pc = 0x224680u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x224684: 0x0  nop
    ctx->pc = 0x224684u;
    // NOP
label_224688:
    // 0x224688: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x224688u;
    {
        const bool branch_taken_0x224688 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x22468Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224688u;
        // 0x22468c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224688) {
            ctx->pc = 0x22469Cu;
            goto label_22469c;
        }
    }
    ctx->pc = 0x224690u;
    // 0x224690: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x224690u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x224694: 0x100182d  daddu       $v1, $t0, $zero
    ctx->pc = 0x224694u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224698: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x224698u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_22469c:
    // 0x22469c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x22469cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x2246a0: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x2246a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2246a4: 0xf2102b  sltu        $v0, $a3, $s2
    ctx->pc = 0x2246a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x2246a8: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x2246A8u;
    {
        const bool branch_taken_0x2246a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2246ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2246A8u;
        // 0x2246ac: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2246a8) {
            ctx->pc = 0x224688u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_224688;
        }
    }
    ctx->pc = 0x2246B0u;
label_2246b0:
    // 0x2246b0: 0x24a53af0  addiu       $a1, $a1, 0x3AF0
    ctx->pc = 0x2246b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15088));
    // 0x2246b4: 0xa3a00040  sb          $zero, 0x40($sp)
    ctx->pc = 0x2246b4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 64), (uint8_t)GPR_U32(ctx, 0));
    // 0x2246b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2246b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2246bc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2246BCu;
    SET_GPR_U32(ctx, 31, 0x2246C4u);
    ctx->pc = 0x2246C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2246BCu;
    // 0x2246c0: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2246BCu, 0x2246C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2246C4u;
label_2246c4:
    // 0x2246c4: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x2246c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2246c8: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2246C8u;
    {
        const bool branch_taken_0x2246c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2246CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2246C8u;
        // 0x2246cc: 0x93a20040  lbu         $v0, 0x40($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2246c8) {
            ctx->pc = 0x2246F0u;
            goto label_2246f0;
        }
    }
    ctx->pc = 0x2246D0u;
    // 0x2246d0: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2246D0u;
    {
        const bool branch_taken_0x2246d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2246D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2246D0u;
        // 0x2246d4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2246d0) {
            ctx->pc = 0x2246F0u;
            goto label_2246f0;
        }
    }
    ctx->pc = 0x2246D8u;
    // 0x2246d8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2246d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2246dc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2246dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2246e0: 0xc08905c  jal         func_224170
    ctx->pc = 0x2246E0u;
    SET_GPR_U32(ctx, 31, 0x2246E8u);
    ctx->pc = 0x2246E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2246E0u;
    // 0x2246e4: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x224170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x224170u, 0x2246E0u, 0x2246E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2246E8u;
label_2246e8:
    // 0x2246e8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2246E8u;
    {
        const bool branch_taken_0x2246e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2246ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2246E8u;
        // 0x2246ec: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2246e8) {
            ctx->pc = 0x224718u;
            goto label_224718;
        }
    }
    ctx->pc = 0x2246F0u;
label_2246f0:
    // 0x2246f0: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x2246F0u;
    {
        const bool branch_taken_0x2246f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2246f0) {
            ctx->pc = 0x2246F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2246F0u;
            // 0x2246f4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x224718u;
            goto label_224718;
        }
    }
    ctx->pc = 0x2246F8u;
    // 0x2246f8: 0x56000007  bnel        $s0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x2246F8u;
    {
        const bool branch_taken_0x2246f8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2246f8) {
            ctx->pc = 0x2246FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2246F8u;
            // 0x2246fc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x224718u;
            goto label_224718;
        }
    }
    ctx->pc = 0x224700u;
    // 0x224700: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x224700u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224704: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x224704u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224708: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x224708u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22470c: 0xc08905c  jal         func_224170
    ctx->pc = 0x22470Cu;
    SET_GPR_U32(ctx, 31, 0x224714u);
    ctx->pc = 0x224710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22470Cu;
    // 0x224710: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x224170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x224170u, 0x22470Cu, 0x224714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224714u;
label_224714:
    // 0x224714: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x224714u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_224718:
    // 0x224718: 0x8fa80048  lw          $t0, 0x48($sp)
    ctx->pc = 0x224718u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x22471c: 0x26a53b28  addiu       $a1, $s5, 0x3B28
    ctx->pc = 0x22471cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 15144));
    // 0x224720: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x224720u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224724: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x224724u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224728: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x224728u;
    SET_GPR_U32(ctx, 31, 0x224730u);
    ctx->pc = 0x22472Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224728u;
    // 0x22472c: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x224728u, 0x224730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224730u;
label_224730:
    // 0x224730: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x224730u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224734: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x224734u;
    {
        const bool branch_taken_0x224734 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x224738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224734u;
        // 0x224738: 0x2e420003  sltiu       $v0, $s2, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x224734) {
            ctx->pc = 0x22476Cu;
            goto label_22476c;
        }
    }
    ctx->pc = 0x22473Cu;
    // 0x22473c: 0x1040ffbd  beqz        $v0, . + 4 + (-0x43 << 2)
    ctx->pc = 0x22473Cu;
    {
        const bool branch_taken_0x22473c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x224740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22473Cu;
        // 0x224740: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22473c) {
            ctx->pc = 0x224634u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_224634;
        }
    }
    ctx->pc = 0x224744u;
    // 0x224744: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x224744u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x224748: 0x1218c0  sll         $v1, $s2, 3
    ctx->pc = 0x224748u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
    // 0x22474c: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x22474cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x224750: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x224750u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x224754: 0x4202b  sltu        $a0, $zero, $a0
    ctx->pc = 0x224754u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x224758: 0xa0640004  sb          $a0, 0x4($v1)
    ctx->pc = 0x224758u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4), (uint8_t)GPR_U32(ctx, 4));
    // 0x22475c: 0x8fa20048  lw          $v0, 0x48($sp)
    ctx->pc = 0x22475cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x224760: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x224760u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x224764: 0x1000ffb2  b           . + 4 + (-0x4E << 2)
    ctx->pc = 0x224764u;
    {
        const bool branch_taken_0x224764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x224768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224764u;
        // 0x224768: 0x8fb3004c  lw          $s3, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224764) {
            ctx->pc = 0x224630u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_224630;
        }
    }
    ctx->pc = 0x22476Cu;
label_22476c:
    // 0x22476c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x22476cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_224770:
    // 0x224770: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x224770u;
    {
        const bool branch_taken_0x224770 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x224770) {
            ctx->pc = 0x224780u;
            goto label_224780;
        }
    }
    ctx->pc = 0x224778u;
    // 0x224778: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x224778u;
    SET_GPR_U32(ctx, 31, 0x224780u);
    ctx->pc = 0x22477Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224778u;
    // 0x22477c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x224778u, 0x224780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224780u;
label_224780:
    // 0x224780: 0x17c00007  bnez        $fp, . + 4 + (0x7 << 2)
    ctx->pc = 0x224780u;
    {
        const bool branch_taken_0x224780 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        ctx->pc = 0x224784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224780u;
        // 0x224784: 0x8fa20054  lw          $v0, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224780) {
            ctx->pc = 0x2247A0u;
            goto label_2247a0;
        }
    }
    ctx->pc = 0x224788u;
    // 0x224788: 0x3c054d4c  lui         $a1, 0x4D4C
    ctx->pc = 0x224788u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19788 << 16));
    // 0x22478c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22478cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224790: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x224790u;
    SET_GPR_U32(ctx, 31, 0x224798u);
    ctx->pc = 0x224794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224790u;
    // 0x224794: 0x34a54750  ori         $a1, $a1, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x224790u, 0x224798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224798u;
label_224798:
    // 0x224798: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x224798u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22479c: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x22479cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_2247a0:
    // 0x2247a0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2247A0u;
    {
        const bool branch_taken_0x2247a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2247A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2247A0u;
        // 0x2247a4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2247a0) {
            ctx->pc = 0x2247C0u;
            goto label_2247c0;
        }
    }
    ctx->pc = 0x2247A8u;
    // 0x2247a8: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x2247a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x2247ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2247acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2247b0: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x2247B0u;
    SET_GPR_U32(ctx, 31, 0x2247B8u);
    ctx->pc = 0x2247B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2247B0u;
    // 0x2247b4: 0x8c453cb0  lw          $a1, 0x3CB0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 15536)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x2247B0u, 0x2247B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2247B8u;
label_2247b8:
    // 0x2247b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2247b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2247bc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2247bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2247c0:
    // 0x2247c0: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x2247c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2247c4: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x2247c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2247c8: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x2247c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2247cc: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x2247ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2247d0: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x2247d0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2247d4: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x2247d4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2247d8: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x2247d8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2247dc: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x2247dcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2247e0: 0x7bbe0070  lq          $fp, 0x70($sp)
    ctx->pc = 0x2247e0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2247e4: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x2247e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2247e8: 0x3e00008  jr          $ra
    ctx->pc = 0x2247E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2247ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2247E8u;
        // 0x2247ec: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2247E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2247F0u;
}
