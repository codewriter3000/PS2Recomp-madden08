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

// Function: FUN_00385888
// Address: 0x385888 - 0x385920
void FUN_00385888_0x385888(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00385888_0x385888");
#endif

    switch (ctx->pc) {
        case 0x3858acu: goto label_3858ac;
        case 0x3858f0u: goto label_3858f0;
        case 0x38590cu: goto label_38590c;
        default: break;
    }

    ctx->pc = 0x385888u;

    // 0x385888: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x385888u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x38588c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x38588cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x385890: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x385890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x385894: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x385894u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x385898: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x385898u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x38589c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x38589cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3858a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3858a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3858a4: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3858A4u;
    SET_GPR_U32(ctx, 31, 0x3858ACu);
    ctx->pc = 0x3858A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3858A4u;
    // 0x3858a8: 0x8e04004c  lw          $a0, 0x4C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3858A4u, 0x3858ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3858ACu;
label_3858ac:
    // 0x3858ac: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x3858acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3858b0: 0x12220009  beq         $s1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3858B0u;
    {
        const bool branch_taken_0x3858b0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x3858B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3858B0u;
        // 0x3858b4: 0xae00004c  sw          $zero, 0x4C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3858b0) {
            ctx->pc = 0x3858D8u;
            goto label_3858d8;
        }
    }
    ctx->pc = 0x3858B8u;
    // 0x3858b8: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x3858b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x3858bc: 0x5622000e  bnel        $s1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x3858BCu;
    {
        const bool branch_taken_0x3858bc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x3858bc) {
            ctx->pc = 0x3858C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3858BCu;
            // 0x3858c0: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3858F8u;
            goto label_3858f8;
        }
    }
    ctx->pc = 0x3858C4u;
    // 0x3858c4: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3858c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x3858c8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3858c8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3858cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3858ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3858d0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3858D0u;
    {
        const bool branch_taken_0x3858d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3858D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3858D0u;
        // 0x3858d4: 0x24a505a0  addiu       $a1, $a1, 0x5A0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1440));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3858d0) {
            ctx->pc = 0x3858E8u;
            goto label_3858e8;
        }
    }
    ctx->pc = 0x3858D8u;
label_3858d8:
    // 0x3858d8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3858d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x3858dc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3858dcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3858e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3858e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3858e4: 0x24a505b0  addiu       $a1, $a1, 0x5B0
    ctx->pc = 0x3858e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1456));
label_3858e8:
    // 0x3858e8: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3858E8u;
    SET_GPR_U32(ctx, 31, 0x3858F0u);
    ctx->pc = 0x3858ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3858E8u;
    // 0x3858ec: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3858E8u, 0x3858F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3858F0u;
label_3858f0:
    // 0x3858f0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x3858F0u;
    {
        const bool branch_taken_0x3858f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3858F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3858F0u;
        // 0x3858f4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3858f0) {
            ctx->pc = 0x385910u;
            goto label_385910;
        }
    }
    ctx->pc = 0x3858F8u;
label_3858f8:
    // 0x3858f8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3858f8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3858fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3858fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x385900: 0x24a505c0  addiu       $a1, $a1, 0x5C0
    ctx->pc = 0x385900u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1472));
    // 0x385904: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x385904u;
    SET_GPR_U32(ctx, 31, 0x38590Cu);
    ctx->pc = 0x385908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x385904u;
    // 0x385908: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x385904u, 0x38590Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38590Cu;
label_38590c:
    // 0x38590c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x38590cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_385910:
    // 0x385910: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x385910u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x385914: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x385914u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x385918: 0x3e00008  jr          $ra
    ctx->pc = 0x385918u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38591Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385918u;
        // 0x38591c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x385918u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x385920u;
}
