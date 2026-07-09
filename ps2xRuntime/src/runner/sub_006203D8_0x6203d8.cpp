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

// Function: sub_006203D8
// Address: 0x6203d8 - 0x620578
void sub_006203D8_0x6203d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006203D8_0x6203d8");
#endif

    switch (ctx->pc) {
        case 0x620410u: goto label_620410;
        case 0x620418u: goto label_620418;
        case 0x620428u: goto label_620428;
        case 0x620480u: goto label_620480;
        case 0x6204a0u: goto label_6204a0;
        case 0x6204ccu: goto label_6204cc;
        default: break;
    }

    ctx->pc = 0x6203d8u;

    // 0x6203d8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x6203d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x6203dc: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x6203dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x6203e0: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x6203e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x6203e4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x6203e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6203e8: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x6203e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x6203ec: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x6203ecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6203f0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x6203f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x6203f4: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x6203f4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6203f8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x6203f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x6203fc: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x6203fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x620400: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x620400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x620404: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x620404u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x620408: 0xc16dc0c  jal         func_5B7030
    ctx->pc = 0x620408u;
    SET_GPR_U32(ctx, 31, 0x620410u);
    ctx->pc = 0x62040Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x620408u;
    // 0x62040c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x620408u, 0x620410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x620410u;
label_620410:
    // 0x620410: 0xc183faa  jal         func_60FEA8
    ctx->pc = 0x620410u;
    SET_GPR_U32(ctx, 31, 0x620418u);
    ctx->pc = 0x620414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x620410u;
    // 0x620414: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60FEA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60FEA8u, 0x620410u, 0x620418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x620418u;
label_620418:
    // 0x620418: 0x1280004c  beqz        $s4, . + 4 + (0x4C << 2)
    ctx->pc = 0x620418u;
    {
        const bool branch_taken_0x620418 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x62041Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620418u;
        // 0x62041c: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x620418) {
            ctx->pc = 0x62054Cu;
            goto label_62054c;
        }
    }
    ctx->pc = 0x620420u;
    // 0x620420: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x620420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x620424: 0x0  nop
    ctx->pc = 0x620424u;
    // NOP
label_620428:
    // 0x620428: 0x2221818  mult        $v1, $s1, $v0
    ctx->pc = 0x620428u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x62042c: 0x722021  addu        $a0, $v1, $s2
    ctx->pc = 0x62042cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x620430: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x620430u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x620434: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x620434u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x620438: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x620438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x62043c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x62043cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x620440: 0x5460003f  bnel        $v1, $zero, . + 4 + (0x3F << 2)
    ctx->pc = 0x620440u;
    {
        const bool branch_taken_0x620440 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x620440) {
            ctx->pc = 0x620444u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x620440u;
            // 0x620444: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x620540u;
            goto label_620540;
        }
    }
    ctx->pc = 0x620448u;
    // 0x620448: 0x90830008  lbu         $v1, 0x8($a0)
    ctx->pc = 0x620448u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x62044c: 0x2c620010  sltiu       $v0, $v1, 0x10
    ctx->pc = 0x62044cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x620450: 0x1040003a  beqz        $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x620450u;
    {
        const bool branch_taken_0x620450 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x620454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620450u;
        // 0x620454: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x620450) {
            ctx->pc = 0x62053Cu;
            goto label_62053c;
        }
    }
    ctx->pc = 0x620458u;
    // 0x620458: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x620458u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x62045c: 0x24421400  addiu       $v0, $v0, 0x1400
    ctx->pc = 0x62045cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5120));
    // 0x620460: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x620460u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x620464: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x620464u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x620468: 0x800008  jr          $a0
    ctx->pc = 0x620468u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x620470u: goto label_620470;
            case 0x6204ACu: goto label_6204ac;
            case 0x6204F0u: goto label_6204f0;
            case 0x6204FCu: goto label_6204fc;
            case 0x620520u: goto label_620520;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x620468u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x620470u;
label_620470:
    // 0x620470: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x620470u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x620474: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x620474u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x620478: 0xc1880a4  jal         func_620290
    ctx->pc = 0x620478u;
    SET_GPR_U32(ctx, 31, 0x620480u);
    ctx->pc = 0x62047Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x620478u;
    // 0x62047c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x620290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x620290u, 0x620478u, 0x620480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x620480u;
label_620480:
    // 0x620480: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x620480u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x620484: 0x10800026  beqz        $a0, . + 4 + (0x26 << 2)
    ctx->pc = 0x620484u;
    {
        const bool branch_taken_0x620484 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x620488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620484u;
        // 0x620488: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x620484) {
            ctx->pc = 0x620520u;
            goto label_620520;
        }
    }
    ctx->pc = 0x62048Cu;
    // 0x62048c: 0x2221818  mult        $v1, $s1, $v0
    ctx->pc = 0x62048cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x620490: 0x721021  addu        $v0, $v1, $s2
    ctx->pc = 0x620490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x620494: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x620494u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x620498: 0xc189a64  jal         func_626990
    ctx->pc = 0x620498u;
    SET_GPR_U32(ctx, 31, 0x6204A0u);
    ctx->pc = 0x62049Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x620498u;
    // 0x62049c: 0x90700002  lbu         $s0, 0x2($v1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x626990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x626990u, 0x620498u, 0x6204A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6204A0u;
