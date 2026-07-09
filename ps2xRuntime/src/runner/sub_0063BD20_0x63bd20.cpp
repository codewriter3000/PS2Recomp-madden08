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

// Function: sub_0063BD20
// Address: 0x63bd20 - 0x63bdc0
void sub_0063BD20_0x63bd20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0063BD20_0x63bd20");
#endif

    switch (ctx->pc) {
        case 0x63bd58u: goto label_63bd58;
        default: break;
    }

    ctx->pc = 0x63bd20u;

    // 0x63bd20: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x63bd20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x63bd24: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x63bd24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x63bd28: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x63bd28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x63bd2c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x63bd2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63bd30: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x63bd30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x63bd34: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x63bd34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63bd38: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x63bd38u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63bd3c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x63bd3cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63bd40: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x63bd40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x63bd44: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63bd44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63bd48: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x63bd48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x63bd4c: 0x24a54568  addiu       $a1, $a1, 0x4568
    ctx->pc = 0x63bd4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17768));
    // 0x63bd50: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x63BD50u;
    SET_GPR_U32(ctx, 31, 0x63BD58u);
    ctx->pc = 0x63BD54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63BD50u;
    // 0x63bd54: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x63BD50u, 0x63BD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63BD58u;
label_63bd58:
    // 0x63bd58: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x63bd58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63bd5c: 0x1480000d  bnez        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x63BD5Cu;
    {
        const bool branch_taken_0x63bd5c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x63BD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63BD5Cu;
        // 0x63bd60: 0x97a20000  lhu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63bd5c) {
            ctx->pc = 0x63BD94u;
            goto label_63bd94;
        }
    }
    ctx->pc = 0x63BD64u;
    // 0x63bd64: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x63bd64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x63bd68: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x63bd68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x63bd6c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x63bd6cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63bd70: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x63BD70u;
    {
        const bool branch_taken_0x63bd70 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x63BD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63BD70u;
        // 0x63bd74: 0xa2420000  sb          $v0, 0x0($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63bd70) {
            ctx->pc = 0x63BDA0u;
            goto label_63bda0;
        }
    }
    ctx->pc = 0x63BD78u;
    // 0x63bd78: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x63bd78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63bd7c: 0x54620008  bnel        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x63BD7Cu;
    {
        const bool branch_taken_0x63bd7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x63bd7c) {
            ctx->pc = 0x63BD80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63BD7Cu;
            // 0x63bd80: 0xae110000  sw          $s1, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63BDA0u;
            goto label_63bda0;
        }
    }
    ctx->pc = 0x63BD84u;
    // 0x63bd84: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x63bd84u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x63bd88: 0x2221023  subu        $v0, $s1, $v0
    ctx->pc = 0x63bd88u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x63bd8c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x63BD8Cu;
    {
        const bool branch_taken_0x63bd8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63BD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63BD8Cu;
        // 0x63bd90: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63bd8c) {
            ctx->pc = 0x63BDA0u;
            goto label_63bda0;
        }
    }
    ctx->pc = 0x63BD94u;
label_63bd94:
    // 0x63bd94: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x63BD94u;
    {
        const bool branch_taken_0x63bd94 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x63BD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63BD94u;
        // 0x63bd98: 0xa2400000  sb          $zero, 0x0($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63bd94) {
            ctx->pc = 0x63BDA0u;
            goto label_63bda0;
        }
    }
    ctx->pc = 0x63BD9Cu;
    // 0x63bd9c: 0xae110000  sw          $s1, 0x0($s0)
    ctx->pc = 0x63bd9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
label_63bda0:
    // 0x63bda0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x63bda0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x63bda4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x63bda4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63bda8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x63bda8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x63bdac: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x63bdacu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x63bdb0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x63bdb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x63bdb4: 0x3e00008  jr          $ra
    ctx->pc = 0x63BDB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63BDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63BDB4u;
        // 0x63bdb8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63BDB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63BDBCu;
    // 0x63bdbc: 0x0  nop
    ctx->pc = 0x63bdbcu;
    // NOP
}
