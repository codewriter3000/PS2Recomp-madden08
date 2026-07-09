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

// Function: sub_005B5268
// Address: 0x5b5268 - 0x5b5300
void sub_005B5268_0x5b5268(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B5268_0x5b5268");
#endif

    switch (ctx->pc) {
        case 0x5b52a4u: goto label_5b52a4;
        default: break;
    }

    ctx->pc = 0x5b5268u;

    // 0x5b5268: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5b5268u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5b526c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5b526cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5b5270: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5b5270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5b5274: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5b5274u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b5278: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5b5278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5b527c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5b527cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b5280: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b5280u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5b5284: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x5b5284u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x5b5288: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x5b5288u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x5b528c: 0x94620020  lhu         $v0, 0x20($v1)
    ctx->pc = 0x5b528cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x5b5290: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x5b5290u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5b5294: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x5B5294u;
    {
        const bool branch_taken_0x5b5294 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B5298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B5294u;
        // 0x5b5298: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b5294) {
            ctx->pc = 0x5B52E0u;
            goto label_5b52e0;
        }
    }
    ctx->pc = 0x5B529Cu;
    // 0x5b529c: 0xc1760e0  jal         func_5D8380
    ctx->pc = 0x5B529Cu;
    SET_GPR_U32(ctx, 31, 0x5B52A4u);
    ctx->pc = 0x5D8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D8380u, 0x5B529Cu, 0x5B52A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B52A4u;
label_5b52a4:
    // 0x5b52a4: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x5b52a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5b52a8: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x5B52A8u;
    {
        const bool branch_taken_0x5b52a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B52ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B52A8u;
        // 0x5b52ac: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b52a8) {
            ctx->pc = 0x5B52E4u;
            goto label_5b52e4;
        }
    }
    ctx->pc = 0x5B52B0u;
    // 0x5b52b0: 0x24020dc0  addiu       $v0, $zero, 0xDC0
    ctx->pc = 0x5b52b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3520));
    // 0x5b52b4: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x5b52b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5b52b8: 0x24420258  addiu       $v0, $v0, 0x258
    ctx->pc = 0x5b52b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 600));
    // 0x5b52bc: 0x2222021  addu        $a0, $s1, $v0
    ctx->pc = 0x5b52bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x5b52c0: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x5b52c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x5b52c4: 0x8c82003c  lw          $v0, 0x3C($a0)
    ctx->pc = 0x5b52c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x5b52c8: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5B52C8u;
    {
        const bool branch_taken_0x5b52c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5B52CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B52C8u;
        // 0x5b52cc: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b52c8) {
            ctx->pc = 0x5B52E4u;
            goto label_5b52e4;
        }
    }
    ctx->pc = 0x5B52D0u;
    // 0x5b52d0: 0x8c83002c  lw          $v1, 0x2C($a0)
    ctx->pc = 0x5b52d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x5b52d4: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x5b52d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5b52d8: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x5b52d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x5b52dc: 0x2c520001  sltiu       $s2, $v0, 0x1
    ctx->pc = 0x5b52dcu;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_5b52e0:
    // 0x5b52e0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x5b52e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_5b52e4:
    // 0x5b52e4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5b52e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5b52e8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5b52e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5b52ec: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5b52ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5b52f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b52f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b52f4: 0x3e00008  jr          $ra
    ctx->pc = 0x5B52F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B52F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B52F4u;
        // 0x5b52f8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B52F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B52FCu;
    // 0x5b52fc: 0x0  nop
    ctx->pc = 0x5b52fcu;
    // NOP
}
