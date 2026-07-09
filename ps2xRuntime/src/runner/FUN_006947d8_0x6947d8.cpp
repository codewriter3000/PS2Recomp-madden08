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

// Function: FUN_006947d8
// Address: 0x6947d8 - 0x694838
void FUN_006947d8_0x6947d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006947d8_0x6947d8");
#endif

    switch (ctx->pc) {
        case 0x694800u: goto label_694800;
        case 0x694814u: goto label_694814;
        default: break;
    }

    ctx->pc = 0x6947d8u;

    // 0x6947d8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6947d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6947dc: 0x63600  sll         $a2, $a2, 24
    ctx->pc = 0x6947dcu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x6947e0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6947e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6947e4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6947e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6947e8: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x6947e8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x6947ec: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6947ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6947f0: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x6947f0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x6947f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6947f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6947f8: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x6947F8u;
    SET_GPR_U32(ctx, 31, 0x694800u);
    ctx->pc = 0x6947FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6947F8u;
    // 0x6947fc: 0x69603  sra         $s2, $a2, 24 (Delay Slot)
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 6), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x6947F8u, 0x694800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x694800u;
label_694800:
    // 0x694800: 0x12020006  beq         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x694800u;
    {
        const bool branch_taken_0x694800 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x694804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694800u;
        // 0x694804: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x694800) {
            ctx->pc = 0x69481Cu;
            goto label_69481c;
        }
    }
    ctx->pc = 0x694808u;
    // 0x694808: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x694808u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69480c: 0xc16a596  jal         func_5A9658
    ctx->pc = 0x69480Cu;
    SET_GPR_U32(ctx, 31, 0x694814u);
    ctx->pc = 0x694810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69480Cu;
    // 0x694810: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9658u, 0x69480Cu, 0x694814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x694814u;
label_694814:
    // 0x694814: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x694814u;
    {
        const bool branch_taken_0x694814 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x694818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694814u;
        // 0x694818: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x694814) {
            ctx->pc = 0x694824u;
            goto label_694824;
        }
    }
    ctx->pc = 0x69481Cu;
label_69481c:
    // 0x69481c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x69481cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x694820: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x694820u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_694824:
    // 0x694824: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x694824u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x694828: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x694828u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x69482c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69482cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x694830: 0x3e00008  jr          $ra
    ctx->pc = 0x694830u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x694834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694830u;
        // 0x694834: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x694830u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x694838u;
}
