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

// Function: sub_003FC6C0
// Address: 0x3fc6c0 - 0x3fc748
void sub_003FC6C0_0x3fc6c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003FC6C0_0x3fc6c0");
#endif

    switch (ctx->pc) {
        case 0x3fc6ecu: goto label_3fc6ec;
        case 0x3fc720u: goto label_3fc720;
        default: break;
    }

    ctx->pc = 0x3fc6c0u;

    // 0x3fc6c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3fc6c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3fc6c4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3fc6c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3fc6c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3fc6c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3fc6cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3fc6ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fc6d0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3fc6d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fc6d4: 0x3404cec0  ori         $a0, $zero, 0xCEC0
    ctx->pc = 0x3fc6d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)52928);
    // 0x3fc6d8: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3fc6d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3fc6dc: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x3fc6dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x3fc6e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3fc6e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3fc6e4: 0xc100a24  jal         func_402890
    ctx->pc = 0x3FC6E4u;
    SET_GPR_U32(ctx, 31, 0x3FC6ECu);
    ctx->pc = 0x3FC6E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FC6E4u;
    // 0x3fc6e8: 0x24a52730  addiu       $a1, $a1, 0x2730 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10032));
    ctx->in_delay_slot = false;
    ctx->pc = 0x402890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x402890u, 0x3FC6E4u, 0x3FC6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FC6ECu;
label_3fc6ec:
    // 0x3fc6ec: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3FC6ECu;
    {
        const bool branch_taken_0x3fc6ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3FC6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FC6ECu;
        // 0x3fc6f0: 0x34038000  ori         $v1, $zero, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fc6ec) {
            ctx->pc = 0x3FC704u;
            goto label_3fc704;
        }
    }
    ctx->pc = 0x3FC6F4u;
    // 0x3fc6f4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x3fc6f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3fc6f8: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x3fc6f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x3fc6fc: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x3FC6FCu;
    {
        const bool branch_taken_0x3fc6fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FC700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FC6FCu;
        // 0x3fc700: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fc6fc) {
            ctx->pc = 0x3FC72Cu;
            goto label_3fc72c;
        }
    }
    ctx->pc = 0x3FC704u;
label_3fc704:
    // 0x3fc704: 0x56200001  bnel        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x3FC704u;
    {
        const bool branch_taken_0x3fc704 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x3fc704) {
            ctx->pc = 0x3FC708u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FC704u;
            // 0x3fc708: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FC70Cu;
            goto label_3fc70c;
        }
    }
    ctx->pc = 0x3FC70Cu;
label_3fc70c:
    // 0x3fc70c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3fc70cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3fc710: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3fc710u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fc714: 0x24a52738  addiu       $a1, $a1, 0x2738
    ctx->pc = 0x3fc714u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10040));
    // 0x3fc718: 0xc100c64  jal         func_403190
    ctx->pc = 0x3FC718u;
    SET_GPR_U32(ctx, 31, 0x3FC720u);
    ctx->pc = 0x3FC71Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FC718u;
    // 0x3fc71c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x403190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x403190u, 0x3FC718u, 0x3FC720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FC720u;
label_3fc720:
    // 0x3fc720: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x3fc720u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x3fc724: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3fc724u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fc728: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x3fc728u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_3fc72c:
    // 0x3fc72c: 0xac644e78  sw          $a0, 0x4E78($v1)
    ctx->pc = 0x3fc72cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20088), GPR_U32(ctx, 4));
    // 0x3fc730: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3fc730u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3fc734: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3fc734u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3fc738: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3fc738u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3fc73c: 0x3e00008  jr          $ra
    ctx->pc = 0x3FC73Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FC740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FC73Cu;
        // 0x3fc740: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FC73Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FC744u;
    // 0x3fc744: 0x0  nop
    ctx->pc = 0x3fc744u;
    // NOP
}
