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

// Function: sub_00200428
// Address: 0x200428 - 0x200560
void sub_00200428_0x200428(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00200428_0x200428");
#endif

    switch (ctx->pc) {
        case 0x200458u: goto label_200458;
        case 0x200488u: goto label_200488;
        case 0x200498u: goto label_200498;
        case 0x2004a8u: goto label_2004a8;
        case 0x200500u: goto label_200500;
        case 0x200518u: goto label_200518;
        default: break;
    }

    ctx->pc = 0x200428u;

    // 0x200428: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x200428u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x20042c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x20042cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200430: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x200430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x200434: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x200434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x200438: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x200438u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20043c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x20043cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200440: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x200440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x200444: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x200444u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200448: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x200448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x20044c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x20044cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x200450: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x200450u;
    SET_GPR_U32(ctx, 31, 0x200458u);
    ctx->pc = 0x200454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200450u;
    // 0x200454: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x200450u, 0x200458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200458u;
label_200458:
    // 0x200458: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x200458u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20045c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x20045cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x200460: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x200460u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x200464: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x200464u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x200468: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x200468u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20046c: 0x24a54370  addiu       $a1, $a1, 0x4370
    ctx->pc = 0x20046cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17264));
    // 0x200470: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x200470u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x200474: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x200474u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x200478: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x200478u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x20047c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x20047cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200480: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x200480u;
    SET_GPR_U32(ctx, 31, 0x200488u);
    ctx->pc = 0x200484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200480u;
    // 0x200484: 0x27a70020  addiu       $a3, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x200480u, 0x200488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200488u;
label_200488:
    // 0x200488: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x200488u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20048c: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x20048Cu;
    {
        const bool branch_taken_0x20048c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x200490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20048Cu;
        // 0x200490: 0x3c110011  lui         $s1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20048c) {
            ctx->pc = 0x2004BCu;
            goto label_2004bc;
        }
    }
    ctx->pc = 0x200494u;
    // 0x200494: 0x0  nop
    ctx->pc = 0x200494u;
    // NOP
label_200498:
    // 0x200498: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x200498u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20049c: 0x26255d50  addiu       $a1, $s1, 0x5D50
    ctx->pc = 0x20049cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 23888));
    // 0x2004a0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2004A0u;
    SET_GPR_U32(ctx, 31, 0x2004A8u);
    ctx->pc = 0x2004A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2004A0u;
    // 0x2004a4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2004A0u, 0x2004A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2004A8u;
label_2004a8:
    // 0x2004a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2004a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2004ac: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2004ACu;
    {
        const bool branch_taken_0x2004ac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2004B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2004ACu;
        // 0x2004b0: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2004ac) {
            ctx->pc = 0x2004BCu;
            goto label_2004bc;
        }
    }
    ctx->pc = 0x2004B4u;
    // 0x2004b4: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x2004B4u;
    {
        const bool branch_taken_0x2004b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2004B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2004B4u;
        // 0x2004b8: 0x2429021  addu        $s2, $s2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2004b4) {
            ctx->pc = 0x200498u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_200498;
        }
    }
    ctx->pc = 0x2004BCu;
label_2004bc:
    // 0x2004bc: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2004BCu;
    {
        const bool branch_taken_0x2004bc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2004C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2004BCu;
        // 0x2004c0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2004bc) {
            ctx->pc = 0x2004E0u;
            goto label_2004e0;
        }
    }
    ctx->pc = 0x2004C4u;
    // 0x2004c4: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2004c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2004c8: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2004C8u;
    {
        const bool branch_taken_0x2004c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2004CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2004C8u;
        // 0x2004cc: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2004c8) {
            ctx->pc = 0x2004E0u;
            goto label_2004e0;
        }
    }
    ctx->pc = 0x2004D0u;
    // 0x2004d0: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2004D0u;
    {
        const bool branch_taken_0x2004d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2004D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2004D0u;
        // 0x2004d4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2004d0) {
            ctx->pc = 0x2004E0u;
            goto label_2004e0;
        }
    }
    ctx->pc = 0x2004D8u;
    // 0x2004d8: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2004D8u;
    {
        const bool branch_taken_0x2004d8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x2004DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2004D8u;
        // 0x2004dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2004d8) {
            ctx->pc = 0x2004E8u;
            goto label_2004e8;
        }
    }
    ctx->pc = 0x2004E0u;
