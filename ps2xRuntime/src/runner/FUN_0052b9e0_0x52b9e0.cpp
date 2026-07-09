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

// Function: FUN_0052b9e0
// Address: 0x52b9e0 - 0x52ba78
void FUN_0052b9e0_0x52b9e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0052b9e0_0x52b9e0");
#endif

    switch (ctx->pc) {
        case 0x52ba30u: goto label_52ba30;
        case 0x52ba4cu: goto label_52ba4c;
        case 0x52ba60u: goto label_52ba60;
        default: break;
    }

    ctx->pc = 0x52b9e0u;

    // 0x52b9e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x52b9e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x52b9e4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x52b9e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x52b9e8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x52b9e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x52b9ec: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x52b9ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52b9f0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x52b9f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x52b9f4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x52b9f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52b9f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x52b9f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x52b9fc: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x52b9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x52ba00: 0x12020017  beq         $s0, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x52BA00u;
    {
        const bool branch_taken_0x52ba00 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x52BA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52BA00u;
        // 0x52ba04: 0x8f824fcc  lw          $v0, 0x4FCC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20428)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52ba00) {
            ctx->pc = 0x52BA60u;
            goto label_52ba60;
        }
    }
    ctx->pc = 0x52BA08u;
    // 0x52ba08: 0x108880  sll         $s1, $s0, 2
    ctx->pc = 0x52ba08u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x52ba0c: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x52ba0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x52ba10: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x52ba10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x52ba14: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x52ba14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x52ba18: 0x512821  addu        $a1, $v0, $s1
    ctx->pc = 0x52ba18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x52ba1c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x52ba1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x52ba20: 0x8ca60000  lw          $a2, 0x0($a1)
    ctx->pc = 0x52ba20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x52ba24: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x52ba24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x52ba28: 0xc11b6a6  jal         func_46DA98
    ctx->pc = 0x52BA28u;
    SET_GPR_U32(ctx, 31, 0x52BA30u);
    ctx->pc = 0x52BA2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52BA28u;
    // 0x52ba2c: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46DA98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46DA98u, 0x52BA28u, 0x52BA30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52BA30u;
label_52ba30:
    // 0x52ba30: 0xae500004  sw          $s0, 0x4($s2)
    ctx->pc = 0x52ba30u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 16));
    // 0x52ba34: 0x26460004  addiu       $a2, $s2, 0x4
    ctx->pc = 0x52ba34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x52ba38: 0x26500008  addiu       $s0, $s2, 0x8
    ctx->pc = 0x52ba38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x52ba3c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x52ba3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x52ba40: 0x2118021  addu        $s0, $s0, $s1
    ctx->pc = 0x52ba40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x52ba44: 0xc148c42  jal         func_523108
    ctx->pc = 0x52BA44u;
    SET_GPR_U32(ctx, 31, 0x52BA4Cu);
    ctx->pc = 0x52BA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52BA44u;
    // 0x52ba48: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x523108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x523108u, 0x52BA44u, 0x52BA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52BA4Cu;
label_52ba4c:
    // 0x52ba4c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x52ba4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x52ba50: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x52ba50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52ba54: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x52ba54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52ba58: 0xc148ad4  jal         func_522B50
    ctx->pc = 0x52BA58u;
    SET_GPR_U32(ctx, 31, 0x52BA60u);
    ctx->pc = 0x52BA5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52BA58u;
    // 0x52ba5c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522B50u, 0x52BA58u, 0x52BA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52BA60u;
label_52ba60:
    // 0x52ba60: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x52ba60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x52ba64: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x52ba64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x52ba68: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x52ba68u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x52ba6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x52ba6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x52ba70: 0x3e00008  jr          $ra
    ctx->pc = 0x52BA70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52BA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52BA70u;
        // 0x52ba74: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52BA70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52BA78u;
}
