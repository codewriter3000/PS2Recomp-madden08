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

// Function: FUN_003a5b80
// Address: 0x3a5b80 - 0x3a5be4
void FUN_003a5b80_0x3a5b80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a5b80_0x3a5b80");
#endif

    switch (ctx->pc) {
        case 0x3a5bb0u: goto label_3a5bb0;
        case 0x3a5bbcu: goto label_3a5bbc;
        case 0x3a5bd0u: goto label_3a5bd0;
        default: break;
    }

    ctx->pc = 0x3a5b80u;

    // 0x3a5b80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a5b80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a5b84: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a5b84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a5b88: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a5b88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a5b8c: 0x2442f330  addiu       $v0, $v0, -0xCD0
    ctx->pc = 0x3a5b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964016));
    // 0x3a5b90: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a5b90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a5b94: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3a5b94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a5b98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a5b98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a5b9c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3a5b9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a5ba0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3a5ba0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3a5ba4: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3a5ba4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x3a5ba8: 0xc0e9782  jal         func_3A5E08
    ctx->pc = 0x3A5BA8u;
    SET_GPR_U32(ctx, 31, 0x3A5BB0u);
    ctx->pc = 0x3A5BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A5BA8u;
    // 0x3a5bac: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5E08u, 0x3A5BA8u, 0x3A5BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5BB0u;
label_3a5bb0:
    // 0x3a5bb0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3a5bb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a5bb4: 0xc0e94a2  jal         func_3A5288
    ctx->pc = 0x3A5BB4u;
    SET_GPR_U32(ctx, 31, 0x3A5BBCu);
    ctx->pc = 0x3A5BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A5BB4u;
    // 0x3a5bb8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3A5BB4u, 0x3A5BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5BBCu;
label_3a5bbc:
    // 0x3a5bbc: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3a5bbcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3a5bc0: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A5BC0u;
    {
        const bool branch_taken_0x3a5bc0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A5BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5BC0u;
        // 0x3a5bc4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a5bc0) {
            ctx->pc = 0x3A5BD0u;
            goto label_3a5bd0;
        }
    }
    ctx->pc = 0x3A5BC8u;
    // 0x3a5bc8: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x3A5BC8u;
    SET_GPR_U32(ctx, 31, 0x3A5BD0u);
    ctx->pc = 0x3A5BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A5BC8u;
    // 0x3a5bcc: 0x24050030  addiu       $a1, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3A5BC8u, 0x3A5BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5BD0u;
label_3a5bd0:
    // 0x3a5bd0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a5bd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a5bd4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a5bd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a5bd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a5bd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a5bdc: 0x3e00008  jr          $ra
    ctx->pc = 0x3A5BDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A5BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5BDCu;
        // 0x3a5be0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A5BDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A5BE4u;
}
