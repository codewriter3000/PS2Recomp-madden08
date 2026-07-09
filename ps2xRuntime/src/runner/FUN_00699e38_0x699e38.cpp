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

// Function: FUN_00699e38
// Address: 0x699e38 - 0x699eb0
void FUN_00699e38_0x699e38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00699e38_0x699e38");
#endif

    switch (ctx->pc) {
        case 0x699e78u: goto label_699e78;
        default: break;
    }

    ctx->pc = 0x699e38u;

    // 0x699e38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x699e38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x699e3c: 0x9782b210  lhu         $v0, -0x4DF0($gp)
    ctx->pc = 0x699e3cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294947344)));
    // 0x699e40: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x699e40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x699e44: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x699E44u;
    {
        const bool branch_taken_0x699e44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x699E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699E44u;
        // 0x699e48: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x699e44) {
            ctx->pc = 0x699E5Cu;
            goto label_699e5c;
        }
    }
    ctx->pc = 0x699E4Cu;
    // 0x699e4c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x699e4cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x699e50: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x699e50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x699e54: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x699E54u;
    {
        const bool branch_taken_0x699e54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x699E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699E54u;
        // 0x699e58: 0x24a5f4a8  addiu       $a1, $a1, -0xB58 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964392));
        ctx->in_delay_slot = false;
        if (branch_taken_0x699e54) {
            ctx->pc = 0x699E68u;
            goto label_699e68;
        }
    }
    ctx->pc = 0x699E5Cu;
label_699e5c:
    // 0x699e5c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x699e5cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x699e60: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x699e60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x699e64: 0x24a5f4f0  addiu       $a1, $a1, -0xB10
    ctx->pc = 0x699e64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964464));
label_699e68:
    // 0x699e68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x699e68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x699e6c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x699e6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x699e70: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x699E70u;
    SET_GPR_U32(ctx, 31, 0x699E78u);
    ctx->pc = 0x699E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x699E70u;
    // 0x699e74: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x699E70u, 0x699E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x699E78u;
label_699e78:
    // 0x699e78: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x699e78u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x699e7c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x699e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x699e80: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x699E80u;
    {
        const bool branch_taken_0x699e80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x699E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699E80u;
        // 0x699e84: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x699e80) {
            ctx->pc = 0x699E90u;
            goto label_699e90;
        }
    }
    ctx->pc = 0x699E88u;
    // 0x699e88: 0x1c800003  bgtz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x699E88u;
    {
        const bool branch_taken_0x699e88 = (GPR_S32(ctx, 4) > 0);
        ctx->pc = 0x699E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699E88u;
        // 0x699e8c: 0x8f83b214  lw          $v1, -0x4DEC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947348)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x699e88) {
            ctx->pc = 0x699E98u;
            goto label_699e98;
        }
    }
    ctx->pc = 0x699E90u;
label_699e90:
    // 0x699e90: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x699E90u;
    {
        const bool branch_taken_0x699e90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x699E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699E90u;
        // 0x699e94: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x699e90) {
            ctx->pc = 0x699EA4u;
            goto label_699ea4;
        }
    }
    ctx->pc = 0x699E98u;
label_699e98:
    // 0x699e98: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x699e98u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x699e9c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x699e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x699ea0: 0xaf83b214  sw          $v1, -0x4DEC($gp)
    ctx->pc = 0x699ea0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294947348), GPR_U32(ctx, 3));
label_699ea4:
    // 0x699ea4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x699ea4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x699ea8: 0x3e00008  jr          $ra
    ctx->pc = 0x699EA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x699EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699EA8u;
        // 0x699eac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x699EA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x699EB0u;
}