label_2004e0:
    // 0x2004e0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2004e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2004e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2004e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2004e8:
    // 0x2004e8: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2004E8u;
    {
        const bool branch_taken_0x2004e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2004ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2004E8u;
        // 0x2004ec: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2004e8) {
            ctx->pc = 0x200508u;
            goto label_200508;
        }
    }
    ctx->pc = 0x2004F0u;
    // 0x2004f0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2004F0u;
    {
        const bool branch_taken_0x2004f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2004F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2004F0u;
        // 0x2004f4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2004f0) {
            ctx->pc = 0x200518u;
            goto label_200518;
        }
    }
    ctx->pc = 0x2004F8u;
    // 0x2004f8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2004F8u;
    SET_GPR_U32(ctx, 31, 0x200500u);
    ctx->pc = 0x2004FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2004F8u;
    // 0x2004fc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2004F8u, 0x200500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200500u;
label_200500:
    // 0x200500: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x200500u;
    {
        const bool branch_taken_0x200500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x200504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200500u;
        // 0x200504: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200500) {
            ctx->pc = 0x200518u;
            goto label_200518;
        }
    }
    ctx->pc = 0x200508u;
label_200508:
    // 0x200508: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x200508u;
    {
        const bool branch_taken_0x200508 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x200508) {
            ctx->pc = 0x200518u;
            goto label_200518;
        }
    }
    ctx->pc = 0x200510u;
    // 0x200510: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x200510u;
    SET_GPR_U32(ctx, 31, 0x200518u);
    ctx->pc = 0x200514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200510u;
    // 0x200514: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x200510u, 0x200518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200518u;
label_200518:
    // 0x200518: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x200518u;
    {
        const bool branch_taken_0x200518 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20051Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200518u;
        // 0x20051c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200518) {
            ctx->pc = 0x200540u;
            goto label_200540;
        }
    }
    ctx->pc = 0x200520u;
    // 0x200520: 0x12600006  beqz        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x200520u;
    {
        const bool branch_taken_0x200520 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x200524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200520u;
        // 0x200524: 0x97a20010  lhu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200520) {
            ctx->pc = 0x20053Cu;
            goto label_20053c;
        }
    }
    ctx->pc = 0x200528u;
    // 0x200528: 0x242001b  divu        $zero, $s2, $v0
    ctx->pc = 0x200528u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 18) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 18) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,18); } }
    // 0x20052c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x20052Cu;
    {
        const bool branch_taken_0x20052c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20052c) {
            ctx->pc = 0x200530u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20052Cu;
            // 0x200530: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x200534u;
            goto label_200534;
        }
    }
    ctx->pc = 0x200534u;
label_200534:
    // 0x200534: 0x1812  mflo        $v1
    ctx->pc = 0x200534u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x200538: 0xae630034  sw          $v1, 0x34($s3)
    ctx->pc = 0x200538u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 52), GPR_U32(ctx, 3));
label_20053c:
    // 0x20053c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x20053cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_200540:
    // 0x200540: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x200540u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x200544: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x200544u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x200548: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x200548u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x20054c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x20054cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x200550: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x200550u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x200554: 0x3e00008  jr          $ra
    ctx->pc = 0x200554u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x200558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200554u;
        // 0x200558: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x200554u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20055Cu;
    // 0x20055c: 0x0  nop
    ctx->pc = 0x20055cu;
    // NOP
}
