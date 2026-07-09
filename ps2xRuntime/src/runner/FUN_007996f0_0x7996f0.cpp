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

// Function: FUN_007996f0
// Address: 0x7996f0 - 0x7997b0
void FUN_007996f0_0x7996f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007996f0_0x7996f0");
#endif

    switch (ctx->pc) {
        case 0x799730u: goto label_799730;
        case 0x799738u: goto label_799738;
        case 0x799778u: goto label_799778;
        default: break;
    }

    ctx->pc = 0x7996f0u;

    // 0x7996f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7996f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7996f4: 0x3c02007a  lui         $v0, 0x7A
    ctx->pc = 0x7996f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)122 << 16));
    // 0x7996f8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7996f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7996fc: 0x3c03007a  lui         $v1, 0x7A
    ctx->pc = 0x7996fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)122 << 16));
    // 0x799700: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x799700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x799704: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x799704u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799708: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x799708u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x79970c: 0x24429568  addiu       $v0, $v0, -0x6A98
    ctx->pc = 0x79970cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940008));
    // 0x799710: 0x246396b0  addiu       $v1, $v1, -0x6950
    ctx->pc = 0x799710u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940336));
    // 0x799714: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x799714u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799718: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x799718u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79971c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x79971cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x799720: 0x4800007  bltz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x799720u;
    {
        const bool branch_taken_0x799720 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x799724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799720u;
        // 0x799724: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799720) {
            ctx->pc = 0x799740u;
            goto label_799740;
        }
    }
    ctx->pc = 0x799728u;
    // 0x799728: 0xc1e67a0  jal         func_799E80
    ctx->pc = 0x799728u;
    SET_GPR_U32(ctx, 31, 0x799730u);
    ctx->pc = 0x799E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x799E80u, 0x799728u, 0x799730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x799730u;
label_799730:
    // 0x799730: 0xc1e6c82  jal         func_79B208
    ctx->pc = 0x799730u;
    SET_GPR_U32(ctx, 31, 0x799738u);
    ctx->pc = 0x799734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799730u;
    // 0x799734: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79B208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79B208u, 0x799730u, 0x799738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x799738u;
label_799738:
    // 0x799738: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x799738u;
    {
        const bool branch_taken_0x799738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79973Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799738u;
        // 0x79973c: 0xae020020  sw          $v0, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799738) {
            ctx->pc = 0x799748u;
            goto label_799748;
        }
    }
    ctx->pc = 0x799740u;
label_799740:
    // 0x799740: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x799740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x799744: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x799744u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
label_799748:
    // 0x799748: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x799748u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x79974c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x79974cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x799750: 0x26220006  addiu       $v0, $s1, 0x6
    ctx->pc = 0x799750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 6));
    // 0x799754: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x799754u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    // 0x799758: 0x26240002  addiu       $a0, $s1, 0x2
    ctx->pc = 0x799758u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    // 0x79975c: 0xe6000024  swc1        $f0, 0x24($s0)
    ctx->pc = 0x79975cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
    // 0x799760: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x799760u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x799764: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x799764u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    // 0x799768: 0x92220001  lbu         $v0, 0x1($s1)
    ctx->pc = 0x799768u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x79976c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x79976cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x799770: 0xc1e6b5e  jal         func_79AD78
    ctx->pc = 0x799770u;
    SET_GPR_U32(ctx, 31, 0x799778u);
    ctx->pc = 0x799774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799770u;
    // 0x799774: 0xae02002c  sw          $v0, 0x2C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79AD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79AD78u, 0x799770u, 0x799778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x799778u;
label_799778:
    // 0x799778: 0xae020030  sw          $v0, 0x30($s0)
    ctx->pc = 0x799778u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
    // 0x79977c: 0x24021058  addiu       $v0, $zero, 0x1058
    ctx->pc = 0x79977cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4184));
    // 0x799780: 0xae000034  sw          $zero, 0x34($s0)
    ctx->pc = 0x799780u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
    // 0x799784: 0xae021830  sw          $v0, 0x1830($s0)
    ctx->pc = 0x799784u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6192), GPR_U32(ctx, 2));
    // 0x799788: 0xae000038  sw          $zero, 0x38($s0)
    ctx->pc = 0x799788u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 0));
    // 0x79978c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x79978cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799790: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x799790u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
    // 0x799794: 0xae001828  sw          $zero, 0x1828($s0)
    ctx->pc = 0x799794u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6184), GPR_U32(ctx, 0));
    // 0x799798: 0xae00182c  sw          $zero, 0x182C($s0)
    ctx->pc = 0x799798u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6188), GPR_U32(ctx, 0));
    // 0x79979c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x79979cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7997a0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7997a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7997a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7997a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7997a8: 0x3e00008  jr          $ra
    ctx->pc = 0x7997A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7997ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7997A8u;
        // 0x7997ac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7997A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7997B0u;
}
