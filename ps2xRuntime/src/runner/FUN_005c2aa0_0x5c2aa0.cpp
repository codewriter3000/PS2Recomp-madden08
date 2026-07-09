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

// Function: FUN_005c2aa0
// Address: 0x5c2aa0 - 0x5c2b10
void FUN_005c2aa0_0x5c2aa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005c2aa0_0x5c2aa0");
#endif

    switch (ctx->pc) {
        case 0x5c2ad0u: goto label_5c2ad0;
        case 0x5c2ae8u: goto label_5c2ae8;
        case 0x5c2af8u: goto label_5c2af8;
        default: break;
    }

    ctx->pc = 0x5c2aa0u;

    // 0x5c2aa0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5c2aa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5c2aa4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5c2aa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5c2aa8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5c2aa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5c2aac: 0x30b0ffff  andi        $s0, $a1, 0xFFFF
    ctx->pc = 0x5c2aacu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x5c2ab0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5c2ab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5c2ab4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x5c2ab4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c2ab8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5c2ab8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c2abc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5c2abcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5c2ac0: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x5c2ac0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c2ac4: 0xa7a00000  sh          $zero, 0x0($sp)
    ctx->pc = 0x5c2ac4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x5c2ac8: 0xc170a76  jal         func_5C29D8
    ctx->pc = 0x5C2AC8u;
    SET_GPR_U32(ctx, 31, 0x5C2AD0u);
    ctx->pc = 0x5C2ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C2AC8u;
    // 0x5c2acc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C29D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C29D8u, 0x5C2AC8u, 0x5C2AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C2AD0u;
label_5c2ad0:
    // 0x5c2ad0: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x5c2ad0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c2ad4: 0x70182b  sltu        $v1, $v1, $s0
    ctx->pc = 0x5c2ad4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x5c2ad8: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x5C2AD8u;
    {
        const bool branch_taken_0x5c2ad8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C2ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C2AD8u;
        // 0x5c2adc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c2ad8) {
            ctx->pc = 0x5C2AFCu;
            goto label_5c2afc;
        }
    }
    ctx->pc = 0x5C2AE0u;
    // 0x5c2ae0: 0xc170aa0  jal         func_5C2A80
    ctx->pc = 0x5C2AE0u;
    SET_GPR_U32(ctx, 31, 0x5C2AE8u);
    ctx->pc = 0x5C2AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C2AE0u;
    // 0x5c2ae4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C2A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C2A80u, 0x5C2AE0u, 0x5C2AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C2AE8u;
label_5c2ae8:
    // 0x5c2ae8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5c2ae8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c2aec: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5c2aecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c2af0: 0xc170a76  jal         func_5C29D8
    ctx->pc = 0x5C2AF0u;
    SET_GPR_U32(ctx, 31, 0x5C2AF8u);
    ctx->pc = 0x5C2AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C2AF0u;
    // 0x5c2af4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C29D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C29D8u, 0x5C2AF0u, 0x5C2AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C2AF8u;
label_5c2af8:
    // 0x5c2af8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5c2af8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_5c2afc:
    // 0x5c2afc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5c2afcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5c2b00: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5c2b00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c2b04: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5c2b04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c2b08: 0x3e00008  jr          $ra
    ctx->pc = 0x5C2B08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C2B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C2B08u;
        // 0x5c2b0c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C2B08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C2B10u;
}
