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

// Function: sub_007FAED8
// Address: 0x7faed8 - 0x7faf30
void sub_007FAED8_0x7faed8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007FAED8_0x7faed8");
#endif

    switch (ctx->pc) {
        case 0x7faefcu: goto label_7faefc;
        case 0x7faf14u: goto label_7faf14;
        default: break;
    }

    ctx->pc = 0x7faed8u;

    // 0x7faed8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7faed8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7faedc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7faedcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7faee0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7faee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7faee4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x7faee4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7faee8: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x7faee8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7faeec: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x7faeecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7faef0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7faef0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7faef4: 0xc1fe042  jal         func_7F8108
    ctx->pc = 0x7FAEF4u;
    SET_GPR_U32(ctx, 31, 0x7FAEFCu);
    ctx->pc = 0x7FAEF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FAEF4u;
    // 0x7faef8: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8108u, 0x7FAEF4u, 0x7FAEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FAEFCu;
label_7faefc:
    // 0x7faefc: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x7FAEFCu;
    {
        const bool branch_taken_0x7faefc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7faefc) {
            ctx->pc = 0x7FAF00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FAEFCu;
            // 0x7faf00: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FAF1Cu;
            goto label_7faf1c;
        }
    }
    ctx->pc = 0x7FAF04u;
    // 0x7faf04: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x7faf04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7faf08: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7faf08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7faf0c: 0xc1ff55a  jal         func_7FD568
    ctx->pc = 0x7FAF0Cu;
    SET_GPR_U32(ctx, 31, 0x7FAF14u);
    ctx->pc = 0x7FAF10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FAF0Cu;
    // 0x7faf10: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FD568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FD568u, 0x7FAF0Cu, 0x7FAF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FAF14u;
label_7faf14:
    // 0x7faf14: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7faf14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7faf18: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7faf18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7faf1c:
    // 0x7faf1c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7faf1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7faf20: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7faf20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7faf24: 0x3e00008  jr          $ra
    ctx->pc = 0x7FAF24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7FAF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FAF24u;
        // 0x7faf28: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FAF24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7FAF2Cu;
    // 0x7faf2c: 0x0  nop
    ctx->pc = 0x7faf2cu;
    // NOP
}
