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

// Function: FUN_006a1400
// Address: 0x6a1400 - 0x6a1538
void FUN_006a1400_0x6a1400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a1400_0x6a1400");
#endif

    switch (ctx->pc) {
        case 0x6a1468u: goto label_6a1468;
        case 0x6a1478u: goto label_6a1478;
        case 0x6a14a0u: goto label_6a14a0;
        case 0x6a14b0u: goto label_6a14b0;
        case 0x6a14ccu: goto label_6a14cc;
        case 0x6a14e4u: goto label_6a14e4;
        case 0x6a1504u: goto label_6a1504;
        default: break;
    }

    ctx->pc = 0x6a1400u;

    // 0x6a1400: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x6a1400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x6a1404: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x6a1404u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x6a1408: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x6a1408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x6a140c: 0x42403  sra         $a0, $a0, 16
    ctx->pc = 0x6a140cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
    // 0x6a1410: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x6a1410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x6a1414: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6a1414u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1418: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x6a1418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x6a141c: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x6a141cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1420: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x6a1420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x6a1424: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x6a1424u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1428: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x6a1428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x6a142c: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x6a142cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1430: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x6a1430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x6a1434: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x6a1434u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1438: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x6a1438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x6a143c: 0x140b82d  daddu       $s7, $t2, $zero
    ctx->pc = 0x6a143cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1440: 0x160f02d  daddu       $fp, $t3, $zero
    ctx->pc = 0x6a1440u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1444: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x6a1444u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x6a1448: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x6a1448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x6a144c: 0x3c0482d  daddu       $t1, $fp, $zero
    ctx->pc = 0x6a144cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1450: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6a1450u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6a1454: 0x3a0502d  daddu       $t2, $sp, $zero
    ctx->pc = 0x6a1454u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1458: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x6a1458u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x6a145c: 0x2e0402d  daddu       $t0, $s7, $zero
    ctx->pc = 0x6a145cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1460: 0xc1f2ade  jal         func_7CAB78
    ctx->pc = 0x6A1460u;
    SET_GPR_U32(ctx, 31, 0x6A1468u);
    ctx->pc = 0x6A1464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A1460u;
    // 0x6a1464: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAB78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAB78u, 0x6A1460u, 0x6A1468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1468u;
label_6a1468:
    // 0x6a1468: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x6a1468u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x6a146c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6a146cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1470: 0xc1c1fb2  jal         func_707EC8
    ctx->pc = 0x6A1470u;
    SET_GPR_U32(ctx, 31, 0x6A1478u);
    ctx->pc = 0x6A1474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A1470u;
    // 0x6a1474: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x707EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x707EC8u, 0x6A1470u, 0x6A1478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1478u;
label_6a1478:
    // 0x6a1478: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x6a1478u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a147c: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x6a147cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6a1480: 0x14510014  bne         $v0, $s1, . + 4 + (0x14 << 2)
    ctx->pc = 0x6A1480u;
    {
        const bool branch_taken_0x6a1480 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x6A1484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A1480u;
        // 0x6a1484: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a1480) {
            ctx->pc = 0x6A14D4u;
            goto label_6a14d4;
        }
    }
    ctx->pc = 0x6A1488u;
    // 0x6a1488: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x6a1488u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x6a148c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x6a148cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1490: 0x26108aa0  addiu       $s0, $s0, -0x7560
    ctx->pc = 0x6a1490u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294937248));
    // 0x6a1494: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x6a1494u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1498: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6A1498u;
    SET_GPR_U32(ctx, 31, 0x6A14A0u);
    ctx->pc = 0x6A149Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A1498u;
    // 0x6a149c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6A1498u, 0x6A14A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A14A0u;
label_6a14a0:
    // 0x6a14a0: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x6a14a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a14a4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6a14a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a14a8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6A14A8u;
    SET_GPR_U32(ctx, 31, 0x6A14B0u);
    ctx->pc = 0x6A14ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A14A8u;
    // 0x6a14ac: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6A14A8u, 0x6A14B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A14B0u;
label_6a14b0:
    // 0x6a14b0: 0x3c08008e  lui         $t0, 0x8E
    ctx->pc = 0x6a14b0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)142 << 16));
    // 0x6a14b4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6a14b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a14b8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6a14b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a14bc: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x6a14bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a14c0: 0x25080768  addiu       $t0, $t0, 0x768
    ctx->pc = 0x6a14c0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1896));
    // 0x6a14c4: 0xc1d2724  jal         func_749C90
    ctx->pc = 0x6A14C4u;
    SET_GPR_U32(ctx, 31, 0x6A14CCu);
    ctx->pc = 0x6A14C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A14C4u;
    // 0x6a14c8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749C90u, 0x6A14C4u, 0x6A14CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A14CCu;
label_6a14cc:
    // 0x6a14cc: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x6A14CCu;
    {
        const bool branch_taken_0x6a14cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A14D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A14CCu;
        // 0x6a14d0: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a14cc) {
            ctx->pc = 0x6A1508u;
            goto label_6a1508;
        }
    }
    ctx->pc = 0x6A14D4u;
label_6a14d4:
    // 0x6a14d4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6A14D4u;
    {
        const bool branch_taken_0x6a14d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A14D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A14D4u;
        // 0x6a14d8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a14d4) {
            ctx->pc = 0x6A14ECu;
            goto label_6a14ec;
        }
    }
    ctx->pc = 0x6A14DCu;
    // 0x6a14dc: 0xc1d2786  jal         func_749E18
    ctx->pc = 0x6A14DCu;
    SET_GPR_U32(ctx, 31, 0x6A14E4u);
    ctx->pc = 0x6A14E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A14DCu;
    // 0x6a14e0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749E18u, 0x6A14DCu, 0x6A14E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A14E4u;
label_6a14e4:
    // 0x6a14e4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6A14E4u;
    {
        const bool branch_taken_0x6a14e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A14E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A14E4u;
        // 0x6a14e8: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a14e4) {
            ctx->pc = 0x6A1508u;
            goto label_6a1508;
        }
    }
    ctx->pc = 0x6A14ECu;
label_6a14ec:
    // 0x6a14ec: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6a14ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a14f0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6a14f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a14f4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x6a14f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a14f8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6a14f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a14fc: 0xc1d2724  jal         func_749C90
    ctx->pc = 0x6A14FCu;
    SET_GPR_U32(ctx, 31, 0x6A1504u);
    ctx->pc = 0x6A1500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A14FCu;
    // 0x6a1500: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749C90u, 0x6A14FCu, 0x6A1504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1504u;
label_6a1504:
    // 0x6a1504: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x6a1504u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_6a1508:
    // 0x6a1508: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x6a1508u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6a150c: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x6a150cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6a1510: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x6a1510u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6a1514: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x6a1514u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6a1518: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x6a1518u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6a151c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x6a151cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6a1520: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x6a1520u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6a1524: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x6a1524u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6a1528: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x6a1528u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6a152c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6a152cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a1530: 0x3e00008  jr          $ra
    ctx->pc = 0x6A1530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A1534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A1530u;
        // 0x6a1534: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A1530u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A1538u;
}
