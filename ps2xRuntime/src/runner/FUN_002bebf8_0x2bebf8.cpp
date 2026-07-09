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

// Function: FUN_002bebf8
// Address: 0x2bebf8 - 0x2bec68
void FUN_002bebf8_0x2bebf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002bebf8_0x2bebf8");
#endif

    switch (ctx->pc) {
        case 0x2bec28u: goto label_2bec28;
        case 0x2bec34u: goto label_2bec34;
        default: break;
    }

    ctx->pc = 0x2bebf8u;

    // 0x2bebf8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2bebf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2bebfc: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2bebfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x2bec00: 0x3c120088  lui         $s2, 0x88
    ctx->pc = 0x2bec00u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)136 << 16));
    // 0x2bec04: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2bec04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2bec08: 0x8e426460  lw          $v0, 0x6460($s2)
    ctx->pc = 0x2bec08u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x886460u));
    // 0x2bec0c: 0x26516460  addiu       $s1, $s2, 0x6460
    ctx->pc = 0x2bec0cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 25696));
    // 0x2bec10: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2bec10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2bec14: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2BEC14u;
    {
        const bool branch_taken_0x2bec14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BEC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BEC14u;
        // 0x2bec18: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bec14) {
            ctx->pc = 0x2BEC50u;
            goto label_2bec50;
        }
    }
    ctx->pc = 0x2BEC1Cu;
    // 0x2bec1c: 0x8e300008  lw          $s0, 0x8($s1)
    ctx->pc = 0x2bec1cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x2bec20: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2BEC20u;
    SET_GPR_U32(ctx, 31, 0x2BEC28u);
    ctx->pc = 0x2BEC24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BEC20u;
    // 0x2bec24: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2BEC20u, 0x2BEC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BEC28u;
label_2bec28:
    // 0x2bec28: 0x8f840490  lw          $a0, 0x490($gp)
    ctx->pc = 0x2bec28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1168)));
    // 0x2bec2c: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x2BEC2Cu;
    SET_GPR_U32(ctx, 31, 0x2BEC34u);
    ctx->pc = 0x2BEC30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BEC2Cu;
    // 0x2bec30: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x2BEC2Cu, 0x2BEC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BEC34u;
label_2bec34:
    // 0x2bec34: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x2bec34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x2bec38: 0xae406460  sw          $zero, 0x6460($s2)
    ctx->pc = 0x2bec38u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 25696), GPR_U32(ctx, 0));
    // 0x2bec3c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x2bec3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x2bec40: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x2bec40u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x2bec44: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x2bec44u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x2bec48: 0xaf830490  sw          $v1, 0x490($gp)
    ctx->pc = 0x2bec48u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 1168), GPR_U32(ctx, 3));
    // 0x2bec4c: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x2bec4cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
label_2bec50:
    // 0x2bec50: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2bec50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2bec54: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2bec54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2bec58: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2bec58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bec5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2bec5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bec60: 0x3e00008  jr          $ra
    ctx->pc = 0x2BEC60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BEC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BEC60u;
        // 0x2bec64: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BEC60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BEC68u;
}
