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

// Function: FUN_001a4a58
// Address: 0x1a4a58 - 0x1a4b40
void FUN_001a4a58_0x1a4a58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001a4a58_0x1a4a58");
#endif

    switch (ctx->pc) {
        case 0x1a4aa0u: goto label_1a4aa0;
        case 0x1a4aa4u: goto label_1a4aa4;
        case 0x1a4aacu: goto label_1a4aac;
        case 0x1a4ae4u: goto label_1a4ae4;
        case 0x1a4af4u: goto label_1a4af4;
        case 0x1a4b04u: goto label_1a4b04;
        default: break;
    }

    ctx->pc = 0x1a4a58u;

    // 0x1a4a58: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x1a4a58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x1a4a5c: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x1a4a5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x1a4a60: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x1a4a60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x1a4a64: 0x30b5ffff  andi        $s5, $a1, 0xFFFF
    ctx->pc = 0x1a4a64u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1a4a68: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x1a4a68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x1a4a6c: 0x26a2ffff  addiu       $v0, $s5, -0x1
    ctx->pc = 0x1a4a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
    // 0x1a4a70: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x1a4a70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x1a4a74: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1a4a74u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4a78: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x1a4a78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x1a4a7c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1a4a7cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4a80: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x1a4a80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x1a4a84: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x1a4a84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x1a4a88: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1a4a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1a4a8c: 0x18400020  blez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1A4A8Cu;
    {
        const bool branch_taken_0x1a4a8c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x1A4A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4A8Cu;
        // 0x1a4a90: 0xffbf0060  sd          $ra, 0x60($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4a8c) {
            ctx->pc = 0x1A4B10u;
            goto label_1a4b10;
        }
    }
    ctx->pc = 0x1A4A94u;
    // 0x1a4a94: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x1a4a94u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4a98: 0x24160060  addiu       $s6, $zero, 0x60
    ctx->pc = 0x1a4a98u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1a4a9c: 0x26530001  addiu       $s3, $s2, 0x1
    ctx->pc = 0x1a4a9cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_1a4aa0:
    // 0x1a4aa0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a4aa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a4aa4:
    // 0x1a4aa4: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x1A4AA4u;
    SET_GPR_U32(ctx, 31, 0x1A4AACu);
    ctx->pc = 0x1A4AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4AA4u;
    // 0x1a4aa8: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x1A4AA4u, 0x1A4AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4AACu;
label_1a4aac:
    // 0x1a4aac: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x1a4aacu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a4ab0: 0x232102a  slt         $v0, $s1, $s2
    ctx->pc = 0x1a4ab0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1a4ab4: 0x0  nop
    ctx->pc = 0x1a4ab4u;
    // NOP
    // 0x1a4ab8: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1A4AB8u;
    {
        const bool branch_taken_0x1a4ab8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A4ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4AB8u;
        // 0x1a4abc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4ab8) {
            ctx->pc = 0x1A4AA4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a4aa4;
        }
    }
    ctx->pc = 0x1A4AC0u;
    // 0x1a4ac0: 0x2561018  mult        $v0, $s2, $s6
    ctx->pc = 0x1a4ac0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1a4ac4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1a4ac4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4ac8: 0x24060060  addiu       $a2, $zero, 0x60
    ctx->pc = 0x1a4ac8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1a4acc: 0x260902d  daddu       $s2, $s3, $zero
    ctx->pc = 0x1a4accu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4ad0: 0x548021  addu        $s0, $v0, $s4
    ctx->pc = 0x1a4ad0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x1a4ad4: 0x2361018  mult        $v0, $s1, $s6
    ctx->pc = 0x1a4ad4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1a4ad8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a4ad8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4adc: 0xc1eb592  jal         func_7AD648
    ctx->pc = 0x1A4ADCu;
    SET_GPR_U32(ctx, 31, 0x1A4AE4u);
    ctx->pc = 0x1A4AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4ADCu;
    // 0x1a4ae0: 0x548821  addu        $s1, $v0, $s4 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x1A4ADCu, 0x1A4AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4AE4u;
label_1a4ae4:
    // 0x1a4ae4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a4ae4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4ae8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1a4ae8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4aec: 0xc1eb592  jal         func_7AD648
    ctx->pc = 0x1A4AECu;
    SET_GPR_U32(ctx, 31, 0x1A4AF4u);
    ctx->pc = 0x1A4AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4AECu;
    // 0x1a4af0: 0x24060060  addiu       $a2, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x1A4AECu, 0x1A4AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4AF4u;
label_1a4af4:
    // 0x1a4af4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a4af4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4af8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1a4af8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4afc: 0xc1eb592  jal         func_7AD648
    ctx->pc = 0x1A4AFCu;
    SET_GPR_U32(ctx, 31, 0x1A4B04u);
    ctx->pc = 0x1A4B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4AFCu;
    // 0x1a4b00: 0x24060060  addiu       $a2, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x1A4AFCu, 0x1A4B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4B04u;
label_1a4b04:
    // 0x1a4b04: 0x257182a  slt         $v1, $s2, $s7
    ctx->pc = 0x1a4b04u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x1a4b08: 0x1460ffe5  bnez        $v1, . + 4 + (-0x1B << 2)
    ctx->pc = 0x1A4B08u;
    {
        const bool branch_taken_0x1a4b08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A4B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4B08u;
        // 0x1a4b0c: 0x26530001  addiu       $s3, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4b08) {
            ctx->pc = 0x1A4AA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a4aa0;
        }
    }
    ctx->pc = 0x1A4B10u;
label_1a4b10:
    // 0x1a4b10: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x1a4b10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1a4b14: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a4b14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a4b18: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x1a4b18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1a4b1c: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x1a4b1cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1a4b20: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x1a4b20u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1a4b24: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x1a4b24u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1a4b28: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x1a4b28u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1a4b2c: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x1a4b2cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1a4b30: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1a4b30u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1a4b34: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1a4b34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1a4b38: 0x3e00008  jr          $ra
    ctx->pc = 0x1A4B38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A4B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4B38u;
        // 0x1a4b3c: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A4B38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A4B40u;
}
