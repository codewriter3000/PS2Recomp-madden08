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

// Function: FUN_003aece0
// Address: 0x3aece0 - 0x3aed34
void FUN_003aece0_0x3aece0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003aece0_0x3aece0");
#endif

    switch (ctx->pc) {
        case 0x3aed0cu: goto label_3aed0c;
        case 0x3aed20u: goto label_3aed20;
        default: break;
    }

    ctx->pc = 0x3aece0u;

    // 0x3aece0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3aece0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3aece4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3aece4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3aece8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3aece8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3aecec: 0x244215b8  addiu       $v0, $v0, 0x15B8
    ctx->pc = 0x3aececu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5560));
    // 0x3aecf0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3aecf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3aecf4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3aecf4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aecf8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3aecf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3aecfc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3aecfcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aed00: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3aed00u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3aed04: 0xc115cda  jal         func_457368
    ctx->pc = 0x3AED04u;
    SET_GPR_U32(ctx, 31, 0x3AED0Cu);
    ctx->pc = 0x3AED08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AED04u;
    // 0x3aed08: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3AED04u, 0x3AED0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AED0Cu;
label_3aed0c:
    // 0x3aed0c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3aed0cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3aed10: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3AED10u;
    {
        const bool branch_taken_0x3aed10 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AED14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AED10u;
        // 0x3aed14: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aed10) {
            ctx->pc = 0x3AED24u;
            goto label_3aed24;
        }
    }
    ctx->pc = 0x3AED18u;
    // 0x3aed18: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x3AED18u;
    SET_GPR_U32(ctx, 31, 0x3AED20u);
    ctx->pc = 0x3AED1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AED18u;
    // 0x3aed1c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3AED18u, 0x3AED20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AED20u;
label_3aed20:
    // 0x3aed20: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3aed20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3aed24:
    // 0x3aed24: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3aed24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3aed28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3aed28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3aed2c: 0x3e00008  jr          $ra
    ctx->pc = 0x3AED2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AED30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AED2Cu;
        // 0x3aed30: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AED2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AED34u;
}