label_6204a0:
    // 0x6204a0: 0x2708021  addu        $s0, $s3, $s0
    ctx->pc = 0x6204a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x6204a4: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x6204A4u;
    {
        const bool branch_taken_0x6204a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6204A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6204A4u;
        // 0x6204a8: 0xa2020160  sb          $v0, 0x160($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 352), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6204a4) {
            ctx->pc = 0x62053Cu;
            goto label_62053c;
        }
    }
    ctx->pc = 0x6204ACu;
label_6204ac:
    // 0x6204ac: 0x26a2fffe  addiu       $v0, $s5, -0x2
    ctx->pc = 0x6204acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967294));
    // 0x6204b0: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x6204b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6204b4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6204B4u;
    {
        const bool branch_taken_0x6204b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6204B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6204B4u;
        // 0x6204b8: 0x2403000c  addiu       $v1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6204b4) {
            ctx->pc = 0x6204C4u;
            goto label_6204c4;
        }
    }
    ctx->pc = 0x6204BCu;
    // 0x6204bc: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x6204BCu;
    {
        const bool branch_taken_0x6204bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6204C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6204BCu;
        // 0x6204c0: 0x240500fe  addiu       $a1, $zero, 0xFE (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6204bc) {
            ctx->pc = 0x620504u;
            goto label_620504;
        }
    }
    ctx->pc = 0x6204C4u;
label_6204c4:
    // 0x6204c4: 0xc16ce12  jal         func_5B3848
    ctx->pc = 0x6204C4u;
    SET_GPR_U32(ctx, 31, 0x6204CCu);
    ctx->pc = 0x6204C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6204C4u;
    // 0x6204c8: 0x8f849830  lw          $a0, -0x67D0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940720)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B3848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B3848u, 0x6204C4u, 0x6204CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6204CCu;
label_6204cc:
    // 0x6204cc: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x6204ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x6204d0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6204d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6204d4: 0x0  nop
    ctx->pc = 0x6204d4u;
    // NOP
    // 0x6204d8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x6204d8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6204dc: 0x0  nop
    ctx->pc = 0x6204dcu;
    // NOP
    // 0x6204e0: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x6204E0u;
    {
        const bool branch_taken_0x6204e0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6204E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6204E0u;
        // 0x6204e4: 0x2403000c  addiu       $v1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6204e0) {
            ctx->pc = 0x6204FCu;
            goto label_6204fc;
        }
    }
    ctx->pc = 0x6204E8u;
    // 0x6204e8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6204E8u;
    {
        const bool branch_taken_0x6204e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6204ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6204E8u;
        // 0x6204ec: 0x240500fe  addiu       $a1, $zero, 0xFE (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6204e8) {
            ctx->pc = 0x620504u;
            goto label_620504;
        }
    }
    ctx->pc = 0x6204F0u;
label_6204f0:
    // 0x6204f0: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x6204f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6204f4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6204F4u;
    {
        const bool branch_taken_0x6204f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6204F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6204F4u;
        // 0x6204f8: 0x240500fe  addiu       $a1, $zero, 0xFE (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6204f4) {
            ctx->pc = 0x620504u;
            goto label_620504;
        }
    }
    ctx->pc = 0x6204FCu;
label_6204fc:
    // 0x6204fc: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x6204fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x620500: 0x240500fd  addiu       $a1, $zero, 0xFD
    ctx->pc = 0x620500u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
label_620504:
    // 0x620504: 0x2231018  mult        $v0, $s1, $v1
    ctx->pc = 0x620504u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x620508: 0x521821  addu        $v1, $v0, $s2
    ctx->pc = 0x620508u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x62050c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x62050cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x620510: 0x90820002  lbu         $v0, 0x2($a0)
    ctx->pc = 0x620510u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x620514: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x620514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x620518: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x620518u;
    {
        const bool branch_taken_0x620518 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62051Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620518u;
        // 0x62051c: 0xa0450160  sb          $a1, 0x160($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 352), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x620518) {
            ctx->pc = 0x62053Cu;
            goto label_62053c;
        }
    }
    ctx->pc = 0x620520u;
label_620520:
    // 0x620520: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x620520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x620524: 0x2221818  mult        $v1, $s1, $v0
    ctx->pc = 0x620524u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x620528: 0x721021  addu        $v0, $v1, $s2
    ctx->pc = 0x620528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x62052c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x62052cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x620530: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x620530u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x620534: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x620534u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x620538: 0xa0600160  sb          $zero, 0x160($v1)
    ctx->pc = 0x620538u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 352), (uint8_t)GPR_U32(ctx, 0));
label_62053c:
    // 0x62053c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x62053cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_620540:
    // 0x620540: 0x234102b  sltu        $v0, $s1, $s4
    ctx->pc = 0x620540u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x620544: 0x1440ffb8  bnez        $v0, . + 4 + (-0x48 << 2)
    ctx->pc = 0x620544u;
    {
        const bool branch_taken_0x620544 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x620548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620544u;
        // 0x620548: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x620544) {
            ctx->pc = 0x620428u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_620428;
        }
    }
    ctx->pc = 0x62054Cu;
label_62054c:
    // 0x62054c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x62054cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x620550: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x620550u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x620554: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x620554u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x620558: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x620558u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x62055c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x62055cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x620560: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x620560u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x620564: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x620564u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x620568: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x620568u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x62056c: 0x3e00008  jr          $ra
    ctx->pc = 0x62056Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x620570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62056Cu;
        // 0x620570: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x62056Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x620574u;
    // 0x620574: 0x0  nop
    ctx->pc = 0x620574u;
    // NOP
}
