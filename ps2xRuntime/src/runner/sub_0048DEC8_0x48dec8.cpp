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

// Function: sub_0048DEC8
// Address: 0x48dec8 - 0x48df60
void sub_0048DEC8_0x48dec8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0048DEC8_0x48dec8");
#endif

    switch (ctx->pc) {
        case 0x48def8u: goto label_48def8;
        case 0x48df08u: goto label_48df08;
        case 0x48df10u: goto label_48df10;
        default: break;
    }

    ctx->pc = 0x48dec8u;

    // 0x48dec8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x48dec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x48decc: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x48deccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x48ded0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x48ded0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x48ded4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x48ded4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48ded8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x48ded8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x48dedc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x48dedcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x48dee0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x48dee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x48dee4: 0x12800015  beqz        $s4, . + 4 + (0x15 << 2)
    ctx->pc = 0x48DEE4u;
    {
        const bool branch_taken_0x48dee4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x48DEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48DEE4u;
        // 0x48dee8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48dee4) {
            ctx->pc = 0x48DF3Cu;
            goto label_48df3c;
        }
    }
    ctx->pc = 0x48DEECu;
    // 0x48deec: 0x2412001a  addiu       $s2, $zero, 0x1A
    ctx->pc = 0x48deecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x48def0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x48def0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48def4: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x48def4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
label_48def8:
    // 0x48def8: 0x24730001  addiu       $s3, $v1, 0x1
    ctx->pc = 0x48def8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x48defc: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x48defcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x48df00: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x48df00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48df04: 0x2828821  addu        $s1, $s4, $v0
    ctx->pc = 0x48df04u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
label_48df08:
    // 0x48df08: 0xc123e7c  jal         func_48F9F0
    ctx->pc = 0x48DF08u;
    SET_GPR_U32(ctx, 31, 0x48DF10u);
    ctx->pc = 0x48DF0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48DF08u;
    // 0x48df0c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F9F0u, 0x48DF08u, 0x48DF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48DF10u;
label_48df10:
    // 0x48df10: 0x2302021  addu        $a0, $s1, $s0
    ctx->pc = 0x48df10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x48df14: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x48df14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x48df18: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x48df18u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x48df1c: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x48df1cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x48df20: 0x2e02000f  sltiu       $v0, $s0, 0xF
    ctx->pc = 0x48df20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x48df24: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x48DF24u;
    {
        const bool branch_taken_0x48df24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x48DF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48DF24u;
        // 0x48df28: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48df24) {
            ctx->pc = 0x48DF08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_48df08;
        }
    }
    ctx->pc = 0x48DF2Cu;
    // 0x48df2c: 0x326300ff  andi        $v1, $s3, 0xFF
    ctx->pc = 0x48df2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x48df30: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x48df30u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x48df34: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x48DF34u;
    {
        const bool branch_taken_0x48df34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x48DF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48DF34u;
        // 0x48df38: 0x31100  sll         $v0, $v1, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48df34) {
            ctx->pc = 0x48DEF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_48def8;
        }
    }
    ctx->pc = 0x48DF3Cu;
label_48df3c:
    // 0x48df3c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x48df3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x48df40: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x48df40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x48df44: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x48df44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x48df48: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x48df48u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x48df4c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x48df4cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x48df50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48df50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48df54: 0x3e00008  jr          $ra
    ctx->pc = 0x48DF54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48DF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48DF54u;
        // 0x48df58: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48DF54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48DF5Cu;
    // 0x48df5c: 0x0  nop
    ctx->pc = 0x48df5cu;
    // NOP
}
