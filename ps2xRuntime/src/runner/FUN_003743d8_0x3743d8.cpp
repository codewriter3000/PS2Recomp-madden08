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

// Function: FUN_003743d8
// Address: 0x3743d8 - 0x3744d0
void FUN_003743d8_0x3743d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003743d8_0x3743d8");
#endif

    switch (ctx->pc) {
        case 0x374484u: goto label_374484;
        case 0x374490u: goto label_374490;
        case 0x3744a8u: goto label_3744a8;
        case 0x3744bcu: goto label_3744bc;
        default: break;
    }

    ctx->pc = 0x3743d8u;

    // 0x3743d8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3743d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3743dc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3743dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3743e0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3743e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3743e4: 0x2469c5e8  addiu       $t1, $v1, -0x3A18
    ctx->pc = 0x3743e4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952424));
    // 0x3743e8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3743e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x3743ec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3743ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3743f0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x3743f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x3743f4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3743f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3743f8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x3743f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3743fc: 0x1620001e  bnez        $s1, . + 4 + (0x1E << 2)
    ctx->pc = 0x3743FCu;
    {
        const bool branch_taken_0x3743fc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x374400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3743FCu;
        // 0x374400: 0xac490000  sw          $t1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3743fc) {
            ctx->pc = 0x374478u;
            goto label_374478;
        }
    }
    ctx->pc = 0x374404u;
    // 0x374404: 0xdc68c5e8  ld          $t0, -0x3A18($v1)
    ctx->pc = 0x374404u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 4294952424)));
    // 0x374408: 0xdd220008  ld          $v0, 0x8($t1)
    ctx->pc = 0x374408u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x37440c: 0xdd230010  ld          $v1, 0x10($t1)
    ctx->pc = 0x37440cu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 9), 16)));
    // 0x374410: 0xdd240018  ld          $a0, 0x18($t1)
    ctx->pc = 0x374410u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 9), 24)));
    // 0x374414: 0xdd250020  ld          $a1, 0x20($t1)
    ctx->pc = 0x374414u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 9), 32)));
    // 0x374418: 0xdd260028  ld          $a2, 0x28($t1)
    ctx->pc = 0x374418u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 9), 40)));
    // 0x37441c: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x37441cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x374420: 0xffa30010  sd          $v1, 0x10($sp)
    ctx->pc = 0x374420u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 3));
    // 0x374424: 0xffa40018  sd          $a0, 0x18($sp)
    ctx->pc = 0x374424u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 4));
    // 0x374428: 0xffa50020  sd          $a1, 0x20($sp)
    ctx->pc = 0x374428u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 5));
    // 0x37442c: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x37442cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x374430: 0xffa60028  sd          $a2, 0x28($sp)
    ctx->pc = 0x374430u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 6));
    // 0x374434: 0xffa80000  sd          $t0, 0x0($sp)
    ctx->pc = 0x374434u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 8));
    // 0x374438: 0xacfd0000  sw          $sp, 0x0($a3)
    ctx->pc = 0x374438u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 29));
    // 0x37443c: 0x95260020  lhu         $a2, 0x20($t1)
    ctx->pc = 0x37443cu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 32)));
    // 0x374440: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x374440u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x374444: 0x95250008  lhu         $a1, 0x8($t1)
    ctx->pc = 0x374444u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x374448: 0x2442ffc4  addiu       $v0, $v0, -0x3C
    ctx->pc = 0x374448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967236));
    // 0x37444c: 0x95230010  lhu         $v1, 0x10($t1)
    ctx->pc = 0x37444cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 16)));
    // 0x374450: 0x95240018  lhu         $a0, 0x18($t1)
    ctx->pc = 0x374450u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 24)));
    // 0x374454: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x374454u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x374458: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x374458u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x37445c: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x37445cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x374460: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x374460u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x374464: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x374464u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x374468: 0xa7a50008  sh          $a1, 0x8($sp)
    ctx->pc = 0x374468u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 8), (uint16_t)GPR_U32(ctx, 5));
    // 0x37446c: 0xa7a30010  sh          $v1, 0x10($sp)
    ctx->pc = 0x37446cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x374470: 0xa7a40018  sh          $a0, 0x18($sp)
    ctx->pc = 0x374470u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 4));
    // 0x374474: 0xa7a60020  sh          $a2, 0x20($sp)
    ctx->pc = 0x374474u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 6));
label_374478:
    // 0x374478: 0x26040024  addiu       $a0, $s0, 0x24
    ctx->pc = 0x374478u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    // 0x37447c: 0xc117b14  jal         func_45EC50
    ctx->pc = 0x37447Cu;
    SET_GPR_U32(ctx, 31, 0x374484u);
    ctx->pc = 0x374480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37447Cu;
    // 0x374480: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EC50u, 0x37447Cu, 0x374484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x374484u;
label_374484:
    // 0x374484: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x374484u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x374488: 0xc0dcf58  jal         func_373D60
    ctx->pc = 0x374488u;
    SET_GPR_U32(ctx, 31, 0x374490u);
    ctx->pc = 0x37448Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x374488u;
    // 0x37448c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x373D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x373D60u, 0x374488u, 0x374490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x374490u;
label_374490:
    // 0x374490: 0x32220002  andi        $v0, $s1, 0x2
    ctx->pc = 0x374490u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)2);
    // 0x374494: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x374494u;
    {
        const bool branch_taken_0x374494 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x374498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374494u;
        // 0x374498: 0x32220001  andi        $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x374494) {
            ctx->pc = 0x3744ACu;
            goto label_3744ac;
        }
    }
    ctx->pc = 0x37449Cu;
    // 0x37449c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x37449cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3744a0: 0xc0dcf0c  jal         func_373C30
    ctx->pc = 0x3744A0u;
    SET_GPR_U32(ctx, 31, 0x3744A8u);
    ctx->pc = 0x3744A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3744A0u;
    // 0x3744a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x373C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x373C30u, 0x3744A0u, 0x3744A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3744A8u;
label_3744a8:
    // 0x3744a8: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x3744a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_3744ac:
    // 0x3744ac: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3744ACu;
    {
        const bool branch_taken_0x3744ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3744ac) {
            ctx->pc = 0x3744B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3744ACu;
            // 0x3744b0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3744C0u;
            goto label_3744c0;
        }
    }
    ctx->pc = 0x3744B4u;
    // 0x3744b4: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x3744B4u;
    SET_GPR_U32(ctx, 31, 0x3744BCu);
    ctx->pc = 0x3744B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3744B4u;
    // 0x3744b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3744B4u, 0x3744BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3744BCu;
label_3744bc:
    // 0x3744bc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3744bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3744c0:
    // 0x3744c0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3744c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3744c4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x3744c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3744c8: 0x3e00008  jr          $ra
    ctx->pc = 0x3744C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3744CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3744C8u;
        // 0x3744cc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3744C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3744D0u;
}
