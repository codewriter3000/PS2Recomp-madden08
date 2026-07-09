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

// Function: sub_00678890
// Address: 0x678890 - 0x678910
void sub_00678890_0x678890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00678890_0x678890");
#endif

    switch (ctx->pc) {
        case 0x678890u: goto label_678890;
        case 0x678894u: goto label_678894;
        case 0x678898u: goto label_678898;
        case 0x67889cu: goto label_67889c;
        case 0x6788a0u: goto label_6788a0;
        case 0x6788a4u: goto label_6788a4;
        case 0x6788a8u: goto label_6788a8;
        case 0x6788acu: goto label_6788ac;
        case 0x6788b0u: goto label_6788b0;
        case 0x6788b4u: goto label_6788b4;
        case 0x6788b8u: goto label_6788b8;
        case 0x6788bcu: goto label_6788bc;
        case 0x6788c0u: goto label_6788c0;
        case 0x6788c4u: goto label_6788c4;
        case 0x6788c8u: goto label_6788c8;
        case 0x6788ccu: goto label_6788cc;
        case 0x6788d0u: goto label_6788d0;
        case 0x6788d4u: goto label_6788d4;
        case 0x6788d8u: goto label_6788d8;
        case 0x6788dcu: goto label_6788dc;
        case 0x6788e0u: goto label_6788e0;
        case 0x6788e4u: goto label_6788e4;
        case 0x6788e8u: goto label_6788e8;
        case 0x6788ecu: goto label_6788ec;
        case 0x6788f0u: goto label_6788f0;
        case 0x6788f4u: goto label_6788f4;
        case 0x6788f8u: goto label_6788f8;
        case 0x6788fcu: goto label_6788fc;
        case 0x678900u: goto label_678900;
        case 0x678904u: goto label_678904;
        case 0x678908u: goto label_678908;
        case 0x67890cu: goto label_67890c;
        default: break;
    }

    ctx->pc = 0x678890u;

label_678890:
    // 0x678890: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x678890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_678894:
    // 0x678894: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x678894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_678898:
    // 0x678898: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x678898u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_67889c:
    // 0x67889c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x67889cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_6788a0:
    // 0x6788a0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6788a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_6788a4:
    // 0x6788a4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6788a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_6788a8:
    // 0x6788a8: 0xc19df78  jal         func_677DE0
label_6788ac:
    if (ctx->pc == 0x6788ACu) {
        ctx->pc = 0x6788ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6788A8u;
        // 0x6788ac: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6788B0u;
        goto label_6788b0;
    }
    ctx->pc = 0x6788A8u;
    SET_GPR_U32(ctx, 31, 0x6788B0u);
    ctx->pc = 0x6788ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6788A8u;
    // 0x6788ac: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677DE0u, 0x6788A8u, 0x6788B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6788B0u;
label_6788b0:
    // 0x6788b0: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6788b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_6788b4:
    // 0x6788b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6788b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6788b8:
    // 0x6788b8: 0x24a57900  addiu       $a1, $a1, 0x7900
    ctx->pc = 0x6788b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30976));
label_6788bc:
    // 0x6788bc: 0xc1ff91c  jal         func_7FE470
label_6788c0:
    if (ctx->pc == 0x6788C0u) {
        ctx->pc = 0x6788C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6788BCu;
        // 0x6788c0: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6788C4u;
        goto label_6788c4;
    }
    ctx->pc = 0x6788BCu;
    SET_GPR_U32(ctx, 31, 0x6788C4u);
    ctx->pc = 0x6788C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6788BCu;
    // 0x6788c0: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6788BCu, 0x6788C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6788C4u;
label_6788c4:
    // 0x6788c4: 0x8f83a590  lw          $v1, -0x5A70($gp)
    ctx->pc = 0x6788c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944144)));
label_6788c8:
    // 0x6788c8: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
label_6788cc:
    if (ctx->pc == 0x6788CCu) {
        ctx->pc = 0x6788CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6788C8u;
        // 0x6788cc: 0x3c020093  lui         $v0, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6788D0u;
        goto label_6788d0;
    }
    ctx->pc = 0x6788C8u;
    {
        const bool branch_taken_0x6788c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6788CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6788C8u;
        // 0x6788cc: 0x3c020093  lui         $v0, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6788c8) {
            ctx->pc = 0x6788F0u;
            goto label_6788f0;
        }
    }
    ctx->pc = 0x6788D0u;
label_6788d0:
    // 0x6788d0: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x6788d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_6788d4:
    // 0x6788d4: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x6788d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_6788d8:
    // 0x6788d8: 0x24502fe8  addiu       $s0, $v0, 0x2FE8
    ctx->pc = 0x6788d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 12264));
label_6788dc:
    // 0x6788dc: 0x8c442fe8  lw          $a0, 0x2FE8($v0)
    ctx->pc = 0x6788dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12264)));
label_6788e0:
    // 0x6788e0: 0x60f809  jalr        $v1
label_6788e4:
    if (ctx->pc == 0x6788E4u) {
        ctx->pc = 0x6788E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6788E0u;
        // 0x6788e4: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6788E8u;
        goto label_6788e8;
    }
    ctx->pc = 0x6788E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x6788E8u);
        ctx->pc = 0x6788E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6788E0u;
        // 0x6788e4: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6788E0u, 0x6788E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6788E8u;
label_6788e8:
    // 0x6788e8: 0x10000004  b           . + 4 + (0x4 << 2)
label_6788ec:
    if (ctx->pc == 0x6788ECu) {
        ctx->pc = 0x6788ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6788E8u;
        // 0x6788ec: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6788F0u;
        goto label_6788f0;
    }
    ctx->pc = 0x6788E8u;
    {
        const bool branch_taken_0x6788e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6788ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6788E8u;
        // 0x6788ec: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6788e8) {
            ctx->pc = 0x6788FCu;
            goto label_6788fc;
        }
    }
    ctx->pc = 0x6788F0u;
label_6788f0:
    // 0x6788f0: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x6788f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
label_6788f4:
    // 0x6788f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6788f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6788f8:
    // 0x6788f8: 0xac622ffc  sw          $v0, 0x2FFC($v1)
    ctx->pc = 0x6788f8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12284), GPR_U32(ctx, 2));
label_6788fc:
    // 0x6788fc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6788fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_678900:
    // 0x678900: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x678900u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_678904:
    // 0x678904: 0x3e00008  jr          $ra
label_678908:
    if (ctx->pc == 0x678908u) {
        ctx->pc = 0x678908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x678904u;
        // 0x678908: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x67890Cu;
        goto label_67890c;
    }
    ctx->pc = 0x678904u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x678908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x678904u;
        // 0x678908: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x678904u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67890Cu;
label_67890c:
    // 0x67890c: 0x0  nop
    ctx->pc = 0x67890cu;
    // NOP
}
