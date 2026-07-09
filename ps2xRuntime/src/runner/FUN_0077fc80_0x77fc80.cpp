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

// Function: FUN_0077fc80
// Address: 0x77fc80 - 0x77fd00
void FUN_0077fc80_0x77fc80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0077fc80_0x77fc80");
#endif

    switch (ctx->pc) {
        case 0x77fc9cu: goto label_77fc9c;
        case 0x77fcc0u: goto label_77fcc0;
        default: break;
    }

    ctx->pc = 0x77fc80u;

    // 0x77fc80: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x77fc80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x77fc84: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x77fc84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x77fc88: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x77fc88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x77fc8c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x77fc8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x77fc90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x77fc90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x77fc94: 0xc166fc6  jal         func_59BF18
    ctx->pc = 0x77FC94u;
    SET_GPR_U32(ctx, 31, 0x77FC9Cu);
    ctx->pc = 0x77FC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77FC94u;
    // 0x77fc98: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59BF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59BF18u, 0x77FC94u, 0x77FC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77FC9Cu;
label_77fc9c:
    // 0x77fc9c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x77fc9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77fca0: 0x12200011  beqz        $s1, . + 4 + (0x11 << 2)
    ctx->pc = 0x77FCA0u;
    {
        const bool branch_taken_0x77fca0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x77FCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77FCA0u;
        // 0x77fca4: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77fca0) {
            ctx->pc = 0x77FCE8u;
            goto label_77fce8;
        }
    }
    ctx->pc = 0x77FCA8u;
    // 0x77fca8: 0x2450edd8  addiu       $s0, $v0, -0x1228
    ctx->pc = 0x77fca8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962648));
    // 0x77fcac: 0x92030016  lbu         $v1, 0x16($s0)
    ctx->pc = 0x77fcacu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 22)));
    // 0x77fcb0: 0x5060000e  beql        $v1, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x77FCB0u;
    {
        const bool branch_taken_0x77fcb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x77fcb0) {
            ctx->pc = 0x77FCB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x77FCB0u;
            // 0x77fcb4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x77FCECu;
            goto label_77fcec;
        }
    }
    ctx->pc = 0x77FCB8u;
    // 0x77fcb8: 0xc1efea4  jal         func_7BFA90
    ctx->pc = 0x77FCB8u;
    SET_GPR_U32(ctx, 31, 0x77FCC0u);
    ctx->pc = 0x7BFA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BFA90u, 0x77FCB8u, 0x77FCC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77FCC0u;
label_77fcc0:
    // 0x77fcc0: 0x122080  sll         $a0, $s2, 2
    ctx->pc = 0x77fcc0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x77fcc4: 0x96030014  lhu         $v1, 0x14($s0)
    ctx->pc = 0x77fcc4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x77fcc8: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x77fcc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x77fccc: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x77fcccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x77fcd0: 0x8c850254  lw          $a1, 0x254($a0)
    ctx->pc = 0x77fcd0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 596)));
    // 0x77fcd4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x77fcd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x77fcd8: 0x319c0  sll         $v1, $v1, 7
    ctx->pc = 0x77fcd8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 7));
    // 0x77fcdc: 0xdc440000  ld          $a0, 0x0($v0)
    ctx->pc = 0x77fcdcu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x77fce0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x77fce0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x77fce4: 0xfc640030  sd          $a0, 0x30($v1)
    ctx->pc = 0x77fce4u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 48), GPR_U64(ctx, 4));
label_77fce8:
    // 0x77fce8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x77fce8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_77fcec:
    // 0x77fcec: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x77fcecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x77fcf0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x77fcf0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x77fcf4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x77fcf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x77fcf8: 0x3e00008  jr          $ra
    ctx->pc = 0x77FCF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77FCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77FCF8u;
        // 0x77fcfc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77FCF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77FD00u;
}
