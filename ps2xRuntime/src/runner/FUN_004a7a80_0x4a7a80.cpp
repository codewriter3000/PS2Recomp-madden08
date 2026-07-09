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

// Function: FUN_004a7a80
// Address: 0x4a7a80 - 0x4a7b08
void FUN_004a7a80_0x4a7a80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004a7a80_0x4a7a80");
#endif

    switch (ctx->pc) {
        case 0x4a7a9cu: goto label_4a7a9c;
        case 0x4a7aa4u: goto label_4a7aa4;
        case 0x4a7ab0u: goto label_4a7ab0;
        case 0x4a7abcu: goto label_4a7abc;
        default: break;
    }

    ctx->pc = 0x4a7a80u;

    // 0x4a7a80: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4a7a80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4a7a84: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4a7a84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4a7a88: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4a7a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4a7a8c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4a7a8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4a7a90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a7a90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a7a94: 0xc129e64  jal         func_4A7990
    ctx->pc = 0x4A7A94u;
    SET_GPR_U32(ctx, 31, 0x4A7A9Cu);
    ctx->pc = 0x4A7990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A7990u, 0x4A7A94u, 0x4A7A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A7A9Cu;
label_4a7a9c:
    // 0x4a7a9c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4A7A9Cu;
    SET_GPR_U32(ctx, 31, 0x4A7AA4u);
    ctx->pc = 0x4A7AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A7A9Cu;
    // 0x4a7aa0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4A7A9Cu, 0x4A7AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A7AA4u;
label_4a7aa4:
    // 0x4a7aa4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4a7aa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a7aa8: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x4A7AA8u;
    SET_GPR_U32(ctx, 31, 0x4A7AB0u);
    ctx->pc = 0x4A7AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A7AA8u;
    // 0x4a7aac: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x4A7AA8u, 0x4A7AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A7AB0u;
label_4a7ab0:
    // 0x4a7ab0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4a7ab0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a7ab4: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x4A7AB4u;
    SET_GPR_U32(ctx, 31, 0x4A7ABCu);
    ctx->pc = 0x4A7AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A7AB4u;
    // 0x4a7ab8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x4A7AB4u, 0x4A7ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A7ABCu;
label_4a7abc:
    // 0x4a7abc: 0x16400004  bnez        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x4A7ABCu;
    {
        const bool branch_taken_0x4a7abc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A7AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7ABCu;
        // 0x4a7ac0: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a7abc) {
            ctx->pc = 0x4A7AD0u;
            goto label_4a7ad0;
        }
    }
    ctx->pc = 0x4A7AC4u;
    // 0x4a7ac4: 0x2111021  addu        $v0, $s0, $s1
    ctx->pc = 0x4a7ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x4a7ac8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4A7AC8u;
    {
        const bool branch_taken_0x4a7ac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A7ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7AC8u;
        // 0x4a7acc: 0x3050ffff  andi        $s0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a7ac8) {
            ctx->pc = 0x4A7AD8u;
            goto label_4a7ad8;
        }
    }
    ctx->pc = 0x4A7AD0u;
label_4a7ad0:
    // 0x4a7ad0: 0x711021  addu        $v0, $v1, $s1
    ctx->pc = 0x4a7ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x4a7ad4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x4a7ad4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_4a7ad8:
    // 0x4a7ad8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4a7ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4a7adc: 0x16420002  bne         $s2, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4A7ADCu;
    {
        const bool branch_taken_0x4a7adc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x4A7AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7ADCu;
        // 0x4a7ae0: 0x2031023  subu        $v0, $s0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a7adc) {
            ctx->pc = 0x4A7AE8u;
            goto label_4a7ae8;
        }
    }
    ctx->pc = 0x4A7AE4u;
    // 0x4a7ae4: 0x701023  subu        $v0, $v1, $s0
    ctx->pc = 0x4a7ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_4a7ae8:
    // 0x4a7ae8: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x4a7ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x4a7aec: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x4a7aecu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x4a7af0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4a7af0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4a7af4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4a7af4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a7af8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4a7af8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a7afc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a7afcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a7b00: 0x3e00008  jr          $ra
    ctx->pc = 0x4A7B00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A7B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7B00u;
        // 0x4a7b04: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A7B00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A7B08u;
}
