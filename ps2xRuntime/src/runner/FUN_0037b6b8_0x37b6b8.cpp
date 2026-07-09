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

// Function: FUN_0037b6b8
// Address: 0x37b6b8 - 0x37b720
void FUN_0037b6b8_0x37b6b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037b6b8_0x37b6b8");
#endif

    switch (ctx->pc) {
        case 0x37b6ecu: goto label_37b6ec;
        case 0x37b6f8u: goto label_37b6f8;
        case 0x37b70cu: goto label_37b70c;
        default: break;
    }

    ctx->pc = 0x37b6b8u;

    // 0x37b6b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x37b6b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x37b6bc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x37b6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x37b6c0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x37b6c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x37b6c4: 0x24429ab0  addiu       $v0, $v0, -0x6550
    ctx->pc = 0x37b6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941360));
    // 0x37b6c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x37b6c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x37b6cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x37b6ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37b6d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37b6d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x37b6d4: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x37b6d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x37b6d8: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x37b6d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x37b6dc: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x37B6DCu;
    {
        const bool branch_taken_0x37b6dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x37B6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B6DCu;
        // 0x37b6e0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37b6dc) {
            ctx->pc = 0x37B6ECu;
            goto label_37b6ec;
        }
    }
    ctx->pc = 0x37B6E4u;
    // 0x37b6e4: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x37B6E4u;
    SET_GPR_U32(ctx, 31, 0x37B6ECu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x37B6E4u, 0x37B6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37B6ECu;
label_37b6ec:
    // 0x37b6ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x37b6ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37b6f0: 0xc0db2ee  jal         func_36CBB8
    ctx->pc = 0x37B6F0u;
    SET_GPR_U32(ctx, 31, 0x37B6F8u);
    ctx->pc = 0x37B6F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37B6F0u;
    // 0x37b6f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36CBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36CBB8u, 0x37B6F0u, 0x37B6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37B6F8u;
label_37b6f8:
    // 0x37b6f8: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x37b6f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x37b6fc: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x37B6FCu;
    {
        const bool branch_taken_0x37b6fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x37b6fc) {
            ctx->pc = 0x37B700u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37B6FCu;
            // 0x37b700: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37B710u;
            goto label_37b710;
        }
    }
    ctx->pc = 0x37B704u;
    // 0x37b704: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x37B704u;
    SET_GPR_U32(ctx, 31, 0x37B70Cu);
    ctx->pc = 0x37B708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37B704u;
    // 0x37b708: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x37B704u, 0x37B70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37B70Cu;
label_37b70c:
    // 0x37b70c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x37b70cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37b710:
    // 0x37b710: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x37b710u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x37b714: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37b714u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x37b718: 0x3e00008  jr          $ra
    ctx->pc = 0x37B718u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37B71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B718u;
        // 0x37b71c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37B718u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37B720u;
}
