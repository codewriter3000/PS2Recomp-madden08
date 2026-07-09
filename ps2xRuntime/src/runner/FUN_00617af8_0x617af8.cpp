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

// Function: FUN_00617af8
// Address: 0x617af8 - 0x617b3c
void FUN_00617af8_0x617af8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00617af8_0x617af8");
#endif

    switch (ctx->pc) {
        case 0x617b0cu: goto label_617b0c;
        case 0x617b1cu: goto label_617b1c;
        case 0x617b2cu: goto label_617b2c;
        default: break;
    }

    ctx->pc = 0x617af8u;

    // 0x617af8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x617af8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x617afc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x617afcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x617b00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x617b00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x617b04: 0xc185eaa  jal         func_617AA8
    ctx->pc = 0x617B04u;
    SET_GPR_U32(ctx, 31, 0x617B0Cu);
    ctx->pc = 0x617B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x617B04u;
    // 0x617b08: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x617AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x617AA8u, 0x617B04u, 0x617B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x617B0Cu;
label_617b0c:
    // 0x617b0c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x617B0Cu;
    {
        const bool branch_taken_0x617b0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x617b0c) {
            ctx->pc = 0x617B24u;
            goto label_617b24;
        }
    }
    ctx->pc = 0x617B14u;
    // 0x617b14: 0xc151eb8  jal         func_547AE0
    ctx->pc = 0x617B14u;
    SET_GPR_U32(ctx, 31, 0x617B1Cu);
    ctx->pc = 0x617B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x617B14u;
    // 0x617b18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x547AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x547AE0u, 0x617B14u, 0x617B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x617B1Cu;
label_617b1c:
    // 0x617b1c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x617B1Cu;
    {
        const bool branch_taken_0x617b1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x617B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617B1Cu;
        // 0x617b20: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x617b1c) {
            ctx->pc = 0x617B30u;
            goto label_617b30;
        }
    }
    ctx->pc = 0x617B24u;
label_617b24:
    // 0x617b24: 0xc151e22  jal         func_547888
    ctx->pc = 0x617B24u;
    SET_GPR_U32(ctx, 31, 0x617B2Cu);
    ctx->pc = 0x617B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x617B24u;
    // 0x617b28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x547888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x547888u, 0x617B24u, 0x617B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x617B2Cu;
label_617b2c:
    // 0x617b2c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x617b2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_617b30:
    // 0x617b30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x617b30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x617b34: 0x3e00008  jr          $ra
    ctx->pc = 0x617B34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x617B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617B34u;
        // 0x617b38: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x617B34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x617B3Cu;
}
