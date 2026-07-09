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

// Function: FUN_006a1f08
// Address: 0x6a1f08 - 0x6a1f68
void FUN_006a1f08_0x6a1f08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a1f08_0x6a1f08");
#endif

    switch (ctx->pc) {
        case 0x6a1f44u: goto label_6a1f44;
        case 0x6a1f58u: goto label_6a1f58;
        default: break;
    }

    ctx->pc = 0x6a1f08u;

    // 0x6a1f08: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6a1f08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6a1f0c: 0x8382b3a8  lb          $v0, -0x4C58($gp)
    ctx->pc = 0x6a1f0cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294947752)));
    // 0x6a1f10: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6a1f10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6a1f14: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6a1f14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1f18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a1f18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a1f1c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6A1F1Cu;
    {
        const bool branch_taken_0x6a1f1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A1F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A1F1Cu;
        // 0x6a1f20: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a1f1c) {
            ctx->pc = 0x6A1F48u;
            goto label_6a1f48;
        }
    }
    ctx->pc = 0x6A1F24u;
    // 0x6a1f24: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6a1f24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6a1f28: 0x8f84b3a4  lw          $a0, -0x4C5C($gp)
    ctx->pc = 0x6a1f28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947748)));
    // 0x6a1f2c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6a1f2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6a1f30: 0x50820006  beql        $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6A1F30u;
    {
        const bool branch_taken_0x6a1f30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x6a1f30) {
            ctx->pc = 0x6A1F34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6A1F30u;
            // 0x6a1f34: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6A1F4Cu;
            goto label_6a1f4c;
        }
    }
    ctx->pc = 0x6A1F38u;
    // 0x6a1f38: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x6a1f38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x6a1f3c: 0xc11c6c6  jal         func_471B18
    ctx->pc = 0x6A1F3Cu;
    SET_GPR_U32(ctx, 31, 0x6A1F44u);
    ctx->pc = 0x6A1F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A1F3Cu;
    // 0x6a1f40: 0x34a5ffff  ori         $a1, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x471B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471B18u, 0x6A1F3Cu, 0x6A1F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1F44u;
label_6a1f44:
    // 0x6a1f44: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6a1f44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6a1f48:
    // 0x6a1f48: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6a1f48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_6a1f4c:
    // 0x6a1f4c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6a1f4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1f50: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6A1F50u;
    SET_GPR_U32(ctx, 31, 0x6A1F58u);
    ctx->pc = 0x6A1F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A1F50u;
    // 0x6a1f54: 0x24a58b20  addiu       $a1, $a1, -0x74E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6A1F50u, 0x6A1F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1F58u;
label_6a1f58:
    // 0x6a1f58: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6a1f58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a1f5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a1f5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a1f60: 0x3e00008  jr          $ra
    ctx->pc = 0x6A1F60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A1F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A1F60u;
        // 0x6a1f64: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A1F60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A1F68u;
}
