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

// Function: FUN_006bec10
// Address: 0x6bec10 - 0x6becf0
void FUN_006bec10_0x6bec10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006bec10_0x6bec10");
#endif

    switch (ctx->pc) {
        case 0x6bec50u: goto label_6bec50;
        case 0x6bec78u: goto label_6bec78;
        case 0x6bec88u: goto label_6bec88;
        case 0x6bec9cu: goto label_6bec9c;
        case 0x6becb8u: goto label_6becb8;
        case 0x6becc8u: goto label_6becc8;
        default: break;
    }

    ctx->pc = 0x6bec10u;

    // 0x6bec10: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x6bec10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x6bec14: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x6bec14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x6bec18: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x6bec18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x6bec1c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6bec1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bec20: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x6bec20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x6bec24: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x6bec24u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bec28: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x6bec28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x6bec2c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x6bec2cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bec30: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x6bec30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x6bec34: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x6bec34u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bec38: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x6bec38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x6bec3c: 0x12400022  beqz        $s2, . + 4 + (0x22 << 2)
    ctx->pc = 0x6BEC3Cu;
    {
        const bool branch_taken_0x6bec3c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BEC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BEC3Cu;
        // 0x6bec40: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bec3c) {
            ctx->pc = 0x6BECC8u;
            goto label_6becc8;
        }
    }
    ctx->pc = 0x6BEC44u;
    // 0x6bec44: 0x3c10008e  lui         $s0, 0x8E
    ctx->pc = 0x6bec44u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)142 << 16));
    // 0x6bec48: 0xc1afb90  jal         func_6BEE40
    ctx->pc = 0x6BEC48u;
    SET_GPR_U32(ctx, 31, 0x6BEC50u);
    ctx->pc = 0x6BEC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BEC48u;
    // 0x6bec4c: 0x261047b0  addiu       $s0, $s0, 0x47B0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 18352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BEE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEE40u, 0x6BEC48u, 0x6BEC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BEC50u;
label_6bec50:
    // 0x6bec50: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x6bec50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x6bec54: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x6bec54u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6bec58: 0x3c09008e  lui         $t1, 0x8E
    ctx->pc = 0x6bec58u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)142 << 16));
    // 0x6bec5c: 0x62400a  movz        $t0, $v1, $v0
    ctx->pc = 0x6bec5cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 3));
    // 0x6bec60: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6bec60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bec64: 0x252947a0  addiu       $t1, $t1, 0x47A0
    ctx->pc = 0x6bec64u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 18336));
    // 0x6bec68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6bec68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bec6c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x6bec6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bec70: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6BEC70u;
    SET_GPR_U32(ctx, 31, 0x6BEC78u);
    ctx->pc = 0x6BEC74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BEC70u;
    // 0x6bec74: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6BEC70u, 0x6BEC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BEC78u;
label_6bec78:
    // 0x6bec78: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6BEC78u;
    {
        const bool branch_taken_0x6bec78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6BEC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BEC78u;
        // 0x6bec7c: 0x3c14008e  lui         $s4, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bec78) {
            ctx->pc = 0x6BECC0u;
            goto label_6becc0;
        }
    }
    ctx->pc = 0x6BEC80u;
    // 0x6bec80: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x6bec80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6bec84: 0x0  nop
    ctx->pc = 0x6bec84u;
    // NOP
label_6bec88:
    // 0x6bec88: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6bec88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bec8c: 0x268548b8  addiu       $a1, $s4, 0x48B8
    ctx->pc = 0x6bec8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 18616));
    // 0x6bec90: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6bec90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bec94: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6BEC94u;
    SET_GPR_U32(ctx, 31, 0x6BEC9Cu);
    ctx->pc = 0x6BEC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BEC94u;
    // 0x6bec98: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6BEC94u, 0x6BEC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BEC9Cu;
label_6bec9c:
    // 0x6bec9c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6BEC9Cu;
    {
        const bool branch_taken_0x6bec9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6BECA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BEC9Cu;
        // 0x6beca0: 0x113080  sll         $a2, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bec9c) {
            ctx->pc = 0x6BECC0u;
            goto label_6becc0;
        }
    }
    ctx->pc = 0x6BECA4u;
    // 0x6beca4: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x6beca4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6beca8: 0x2513823  subu        $a3, $s2, $s1
    ctx->pc = 0x6beca8u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x6becac: 0x2a63021  addu        $a2, $s5, $a2
    ctx->pc = 0x6becacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 6)));
    // 0x6becb0: 0xc1afade  jal         func_6BEB78
    ctx->pc = 0x6BECB0u;
    SET_GPR_U32(ctx, 31, 0x6BECB8u);
    ctx->pc = 0x6BECB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BECB0u;
    // 0x6becb4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BEB78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEB78u, 0x6BECB0u, 0x6BECB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BECB8u;
label_6becb8:
    // 0x6becb8: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x6BECB8u;
    {
        const bool branch_taken_0x6becb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BECBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BECB8u;
        // 0x6becbc: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6becb8) {
            ctx->pc = 0x6BEC88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6bec88;
        }
    }
    ctx->pc = 0x6BECC0u;
label_6becc0:
    // 0x6becc0: 0xc1afb78  jal         func_6BEDE0
    ctx->pc = 0x6BECC0u;
    SET_GPR_U32(ctx, 31, 0x6BECC8u);
    ctx->pc = 0x6BECC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BECC0u;
    // 0x6becc4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BEDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEDE0u, 0x6BECC0u, 0x6BECC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BECC8u;
label_6becc8:
    // 0x6becc8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x6becc8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6beccc: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x6becccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6becd0: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x6becd0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6becd4: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x6becd4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6becd8: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x6becd8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6becdc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x6becdcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6bece0: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x6bece0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6bece4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6bece4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6bece8: 0x3e00008  jr          $ra
    ctx->pc = 0x6BECE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BECECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BECE8u;
        // 0x6becec: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BECE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BECF0u;
}
