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

// Function: FUN_007cf500
// Address: 0x7cf500 - 0x7cf670
void FUN_007cf500_0x7cf500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007cf500_0x7cf500");
#endif

    switch (ctx->pc) {
        case 0x7cf578u: goto label_7cf578;
        case 0x7cf5a4u: goto label_7cf5a4;
        case 0x7cf5bcu: goto label_7cf5bc;
        case 0x7cf5d0u: goto label_7cf5d0;
        default: break;
    }

    ctx->pc = 0x7cf500u;

    // 0x7cf500: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x7cf500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x7cf504: 0x24030700  addiu       $v1, $zero, 0x700
    ctx->pc = 0x7cf504u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1792));
    // 0x7cf508: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x7cf508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x7cf50c: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7cf50cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7cf510: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x7cf510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x7cf514: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7cf514u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cf518: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x7cf518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x7cf51c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7cf51cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cf520: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x7cf520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x7cf524: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x7cf524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x7cf528: 0x3c130096  lui         $s3, 0x96
    ctx->pc = 0x7cf528u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)150 << 16));
    // 0x7cf52c: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x7cf52cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x7cf530: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7cf530u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7cf534: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x7cf534u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cf538: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x7cf538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x7cf53c: 0x96150358  lhu         $s5, 0x358($s0)
    ctx->pc = 0x7cf53cu;
    SET_GPR_U32(ctx, 21, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 856)));
    // 0x7cf540: 0x8c448cb0  lw          $a0, -0x7350($v0)
    ctx->pc = 0x7cf540u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x958CB0u));
    // 0x7cf544: 0x2a31818  mult        $v1, $s5, $v1
    ctx->pc = 0x7cf544u;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7cf548: 0x839021  addu        $s2, $a0, $v1
    ctx->pc = 0x7cf548u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x7cf54c: 0x96420086  lhu         $v0, 0x86($s2)
    ctx->pc = 0x7cf54cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 134)));
    // 0x7cf550: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7cf550u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cf554: 0x2401ffff  addiu       $at, $zero, -0x1
    ctx->pc = 0x7cf554u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7cf558: 0x221021  addu        $v0, $at, $v0
    ctx->pc = 0x7cf558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 1), GPR_U32(ctx, 2)));
    // 0x7cf55c: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x7CF55Cu;
    {
        const bool branch_taken_0x7cf55c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CF560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CF55Cu;
        // 0x7cf560: 0x3054ffff  andi        $s4, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cf55c) {
            ctx->pc = 0x7CF598u;
            goto label_7cf598;
        }
    }
    ctx->pc = 0x7CF564u;
    // 0x7cf564: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x7cf564u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x7cf568: 0x1050000b  beq         $v0, $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x7CF568u;
    {
        const bool branch_taken_0x7cf568 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x7CF56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CF568u;
        // 0x7cf56c: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cf568) {
            ctx->pc = 0x7CF598u;
            goto label_7cf598;
        }
    }
    ctx->pc = 0x7CF570u;
    // 0x7cf570: 0x26440004  addiu       $a0, $s2, 0x4
    ctx->pc = 0x7cf570u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x7cf574: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x7cf574u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_7cf578:
    // 0x7cf578: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x7cf578u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x7cf57c: 0x225182b  sltu        $v1, $s1, $a1
    ctx->pc = 0x7cf57cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x7cf580: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7CF580u;
    {
        const bool branch_taken_0x7cf580 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CF584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CF580u;
        // 0x7cf584: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cf580) {
            ctx->pc = 0x7CF598u;
            goto label_7cf598;
        }
    }
    ctx->pc = 0x7CF588u;
    // 0x7cf588: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x7cf588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x7cf58c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7cf58cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7cf590: 0x1470fff9  bne         $v1, $s0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x7CF590u;
    {
        const bool branch_taken_0x7cf590 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        ctx->pc = 0x7CF594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CF590u;
        // 0x7cf594: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cf590) {
            ctx->pc = 0x7CF578u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7cf578;
        }
    }
    ctx->pc = 0x7CF598u;
label_7cf598:
    // 0x7cf598: 0xa20002b4  sb          $zero, 0x2B4($s0)
    ctx->pc = 0x7cf598u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 692), (uint8_t)GPR_U32(ctx, 0));
    // 0x7cf59c: 0xc1f3876  jal         func_7CE1D8
    ctx->pc = 0x7CF59Cu;
    SET_GPR_U32(ctx, 31, 0x7CF5A4u);
    ctx->pc = 0x7CF5A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CF59Cu;
    // 0x7cf5a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CE1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CE1D8u, 0x7CF59Cu, 0x7CF5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CF5A4u;
