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

// Function: FUN_003883a8
// Address: 0x3883a8 - 0x388440
void FUN_003883a8_0x3883a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003883a8_0x3883a8");
#endif

    switch (ctx->pc) {
        case 0x3883ccu: goto label_3883cc;
        case 0x388410u: goto label_388410;
        case 0x38842cu: goto label_38842c;
        default: break;
    }

    ctx->pc = 0x3883a8u;

    // 0x3883a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3883a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3883ac: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3883acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3883b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3883b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3883b4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3883b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3883b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3883b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3883bc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3883bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3883c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3883c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3883c4: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3883C4u;
    SET_GPR_U32(ctx, 31, 0x3883CCu);
    ctx->pc = 0x3883C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3883C4u;
    // 0x3883c8: 0x8e040038  lw          $a0, 0x38($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3883C4u, 0x3883CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3883CCu;
label_3883cc:
    // 0x3883cc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x3883ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3883d0: 0x12220009  beq         $s1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3883D0u;
    {
        const bool branch_taken_0x3883d0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x3883D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3883D0u;
        // 0x3883d4: 0xae000038  sw          $zero, 0x38($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3883d0) {
            ctx->pc = 0x3883F8u;
            goto label_3883f8;
        }
    }
    ctx->pc = 0x3883D8u;
    // 0x3883d8: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x3883d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x3883dc: 0x5622000e  bnel        $s1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x3883DCu;
    {
        const bool branch_taken_0x3883dc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x3883dc) {
            ctx->pc = 0x3883E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3883DCu;
            // 0x3883e0: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x388418u;
            goto label_388418;
        }
    }
    ctx->pc = 0x3883E4u;
    // 0x3883e4: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3883e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x3883e8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3883e8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3883ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3883ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3883f0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3883F0u;
    {
        const bool branch_taken_0x3883f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3883F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3883F0u;
        // 0x3883f4: 0x24a505a0  addiu       $a1, $a1, 0x5A0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1440));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3883f0) {
            ctx->pc = 0x388408u;
            goto label_388408;
        }
    }
    ctx->pc = 0x3883F8u;
label_3883f8:
    // 0x3883f8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3883f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x3883fc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3883fcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x388400: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x388400u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x388404: 0x24a505b0  addiu       $a1, $a1, 0x5B0
    ctx->pc = 0x388404u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1456));
label_388408:
    // 0x388408: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x388408u;
    SET_GPR_U32(ctx, 31, 0x388410u);
    ctx->pc = 0x38840Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388408u;
    // 0x38840c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x388408u, 0x388410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388410u;
label_388410:
    // 0x388410: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x388410u;
    {
        const bool branch_taken_0x388410 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x388414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388410u;
        // 0x388414: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x388410) {
            ctx->pc = 0x388430u;
            goto label_388430;
        }
    }
    ctx->pc = 0x388418u;
label_388418:
    // 0x388418: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x388418u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x38841c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x38841cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x388420: 0x24a505c0  addiu       $a1, $a1, 0x5C0
    ctx->pc = 0x388420u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1472));
    // 0x388424: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x388424u;
    SET_GPR_U32(ctx, 31, 0x38842Cu);
    ctx->pc = 0x388428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388424u;
    // 0x388428: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x388424u, 0x38842Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38842Cu;
label_38842c:
    // 0x38842c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x38842cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_388430:
    // 0x388430: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x388430u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x388434: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x388434u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x388438: 0x3e00008  jr          $ra
    ctx->pc = 0x388438u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38843Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388438u;
        // 0x38843c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388438u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x388440u;
}
