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

// Function: FUN_00313740
// Address: 0x313740 - 0x3137cc
void FUN_00313740_0x313740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00313740_0x313740");
#endif

    switch (ctx->pc) {
        case 0x313740u: goto label_313740;
        case 0x313744u: goto label_313744;
        case 0x313748u: goto label_313748;
        case 0x31374cu: goto label_31374c;
        case 0x313750u: goto label_313750;
        case 0x313754u: goto label_313754;
        case 0x313758u: goto label_313758;
        case 0x31375cu: goto label_31375c;
        case 0x313760u: goto label_313760;
        case 0x313764u: goto label_313764;
        case 0x313768u: goto label_313768;
        case 0x31376cu: goto label_31376c;
        case 0x313770u: goto label_313770;
        case 0x313774u: goto label_313774;
        case 0x313778u: goto label_313778;
        case 0x31377cu: goto label_31377c;
        case 0x313780u: goto label_313780;
        case 0x313784u: goto label_313784;
        case 0x313788u: goto label_313788;
        case 0x31378cu: goto label_31378c;
        case 0x313790u: goto label_313790;
        case 0x313794u: goto label_313794;
        case 0x313798u: goto label_313798;
        case 0x31379cu: goto label_31379c;
        case 0x3137a0u: goto label_3137a0;
        case 0x3137a4u: goto label_3137a4;
        case 0x3137a8u: goto label_3137a8;
        case 0x3137acu: goto label_3137ac;
        case 0x3137b0u: goto label_3137b0;
        case 0x3137b4u: goto label_3137b4;
        case 0x3137b8u: goto label_3137b8;
        case 0x3137bcu: goto label_3137bc;
        case 0x3137c0u: goto label_3137c0;
        case 0x3137c4u: goto label_3137c4;
        case 0x3137c8u: goto label_3137c8;
        default: break;
    }

    ctx->pc = 0x313740u;

label_313740:
    // 0x313740: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x313740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_313744:
    // 0x313744: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x313744u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_313748:
    // 0x313748: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x313748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_31374c:
    // 0x31374c: 0x244272b8  addiu       $v0, $v0, 0x72B8
    ctx->pc = 0x31374cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29368));
label_313750:
    // 0x313750: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x313750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_313754:
    // 0x313754: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x313754u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_313758:
    // 0x313758: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x313758u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_31375c:
    // 0x31375c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x31375cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_313760:
    // 0x313760: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x313760u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_313764:
    // 0x313764: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x313764u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_313768:
    // 0x313768: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x313768u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_31376c:
    // 0x31376c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x31376cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_313770:
    // 0x313770: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x313770u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_313774:
    // 0x313774: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_313778:
    if (ctx->pc == 0x313778u) {
        ctx->pc = 0x313778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313774u;
        // 0x313778: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31377Cu;
        goto label_31377c;
    }
    ctx->pc = 0x313774u;
    {
        const bool branch_taken_0x313774 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x313778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313774u;
        // 0x313778: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313774) {
            ctx->pc = 0x313790u;
            goto label_313790;
        }
    }
    ctx->pc = 0x31377Cu;
label_31377c:
    // 0x31377c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31377cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_313780:
    // 0x313780: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x313780u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_313784:
    // 0x313784: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x313784u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_313788:
    // 0x313788: 0xa0f809  jalr        $a1
label_31378c:
    if (ctx->pc == 0x31378Cu) {
        ctx->pc = 0x313790u;
        goto label_313790;
    }
    ctx->pc = 0x313788u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x313790u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x313788u, 0x313790u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x313790u;
label_313790:
    // 0x313790: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x313790u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_313794:
    // 0x313794: 0xc0ca372  jal         func_328DC8
label_313798:
    if (ctx->pc == 0x313798u) {
        ctx->pc = 0x313798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313794u;
        // 0x313798: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31379Cu;
        goto label_31379c;
    }
    ctx->pc = 0x313794u;
    SET_GPR_U32(ctx, 31, 0x31379Cu);
    ctx->pc = 0x313798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313794u;
    // 0x313798: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328DC8u, 0x313794u, 0x31379Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31379Cu;
label_31379c:
    // 0x31379c: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x31379cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_3137a0:
    // 0x3137a0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_3137a4:
    if (ctx->pc == 0x3137A4u) {
        ctx->pc = 0x3137A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3137A0u;
        // 0x3137a4: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3137A8u;
        goto label_3137a8;
    }
    ctx->pc = 0x3137A0u;
    {
        const bool branch_taken_0x3137a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3137A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3137A0u;
        // 0x3137a4: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3137a0) {
            ctx->pc = 0x3137B8u;
            goto label_3137b8;
        }
    }
    ctx->pc = 0x3137A8u;
label_3137a8:
    // 0x3137a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3137a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3137ac:
    // 0x3137ac: 0x8c433060  lw          $v1, 0x3060($v0)
    ctx->pc = 0x3137acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12384)));
label_3137b0:
    // 0x3137b0: 0x60f809  jalr        $v1
label_3137b4:
    if (ctx->pc == 0x3137B4u) {
        ctx->pc = 0x3137B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3137B0u;
        // 0x3137b4: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3137B8u;
        goto label_3137b8;
    }
    ctx->pc = 0x3137B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3137B8u);
        ctx->pc = 0x3137B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3137B0u;
        // 0x3137b4: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3137B0u, 0x3137B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3137B8u;
label_3137b8:
    // 0x3137b8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3137b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3137bc:
    // 0x3137bc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3137bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3137c0:
    // 0x3137c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3137c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3137c4:
    // 0x3137c4: 0x3e00008  jr          $ra
label_3137c8:
    if (ctx->pc == 0x3137C8u) {
        ctx->pc = 0x3137C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3137C4u;
        // 0x3137c8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3137CCu;
        goto label_fallthrough_0x3137c4;
    }
    ctx->pc = 0x3137C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3137C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3137C4u;
        // 0x3137c8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3137C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3137c4:
    ctx->pc = 0x3137CCu;
}
