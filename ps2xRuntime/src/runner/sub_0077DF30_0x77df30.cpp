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

// Function: sub_0077DF30
// Address: 0x77df30 - 0x77dfe8
void sub_0077DF30_0x77df30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0077DF30_0x77df30");
#endif

    switch (ctx->pc) {
        case 0x77df80u: goto label_77df80;
        case 0x77df9cu: goto label_77df9c;
        default: break;
    }

    ctx->pc = 0x77df30u;

    // 0x77df30: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x77df30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x77df34: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x77df34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x77df38: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x77df38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x77df3c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x77df3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77df40: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x77df40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x77df44: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x77df44u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77df48: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x77df48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x77df4c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x77df4cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77df50: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x77df50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x77df54: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x77df54u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77df58: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x77df58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x77df5c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x77df5cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77df60: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x77df60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x77df64: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x77df64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x77df68: 0x12800013  beqz        $s4, . + 4 + (0x13 << 2)
    ctx->pc = 0x77DF68u;
    {
        const bool branch_taken_0x77df68 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x77DF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77DF68u;
        // 0x77df6c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77df68) {
            ctx->pc = 0x77DFB8u;
            goto label_77dfb8;
        }
    }
    ctx->pc = 0x77DF70u;
    // 0x77df70: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x77df70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77df74: 0x3c170091  lui         $s7, 0x91
    ctx->pc = 0x77df74u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)145 << 16));
    // 0x77df78: 0x3c160090  lui         $s6, 0x90
    ctx->pc = 0x77df78u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)144 << 16));
    // 0x77df7c: 0x0  nop
    ctx->pc = 0x77df7cu;
    // NOP
label_77df80:
    // 0x77df80: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x77df80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77df84: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x77df84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77df88: 0x32a4ffff  andi        $a0, $s5, 0xFFFF
    ctx->pc = 0x77df88u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)65535);
    // 0x77df8c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x77df8cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x77df90: 0x26e8adc0  addiu       $t0, $s7, -0x5240
    ctx->pc = 0x77df90u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 23), 4294946240));
    // 0x77df94: 0xc1fd618  jal         func_7F5860
    ctx->pc = 0x77DF94u;
    SET_GPR_U32(ctx, 31, 0x77DF9Cu);
    ctx->pc = 0x77DF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77DF94u;
    // 0x77df98: 0x26c9ee00  addiu       $t1, $s6, -0x1200 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 22), 4294962688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5860u, 0x77DF94u, 0x77DF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77DF9Cu;
label_77df9c:
    // 0x77df9c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x77df9cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x77dfa0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x77dfa0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x77dfa4: 0x139842  srl         $s3, $s3, 1
    ctx->pc = 0x77dfa4u;
    SET_GPR_S32(ctx, 19, (int32_t)SRL32(GPR_U32(ctx, 19), 1));
    // 0x77dfa8: 0x129042  srl         $s2, $s2, 1
    ctx->pc = 0x77dfa8u;
    SET_GPR_S32(ctx, 18, (int32_t)SRL32(GPR_U32(ctx, 18), 1));
    // 0x77dfac: 0x234102b  sltu        $v0, $s1, $s4
    ctx->pc = 0x77dfacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x77dfb0: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x77DFB0u;
    {
        const bool branch_taken_0x77dfb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x77DFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77DFB0u;
        // 0x77dfb4: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77dfb0) {
            ctx->pc = 0x77DF80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_77df80;
        }
    }
    ctx->pc = 0x77DFB8u;
label_77dfb8:
    // 0x77dfb8: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x77dfb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x77dfbc: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x77dfbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x77dfc0: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x77dfc0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x77dfc4: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x77dfc4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x77dfc8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x77dfc8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x77dfcc: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x77dfccu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x77dfd0: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x77dfd0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x77dfd4: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x77dfd4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x77dfd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x77dfd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x77dfdc: 0x3e00008  jr          $ra
    ctx->pc = 0x77DFDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77DFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77DFDCu;
        // 0x77dfe0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77DFDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77DFE4u;
    // 0x77dfe4: 0x0  nop
    ctx->pc = 0x77dfe4u;
    // NOP
}
