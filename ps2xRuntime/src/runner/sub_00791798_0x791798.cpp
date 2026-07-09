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

// Function: sub_00791798
// Address: 0x791798 - 0x791898
void sub_00791798_0x791798(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00791798_0x791798");
#endif

    switch (ctx->pc) {
        case 0x7917e4u: goto label_7917e4;
        case 0x791810u: goto label_791810;
        case 0x791854u: goto label_791854;
        case 0x791860u: goto label_791860;
        default: break;
    }

    ctx->pc = 0x791798u;

    // 0x791798: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x791798u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x79179c: 0x24033fff  addiu       $v1, $zero, 0x3FFF
    ctx->pc = 0x79179cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16383));
    // 0x7917a0: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x7917a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x7917a4: 0x28c2c000  slti        $v0, $a2, -0x4000
    ctx->pc = 0x7917a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4294950912) ? 1 : 0);
    // 0x7917a8: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x7917a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x7917ac: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7917acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7917b0: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x7917b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x7917b4: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x7917b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x7917b8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x7917b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x7917bc: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x7917bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x7917c0: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x7917c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x7917c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7917c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7917c8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7917C8u;
    {
        const bool branch_taken_0x7917c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7917CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7917C8u;
        // 0x7917cc: 0x2411c000  addiu       $s1, $zero, -0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294950912));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7917c8) {
            ctx->pc = 0x7917DCu;
            goto label_7917dc;
        }
    }
    ctx->pc = 0x7917D0u;
    // 0x7917d0: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x7917d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7917d4: 0x66102a  slt         $v0, $v1, $a2
    ctx->pc = 0x7917d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x7917d8: 0xc2880a  movz        $s1, $a2, $v0
    ctx->pc = 0x7917d8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 6));
label_7917dc:
    // 0x7917dc: 0xc1e47c2  jal         func_791F08
    ctx->pc = 0x7917DCu;
    SET_GPR_U32(ctx, 31, 0x7917E4u);
    ctx->pc = 0x791F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x791F08u, 0x7917DCu, 0x7917E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7917E4u;
label_7917e4:
    // 0x7917e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7917e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7917e8: 0x600001f  bltz        $s0, . + 4 + (0x1F << 2)
    ctx->pc = 0x7917E8u;
    {
        const bool branch_taken_0x7917e8 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x7917ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7917E8u;
        // 0x7917ec: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7917e8) {
            ctx->pc = 0x791868u;
            goto label_791868;
        }
    }
    ctx->pc = 0x7917F0u;
    // 0x7917f0: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7917f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7917f4: 0x245601f8  addiu       $s6, $v0, 0x1F8
    ctx->pc = 0x7917f4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 504));
    // 0x7917f8: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x7917f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x7917fc: 0x24150090  addiu       $s5, $zero, 0x90
    ctx->pc = 0x7917fcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x791800: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x791800u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x791804: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x791804u;
    {
        const bool branch_taken_0x791804 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x791808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x791804u;
        // 0x791808: 0x3c130094  lui         $s3, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x791804) {
            ctx->pc = 0x791854u;
            goto label_791854;
        }
    }
    ctx->pc = 0x79180Cu;
    // 0x79180c: 0x0  nop
    ctx->pc = 0x79180cu;
    // NOP
label_791810:
    // 0x791810: 0x8ec401d4  lw          $a0, 0x1D4($s6)
    ctx->pc = 0x791810u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 468)));
    // 0x791814: 0x551018  mult        $v0, $v0, $s5
    ctx->pc = 0x791814u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x791818: 0x822821  addu        $a1, $a0, $v0
    ctx->pc = 0x791818u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x79181c: 0x90a30023  lbu         $v1, 0x23($a1)
    ctx->pc = 0x79181cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 35)));
    // 0x791820: 0x1474000d  bne         $v1, $s4, . + 4 + (0xD << 2)
    ctx->pc = 0x791820u;
    {
        const bool branch_taken_0x791820 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 20));
        ctx->pc = 0x791824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x791820u;
        // 0x791824: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x791820) {
            ctx->pc = 0x791858u;
            goto label_791858;
        }
    }
    ctx->pc = 0x791828u;
    // 0x791828: 0x94a2004c  lhu         $v0, 0x4C($a1)
    ctx->pc = 0x791828u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 76)));
    // 0x79182c: 0x94a30050  lhu         $v1, 0x50($a1)
    ctx->pc = 0x79182cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 80)));
    // 0x791830: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x791830u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x791834: 0x8e645510  lw          $a0, 0x5510($s3)
    ctx->pc = 0x791834u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 21776)));
    // 0x791838: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x791838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x79183c: 0xa4b1001e  sh          $s1, 0x1E($a1)
    ctx->pc = 0x79183cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 30), (uint16_t)GPR_U32(ctx, 17));
    // 0x791840: 0x14800002  bnez        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x791840u;
    {
        const bool branch_taken_0x791840 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x791844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x791840u;
        // 0x791844: 0xa4a2001c  sh          $v0, 0x1C($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 28), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x791840) {
            ctx->pc = 0x79184Cu;
            goto label_79184c;
        }
    }
    ctx->pc = 0x791848u;
    // 0x791848: 0xa4a0001c  sh          $zero, 0x1C($a1)
    ctx->pc = 0x791848u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 28), (uint16_t)GPR_U32(ctx, 0));
label_79184c:
    // 0x79184c: 0xc1e388e  jal         func_78E238
    ctx->pc = 0x79184Cu;
    SET_GPR_U32(ctx, 31, 0x791854u);
    ctx->pc = 0x791850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79184Cu;
    // 0x791850: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78E238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78E238u, 0x79184Cu, 0x791854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x791854u;
label_791854:
    // 0x791854: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x791854u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_791858:
    // 0x791858: 0xc1e4eac  jal         func_793AB0
    ctx->pc = 0x791858u;
    SET_GPR_U32(ctx, 31, 0x791860u);
    ctx->pc = 0x79185Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x791858u;
    // 0x79185c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x793AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x793AB0u, 0x791858u, 0x791860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x791860u;
label_791860:
    // 0x791860: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x791860u;
    {
        const bool branch_taken_0x791860 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x791864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x791860u;
        // 0x791864: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x791860) {
            ctx->pc = 0x791810u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_791810;
        }
    }
    ctx->pc = 0x791868u;
label_791868:
    // 0x791868: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x791868u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79186c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x79186cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x791870: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x791870u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x791874: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x791874u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x791878: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x791878u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x79187c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x79187cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x791880: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x791880u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x791884: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x791884u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x791888: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x791888u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x79188c: 0x3e00008  jr          $ra
    ctx->pc = 0x79188Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x791890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79188Cu;
        // 0x791890: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79188Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x791894u;
    // 0x791894: 0x0  nop
    ctx->pc = 0x791894u;
    // NOP
}
