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

// Function: sub_00238740
// Address: 0x238740 - 0x238838
void sub_00238740_0x238740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00238740_0x238740");
#endif

    switch (ctx->pc) {
        case 0x238764u: goto label_238764;
        default: break;
    }

    ctx->pc = 0x238740u;

    // 0x238740: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x238740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x238744: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x238744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x238748: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x238748u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23874c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23874cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238750: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x238750u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x238754: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x238754u;
    {
        const bool branch_taken_0x238754 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x238754) {
            ctx->pc = 0x238764u;
            goto label_238764;
        }
    }
    ctx->pc = 0x23875Cu;
    // 0x23875c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x23875Cu;
    SET_GPR_U32(ctx, 31, 0x238764u);
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x23875Cu, 0x238764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238764u;
label_238764:
    // 0x238764: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x238764u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x238768: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x238768u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x23876c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x23876cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x238770: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x238770u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x238774: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x238774u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x238778: 0xa6000004  sh          $zero, 0x4($s0)
    ctx->pc = 0x238778u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x23877c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x23877cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x238780: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x238780u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x238784: 0x3e00008  jr          $ra
    ctx->pc = 0x238784u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x238788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238784u;
        // 0x238788: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238784u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23878Cu;
    // 0x23878c: 0x0  nop
    ctx->pc = 0x23878cu;
    // NOP
    // 0x238790: 0x24020200  addiu       $v0, $zero, 0x200
    ctx->pc = 0x238790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x238794: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x238794u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x238798: 0x3e00008  jr          $ra
    ctx->pc = 0x238798u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23879Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238798u;
        // 0x23879c: 0xaf80de14  sw          $zero, -0x21EC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294958612), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238798u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2387A0u;
    // 0x2387a0: 0x3e00008  jr          $ra
    ctx->pc = 0x2387A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2387A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2387A0u;
        // 0x2387a4: 0xa380de1c  sb          $zero, -0x21E4($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294958620), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2387A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2387A8u;
    // 0x2387a8: 0x9382de1c  lbu         $v0, -0x21E4($gp)
    ctx->pc = 0x2387a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294958620)));
    // 0x2387ac: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x2387acu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2387b0: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x2387b0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2387b4: 0xc0502d  daddu       $t2, $a2, $zero
    ctx->pc = 0x2387b4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2387b8: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x2387B8u;
    {
        const bool branch_taken_0x2387b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2387BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2387B8u;
        // 0x2387bc: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2387b8) {
            ctx->pc = 0x238828u;
            goto label_238828;
        }
    }
    ctx->pc = 0x2387C0u;
    // 0x2387c0: 0x8f82de18  lw          $v0, -0x21E8($gp)
    ctx->pc = 0x2387c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958616)));
    // 0x2387c4: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x2387c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x2387c8: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x2387c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x2387cc: 0x8c842e88  lw          $a0, 0x2E88($a0)
    ctx->pc = 0x2387ccu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912E88u));
    // 0x2387d0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2387d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2387d4: 0x451018  mult        $v0, $v0, $a1
    ctx->pc = 0x2387d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2387d8: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x2387d8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2387dc: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2387dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2387e0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2387e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x2387e4: 0xad030000  sw          $v1, 0x0($t0)
    ctx->pc = 0x2387e4u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 3));
    // 0x2387e8: 0x8f82de18  lw          $v0, -0x21E8($gp)
    ctx->pc = 0x2387e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958616)));
    // 0x2387ec: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x2387ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x2387f0: 0x8c842e88  lw          $a0, 0x2E88($a0)
    ctx->pc = 0x2387f0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912E88u));
    // 0x2387f4: 0x451018  mult        $v0, $v0, $a1
    ctx->pc = 0x2387f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2387f8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2387f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2387fc: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x2387fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x238800: 0xad230000  sw          $v1, 0x0($t1)
    ctx->pc = 0x238800u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 3));
    // 0x238804: 0x8f82de18  lw          $v0, -0x21E8($gp)
    ctx->pc = 0x238804u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958616)));
    // 0x238808: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x238808u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x23880c: 0x8c842e88  lw          $a0, 0x2E88($a0)
    ctx->pc = 0x23880cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912E88u));
    // 0x238810: 0x451018  mult        $v0, $v0, $a1
    ctx->pc = 0x238810u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x238814: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x238814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x238818: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x238818u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x23881c: 0xad430000  sw          $v1, 0x0($t2)
    ctx->pc = 0x23881cu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 3));
    // 0x238820: 0xace00000  sw          $zero, 0x0($a3)
    ctx->pc = 0x238820u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
    // 0x238824: 0xa386de1c  sb          $a2, -0x21E4($gp)
    ctx->pc = 0x238824u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294958620), (uint8_t)GPR_U32(ctx, 6));
label_238828:
    // 0x238828: 0x3e00008  jr          $ra
    ctx->pc = 0x238828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23882Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238828u;
        // 0x23882c: 0x160102d  daddu       $v0, $t3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238828u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x238830u;
    // 0x238830: 0x3e00008  jr          $ra
    ctx->pc = 0x238830u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x238834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238830u;
        // 0x238834: 0xace00000  sw          $zero, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238830u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x238838u;
}
