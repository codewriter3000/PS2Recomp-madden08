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

// Function: FUN_007a7a70
// Address: 0x7a7a70 - 0x7a7b00
void FUN_007a7a70_0x7a7a70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a7a70_0x7a7a70");
#endif

    switch (ctx->pc) {
        case 0x7a7a90u: goto label_7a7a90;
        case 0x7a7ab8u: goto label_7a7ab8;
        case 0x7a7ac8u: goto label_7a7ac8;
        default: break;
    }

    ctx->pc = 0x7a7a70u;

    // 0x7a7a70: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x7a7a70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x7a7a74: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x7a7a74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x7a7a78: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x7a7a78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x7a7a7c: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x7a7a7cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x7a7a80: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7a7a80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a7a84: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x7a7a84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x7a7a88: 0xc1e9fa2  jal         func_7A7E88
    ctx->pc = 0x7A7A88u;
    SET_GPR_U32(ctx, 31, 0x7A7A90u);
    ctx->pc = 0x7A7A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A7A88u;
    // 0x7a7a8c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A7E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A7E88u, 0x7A7A88u, 0x7A7A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A7A90u;
label_7a7a90:
    // 0x7a7a90: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x7A7A90u;
    {
        const bool branch_taken_0x7a7a90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7a7a90) {
            ctx->pc = 0x7A7A94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A7A90u;
            // 0x7a7a94: 0x94450000  lhu         $a1, 0x0($v0) (Delay Slot)
            SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A7AA0u;
            goto label_7a7aa0;
        }
    }
    ctx->pc = 0x7A7A98u;
    // 0x7a7a98: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x7A7A98u;
    {
        const bool branch_taken_0x7a7a98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a7a98) {
            ctx->pc = 0x7A7AE4u;
            goto label_7a7ae4;
        }
    }
    ctx->pc = 0x7A7AA0u;
label_7a7aa0:
    // 0x7a7aa0: 0x32028000  andi        $v0, $s0, 0x8000
    ctx->pc = 0x7a7aa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)32768);
    // 0x7a7aa4: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x7A7AA4u;
    {
        const bool branch_taken_0x7a7aa4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A7AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7AA4u;
        // 0x7a7aa8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a7aa4) {
            ctx->pc = 0x7A7AE4u;
            goto label_7a7ae4;
        }
    }
    ctx->pc = 0x7A7AACu;
    // 0x7a7aac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7a7aacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a7ab0: 0xc1e9dd0  jal         func_7A7740
    ctx->pc = 0x7A7AB0u;
    SET_GPR_U32(ctx, 31, 0x7A7AB8u);
    ctx->pc = 0x7A7AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A7AB0u;
    // 0x7a7ab4: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A7740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A7740u, 0x7A7AB0u, 0x7A7AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A7AB8u;
label_7a7ab8:
    // 0x7a7ab8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7a7ab8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a7abc: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x7A7ABCu;
    {
        const bool branch_taken_0x7a7abc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A7AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7ABCu;
        // 0x7a7ac0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a7abc) {
            ctx->pc = 0x7A7AE4u;
            goto label_7a7ae4;
        }
    }
    ctx->pc = 0x7A7AC4u;
    // 0x7a7ac4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7a7ac4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7a7ac8:
    // 0x7a7ac8: 0x84820000  lh          $v0, 0x0($a0)
    ctx->pc = 0x7a7ac8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7a7acc: 0x10510007  beq         $v0, $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x7A7ACCu;
    {
        const bool branch_taken_0x7a7acc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x7A7AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7ACCu;
        // 0x7a7ad0: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a7acc) {
            ctx->pc = 0x7A7AECu;
            goto label_7a7aec;
        }
    }
    ctx->pc = 0x7A7AD4u;
    // 0x7a7ad4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x7a7ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x7a7ad8: 0x65102b  sltu        $v0, $v1, $a1
    ctx->pc = 0x7a7ad8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x7a7adc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7A7ADCu;
    {
        const bool branch_taken_0x7a7adc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A7AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7ADCu;
        // 0x7a7ae0: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a7adc) {
            ctx->pc = 0x7A7AC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a7ac8;
        }
    }
    ctx->pc = 0x7A7AE4u;
label_7a7ae4:
    // 0x7a7ae4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7a7ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7a7ae8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7a7ae8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_7a7aec:
    // 0x7a7aec: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x7a7aecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x7a7af0: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x7a7af0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7a7af4: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x7a7af4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7a7af8: 0x3e00008  jr          $ra
    ctx->pc = 0x7A7AF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A7AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7AF8u;
        // 0x7a7afc: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A7AF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A7B00u;
}
