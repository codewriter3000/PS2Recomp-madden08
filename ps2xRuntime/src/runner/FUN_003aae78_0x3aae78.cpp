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

// Function: FUN_003aae78
// Address: 0x3aae78 - 0x3aaedc
void FUN_003aae78_0x3aae78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003aae78_0x3aae78");
#endif

    switch (ctx->pc) {
        case 0x3aaea8u: goto label_3aaea8;
        case 0x3aaeb4u: goto label_3aaeb4;
        case 0x3aaec8u: goto label_3aaec8;
        default: break;
    }

    ctx->pc = 0x3aae78u;

    // 0x3aae78: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3aae78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3aae7c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3aae7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3aae80: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3aae80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3aae84: 0x24420ee0  addiu       $v0, $v0, 0xEE0
    ctx->pc = 0x3aae84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3808));
    // 0x3aae88: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3aae88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3aae8c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3aae8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aae90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3aae90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3aae94: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3aae94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aae98: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3aae98u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3aae9c: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3aae9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x3aaea0: 0xc0eac30  jal         func_3AB0C0
    ctx->pc = 0x3AAEA0u;
    SET_GPR_U32(ctx, 31, 0x3AAEA8u);
    ctx->pc = 0x3AAEA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AAEA0u;
    // 0x3aaea4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AB0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AB0C0u, 0x3AAEA0u, 0x3AAEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AAEA8u;
label_3aaea8:
    // 0x3aaea8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3aaea8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aaeac: 0xc0e94a2  jal         func_3A5288
    ctx->pc = 0x3AAEACu;
    SET_GPR_U32(ctx, 31, 0x3AAEB4u);
    ctx->pc = 0x3AAEB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AAEACu;
    // 0x3aaeb0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3AAEACu, 0x3AAEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AAEB4u;
label_3aaeb4:
    // 0x3aaeb4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3aaeb4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3aaeb8: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3AAEB8u;
    {
        const bool branch_taken_0x3aaeb8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AAEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAEB8u;
        // 0x3aaebc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aaeb8) {
            ctx->pc = 0x3AAEC8u;
            goto label_3aaec8;
        }
    }
    ctx->pc = 0x3AAEC0u;
    // 0x3aaec0: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x3AAEC0u;
    SET_GPR_U32(ctx, 31, 0x3AAEC8u);
    ctx->pc = 0x3AAEC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AAEC0u;
    // 0x3aaec4: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3AAEC0u, 0x3AAEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AAEC8u;
label_3aaec8:
    // 0x3aaec8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3aaec8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3aaecc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3aaeccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3aaed0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3aaed0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3aaed4: 0x3e00008  jr          $ra
    ctx->pc = 0x3AAED4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AAED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAED4u;
        // 0x3aaed8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AAED4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AAEDCu;
}
