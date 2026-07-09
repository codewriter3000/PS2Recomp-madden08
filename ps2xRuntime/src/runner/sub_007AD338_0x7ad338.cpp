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

// Function: sub_007AD338
// Address: 0x7ad338 - 0x7ad380
void sub_007AD338_0x7ad338(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007AD338_0x7ad338");
#endif

    switch (ctx->pc) {
        case 0x7ad368u: goto label_7ad368;
        default: break;
    }

    ctx->pc = 0x7ad338u;

    // 0x7ad338: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7ad338u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7ad33c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7ad33cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7ad340: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ad340u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ad344: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7ad344u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ad348: 0x92020048  lbu         $v0, 0x48($s0)
    ctx->pc = 0x7ad348u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x7ad34c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7AD34Cu;
    {
        const bool branch_taken_0x7ad34c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AD350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AD34Cu;
        // 0x7ad350: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ad34c) {
            ctx->pc = 0x7AD36Cu;
            goto label_7ad36c;
        }
    }
    ctx->pc = 0x7AD354u;
    // 0x7ad354: 0x9604004a  lhu         $a0, 0x4A($s0)
    ctx->pc = 0x7ad354u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 74)));
    // 0x7ad358: 0x26100078  addiu       $s0, $s0, 0x78
    ctx->pc = 0x7ad358u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 120));
    // 0x7ad35c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7ad35cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ad360: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x7AD360u;
    SET_GPR_U32(ctx, 31, 0x7AD368u);
    ctx->pc = 0x7AD364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AD360u;
    // 0x7ad364: 0x42100  sll         $a0, $a0, 4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x7AD360u, 0x7AD368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AD368u;
label_7ad368:
    // 0x7ad368: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x7ad368u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_7ad36c:
    // 0x7ad36c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7ad36cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7ad370: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ad370u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ad374: 0x3e00008  jr          $ra
    ctx->pc = 0x7AD374u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AD378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AD374u;
        // 0x7ad378: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AD374u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AD37Cu;
    // 0x7ad37c: 0x0  nop
    ctx->pc = 0x7ad37cu;
    // NOP
}
