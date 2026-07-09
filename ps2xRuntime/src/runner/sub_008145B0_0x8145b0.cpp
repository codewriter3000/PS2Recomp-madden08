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

// Function: sub_008145B0
// Address: 0x8145b0 - 0x814620
void sub_008145B0_0x8145b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008145B0_0x8145b0");
#endif

    switch (ctx->pc) {
        case 0x8145d8u: goto label_8145d8;
        case 0x8145f4u: goto label_8145f4;
        default: break;
    }

    ctx->pc = 0x8145b0u;

    // 0x8145b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x8145b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x8145b4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x8145b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x8145b8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x8145b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x8145bc: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x8145bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8145c0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x8145c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x8145c4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x8145c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8145c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x8145c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x8145cc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x8145CCu;
    {
        const bool branch_taken_0x8145cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8145D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8145CCu;
        // 0x8145d0: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8145cc) {
            ctx->pc = 0x8145F4u;
            goto label_8145f4;
        }
    }
    ctx->pc = 0x8145D4u;
    // 0x8145d4: 0x0  nop
    ctx->pc = 0x8145d4u;
    // NOP
label_8145d8:
    // 0x8145d8: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x8145d8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x8145dc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x8145dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8145e0: 0x52c03  sra         $a1, $a1, 16
    ctx->pc = 0x8145e0u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
    // 0x8145e4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x8145e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8145e8: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x8145e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8145ec: 0xc2050fe  jal         func_8143F8
    ctx->pc = 0x8145ECu;
    SET_GPR_U32(ctx, 31, 0x8145F4u);
    ctx->pc = 0x8145F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8145ECu;
    // 0x8145f0: 0x26100002  addiu       $s0, $s0, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8143F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8143F8u, 0x8145ECu, 0x8145F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8145F4u;
label_8145f4:
    // 0x8145f4: 0x86020000  lh          $v0, 0x0($s0)
    ctx->pc = 0x8145f4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x8145f8: 0x441fff7  bgez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x8145F8u;
    {
        const bool branch_taken_0x8145f8 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x8145FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8145F8u;
        // 0x8145fc: 0x96050000  lhu         $a1, 0x0($s0) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8145f8) {
            ctx->pc = 0x8145D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8145d8;
        }
    }
    ctx->pc = 0x814600u;
    // 0x814600: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x814600u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x814604: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x814604u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x814608: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x814608u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x81460c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x81460cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x814610: 0x3e00008  jr          $ra
    ctx->pc = 0x814610u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x814614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x814610u;
        // 0x814614: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x814610u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x814618u;
    // 0x814618: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x814618u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x81461c: 0x0  nop
    ctx->pc = 0x81461cu;
    // NOP
}
