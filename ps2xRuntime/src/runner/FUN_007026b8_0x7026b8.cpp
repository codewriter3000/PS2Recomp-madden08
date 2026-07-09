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

// Function: FUN_007026b8
// Address: 0x7026b8 - 0x702778
void FUN_007026b8_0x7026b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007026b8_0x7026b8");
#endif

    switch (ctx->pc) {
        case 0x7026f0u: goto label_7026f0;
        case 0x702700u: goto label_702700;
        case 0x702740u: goto label_702740;
        case 0x702750u: goto label_702750;
        case 0x702760u: goto label_702760;
        default: break;
    }

    ctx->pc = 0x7026b8u;

    // 0x7026b8: 0x8f83c87c  lw          $v1, -0x3784($gp)
    ctx->pc = 0x7026b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953084)));
    // 0x7026bc: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x7026bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x7026c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7026c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7026c4: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x7026c4u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x7026c8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7026c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7026cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7026ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7026d0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x7026d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x7026d4: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7026D4u;
    {
        const bool branch_taken_0x7026d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7026d4) {
            ctx->pc = 0x7026D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7026D4u;
            // 0x7026d8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7026DCu;
            goto label_7026dc;
        }
    }
    ctx->pc = 0x7026DCu;
label_7026dc:
    // 0x7026dc: 0x2010  mfhi        $a0
    ctx->pc = 0x7026dcu;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x7026e0: 0x14800021  bnez        $a0, . + 4 + (0x21 << 2)
    ctx->pc = 0x7026E0u;
    {
        const bool branch_taken_0x7026e0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x7026E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7026E0u;
        // 0x7026e4: 0xaf83c87c  sw          $v1, -0x3784($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953084), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7026e0) {
            ctx->pc = 0x702768u;
            goto label_702768;
        }
    }
    ctx->pc = 0x7026E8u;
    // 0x7026e8: 0xc15709a  jal         func_55C268
    ctx->pc = 0x7026E8u;
    SET_GPR_U32(ctx, 31, 0x7026F0u);
    ctx->pc = 0x7026ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7026E8u;
    // 0x7026ec: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x7026E8u, 0x7026F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7026F0u;
label_7026f0:
    // 0x7026f0: 0x5050001e  beql        $v0, $s0, . + 4 + (0x1E << 2)
    ctx->pc = 0x7026F0u;
    {
        const bool branch_taken_0x7026f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x7026f0) {
            ctx->pc = 0x7026F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7026F0u;
            // 0x7026f4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x70276Cu;
            goto label_70276c;
        }
    }
    ctx->pc = 0x7026F8u;
    // 0x7026f8: 0xc1c53a2  jal         func_714E88
    ctx->pc = 0x7026F8u;
    SET_GPR_U32(ctx, 31, 0x702700u);
    ctx->pc = 0x714E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x714E88u, 0x7026F8u, 0x702700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702700u;
label_702700:
    // 0x702700: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x702700u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x702704: 0x21e03  sra         $v1, $v0, 24
    ctx->pc = 0x702704u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 24));
    // 0x702708: 0x1070000f  beq         $v1, $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x702708u;
    {
        const bool branch_taken_0x702708 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x70270Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x702708u;
        // 0x70270c: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x702708) {
            ctx->pc = 0x702748u;
            goto label_702748;
        }
    }
    ctx->pc = 0x702710u;
    // 0x702710: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x702710u;
    {
        const bool branch_taken_0x702710 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x702714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x702710u;
        // 0x702714: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x702710) {
            ctx->pc = 0x702728u;
            goto label_702728;
        }
    }
    ctx->pc = 0x702718u;
    // 0x702718: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x702718u;
    {
        const bool branch_taken_0x702718 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x70271Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x702718u;
        // 0x70271c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x702718) {
            ctx->pc = 0x702738u;
            goto label_702738;
        }
    }
    ctx->pc = 0x702720u;
    // 0x702720: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x702720u;
    {
        const bool branch_taken_0x702720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x702724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x702720u;
        // 0x702724: 0xaf82c87c  sw          $v0, -0x3784($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953084), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x702720) {
            ctx->pc = 0x702768u;
            goto label_702768;
        }
    }
    ctx->pc = 0x702728u;
label_702728:
    // 0x702728: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x702728u;
    {
        const bool branch_taken_0x702728 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x70272Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x702728u;
        // 0x70272c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x702728) {
            ctx->pc = 0x702758u;
            goto label_702758;
        }
    }
    ctx->pc = 0x702730u;
    // 0x702730: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x702730u;
    {
        const bool branch_taken_0x702730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x702734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x702730u;
        // 0x702734: 0xaf82c87c  sw          $v0, -0x3784($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953084), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x702730) {
            ctx->pc = 0x702768u;
            goto label_702768;
        }
    }
    ctx->pc = 0x702738u;
label_702738:
    // 0x702738: 0xc166de2  jal         func_59B788
    ctx->pc = 0x702738u;
    SET_GPR_U32(ctx, 31, 0x702740u);
    ctx->pc = 0x70273Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x702738u;
    // 0x70273c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59B788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59B788u, 0x702738u, 0x702740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702740u;
label_702740:
    // 0x702740: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x702740u;
    {
        const bool branch_taken_0x702740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x702744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x702740u;
        // 0x702744: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x702740) {
            ctx->pc = 0x702764u;
            goto label_702764;
        }
    }
    ctx->pc = 0x702748u;
label_702748:
    // 0x702748: 0xc166de2  jal         func_59B788
    ctx->pc = 0x702748u;
    SET_GPR_U32(ctx, 31, 0x702750u);
    ctx->pc = 0x70274Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x702748u;
    // 0x70274c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59B788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59B788u, 0x702748u, 0x702750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702750u;
label_702750:
    // 0x702750: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x702750u;
    {
        const bool branch_taken_0x702750 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x702754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x702750u;
        // 0x702754: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x702750) {
            ctx->pc = 0x702764u;
            goto label_702764;
        }
    }
    ctx->pc = 0x702758u;
label_702758:
    // 0x702758: 0xc166de2  jal         func_59B788
    ctx->pc = 0x702758u;
    SET_GPR_U32(ctx, 31, 0x702760u);
    ctx->pc = 0x70275Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x702758u;
    // 0x70275c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59B788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59B788u, 0x702758u, 0x702760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702760u;
label_702760:
    // 0x702760: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x702760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_702764:
    // 0x702764: 0xaf82c87c  sw          $v0, -0x3784($gp)
    ctx->pc = 0x702764u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953084), GPR_U32(ctx, 2));
label_702768:
    // 0x702768: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x702768u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_70276c:
    // 0x70276c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x70276cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x702770: 0x3e00008  jr          $ra
    ctx->pc = 0x702770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x702774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x702770u;
        // 0x702774: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x702770u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x702778u;
}
