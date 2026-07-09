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

// Function: sub_002D8568
// Address: 0x2d8568 - 0x2d85b0
void sub_002D8568_0x2d8568(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D8568_0x2d8568");
#endif

    switch (ctx->pc) {
        case 0x2d8568u: goto label_2d8568;
        case 0x2d856cu: goto label_2d856c;
        case 0x2d8570u: goto label_2d8570;
        case 0x2d8574u: goto label_2d8574;
        case 0x2d8578u: goto label_2d8578;
        case 0x2d857cu: goto label_2d857c;
        case 0x2d8580u: goto label_2d8580;
        case 0x2d8584u: goto label_2d8584;
        case 0x2d8588u: goto label_2d8588;
        case 0x2d858cu: goto label_2d858c;
        case 0x2d8590u: goto label_2d8590;
        case 0x2d8594u: goto label_2d8594;
        case 0x2d8598u: goto label_2d8598;
        case 0x2d859cu: goto label_2d859c;
        case 0x2d85a0u: goto label_2d85a0;
        case 0x2d85a4u: goto label_2d85a4;
        case 0x2d85a8u: goto label_2d85a8;
        case 0x2d85acu: goto label_2d85ac;
        default: break;
    }

    ctx->pc = 0x2d8568u;

label_2d8568:
    // 0x2d8568: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2d8568u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_2d856c:
    // 0x2d856c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2d856cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_2d8570:
    // 0x2d8570: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2d8570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_2d8574:
    // 0x2d8574: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2d8574u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2d8578:
    // 0x2d8578: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2d8578u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2d857c:
    // 0x2d857c: 0xc0c16d8  jal         func_305B60
label_2d8580:
    if (ctx->pc == 0x2D8580u) {
        ctx->pc = 0x2D8580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D857Cu;
        // 0x2d8580: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8584u;
        goto label_2d8584;
    }
    ctx->pc = 0x2D857Cu;
    SET_GPR_U32(ctx, 31, 0x2D8584u);
    ctx->pc = 0x2D8580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D857Cu;
    // 0x2d8580: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x305B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x305B60u, 0x2D857Cu, 0x2D8584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D8584u;
label_2d8584:
    // 0x2d8584: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2d8584u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2d8588:
    // 0x2d8588: 0x2604fff8  addiu       $a0, $s0, -0x8
    ctx->pc = 0x2d8588u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
label_2d858c:
    // 0x2d858c: 0x8c433060  lw          $v1, 0x3060($v0)
    ctx->pc = 0x2d858cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12384)));
label_2d8590:
    // 0x2d8590: 0x60f809  jalr        $v1
label_2d8594:
    if (ctx->pc == 0x2D8594u) {
        ctx->pc = 0x2D8594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8590u;
        // 0x2d8594: 0x26250008  addiu       $a1, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8598u;
        goto label_2d8598;
    }
    ctx->pc = 0x2D8590u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2D8598u);
        ctx->pc = 0x2D8594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8590u;
        // 0x2d8594: 0x26250008  addiu       $a1, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D8590u, 0x2D8598u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D8598u;
label_2d8598:
    // 0x2d8598: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2d8598u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2d859c:
    // 0x2d859c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2d859cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2d85a0:
    // 0x2d85a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d85a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2d85a4:
    // 0x2d85a4: 0x3e00008  jr          $ra
label_2d85a8:
    if (ctx->pc == 0x2D85A8u) {
        ctx->pc = 0x2D85A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D85A4u;
        // 0x2d85a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D85ACu;
        goto label_2d85ac;
    }
    ctx->pc = 0x2D85A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D85A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D85A4u;
        // 0x2d85a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D85A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D85ACu;
label_2d85ac:
    // 0x2d85ac: 0x0  nop
    ctx->pc = 0x2d85acu;
    // NOP
}
