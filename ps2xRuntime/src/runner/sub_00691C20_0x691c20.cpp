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

// Function: sub_00691C20
// Address: 0x691c20 - 0x691c80
void sub_00691C20_0x691c20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00691C20_0x691c20");
#endif

    switch (ctx->pc) {
        case 0x691c34u: goto label_691c34;
        case 0x691c4cu: goto label_691c4c;
        default: break;
    }

    ctx->pc = 0x691c20u;

    // 0x691c20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x691c20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x691c24: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x691c24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x691c28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x691c28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x691c2c: 0xc1760e0  jal         func_5D8380
    ctx->pc = 0x691C2Cu;
    SET_GPR_U32(ctx, 31, 0x691C34u);
    ctx->pc = 0x691C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x691C2Cu;
    // 0x691c30: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D8380u, 0x691C2Cu, 0x691C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x691C34u;
label_691c34:
    // 0x691c34: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x691C34u;
    {
        const bool branch_taken_0x691c34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x691C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x691C34u;
        // 0x691c38: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x691c34) {
            ctx->pc = 0x691C54u;
            goto label_691c54;
        }
    }
    ctx->pc = 0x691C3Cu;
    // 0x691c3c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x691c3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691c40: 0x24a58790  addiu       $a1, $a1, -0x7870
    ctx->pc = 0x691c40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936464));
    // 0x691c44: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x691C44u;
    SET_GPR_U32(ctx, 31, 0x691C4Cu);
    ctx->pc = 0x691C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x691C44u;
    // 0x691c48: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x691C44u, 0x691C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x691C4Cu;
label_691c4c:
    // 0x691c4c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x691C4Cu;
    {
        const bool branch_taken_0x691c4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x691C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x691C4Cu;
        // 0x691c50: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x691c4c) {
            ctx->pc = 0x691C70u;
            goto label_691c70;
        }
    }
    ctx->pc = 0x691C54u;
label_691c54:
    // 0x691c54: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x691c54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x691c58: 0x24468798  addiu       $a2, $v0, -0x7868
    ctx->pc = 0x691c58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936472));
    // 0x691c5c: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x691c5cu;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x908798u));
    // 0x691c60: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x691c60u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x908799u));
    // 0x691c64: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x691c64u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x691c68: 0xa2040001  sb          $a0, 0x1($s0)
    ctx->pc = 0x691c68u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x691c6c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x691c6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_691c70:
    // 0x691c70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x691c70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x691c74: 0x3e00008  jr          $ra
    ctx->pc = 0x691C74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x691C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x691C74u;
        // 0x691c78: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x691C74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x691C7Cu;
    // 0x691c7c: 0x0  nop
    ctx->pc = 0x691c7cu;
    // NOP
}
