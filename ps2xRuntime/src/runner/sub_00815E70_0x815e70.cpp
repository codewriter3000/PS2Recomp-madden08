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

// Function: sub_00815E70
// Address: 0x815e70 - 0x815ee8
void sub_00815E70_0x815e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00815E70_0x815e70");
#endif

    switch (ctx->pc) {
        case 0x815e9cu: goto label_815e9c;
        default: break;
    }

    ctx->pc = 0x815e70u;

    // 0x815e70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x815e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x815e74: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x815e74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x815e78: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x815e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x815e7c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x815e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x815e80: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x815e80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x815e84: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x815e84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x815e88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x815e88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x815e8c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x815e8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x815e90: 0xa2230003  sb          $v1, 0x3($s1)
    ctx->pc = 0x815e90u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x815e94: 0xc1ecbda  jal         func_7B2F68
    ctx->pc = 0x815E94u;
    SET_GPR_U32(ctx, 31, 0x815E9Cu);
    ctx->pc = 0x815E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x815E94u;
    // 0x815e98: 0xa6220000  sh          $v0, 0x0($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2F68u, 0x815E94u, 0x815E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x815E9Cu;
label_815e9c:
    // 0x815e9c: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x815e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
    // 0x815ea0: 0x108140  sll         $s0, $s0, 5
    ctx->pc = 0x815ea0u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x815ea4: 0x2463db30  addiu       $v1, $v1, -0x24D0
    ctx->pc = 0x815ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957872));
    // 0x815ea8: 0x211c0  sll         $v0, $v0, 7
    ctx->pc = 0x815ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 7));
    // 0x815eac: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x815eacu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x815eb0: 0x3c045000  lui         $a0, 0x5000
    ctx->pc = 0x815eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20480 << 16));
    // 0x815eb4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x815eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x815eb8: 0x3c031100  lui         $v1, 0x1100
    ctx->pc = 0x815eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4352 << 16));
    // 0x815ebc: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x815ebcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x815ec0: 0x34840002  ori         $a0, $a0, 0x2
    ctx->pc = 0x815ec0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)2);
    // 0x815ec4: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x815ec4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x815ec8: 0x26220010  addiu       $v0, $s1, 0x10
    ctx->pc = 0x815ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x815ecc: 0xae24000c  sw          $a0, 0xC($s1)
    ctx->pc = 0x815eccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 4));
    // 0x815ed0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x815ed0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x815ed4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x815ed4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x815ed8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x815ed8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x815edc: 0x3e00008  jr          $ra
    ctx->pc = 0x815EDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x815EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x815EDCu;
        // 0x815ee0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x815EDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x815EE4u;
    // 0x815ee4: 0x0  nop
    ctx->pc = 0x815ee4u;
    // NOP
}
