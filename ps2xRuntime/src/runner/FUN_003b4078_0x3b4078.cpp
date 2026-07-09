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

// Function: FUN_003b4078
// Address: 0x3b4078 - 0x3b40d4
void FUN_003b4078_0x3b4078(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b4078_0x3b4078");
#endif

    switch (ctx->pc) {
        case 0x3b4078u: goto label_3b4078;
        case 0x3b407cu: goto label_3b407c;
        case 0x3b4080u: goto label_3b4080;
        case 0x3b4084u: goto label_3b4084;
        case 0x3b4088u: goto label_3b4088;
        case 0x3b408cu: goto label_3b408c;
        case 0x3b4090u: goto label_3b4090;
        case 0x3b4094u: goto label_3b4094;
        case 0x3b4098u: goto label_3b4098;
        case 0x3b409cu: goto label_3b409c;
        case 0x3b40a0u: goto label_3b40a0;
        case 0x3b40a4u: goto label_3b40a4;
        case 0x3b40a8u: goto label_3b40a8;
        case 0x3b40acu: goto label_3b40ac;
        case 0x3b40b0u: goto label_3b40b0;
        case 0x3b40b4u: goto label_3b40b4;
        case 0x3b40b8u: goto label_3b40b8;
        case 0x3b40bcu: goto label_3b40bc;
        case 0x3b40c0u: goto label_3b40c0;
        case 0x3b40c4u: goto label_3b40c4;
        case 0x3b40c8u: goto label_3b40c8;
        case 0x3b40ccu: goto label_3b40cc;
        case 0x3b40d0u: goto label_3b40d0;
        default: break;
    }

    ctx->pc = 0x3b4078u;

label_3b4078:
    // 0x3b4078: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3b4078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3b407c:
    // 0x3b407c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3b407cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3b4080:
    // 0x3b4080: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3b4080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3b4084:
    // 0x3b4084: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3b4084u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3b4088:
    // 0x3b4088: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b4088u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b408c:
    // 0x3b408c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3b408cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3b4090:
    // 0x3b4090: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b4090u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b4094:
    // 0x3b4094: 0xc115d5a  jal         func_457568
label_3b4098:
    if (ctx->pc == 0x3B4098u) {
        ctx->pc = 0x3B4098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4094u;
        // 0x3b4098: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B409Cu;
        goto label_3b409c;
    }
    ctx->pc = 0x3B4094u;
    SET_GPR_U32(ctx, 31, 0x3B409Cu);
    ctx->pc = 0x3B4098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B4094u;
    // 0x3b4098: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3B4094u, 0x3B409Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B409Cu;
label_3b409c:
    // 0x3b409c: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x3b409cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_3b40a0:
    // 0x3b40a0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3b40a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3b40a4:
    // 0x3b40a4: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3b40a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3b40a8:
    // 0x3b40a8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3b40a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3b40ac:
    // 0x3b40ac: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3b40acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3b40b0:
    // 0x3b40b0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3b40b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3b40b4:
    // 0x3b40b4: 0x60f809  jalr        $v1
label_3b40b8:
    if (ctx->pc == 0x3B40B8u) {
        ctx->pc = 0x3B40B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B40B4u;
        // 0x3b40b8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B40BCu;
        goto label_3b40bc;
    }
    ctx->pc = 0x3B40B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B40BCu);
        ctx->pc = 0x3B40B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B40B4u;
        // 0x3b40b8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B40B4u, 0x3B40BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B40BCu;
label_3b40bc:
    // 0x3b40bc: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x3b40bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_3b40c0:
    // 0x3b40c0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3b40c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3b40c4:
    // 0x3b40c4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3b40c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b40c8:
    // 0x3b40c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b40c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b40cc:
    // 0x3b40cc: 0x3e00008  jr          $ra
label_3b40d0:
    if (ctx->pc == 0x3B40D0u) {
        ctx->pc = 0x3B40D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B40CCu;
        // 0x3b40d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B40D4u;
        goto label_fallthrough_0x3b40cc;
    }
    ctx->pc = 0x3B40CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B40D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B40CCu;
        // 0x3b40d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B40CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3b40cc:
    ctx->pc = 0x3B40D4u;
}
