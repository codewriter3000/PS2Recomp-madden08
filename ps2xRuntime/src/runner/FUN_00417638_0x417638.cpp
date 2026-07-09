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

// Function: FUN_00417638
// Address: 0x417638 - 0x4176e0
void FUN_00417638_0x417638(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00417638_0x417638");
#endif

    switch (ctx->pc) {
        case 0x417660u: goto label_417660;
        case 0x417668u: goto label_417668;
        case 0x417670u: goto label_417670;
        case 0x41767cu: goto label_41767c;
        case 0x4176acu: goto label_4176ac;
        default: break;
    }

    ctx->pc = 0x417638u;

    // 0x417638: 0x27bdfde0  addiu       $sp, $sp, -0x220
    ctx->pc = 0x417638u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966752));
    // 0x41763c: 0x7fb00210  sq          $s0, 0x210($sp)
    ctx->pc = 0x41763cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 16));
    // 0x417640: 0x7fb201f0  sq          $s2, 0x1F0($sp)
    ctx->pc = 0x417640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 18));
    // 0x417644: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x417644u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x417648: 0x7fb10200  sq          $s1, 0x200($sp)
    ctx->pc = 0x417648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 17));
    // 0x41764c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x41764cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x417650: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x417650u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x417654: 0xffbf01e0  sd          $ra, 0x1E0($sp)
    ctx->pc = 0x417654u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 480), GPR_U64(ctx, 31));
    // 0x417658: 0xc1816b2  jal         func_605AC8
    ctx->pc = 0x417658u;
    SET_GPR_U32(ctx, 31, 0x417660u);
    ctx->pc = 0x41765Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417658u;
    // 0x41765c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605AC8u, 0x417658u, 0x417660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417660u;
label_417660:
    // 0x417660: 0xc181852  jal         func_606148
    ctx->pc = 0x417660u;
    SET_GPR_U32(ctx, 31, 0x417668u);
    ctx->pc = 0x417664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417660u;
    // 0x417664: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606148u, 0x417660u, 0x417668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417668u;
label_417668:
    // 0x417668: 0xc129bc0  jal         func_4A6F00
    ctx->pc = 0x417668u;
    SET_GPR_U32(ctx, 31, 0x417670u);
    ctx->pc = 0x41766Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417668u;
    // 0x41766c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6F00u, 0x417668u, 0x417670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417670u;
label_417670:
    // 0x417670: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x417670u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x417674: 0xc12a742  jal         func_4A9D08
    ctx->pc = 0x417674u;
    SET_GPR_U32(ctx, 31, 0x41767Cu);
    ctx->pc = 0x417678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417674u;
    // 0x417678: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A9D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A9D08u, 0x417674u, 0x41767Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41767Cu;
label_41767c:
    // 0x41767c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x41767cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x417680: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x417680u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x417684: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x417684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x417688: 0xafb20000  sw          $s2, 0x0($sp)
    ctx->pc = 0x417688u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
    // 0x41768c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x41768cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x417690: 0xafa301c4  sw          $v1, 0x1C4($sp)
    ctx->pc = 0x417690u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 452), GPR_U32(ctx, 3));
    // 0x417694: 0xafb000ec  sw          $s0, 0xEC($sp)
    ctx->pc = 0x417694u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 16));
    // 0x417698: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x417698u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x41769c: 0xafa500e4  sw          $a1, 0xE4($sp)
    ctx->pc = 0x41769cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 5));
    // 0x4176a0: 0xa3a500e0  sb          $a1, 0xE0($sp)
    ctx->pc = 0x4176a0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 224), (uint8_t)GPR_U32(ctx, 5));
    // 0x4176a4: 0xc12a41c  jal         func_4A9070
    ctx->pc = 0x4176A4u;
    SET_GPR_U32(ctx, 31, 0x4176ACu);
    ctx->pc = 0x4176A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4176A4u;
    // 0x4176a8: 0xafa000e8  sw          $zero, 0xE8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A9070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A9070u, 0x4176A4u, 0x4176ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4176ACu;
label_4176ac:
    // 0x4176ac: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x4176acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x4176b0: 0x112080  sll         $a0, $s1, 2
    ctx->pc = 0x4176b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x4176b4: 0x24637ca0  addiu       $v1, $v1, 0x7CA0
    ctx->pc = 0x4176b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 31904));
    // 0x4176b8: 0x7bb201f0  lq          $s2, 0x1F0($sp)
    ctx->pc = 0x4176b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x4176bc: 0x718821  addu        $s1, $v1, $s1
    ctx->pc = 0x4176bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x4176c0: 0xdfbf01e0  ld          $ra, 0x1E0($sp)
    ctx->pc = 0x4176c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x4176c4: 0xa2220074  sb          $v0, 0x74($s1)
    ctx->pc = 0x4176c4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 116), (uint8_t)GPR_U32(ctx, 2));
    // 0x4176c8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x4176c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x4176cc: 0xac700078  sw          $s0, 0x78($v1)
    ctx->pc = 0x4176ccu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 120), GPR_U32(ctx, 16));
    // 0x4176d0: 0x7bb00210  lq          $s0, 0x210($sp)
    ctx->pc = 0x4176d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x4176d4: 0x7bb10200  lq          $s1, 0x200($sp)
    ctx->pc = 0x4176d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x4176d8: 0x3e00008  jr          $ra
    ctx->pc = 0x4176D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4176DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4176D8u;
        // 0x4176dc: 0x27bd0220  addiu       $sp, $sp, 0x220 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 544));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4176D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4176E0u;
}
