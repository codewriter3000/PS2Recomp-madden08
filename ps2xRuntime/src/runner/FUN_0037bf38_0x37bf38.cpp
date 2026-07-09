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

// Function: FUN_0037bf38
// Address: 0x37bf38 - 0x37bfa8
void FUN_0037bf38_0x37bf38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037bf38_0x37bf38");
#endif

    switch (ctx->pc) {
        case 0x37bf74u: goto label_37bf74;
        case 0x37bf80u: goto label_37bf80;
        case 0x37bf94u: goto label_37bf94;
        default: break;
    }

    ctx->pc = 0x37bf38u;

    // 0x37bf38: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x37bf38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x37bf3c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x37bf3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x37bf40: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x37bf40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x37bf44: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x37bf44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x37bf48: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x37bf48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x37bf4c: 0x2442a550  addiu       $v0, $v0, -0x5AB0
    ctx->pc = 0x37bf4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944080));
    // 0x37bf50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37bf50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x37bf54: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x37bf54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37bf58: 0x2463a580  addiu       $v1, $v1, -0x5A80
    ctx->pc = 0x37bf58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944128));
    // 0x37bf5c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x37bf5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37bf60: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x37bf60u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x37bf64: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x37bf64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x37bf68: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x37bf68u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x37bf6c: 0xc1197b6  jal         func_465ED8
    ctx->pc = 0x37BF6Cu;
    SET_GPR_U32(ctx, 31, 0x37BF74u);
    ctx->pc = 0x37BF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37BF6Cu;
    // 0x37bf70: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465ED8u, 0x37BF6Cu, 0x37BF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37BF74u;
label_37bf74:
    // 0x37bf74: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x37bf74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37bf78: 0xc115cda  jal         func_457368
    ctx->pc = 0x37BF78u;
    SET_GPR_U32(ctx, 31, 0x37BF80u);
    ctx->pc = 0x37BF7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37BF78u;
    // 0x37bf7c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x37BF78u, 0x37BF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37BF80u;
label_37bf80:
    // 0x37bf80: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x37bf80u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x37bf84: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x37BF84u;
    {
        const bool branch_taken_0x37bf84 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x37BF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37BF84u;
        // 0x37bf88: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37bf84) {
            ctx->pc = 0x37BF98u;
            goto label_37bf98;
        }
    }
    ctx->pc = 0x37BF8Cu;
    // 0x37bf8c: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x37BF8Cu;
    SET_GPR_U32(ctx, 31, 0x37BF94u);
    ctx->pc = 0x37BF90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37BF8Cu;
    // 0x37bf90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x37BF8Cu, 0x37BF94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37BF94u;
label_37bf94:
    // 0x37bf94: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x37bf94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37bf98:
    // 0x37bf98: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x37bf98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x37bf9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37bf9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x37bfa0: 0x3e00008  jr          $ra
    ctx->pc = 0x37BFA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37BFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37BFA0u;
        // 0x37bfa4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37BFA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37BFA8u;
}
