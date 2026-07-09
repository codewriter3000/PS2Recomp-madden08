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

// Function: sub_007EB6C0
// Address: 0x7eb6c0 - 0x7eb738
void sub_007EB6C0_0x7eb6c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007EB6C0_0x7eb6c0");
#endif

    switch (ctx->pc) {
        case 0x7eb704u: goto label_7eb704;
        case 0x7eb718u: goto label_7eb718;
        default: break;
    }

    ctx->pc = 0x7eb6c0u;

    // 0x7eb6c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7eb6c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7eb6c4: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x7eb6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x7eb6c8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7eb6c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7eb6cc: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x7eb6ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x7eb6d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7eb6d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7eb6d4: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x7eb6d4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eb6d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7eb6d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7eb6dc: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x7eb6dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eb6e0: 0x8c710014  lw          $s1, 0x14($v1)
    ctx->pc = 0x7eb6e0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x7eb6e4: 0x28400  sll         $s0, $v0, 16
    ctx->pc = 0x7eb6e4u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x7eb6e8: 0x108343  sra         $s0, $s0, 13
    ctx->pc = 0x7eb6e8u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 13));
    // 0x7eb6ec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7eb6ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eb6f0: 0x2258821  addu        $s1, $s1, $a1
    ctx->pc = 0x7eb6f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
    // 0x7eb6f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7eb6f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eb6f8: 0xa622001e  sh          $v0, 0x1E($s1)
    ctx->pc = 0x7eb6f8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 30), (uint16_t)GPR_U32(ctx, 2));
    // 0x7eb6fc: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x7EB6FCu;
    SET_GPR_U32(ctx, 31, 0x7EB704u);
    ctx->pc = 0x7EB700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EB6FCu;
    // 0x7eb700: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x7EB6FCu, 0x7EB704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EB704u;
label_7eb704:
    // 0x7eb704: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x7eb704u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eb708: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7eb708u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eb70c: 0xae220020  sw          $v0, 0x20($s1)
    ctx->pc = 0x7eb70cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
    // 0x7eb710: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x7EB710u;
    SET_GPR_U32(ctx, 31, 0x7EB718u);
    ctx->pc = 0x7EB714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EB710u;
    // 0x7eb714: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7EB710u, 0x7EB718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EB718u;
label_7eb718:
    // 0x7eb718: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7eb718u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7eb71c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7eb71cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7eb720: 0xa623001c  sh          $v1, 0x1C($s1)
    ctx->pc = 0x7eb720u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x7eb724: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7eb724u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7eb728: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7eb728u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7eb72c: 0x3e00008  jr          $ra
    ctx->pc = 0x7EB72Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EB730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EB72Cu;
        // 0x7eb730: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EB72Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EB734u;
    // 0x7eb734: 0x0  nop
    ctx->pc = 0x7eb734u;
    // NOP
}
