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

// Function: FUN_0044c170
// Address: 0x44c170 - 0x44c1ac
void FUN_0044c170_0x44c170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0044c170_0x44c170");
#endif

    switch (ctx->pc) {
        case 0x44c170u: goto label_44c170;
        case 0x44c174u: goto label_44c174;
        case 0x44c178u: goto label_44c178;
        case 0x44c17cu: goto label_44c17c;
        case 0x44c180u: goto label_44c180;
        case 0x44c184u: goto label_44c184;
        case 0x44c188u: goto label_44c188;
        case 0x44c18cu: goto label_44c18c;
        case 0x44c190u: goto label_44c190;
        case 0x44c194u: goto label_44c194;
        case 0x44c198u: goto label_44c198;
        case 0x44c19cu: goto label_44c19c;
        case 0x44c1a0u: goto label_44c1a0;
        case 0x44c1a4u: goto label_44c1a4;
        case 0x44c1a8u: goto label_44c1a8;
        default: break;
    }

    ctx->pc = 0x44c170u;

label_44c170:
    // 0x44c170: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x44c170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_44c174:
    // 0x44c174: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x44c174u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_44c178:
    // 0x44c178: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44c178u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44c17c:
    // 0x44c17c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x44c17cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_44c180:
    // 0x44c180: 0x8e050028  lw          $a1, 0x28($s0)
    ctx->pc = 0x44c180u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_44c184:
    // 0x44c184: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x44c184u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_44c188:
    // 0x44c188: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x44c188u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_44c18c:
    // 0x44c18c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x44c18cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_44c190:
    // 0x44c190: 0x60f809  jalr        $v1
label_44c194:
    if (ctx->pc == 0x44C194u) {
        ctx->pc = 0x44C194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C190u;
        // 0x44c194: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44C198u;
        goto label_44c198;
    }
    ctx->pc = 0x44C190u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44C198u);
        ctx->pc = 0x44C194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C190u;
        // 0x44c194: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44C190u, 0x44C198u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44C198u;
label_44c198:
    // 0x44c198: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x44c198u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
label_44c19c:
    // 0x44c19c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x44c19cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_44c1a0:
    // 0x44c1a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44c1a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44c1a4:
    // 0x44c1a4: 0x3e00008  jr          $ra
label_44c1a8:
    if (ctx->pc == 0x44C1A8u) {
        ctx->pc = 0x44C1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C1A4u;
        // 0x44c1a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44C1ACu;
        goto label_fallthrough_0x44c1a4;
    }
    ctx->pc = 0x44C1A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44C1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C1A4u;
        // 0x44c1a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44C1A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x44c1a4:
    ctx->pc = 0x44C1ACu;
}
