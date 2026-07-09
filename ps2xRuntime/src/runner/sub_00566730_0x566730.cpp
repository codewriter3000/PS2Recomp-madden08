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

// Function: sub_00566730
// Address: 0x566730 - 0x566790
void sub_00566730_0x566730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00566730_0x566730");
#endif

    switch (ctx->pc) {
        case 0x566748u: goto label_566748;
        case 0x566770u: goto label_566770;
        default: break;
    }

    ctx->pc = 0x566730u;

    // 0x566730: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x566730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x566734: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x566734u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x566738: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x566738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x56673c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x56673cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x566740: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x566740u;
    SET_GPR_U32(ctx, 31, 0x566748u);
    ctx->pc = 0x566744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x566740u;
    // 0x566744: 0x309100ff  andi        $s1, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x566740u, 0x566748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x566748u;
label_566748:
    // 0x566748: 0x10510004  beq         $v0, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x566748u;
    {
        const bool branch_taken_0x566748 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x56674Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566748u;
        // 0x56674c: 0x3c100092  lui         $s0, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x566748) {
            ctx->pc = 0x56675Cu;
            goto label_56675c;
        }
    }
    ctx->pc = 0x566750u;
    // 0x566750: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x566750u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x566754: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x566754u;
    {
        const bool branch_taken_0x566754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x566758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566754u;
        // 0x566758: 0x2610ce20  addiu       $s0, $s0, -0x31E0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294954528));
        ctx->in_delay_slot = false;
        if (branch_taken_0x566754) {
            ctx->pc = 0x566768u;
            goto label_566768;
        }
    }
    ctx->pc = 0x56675Cu;
label_56675c:
    // 0x56675c: 0x3c100092  lui         $s0, 0x92
    ctx->pc = 0x56675cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)146 << 16));
    // 0x566760: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x566760u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x566764: 0x2610ce08  addiu       $s0, $s0, -0x31F8
    ctx->pc = 0x566764u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294954504));
label_566768:
    // 0x566768: 0xc15c63e  jal         func_5718F8
    ctx->pc = 0x566768u;
    SET_GPR_U32(ctx, 31, 0x566770u);
    ctx->pc = 0x5718F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5718F8u, 0x566768u, 0x566770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x566770u;
label_566770:
    // 0x566770: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x566770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x566774: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x566774u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x566778: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x566778u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x56677c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x56677cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x566780: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x566780u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x566784: 0x3e00008  jr          $ra
    ctx->pc = 0x566784u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x566788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566784u;
        // 0x566788: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x566784u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x56678Cu;
    // 0x56678c: 0x0  nop
    ctx->pc = 0x56678cu;
    // NOP
}
