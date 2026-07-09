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

// Function: FUN_00842780
// Address: 0x842780 - 0x842844
void FUN_00842780_0x842780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00842780_0x842780");
#endif

    switch (ctx->pc) {
        case 0x8427e8u: goto label_8427e8;
        case 0x842818u: goto label_842818;
        case 0x842820u: goto label_842820;
        case 0x842830u: goto label_842830;
        default: break;
    }

    ctx->pc = 0x842780u;

    // 0x842780: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x842780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x842784: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x842784u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x842788: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x842788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x84278c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x84278cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x842790: 0x8cb00000  lw          $s0, 0x0($a1)
    ctx->pc = 0x842790u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x842794: 0x9486000c  lhu         $a2, 0xC($a0)
    ctx->pc = 0x842794u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x842798: 0x94820016  lhu         $v0, 0x16($a0)
    ctx->pc = 0x842798u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 22)));
    // 0x84279c: 0x90830016  lbu         $v1, 0x16($a0)
    ctx->pc = 0x84279cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 22)));
    // 0x8427a0: 0x8c8a0000  lw          $t2, 0x0($a0)
    ctx->pc = 0x8427a0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x8427a4: 0x240c2  srl         $t0, $v0, 3
    ctx->pc = 0x8427a4u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
    // 0x8427a8: 0xa4a6000c  sh          $a2, 0xC($a1)
    ctx->pc = 0x8427a8u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 12), (uint16_t)GPR_U32(ctx, 6));
    // 0x8427ac: 0xa3a30018  sb          $v1, 0x18($sp)
    ctx->pc = 0x8427acu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 3));
    // 0x8427b0: 0x9482000e  lhu         $v0, 0xE($a0)
    ctx->pc = 0x8427b0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x8427b4: 0xa4a2000e  sh          $v0, 0xE($a1)
    ctx->pc = 0x8427b4u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 14), (uint16_t)GPR_U32(ctx, 2));
    // 0x8427b8: 0x9483000e  lhu         $v1, 0xE($a0)
    ctx->pc = 0x8427b8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x8427bc: 0x9482000c  lhu         $v0, 0xC($a0)
    ctx->pc = 0x8427bcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x8427c0: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x8427c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x8427c4: 0x481018  mult        $v0, $v0, $t0
    ctx->pc = 0x8427c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x8427c8: 0x11070004  beq         $t0, $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x8427C8u;
    {
        const bool branch_taken_0x8427c8 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 7));
        ctx->pc = 0x8427CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8427C8u;
        // 0x8427cc: 0xaca20004  sw          $v0, 0x4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8427c8) {
            ctx->pc = 0x8427DCu;
            goto label_8427dc;
        }
    }
    ctx->pc = 0x8427D0u;
    // 0x8427d0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x8427d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x8427d4: 0x15020017  bne         $t0, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x8427D4u;
    {
        const bool branch_taken_0x8427d4 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        ctx->pc = 0x8427D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8427D4u;
        // 0x8427d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8427d4) {
            ctx->pc = 0x842834u;
            goto label_842834;
        }
    }
    ctx->pc = 0x8427DCu;
label_8427dc:
    // 0x8427dc: 0xafaa0000  sw          $t2, 0x0($sp)
    ctx->pc = 0x8427dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 10));
    // 0x8427e0: 0xc210a3e  jal         func_8428F8
    ctx->pc = 0x8427E0u;
    SET_GPR_U32(ctx, 31, 0x8427E8u);
    ctx->pc = 0x8427E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8427E0u;
    // 0x8427e4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8428F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8428F8u, 0x8427E0u, 0x8427E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8427E8u;
label_8427e8:
    // 0x8427e8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x8427e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8427ec: 0xafb00004  sw          $s0, 0x4($sp)
    ctx->pc = 0x8427ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 16));
    // 0x8427f0: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x8427F0u;
    {
        const bool branch_taken_0x8427f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8427F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8427F0u;
        // 0x8427f4: 0xa3a30024  sb          $v1, 0x24($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 36), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8427f0) {
            ctx->pc = 0x842830u;
            goto label_842830;
        }
    }
    ctx->pc = 0x8427F8u;
    // 0x8427f8: 0x83a2002d  lb          $v0, 0x2D($sp)
    ctx->pc = 0x8427f8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 45)));
    // 0x8427fc: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x8427FCu;
    {
        const bool branch_taken_0x8427fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x842800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8427FCu;
        // 0x842800: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8427fc) {
            ctx->pc = 0x842834u;
            goto label_842834;
        }
    }
    ctx->pc = 0x842804u;
    // 0x842804: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x842804u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x842808: 0x244228f0  addiu       $v0, $v0, 0x28F0
    ctx->pc = 0x842808u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10480));
    // 0x84280c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x84280cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x842810: 0xc210bf2  jal         func_842FC8
    ctx->pc = 0x842810u;
    SET_GPR_U32(ctx, 31, 0x842818u);
    ctx->pc = 0x842814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x842810u;
    // 0x842814: 0xaf825ae0  sw          $v0, 0x5AE0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 23264), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x842FC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x842FC8u, 0x842810u, 0x842818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x842818u;
label_842818:
    // 0x842818: 0xc210c1a  jal         func_843068
    ctx->pc = 0x842818u;
    SET_GPR_U32(ctx, 31, 0x842820u);
    ctx->pc = 0x84281Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x842818u;
    // 0x84281c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x843068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x843068u, 0x842818u, 0x842820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x842820u;
label_842820:
    // 0x842820: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x842820u;
    {
        const bool branch_taken_0x842820 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x842824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x842820u;
        // 0x842824: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x842820) {
            ctx->pc = 0x842834u;
            goto label_842834;
        }
    }
    ctx->pc = 0x842828u;
    // 0x842828: 0xc210c06  jal         func_843018
    ctx->pc = 0x842828u;
    SET_GPR_U32(ctx, 31, 0x842830u);
    ctx->pc = 0x843018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x843018u, 0x842828u, 0x842830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x842830u;
label_842830:
    // 0x842830: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x842830u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_842834:
    // 0x842834: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x842834u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x842838: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x842838u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x84283c: 0x3e00008  jr          $ra
    ctx->pc = 0x84283Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x842840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x84283Cu;
        // 0x842840: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x84283Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x842844u;
}
