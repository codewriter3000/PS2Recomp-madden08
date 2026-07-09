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

// Function: FUN_003826d0
// Address: 0x3826d0 - 0x382718
void FUN_003826d0_0x3826d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003826d0_0x3826d0");
#endif

    switch (ctx->pc) {
        case 0x3826d0u: goto label_3826d0;
        case 0x3826d4u: goto label_3826d4;
        case 0x3826d8u: goto label_3826d8;
        case 0x3826dcu: goto label_3826dc;
        case 0x3826e0u: goto label_3826e0;
        case 0x3826e4u: goto label_3826e4;
        case 0x3826e8u: goto label_3826e8;
        case 0x3826ecu: goto label_3826ec;
        case 0x3826f0u: goto label_3826f0;
        case 0x3826f4u: goto label_3826f4;
        case 0x3826f8u: goto label_3826f8;
        case 0x3826fcu: goto label_3826fc;
        case 0x382700u: goto label_382700;
        case 0x382704u: goto label_382704;
        case 0x382708u: goto label_382708;
        case 0x38270cu: goto label_38270c;
        case 0x382710u: goto label_382710;
        case 0x382714u: goto label_382714;
        default: break;
    }

    ctx->pc = 0x3826d0u;

label_3826d0:
    // 0x3826d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3826d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3826d4:
    // 0x3826d4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3826d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3826d8:
    // 0x3826d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3826d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3826dc:
    // 0x3826dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3826dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3826e0:
    // 0x3826e0: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x3826e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_3826e4:
    // 0x3826e4: 0xc116efa  jal         func_45BBE8
label_3826e8:
    if (ctx->pc == 0x3826E8u) {
        ctx->pc = 0x3826E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3826E4u;
        // 0x3826e8: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3826ECu;
        goto label_3826ec;
    }
    ctx->pc = 0x3826E4u;
    SET_GPR_U32(ctx, 31, 0x3826ECu);
    ctx->pc = 0x3826E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3826E4u;
    // 0x3826e8: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3826E4u, 0x3826ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3826ECu;
label_3826ec:
    // 0x3826ec: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3826ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3826f0:
    // 0x3826f0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3826f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3826f4:
    // 0x3826f4: 0x8e05001c  lw          $a1, 0x1C($s0)
    ctx->pc = 0x3826f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_3826f8:
    // 0x3826f8: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3826f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3826fc:
    // 0x3826fc: 0x8c67001c  lw          $a3, 0x1C($v1)
    ctx->pc = 0x3826fcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_382700:
    // 0x382700: 0xe0f809  jalr        $a3
label_382704:
    if (ctx->pc == 0x382704u) {
        ctx->pc = 0x382704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382700u;
        // 0x382704: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382708u;
        goto label_382708;
    }
    ctx->pc = 0x382700u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x382708u);
        ctx->pc = 0x382704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382700u;
        // 0x382704: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x382700u, 0x382708u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x382708u;
label_382708:
    // 0x382708: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x382708u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38270c:
    // 0x38270c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38270cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_382710:
    // 0x382710: 0x3e00008  jr          $ra
label_382714:
    if (ctx->pc == 0x382714u) {
        ctx->pc = 0x382714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382710u;
        // 0x382714: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382718u;
        goto label_fallthrough_0x382710;
    }
    ctx->pc = 0x382710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x382714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382710u;
        // 0x382714: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x382710u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x382710:
    ctx->pc = 0x382718u;
}
