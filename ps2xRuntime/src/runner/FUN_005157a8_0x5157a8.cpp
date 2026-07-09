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

// Function: FUN_005157a8
// Address: 0x5157a8 - 0x51581c
void FUN_005157a8_0x5157a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005157a8_0x5157a8");
#endif

    switch (ctx->pc) {
        case 0x5157f0u: goto label_5157f0;
        case 0x5157f8u: goto label_5157f8;
        case 0x515800u: goto label_515800;
        default: break;
    }

    ctx->pc = 0x5157a8u;

    // 0x5157a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5157a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5157ac: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x5157acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5157b0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5157b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5157b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5157b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5157b8: 0x90c2017c  lbu         $v0, 0x17C($a2)
    ctx->pc = 0x5157b8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 380)));
    // 0x5157bc: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x5157BCu;
    {
        const bool branch_taken_0x5157bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5157C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5157BCu;
        // 0x5157c0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5157bc) {
            ctx->pc = 0x515808u;
            goto label_515808;
        }
    }
    ctx->pc = 0x5157C4u;
    // 0x5157c4: 0x90c30009  lbu         $v1, 0x9($a2)
    ctx->pc = 0x5157c4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 9)));
    // 0x5157c8: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x5157C8u;
    {
        const bool branch_taken_0x5157c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5157CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5157C8u;
        // 0x5157cc: 0x2403dfff  addiu       $v1, $zero, -0x2001 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294959103));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5157c8) {
            ctx->pc = 0x515808u;
            goto label_515808;
        }
    }
    ctx->pc = 0x5157D0u;
    // 0x5157d0: 0x8cc2000c  lw          $v0, 0xC($a2)
    ctx->pc = 0x5157d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x5157d4: 0x2405fff7  addiu       $a1, $zero, -0x9
    ctx->pc = 0x5157d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x5157d8: 0x24d00498  addiu       $s0, $a2, 0x498
    ctx->pc = 0x5157d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 6), 1176));
    // 0x5157dc: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x5157dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x5157e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5157e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5157e4: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x5157e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x5157e8: 0xc1279ea  jal         func_49E7A8
    ctx->pc = 0x5157E8u;
    SET_GPR_U32(ctx, 31, 0x5157F0u);
    ctx->pc = 0x5157ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5157E8u;
    // 0x5157ec: 0xacc2000c  sw          $v0, 0xC($a2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E7A8u, 0x5157E8u, 0x5157F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5157F0u;
label_5157f0:
    // 0x5157f0: 0xc1279ee  jal         func_49E7B8
    ctx->pc = 0x5157F0u;
    SET_GPR_U32(ctx, 31, 0x5157F8u);
    ctx->pc = 0x5157F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5157F0u;
    // 0x5157f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E7B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E7B8u, 0x5157F0u, 0x5157F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5157F8u;
label_5157f8:
    // 0x5157f8: 0xc1a0c92  jal         func_683248
    ctx->pc = 0x5157F8u;
    SET_GPR_U32(ctx, 31, 0x515800u);
    ctx->pc = 0x5157FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5157F8u;
    // 0x5157fc: 0x8f84a688  lw          $a0, -0x5978($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683248u, 0x5157F8u, 0x515800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x515800u;
label_515800:
    // 0x515800: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x515800u;
    {
        const bool branch_taken_0x515800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x515804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x515800u;
        // 0x515804: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x515800) {
            ctx->pc = 0x51580Cu;
            goto label_51580c;
        }
    }
    ctx->pc = 0x515808u;
label_515808:
    // 0x515808: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x515808u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_51580c:
    // 0x51580c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x51580cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x515810: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x515810u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x515814: 0x3e00008  jr          $ra
    ctx->pc = 0x515814u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x515818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x515814u;
        // 0x515818: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x515814u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51581Cu;
}
