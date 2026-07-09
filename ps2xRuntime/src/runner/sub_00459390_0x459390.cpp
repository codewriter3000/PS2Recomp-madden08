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

// Function: sub_00459390
// Address: 0x459390 - 0x459460
void sub_00459390_0x459390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00459390_0x459390");
#endif

    switch (ctx->pc) {
        case 0x4593c0u: goto label_4593c0;
        case 0x4593d8u: goto label_4593d8;
        case 0x459410u: goto label_459410;
        default: break;
    }

    ctx->pc = 0x459390u;

    // 0x459390: 0x24e2ffff  addiu       $v0, $a3, -0x1
    ctx->pc = 0x459390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x459394: 0x2c420020  sltiu       $v0, $v0, 0x20
    ctx->pc = 0x459394u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x459398: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x459398u;
    {
        const bool branch_taken_0x459398 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x45939Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459398u;
        // 0x45939c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x459398) {
            ctx->pc = 0x4593A8u;
            goto label_4593a8;
        }
    }
    ctx->pc = 0x4593A0u;
    // 0x4593a0: 0x3e00008  jr          $ra
    ctx->pc = 0x4593A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4593A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4593A0u;
        // 0x4593a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4593A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4593A8u;
label_4593a8:
    // 0x4593a8: 0xc71021  addu        $v0, $a2, $a3
    ctx->pc = 0x4593a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x4593ac: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x4593acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4593b0: 0x10e00028  beqz        $a3, . + 4 + (0x28 << 2)
    ctx->pc = 0x4593B0u;
    {
        const bool branch_taken_0x4593b0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x4593B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4593B0u;
        // 0x4593b4: 0x2446ffff  addiu       $a2, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4593b0) {
            ctx->pc = 0x459454u;
            goto label_459454;
        }
    }
    ctx->pc = 0x4593B8u;
    // 0x4593b8: 0x240c0007  addiu       $t4, $zero, 0x7
    ctx->pc = 0x4593b8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x4593bc: 0x30c20007  andi        $v0, $a2, 0x7
    ctx->pc = 0x4593bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)7);
label_4593c0:
    // 0x4593c0: 0x650c2  srl         $t2, $a2, 3
    ctx->pc = 0x4593c0u;
    SET_GPR_S32(ctx, 10, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
    // 0x4593c4: 0x1821823  subu        $v1, $t4, $v0
    ctx->pc = 0x4593c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 2)));
    // 0x4593c8: 0x1860000a  blez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x4593C8u;
    {
        const bool branch_taken_0x4593c8 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x4593CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4593C8u;
        // 0x4593cc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4593c8) {
            ctx->pc = 0x4593F4u;
            goto label_4593f4;
        }
    }
    ctx->pc = 0x4593D0u;
    // 0x4593d0: 0x2409fffe  addiu       $t1, $zero, -0x2
    ctx->pc = 0x4593d0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x4593d4: 0x0  nop
    ctx->pc = 0x4593d4u;
    // NOP
label_4593d8:
    // 0x4593d8: 0x41640  sll         $v0, $a0, 25
    ctx->pc = 0x4593d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 25));
    // 0x4593dc: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x4593dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x4593e0: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x4593e0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x4593e4: 0x0  nop
    ctx->pc = 0x4593e4u;
    // NOP
    // 0x4593e8: 0x0  nop
    ctx->pc = 0x4593e8u;
    // NOP
    // 0x4593ec: 0x1c60fffa  bgtz        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x4593ECu;
    {
        const bool branch_taken_0x4593ec = (GPR_S32(ctx, 3) > 0);
        ctx->pc = 0x4593F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4593ECu;
        // 0x4593f0: 0x492024  and         $a0, $v0, $t1 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & GPR_U64(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4593ec) {
            ctx->pc = 0x4593D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4593d8;
        }
    }
    ctx->pc = 0x4593F4u;
label_4593f4:
    // 0x4593f4: 0xaa1021  addu        $v0, $a1, $t2
    ctx->pc = 0x4593f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 10)));
    // 0x4593f8: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x4593f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x4593fc: 0x90490000  lbu         $t1, 0x0($v0)
    ctx->pc = 0x4593fcu;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x459400: 0x3463fffe  ori         $v1, $v1, 0xFFFE
    ctx->pc = 0x459400u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65534);
    // 0x459404: 0x240afffe  addiu       $t2, $zero, -0x2
    ctx->pc = 0x459404u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x459408: 0x891024  and         $v0, $a0, $t1
    ctx->pc = 0x459408u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 9));
    // 0x45940c: 0x0  nop
    ctx->pc = 0x45940cu;
    // NOP
label_459410:
    // 0x459410: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x459410u;
    {
        const bool branch_taken_0x459410 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x459414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459410u;
        // 0x459414: 0x81027  nor         $v0, $zero, $t0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x459410) {
            ctx->pc = 0x459420u;
            goto label_459420;
        }
    }
    ctx->pc = 0x459418u;
    // 0x459418: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x459418u;
    {
        const bool branch_taken_0x459418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45941Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459418u;
        // 0x45941c: 0x1685825  or          $t3, $t3, $t0 (Delay Slot)
        SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x459418) {
            ctx->pc = 0x459424u;
            goto label_459424;
        }
    }
    ctx->pc = 0x459420u;
label_459420:
    // 0x459420: 0x1625824  and         $t3, $t3, $v0
    ctx->pc = 0x459420u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & GPR_U64(ctx, 2));
label_459424:
    // 0x459424: 0x41640  sll         $v0, $a0, 25
    ctx->pc = 0x459424u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 25));
    // 0x459428: 0x84040  sll         $t0, $t0, 1
    ctx->pc = 0x459428u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
    // 0x45942c: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x45942cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x459430: 0x1034024  and         $t0, $t0, $v1
    ctx->pc = 0x459430u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 3));
    // 0x459434: 0x4a2024  and         $a0, $v0, $t2
    ctx->pc = 0x459434u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & GPR_U64(ctx, 10));
    // 0x459438: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x459438u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x45943c: 0x10e00005  beqz        $a3, . + 4 + (0x5 << 2)
    ctx->pc = 0x45943Cu;
    {
        const bool branch_taken_0x45943c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x459440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45943Cu;
        // 0x459440: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45943c) {
            ctx->pc = 0x459454u;
            goto label_459454;
        }
    }
    ctx->pc = 0x459444u;
    // 0x459444: 0x1480fff2  bnez        $a0, . + 4 + (-0xE << 2)
    ctx->pc = 0x459444u;
    {
        const bool branch_taken_0x459444 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x459448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459444u;
        // 0x459448: 0x891024  and         $v0, $a0, $t1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x459444) {
            ctx->pc = 0x459410u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_459410;
        }
    }
    ctx->pc = 0x45944Cu;
    // 0x45944c: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x45944Cu;
    {
        const bool branch_taken_0x45944c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x459450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45944Cu;
        // 0x459450: 0x30c20007  andi        $v0, $a2, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)7);
        ctx->in_delay_slot = false;
        if (branch_taken_0x45944c) {
            ctx->pc = 0x4593C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4593c0;
        }
    }
    ctx->pc = 0x459454u;
label_459454:
    // 0x459454: 0x3e00008  jr          $ra
    ctx->pc = 0x459454u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x459458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459454u;
        // 0x459458: 0x160102d  daddu       $v0, $t3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x459454u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45945Cu;
    // 0x45945c: 0x0  nop
    ctx->pc = 0x45945cu;
    // NOP
}
