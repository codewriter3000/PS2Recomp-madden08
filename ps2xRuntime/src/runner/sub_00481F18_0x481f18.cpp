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

// Function: sub_00481F18
// Address: 0x481f18 - 0x481f68
void sub_00481F18_0x481f18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00481F18_0x481f18");
#endif

    switch (ctx->pc) {
        case 0x481f2cu: goto label_481f2c;
        case 0x481f54u: goto label_481f54;
        default: break;
    }

    ctx->pc = 0x481f18u;

    // 0x481f18: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x481f18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x481f1c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x481f1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x481f20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x481f20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x481f24: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x481F24u;
    SET_GPR_U32(ctx, 31, 0x481F2Cu);
    ctx->pc = 0x481F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x481F24u;
    // 0x481f28: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x481F24u, 0x481F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x481F2Cu;
label_481f2c:
    // 0x481f2c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x481F2Cu;
    {
        const bool branch_taken_0x481f2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x481F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x481F2Cu;
        // 0x481f30: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x481f2c) {
            ctx->pc = 0x481F44u;
            goto label_481f44;
        }
    }
    ctx->pc = 0x481F34u;
    // 0x481f34: 0x92020b30  lbu         $v0, 0xB30($s0)
    ctx->pc = 0x481f34u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x481f38: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x481F38u;
    {
        const bool branch_taken_0x481f38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x481f38) {
            ctx->pc = 0x481F3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x481F38u;
            // 0x481f3c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x481F58u;
            goto label_481f58;
        }
    }
    ctx->pc = 0x481F40u;
    // 0x481f40: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x481f40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_481f44:
    // 0x481f44: 0x8f848360  lw          $a0, -0x7CA0($gp)
    ctx->pc = 0x481f44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    // 0x481f48: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x481f48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x481f4c: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x481F4Cu;
    SET_GPR_U32(ctx, 31, 0x481F54u);
    ctx->pc = 0x481F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x481F4Cu;
    // 0x481f50: 0x24c701b0  addiu       $a3, $a2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x481F4Cu, 0x481F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x481F54u;
label_481f54:
    // 0x481f54: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x481f54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_481f58:
    // 0x481f58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x481f58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x481f5c: 0x3e00008  jr          $ra
    ctx->pc = 0x481F5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x481F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x481F5Cu;
        // 0x481f60: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x481F5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x481F64u;
    // 0x481f64: 0x0  nop
    ctx->pc = 0x481f64u;
    // NOP
}
