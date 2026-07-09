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

// Function: FUN_006a2af0
// Address: 0x6a2af0 - 0x6a2b48
void FUN_006a2af0_0x6a2af0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a2af0_0x6a2af0");
#endif

    switch (ctx->pc) {
        case 0x6a2b0cu: goto label_6a2b0c;
        case 0x6a2b14u: goto label_6a2b14;
        case 0x6a2b24u: goto label_6a2b24;
        default: break;
    }

    ctx->pc = 0x6a2af0u;

    // 0x6a2af0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6a2af0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6a2af4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6a2af4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6a2af8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6a2af8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a2afc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6a2afcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6a2b00: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6a2b00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a2b04: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x6A2B04u;
    SET_GPR_U32(ctx, 31, 0x6A2B0Cu);
    ctx->pc = 0x6A2B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A2B04u;
    // 0x6a2b08: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x6A2B04u, 0x6A2B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2B0Cu;
label_6a2b0c:
    // 0x6a2b0c: 0xc11c46c  jal         func_4711B0
    ctx->pc = 0x6A2B0Cu;
    SET_GPR_U32(ctx, 31, 0x6A2B14u);
    ctx->pc = 0x4711B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4711B0u, 0x6A2B0Cu, 0x6A2B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2B14u;
label_6a2b14:
    // 0x6a2b14: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6A2B14u;
    {
        const bool branch_taken_0x6a2b14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A2B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A2B14u;
        // 0x6a2b18: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a2b14) {
            ctx->pc = 0x6A2B38u;
            goto label_6a2b38;
        }
    }
    ctx->pc = 0x6A2B1Cu;
    // 0x6a2b1c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x6A2B1Cu;
    SET_GPR_U32(ctx, 31, 0x6A2B24u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x6A2B1Cu, 0x6A2B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2B24u;
label_6a2b24:
    // 0x6a2b24: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x6a2b24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x6a2b28: 0x10430002  beq         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x6A2B28u;
    {
        const bool branch_taken_0x6a2b28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6A2B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A2B28u;
        // 0x6a2b2c: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a2b28) {
            ctx->pc = 0x6A2B34u;
            goto label_6a2b34;
        }
    }
    ctx->pc = 0x6A2B30u;
    // 0x6a2b30: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x6a2b30u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_6a2b34:
    // 0x6a2b34: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6a2b34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6a2b38:
    // 0x6a2b38: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6a2b38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a2b3c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6a2b3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6a2b40: 0x3e00008  jr          $ra
    ctx->pc = 0x6A2B40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A2B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A2B40u;
        // 0x6a2b44: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A2B40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A2B48u;
}
