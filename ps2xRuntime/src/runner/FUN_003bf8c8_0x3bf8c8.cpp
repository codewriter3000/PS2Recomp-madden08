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

// Function: FUN_003bf8c8
// Address: 0x3bf8c8 - 0x3bf958
void FUN_003bf8c8_0x3bf8c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003bf8c8_0x3bf8c8");
#endif

    switch (ctx->pc) {
        case 0x3bf8ecu: goto label_3bf8ec;
        case 0x3bf8f8u: goto label_3bf8f8;
        case 0x3bf904u: goto label_3bf904;
        case 0x3bf918u: goto label_3bf918;
        case 0x3bf928u: goto label_3bf928;
        case 0x3bf938u: goto label_3bf938;
        case 0x3bf940u: goto label_3bf940;
        default: break;
    }

    ctx->pc = 0x3bf8c8u;

    // 0x3bf8c8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3bf8c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3bf8cc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3bf8ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3bf8d0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3bf8d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3bf8d4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3bf8d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3bf8d8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3bf8d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x3bf8dc: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x3BF8DCu;
    {
        const bool branch_taken_0x3bf8dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BF8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF8DCu;
        // 0x3bf8e0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bf8dc) {
            ctx->pc = 0x3BF938u;
            goto label_3bf938;
        }
    }
    ctx->pc = 0x3BF8E4u;
    // 0x3bf8e4: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x3BF8E4u;
    SET_GPR_U32(ctx, 31, 0x3BF8ECu);
    ctx->pc = 0x3BF8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BF8E4u;
    // 0x3bf8e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3BF8E4u, 0x3BF8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF8ECu;
label_3bf8ec:
    // 0x3bf8ec: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x3bf8ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3bf8f0: 0xc0e94c8  jal         func_3A5320
    ctx->pc = 0x3BF8F0u;
    SET_GPR_U32(ctx, 31, 0x3BF8F8u);
    ctx->pc = 0x3BF8F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BF8F0u;
    // 0x3bf8f4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5320u, 0x3BF8F0u, 0x3BF8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF8F8u;
label_3bf8f8:
    // 0x3bf8f8: 0x8f9149d4  lw          $s1, 0x49D4($gp)
    ctx->pc = 0x3bf8f8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18900)));
    // 0x3bf8fc: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x3BF8FCu;
    SET_GPR_U32(ctx, 31, 0x3BF904u);
    ctx->pc = 0x3BF900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BF8FCu;
    // 0x3bf900: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3BF8FCu, 0x3BF904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF904u;
label_3bf904:
    // 0x3bf904: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3bf904u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bf908: 0x24040034  addiu       $a0, $zero, 0x34
    ctx->pc = 0x3bf908u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x3bf90c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3bf90cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bf910: 0xc115ce6  jal         func_457398
    ctx->pc = 0x3BF910u;
    SET_GPR_U32(ctx, 31, 0x3BF918u);
    ctx->pc = 0x3BF914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BF910u;
    // 0x3bf914: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3BF910u, 0x3BF918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF918u;
label_3bf918:
    // 0x3bf918: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3bf918u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bf91c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3bf91cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bf920: 0xc0f0106  jal         func_3C0418
    ctx->pc = 0x3BF920u;
    SET_GPR_U32(ctx, 31, 0x3BF928u);
    ctx->pc = 0x3BF924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BF920u;
    // 0x3bf924: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C0418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C0418u, 0x3BF920u, 0x3BF928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF928u;
label_3bf928:
    // 0x3bf928: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3bf928u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bf92c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3bf92cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bf930: 0xc0e3d10  jal         func_38F440
    ctx->pc = 0x3BF930u;
    SET_GPR_U32(ctx, 31, 0x3BF938u);
    ctx->pc = 0x3BF934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BF930u;
    // 0x3bf934: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x3BF930u, 0x3BF938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF938u;
label_3bf938:
    // 0x3bf938: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3BF938u;
    SET_GPR_U32(ctx, 31, 0x3BF940u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3BF938u, 0x3BF940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF940u;
label_3bf940:
    // 0x3bf940: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3bf940u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3bf944: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3bf944u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3bf948: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3bf948u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3bf94c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bf94cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3bf950: 0x3e00008  jr          $ra
    ctx->pc = 0x3BF950u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BF954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF950u;
        // 0x3bf954: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BF950u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BF958u;
}
