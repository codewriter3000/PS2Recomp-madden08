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

// Function: sub_00715EE0
// Address: 0x715ee0 - 0x715f58
void sub_00715EE0_0x715ee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00715EE0_0x715ee0");
#endif

    switch (ctx->pc) {
        case 0x715f30u: goto label_715f30;
        case 0x715f44u: goto label_715f44;
        default: break;
    }

    ctx->pc = 0x715ee0u;

    // 0x715ee0: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x715ee0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x715ee4: 0x24070064  addiu       $a3, $zero, 0x64
    ctx->pc = 0x715ee4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x715ee8: 0x53200  sll         $a2, $a1, 8
    ctx->pc = 0x715ee8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x715eec: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x715eecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x715ef0: 0xc53023  subu        $a2, $a2, $a1
    ctx->pc = 0x715ef0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x715ef4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x715ef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x715ef8: 0xc7001b  divu        $zero, $a2, $a3
    ctx->pc = 0x715ef8u;
    { uint32_t divisor = GPR_U32(ctx, 7); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,6); } }
    // 0x715efc: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x715efcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x715f00: 0x24030024  addiu       $v1, $zero, 0x24
    ctx->pc = 0x715f00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x715f04: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x715f04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x715f08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x715f08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x715f0c: 0x244287e8  addiu       $v0, $v0, -0x7818
    ctx->pc = 0x715f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936552));
    // 0x715f10: 0x50e00001  beql        $a3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x715F10u;
    {
        const bool branch_taken_0x715f10 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x715f10) {
            ctx->pc = 0x715F14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x715F10u;
            // 0x715f14: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x715F18u;
            goto label_715f18;
        }
    }
    ctx->pc = 0x715F18u;
label_715f18:
    // 0x715f18: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x715f18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x715f1c: 0x3012  mflo        $a2
    ctx->pc = 0x715f1cu;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x715f20: 0x2031818  mult        $v1, $s0, $v1
    ctx->pc = 0x715f20u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x715f24: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x715f24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x715f28: 0xc1c57b0  jal         func_715EC0
    ctx->pc = 0x715F28u;
    SET_GPR_U32(ctx, 31, 0x715F30u);
    ctx->pc = 0x715F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x715F28u;
    // 0x715f2c: 0xa0660021  sb          $a2, 0x21($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 33), (uint8_t)GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715EC0u, 0x715F28u, 0x715F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x715F30u;
label_715f30:
    // 0x715f30: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x715F30u;
    {
        const bool branch_taken_0x715f30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x715F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715F30u;
        // 0x715f34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x715f30) {
            ctx->pc = 0x715F44u;
            goto label_715f44;
        }
    }
    ctx->pc = 0x715F38u;
    // 0x715f38: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x715f38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x715f3c: 0xc1c57de  jal         func_715F78
    ctx->pc = 0x715F3Cu;
    SET_GPR_U32(ctx, 31, 0x715F44u);
    ctx->pc = 0x715F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x715F3Cu;
    // 0x715f40: 0x2406007f  addiu       $a2, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715F78u, 0x715F3Cu, 0x715F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x715F44u;
label_715f44:
    // 0x715f44: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x715f44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x715f48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x715f48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x715f4c: 0x3e00008  jr          $ra
    ctx->pc = 0x715F4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x715F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715F4Cu;
        // 0x715f50: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x715F4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x715F54u;
    // 0x715f54: 0x0  nop
    ctx->pc = 0x715f54u;
    // NOP
}
