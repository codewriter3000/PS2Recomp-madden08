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

// Function: FUN_003988d0
// Address: 0x3988d0 - 0x39892c
void FUN_003988d0_0x3988d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003988d0_0x3988d0");
#endif

    switch (ctx->pc) {
        case 0x3988ecu: goto label_3988ec;
        case 0x3988f8u: goto label_3988f8;
        case 0x398904u: goto label_398904;
        case 0x39890cu: goto label_39890c;
        case 0x39891cu: goto label_39891c;
        default: break;
    }

    ctx->pc = 0x3988d0u;

    // 0x3988d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3988d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3988d4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3988d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3988d8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3988d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3988dc: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x3988DCu;
    {
        const bool branch_taken_0x3988dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3988E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3988DCu;
        // 0x3988e0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3988dc) {
            ctx->pc = 0x398914u;
            goto label_398914;
        }
    }
    ctx->pc = 0x3988E4u;
    // 0x3988e4: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x3988E4u;
    SET_GPR_U32(ctx, 31, 0x3988ECu);
    ctx->pc = 0x3988E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3988E4u;
    // 0x3988e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3988E4u, 0x3988ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3988ECu;
label_3988ec:
    // 0x3988ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3988ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3988f0: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x3988F0u;
    SET_GPR_U32(ctx, 31, 0x3988F8u);
    ctx->pc = 0x3988F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3988F0u;
    // 0x3988f4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3988F0u, 0x3988F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3988F8u;
label_3988f8:
    // 0x3988f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3988f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3988fc: 0xc0d9d72  jal         func_3675C8
    ctx->pc = 0x3988FCu;
    SET_GPR_U32(ctx, 31, 0x398904u);
    ctx->pc = 0x398900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3988FCu;
    // 0x398900: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3675C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3675C8u, 0x3988FCu, 0x398904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398904u;
label_398904:
    // 0x398904: 0xc0e9516  jal         func_3A5458
    ctx->pc = 0x398904u;
    SET_GPR_U32(ctx, 31, 0x39890Cu);
    ctx->pc = 0x398908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398904u;
    // 0x398908: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x398904u, 0x39890Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39890Cu;
label_39890c:
    // 0x39890c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x39890Cu;
    {
        const bool branch_taken_0x39890c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x398910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39890Cu;
        // 0x398910: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39890c) {
            ctx->pc = 0x398920u;
            goto label_398920;
        }
    }
    ctx->pc = 0x398914u;
label_398914:
    // 0x398914: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x398914u;
    SET_GPR_U32(ctx, 31, 0x39891Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x398914u, 0x39891Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39891Cu;
label_39891c:
    // 0x39891c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39891cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_398920:
    // 0x398920: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x398920u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x398924: 0x3e00008  jr          $ra
    ctx->pc = 0x398924u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x398928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398924u;
        // 0x398928: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398924u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39892Cu;
}