label_7cf5a4:
    // 0x7cf5a4: 0x26628c10  addiu       $v0, $s3, -0x73F0
    ctx->pc = 0x7cf5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294937616));
    // 0x7cf5a8: 0x90430064  lbu         $v1, 0x64($v0)
    ctx->pc = 0x7cf5a8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 100)));
    // 0x7cf5ac: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x7CF5ACu;
    {
        const bool branch_taken_0x7cf5ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7cf5ac) {
            ctx->pc = 0x7CF5F4u;
            goto label_7cf5f4;
        }
    }
    ctx->pc = 0x7CF5B4u;
    // 0x7cf5b4: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7CF5B4u;
    SET_GPR_U32(ctx, 31, 0x7CF5BCu);
    ctx->pc = 0x7CF5B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CF5B4u;
    // 0x7cf5b8: 0x8e0403c8  lw          $a0, 0x3C8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 968)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7CF5B4u, 0x7CF5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CF5BCu;
label_7cf5bc:
    // 0x7cf5bc: 0x8e0303c0  lw          $v1, 0x3C0($s0)
    ctx->pc = 0x7cf5bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 960)));
    // 0x7cf5c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7cf5c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cf5c4: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x7CF5C4u;
    {
        const bool branch_taken_0x7cf5c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CF5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CF5C4u;
        // 0x7cf5c8: 0xae0003c8  sw          $zero, 0x3C8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 968), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cf5c4) {
            ctx->pc = 0x7CF5F4u;
            goto label_7cf5f4;
        }
    }
    ctx->pc = 0x7CF5CCu;
    // 0x7cf5cc: 0x8e0403c4  lw          $a0, 0x3C4($s0)
    ctx->pc = 0x7cf5ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 964)));
label_7cf5d0:
    // 0x7cf5d0: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x7cf5d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x7cf5d4: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x7cf5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x7cf5d8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x7cf5d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x7cf5dc: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x7cf5dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x7cf5e0: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x7cf5e0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x7cf5e4: 0x8e0203c0  lw          $v0, 0x3C0($s0)
    ctx->pc = 0x7cf5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 960)));
    // 0x7cf5e8: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x7cf5e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7cf5ec: 0x5440fff8  bnel        $v0, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x7CF5ECu;
    {
        const bool branch_taken_0x7cf5ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7cf5ec) {
            ctx->pc = 0x7CF5F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CF5ECu;
            // 0x7cf5f0: 0x8e0403c4  lw          $a0, 0x3C4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 964)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CF5D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7cf5d0;
        }
    }
    ctx->pc = 0x7CF5F4u;
label_7cf5f4:
    // 0x7cf5f4: 0x12340008  beq         $s1, $s4, . + 4 + (0x8 << 2)
    ctx->pc = 0x7CF5F4u;
    {
        const bool branch_taken_0x7cf5f4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 20));
        ctx->pc = 0x7CF5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CF5F4u;
        // 0x7cf5f8: 0x26430004  addiu       $v1, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cf5f4) {
            ctx->pc = 0x7CF618u;
            goto label_7cf618;
        }
    }
    ctx->pc = 0x7CF5FCu;
    // 0x7cf5fc: 0x141080  sll         $v0, $s4, 2
    ctx->pc = 0x7cf5fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x7cf600: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x7cf600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7cf604: 0x112080  sll         $a0, $s1, 2
    ctx->pc = 0x7cf604u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x7cf608: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x7cf608u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7cf60c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x7cf60cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x7cf610: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x7cf610u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
    // 0x7cf614: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x7cf614u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
label_7cf618:
    // 0x7cf618: 0x24030700  addiu       $v1, $zero, 0x700
    ctx->pc = 0x7cf618u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1792));
    // 0x7cf61c: 0x8ec48cb0  lw          $a0, -0x7350($s6)
    ctx->pc = 0x7cf61cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4294937776)));
    // 0x7cf620: 0x2a31818  mult        $v1, $s5, $v1
    ctx->pc = 0x7cf620u;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7cf624: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x7cf624u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7cf628: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x7cf628u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7cf62c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x7cf62cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7cf630: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x7cf630u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7cf634: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x7cf634u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x7cf638: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x7cf638u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7cf63c: 0x94820086  lhu         $v0, 0x86($a0)
    ctx->pc = 0x7cf63cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 134)));
    // 0x7cf640: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x7cf640u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7cf644: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7cf644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x7cf648: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7cf648u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7cf64c: 0xa4820086  sh          $v0, 0x86($a0)
    ctx->pc = 0x7cf64cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 134), (uint16_t)GPR_U32(ctx, 2));
    // 0x7cf650: 0x8ec58cb0  lw          $a1, -0x7350($s6)
    ctx->pc = 0x7cf650u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4294937776)));
    // 0x7cf654: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x7cf654u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7cf658: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x7cf658u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x7cf65c: 0x94620084  lhu         $v0, 0x84($v1)
    ctx->pc = 0x7cf65cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 132)));
    // 0x7cf660: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7cf660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7cf664: 0xa4620084  sh          $v0, 0x84($v1)
    ctx->pc = 0x7cf664u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 132), (uint16_t)GPR_U32(ctx, 2));
    // 0x7cf668: 0x3e00008  jr          $ra
    ctx->pc = 0x7CF668u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CF66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CF668u;
        // 0x7cf66c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CF668u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CF670u;
}
