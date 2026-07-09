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

// Function: FUN_003edb18
// Address: 0x3edb18 - 0x3edba0
void FUN_003edb18_0x3edb18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003edb18_0x3edb18");
#endif

    switch (ctx->pc) {
        case 0x3edb40u: goto label_3edb40;
        case 0x3edb5cu: goto label_3edb5c;
        case 0x3edb74u: goto label_3edb74;
        case 0x3edb88u: goto label_3edb88;
        default: break;
    }

    ctx->pc = 0x3edb18u;

    // 0x3edb18: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3edb18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3edb1c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3edb1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3edb20: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3edb20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3edb24: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3edb24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3edb28: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3edb28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x3edb2c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3edb2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3edb30: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3edb30u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3edb34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3edb34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3edb38: 0xc0fb558  jal         func_3ED560
    ctx->pc = 0x3EDB38u;
    SET_GPR_U32(ctx, 31, 0x3EDB40u);
    ctx->pc = 0x3EDB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EDB38u;
    // 0x3edb3c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ED560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ED560u, 0x3EDB38u, 0x3EDB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EDB40u;
label_3edb40:
    // 0x3edb40: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x3edb40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x3edb44: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x3EDB44u;
    {
        const bool branch_taken_0x3edb44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3edb44) {
            ctx->pc = 0x3EDB48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3EDB44u;
            // 0x3edb48: 0x2630064c  addiu       $s0, $s1, 0x64C (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 1612));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3EDB64u;
            goto label_3edb64;
        }
    }
    ctx->pc = 0x3EDB4Cu;
    // 0x3edb4c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3edb4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3edb50: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3edb50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3edb54: 0xc0fb5fe  jal         func_3ED7F8
    ctx->pc = 0x3EDB54u;
    SET_GPR_U32(ctx, 31, 0x3EDB5Cu);
    ctx->pc = 0x3EDB58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EDB54u;
    // 0x3edb58: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ED7F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ED7F8u, 0x3EDB54u, 0x3EDB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EDB5Cu;
label_3edb5c:
    // 0x3edb5c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x3EDB5Cu;
    {
        const bool branch_taken_0x3edb5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EDB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDB5Cu;
        // 0x3edb60: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3edb5c) {
            ctx->pc = 0x3EDB8Cu;
            goto label_3edb8c;
        }
    }
    ctx->pc = 0x3EDB64u;
label_3edb64:
    // 0x3edb64: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3edb64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3edb68: 0x24a51728  addiu       $a1, $a1, 0x1728
    ctx->pc = 0x3edb68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5928));
    // 0x3edb6c: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3EDB6Cu;
    SET_GPR_U32(ctx, 31, 0x3EDB74u);
    ctx->pc = 0x3EDB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EDB6Cu;
    // 0x3edb70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3EDB6Cu, 0x3EDB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EDB74u;
label_3edb74:
    // 0x3edb74: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3EDB74u;
    {
        const bool branch_taken_0x3edb74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EDB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDB74u;
        // 0x3edb78: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3edb74) {
            ctx->pc = 0x3EDB88u;
            goto label_3edb88;
        }
    }
    ctx->pc = 0x3EDB7Cu;
    // 0x3edb7c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3edb7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3edb80: 0xc0fb59e  jal         func_3ED678
    ctx->pc = 0x3EDB80u;
    SET_GPR_U32(ctx, 31, 0x3EDB88u);
    ctx->pc = 0x3EDB84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EDB80u;
    // 0x3edb84: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ED678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ED678u, 0x3EDB80u, 0x3EDB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EDB88u;
label_3edb88:
    // 0x3edb88: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3edb88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3edb8c:
    // 0x3edb8c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3edb8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3edb90: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3edb90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3edb94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3edb94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3edb98: 0x3e00008  jr          $ra
    ctx->pc = 0x3EDB98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EDB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDB98u;
        // 0x3edb9c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EDB98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EDBA0u;
}
