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

// Function: sub_0067A3F8
// Address: 0x67a3f8 - 0x67a498
void sub_0067A3F8_0x67a3f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0067A3F8_0x67a3f8");
#endif

    switch (ctx->pc) {
        case 0x67a420u: goto label_67a420;
        case 0x67a444u: goto label_67a444;
        case 0x67a460u: goto label_67a460;
        default: break;
    }

    ctx->pc = 0x67a3f8u;

    // 0x67a3f8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x67a3f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x67a3fc: 0xa380a595  sb          $zero, -0x5A6B($gp)
    ctx->pc = 0x67a3fcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294944149), (uint8_t)GPR_U32(ctx, 0));
    // 0x67a400: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x67a400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x67a404: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x67a404u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a408: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x67a408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x67a40c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x67a40cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x67a410: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x67a410u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a414: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x67a414u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x67a418: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x67A418u;
    SET_GPR_U32(ctx, 31, 0x67A420u);
    ctx->pc = 0x67A41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67A418u;
    // 0x67a41c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x67A418u, 0x67A420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67A420u;
label_67a420:
    // 0x67a420: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x67a420u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67a424: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x67A424u;
    {
        const bool branch_taken_0x67a424 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x67A428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67A424u;
        // 0x67a428: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67a424) {
            ctx->pc = 0x67A474u;
            goto label_67a474;
        }
    }
    ctx->pc = 0x67A42Cu;
    // 0x67a42c: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x67a42cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x67a430: 0x24a583d0  addiu       $a1, $a1, -0x7C30
    ctx->pc = 0x67a430u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935504));
    // 0x67a434: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x67a434u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x67a438: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x67a438u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x67a43c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x67A43Cu;
    SET_GPR_U32(ctx, 31, 0x67A444u);
    ctx->pc = 0x67A440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67A43Cu;
    // 0x67a440: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x67A43Cu, 0x67A444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67A444u;
label_67a444:
    // 0x67a444: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x67a444u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x67a448: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x67a448u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x67a44c: 0x24a583f8  addiu       $a1, $a1, -0x7C08
    ctx->pc = 0x67a44cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935544));
    // 0x67a450: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67a450u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a454: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x67a454u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x67a458: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x67A458u;
    SET_GPR_U32(ctx, 31, 0x67A460u);
    ctx->pc = 0x67A45Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67A458u;
    // 0x67a45c: 0x24070024  addiu       $a3, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x67A458u, 0x67A460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67A460u;
label_67a460:
    // 0x67a460: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x67a460u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x67a464: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x67A464u;
    {
        const bool branch_taken_0x67a464 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x67A468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67A464u;
        // 0x67a468: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67a464) {
            ctx->pc = 0x67A474u;
            goto label_67a474;
        }
    }
    ctx->pc = 0x67A46Cu;
    // 0x67a46c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x67a46cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x67a470: 0xa382a595  sb          $v0, -0x5A6B($gp)
    ctx->pc = 0x67a470u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294944149), (uint8_t)GPR_U32(ctx, 2));
label_67a474:
    // 0x67a474: 0x9383a595  lbu         $v1, -0x5A6B($gp)
    ctx->pc = 0x67a474u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294944149)));
    // 0x67a478: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x67a478u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a47c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x67a47cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x67a480: 0xa2230000  sb          $v1, 0x0($s1)
    ctx->pc = 0x67a480u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x67a484: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x67a484u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x67a488: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x67a488u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x67a48c: 0x3e00008  jr          $ra
    ctx->pc = 0x67A48Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67A490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67A48Cu;
        // 0x67a490: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67A48Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67A494u;
    // 0x67a494: 0x0  nop
    ctx->pc = 0x67a494u;
    // NOP
}
