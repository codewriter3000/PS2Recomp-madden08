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

// Function: sub_007E3A00
// Address: 0x7e3a00 - 0x7e3a80
void sub_007E3A00_0x7e3a00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E3A00_0x7e3a00");
#endif

    switch (ctx->pc) {
        case 0x7e3a30u: goto label_7e3a30;
        case 0x7e3a70u: goto label_7e3a70;
        default: break;
    }

    ctx->pc = 0x7e3a00u;

    // 0x7e3a00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7e3a00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7e3a04: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x7e3a04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e3a08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7e3a08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7e3a0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7e3a0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e3a10: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x7e3a10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x7e3a14: 0x8cc80060  lw          $t0, 0x60($a2)
    ctx->pc = 0x7e3a14u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 96)));
    // 0x7e3a18: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x7e3a18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x7e3a1c: 0x1100000d  beqz        $t0, . + 4 + (0xD << 2)
    ctx->pc = 0x7E3A1Cu;
    {
        const bool branch_taken_0x7e3a1c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E3A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3A1Cu;
        // 0x7e3a20: 0xacc20004  sw          $v0, 0x4($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e3a1c) {
            ctx->pc = 0x7E3A54u;
            goto label_7e3a54;
        }
    }
    ctx->pc = 0x7E3A24u;
    // 0x7e3a24: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x7e3a24u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7e3a28: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7e3a28u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e3a2c: 0x0  nop
    ctx->pc = 0x7e3a2cu;
    // NOP
label_7e3a30:
    // 0x7e3a30: 0x8cc20064  lw          $v0, 0x64($a2)
    ctx->pc = 0x7e3a30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 100)));
    // 0x7e3a34: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x7e3a34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x7e3a38: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x7e3a38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x7e3a3c: 0x50650001  beql        $v1, $a1, . + 4 + (0x1 << 2)
    ctx->pc = 0x7E3A3Cu;
    {
        const bool branch_taken_0x7e3a3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x7e3a3c) {
            ctx->pc = 0x7E3A40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E3A3Cu;
            // 0x7e3a40: 0xac490014  sw          $t1, 0x14($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 9));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E3A44u;
            goto label_7e3a44;
        }
    }
    ctx->pc = 0x7E3A44u;
label_7e3a44:
    // 0x7e3a44: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x7e3a44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x7e3a48: 0x88102b  sltu        $v0, $a0, $t0
    ctx->pc = 0x7e3a48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x7e3a4c: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x7E3A4Cu;
    {
        const bool branch_taken_0x7e3a4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E3A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3A4Cu;
        // 0x7e3a50: 0x24e70034  addiu       $a3, $a3, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e3a4c) {
            ctx->pc = 0x7E3A30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e3a30;
        }
    }
    ctx->pc = 0x7E3A54u;
label_7e3a54:
    // 0x7e3a54: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x7e3a54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x7e3a58: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7e3a58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7e3a5c: 0x3442fffb  ori         $v0, $v0, 0xFFFB
    ctx->pc = 0x7e3a5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65531);
    // 0x7e3a60: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x7e3a60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e3a64: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x7e3a64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x7e3a68: 0xc1f97a6  jal         func_7E5E98
    ctx->pc = 0x7E3A68u;
    SET_GPR_U32(ctx, 31, 0x7E3A70u);
    ctx->pc = 0x7E3A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E3A68u;
    // 0x7e3a6c: 0xacc30004  sw          $v1, 0x4($a2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E5E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E5E98u, 0x7E3A68u, 0x7E3A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E3A70u;
label_7e3a70:
    // 0x7e3a70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7e3a70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7e3a74: 0x3e00008  jr          $ra
    ctx->pc = 0x7E3A74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E3A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3A74u;
        // 0x7e3a78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E3A74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E3A7Cu;
    // 0x7e3a7c: 0x0  nop
    ctx->pc = 0x7e3a7cu;
    // NOP
}
