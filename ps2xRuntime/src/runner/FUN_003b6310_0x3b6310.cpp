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

// Function: FUN_003b6310
// Address: 0x3b6310 - 0x3b6378
void FUN_003b6310_0x3b6310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b6310_0x3b6310");
#endif

    switch (ctx->pc) {
        case 0x3b6338u: goto label_3b6338;
        case 0x3b6344u: goto label_3b6344;
        case 0x3b6354u: goto label_3b6354;
        case 0x3b6360u: goto label_3b6360;
        default: break;
    }

    ctx->pc = 0x3b6310u;

    // 0x3b6310: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3b6310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3b6314: 0x8f8243a0  lw          $v0, 0x43A0($gp)
    ctx->pc = 0x3b6314u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17312)));
    // 0x3b6318: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3b6318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3b631c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3b631cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x3b6320: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b6320u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b6324: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3b6324u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b6328: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3b6328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3b632c: 0x8c50000c  lw          $s0, 0xC($v0)
    ctx->pc = 0x3b632cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x3b6330: 0xc0ec18a  jal         func_3B0628
    ctx->pc = 0x3B6330u;
    SET_GPR_U32(ctx, 31, 0x3B6338u);
    ctx->pc = 0x3B6334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B6330u;
    // 0x3b6334: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0628u, 0x3B6330u, 0x3B6338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B6338u;
label_3b6338:
    // 0x3b6338: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3b6338u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b633c: 0xc0ec210  jal         func_3B0840
    ctx->pc = 0x3B633Cu;
    SET_GPR_U32(ctx, 31, 0x3B6344u);
    ctx->pc = 0x3B6340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B633Cu;
    // 0x3b6340: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0840u, 0x3B633Cu, 0x3B6344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B6344u;
label_3b6344:
    // 0x3b6344: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3b6344u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b6348: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3b6348u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b634c: 0xc0fe11c  jal         func_3F8470
    ctx->pc = 0x3B634Cu;
    SET_GPR_U32(ctx, 31, 0x3B6354u);
    ctx->pc = 0x3B6350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B634Cu;
    // 0x3b6350: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F8470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F8470u, 0x3B634Cu, 0x3B6354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B6354u;
label_3b6354:
    // 0x3b6354: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3b6354u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b6358: 0xc0ed866  jal         func_3B6198
    ctx->pc = 0x3B6358u;
    SET_GPR_U32(ctx, 31, 0x3B6360u);
    ctx->pc = 0x3B635Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B6358u;
    // 0x3b635c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B6198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B6198u, 0x3B6358u, 0x3B6360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B6360u;
label_3b6360:
    // 0x3b6360: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3b6360u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3b6364: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3b6364u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3b6368: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3b6368u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3b636c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b636cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b6370: 0x3e00008  jr          $ra
    ctx->pc = 0x3B6370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B6374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6370u;
        // 0x3b6374: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B6370u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B6378u;
}
