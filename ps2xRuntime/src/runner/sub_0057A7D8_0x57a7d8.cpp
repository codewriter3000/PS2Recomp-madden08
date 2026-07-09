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

// Function: sub_0057A7D8
// Address: 0x57a7d8 - 0x57a848
void sub_0057A7D8_0x57a7d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057A7D8_0x57a7d8");
#endif

    switch (ctx->pc) {
        case 0x57a820u: goto label_57a820;
        default: break;
    }

    ctx->pc = 0x57a7d8u;

    // 0x57a7d8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x57a7d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x57a7dc: 0x3c050092  lui         $a1, 0x92
    ctx->pc = 0x57a7dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)146 << 16));
    // 0x57a7e0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x57a7e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x57a7e4: 0x24b2d358  addiu       $s2, $a1, -0x2CA8
    ctx->pc = 0x57a7e4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955864));
    // 0x57a7e8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x57a7e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x57a7ec: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x57a7ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x57a7f0: 0x26420031  addiu       $v0, $s2, 0x31
    ctx->pc = 0x57a7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 49));
    // 0x57a7f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57a7f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57a7f8: 0x828821  addu        $s1, $a0, $v0
    ctx->pc = 0x57a7f8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x57a7fc: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x57a7fcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x57a800: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x57A800u;
    {
        const bool branch_taken_0x57a800 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x57A804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57A800u;
        // 0x57a804: 0x3c020086  lui         $v0, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57a800) {
            ctx->pc = 0x57A82Cu;
            goto label_57a82c;
        }
    }
    ctx->pc = 0x57A808u;
    // 0x57a808: 0x48080  sll         $s0, $a0, 2
    ctx->pc = 0x57a808u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x57a80c: 0x244204c8  addiu       $v0, $v0, 0x4C8
    ctx->pc = 0x57a80cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1224));
    // 0x57a810: 0x8ca4d358  lw          $a0, -0x2CA8($a1)
    ctx->pc = 0x57a810u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294955864)));
    // 0x57a814: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x57a814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x57a818: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x57A818u;
    SET_GPR_U32(ctx, 31, 0x57A820u);
    ctx->pc = 0x57A81Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57A818u;
    // 0x57a81c: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x57A818u, 0x57A820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57A820u;
label_57a820:
    // 0x57a820: 0x2508021  addu        $s0, $s2, $s0
    ctx->pc = 0x57a820u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x57a824: 0xa2200000  sb          $zero, 0x0($s1)
    ctx->pc = 0x57a824u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x57a828: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x57a828u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_57a82c:
    // 0x57a82c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x57a82cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x57a830: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x57a830u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x57a834: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x57a834u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57a838: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57a838u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57a83c: 0x3e00008  jr          $ra
    ctx->pc = 0x57A83Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57A840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57A83Cu;
        // 0x57a840: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57A83Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57A844u;
    // 0x57a844: 0x0  nop
    ctx->pc = 0x57a844u;
    // NOP
}
