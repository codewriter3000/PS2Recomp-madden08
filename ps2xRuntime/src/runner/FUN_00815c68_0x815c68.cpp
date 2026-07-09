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

// Function: FUN_00815c68
// Address: 0x815c68 - 0x815cf0
void FUN_00815c68_0x815c68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00815c68_0x815c68");
#endif

    switch (ctx->pc) {
        case 0x815c94u: goto label_815c94;
        case 0x815c9cu: goto label_815c9c;
        case 0x815cacu: goto label_815cac;
        case 0x815cbcu: goto label_815cbc;
        case 0x815cc8u: goto label_815cc8;
        case 0x815cd0u: goto label_815cd0;
        default: break;
    }

    ctx->pc = 0x815c68u;

    // 0x815c68: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x815c68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x815c6c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x815c6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x815c70: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x815c70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x815c74: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x815c74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x815c78: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x815c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x815c7c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x815c7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x815c80: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x815c80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x815c84: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x815c84u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x815c88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x815c88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x815c8c: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x815C8Cu;
    SET_GPR_U32(ctx, 31, 0x815C94u);
    ctx->pc = 0x815C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x815C8Cu;
    // 0x815c90: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x815C8Cu, 0x815C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x815C94u;
label_815c94:
    // 0x815c94: 0xc1f111c  jal         func_7C4470
    ctx->pc = 0x815C94u;
    SET_GPR_U32(ctx, 31, 0x815C9Cu);
    ctx->pc = 0x815C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x815C94u;
    // 0x815c98: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4470u, 0x815C94u, 0x815C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x815C9Cu;
label_815c9c:
    // 0x815c9c: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x815C9Cu;
    {
        const bool branch_taken_0x815c9c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x815c9c) {
            ctx->pc = 0x815CACu;
            goto label_815cac;
        }
    }
    ctx->pc = 0x815CA4u;
    // 0x815ca4: 0xc1f10dc  jal         func_7C4370
    ctx->pc = 0x815CA4u;
    SET_GPR_U32(ctx, 31, 0x815CACu);
    ctx->pc = 0x815CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x815CA4u;
    // 0x815ca8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4370u, 0x815CA4u, 0x815CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x815CACu;
label_815cac:
    // 0x815cac: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x815CACu;
    {
        const bool branch_taken_0x815cac = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x815CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x815CACu;
        // 0x815cb0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x815cac) {
            ctx->pc = 0x815CC0u;
            goto label_815cc0;
        }
    }
    ctx->pc = 0x815CB4u;
    // 0x815cb4: 0xc1f10dc  jal         func_7C4370
    ctx->pc = 0x815CB4u;
    SET_GPR_U32(ctx, 31, 0x815CBCu);
    ctx->pc = 0x815CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x815CB4u;
    // 0x815cb8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4370u, 0x815CB4u, 0x815CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x815CBCu;
label_815cbc:
    // 0x815cbc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x815cbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_815cc0:
    // 0x815cc0: 0xc20569e  jal         func_815A78
    ctx->pc = 0x815CC0u;
    SET_GPR_U32(ctx, 31, 0x815CC8u);
    ctx->pc = 0x815CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x815CC0u;
    // 0x815cc4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815A78u, 0x815CC0u, 0x815CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x815CC8u;
label_815cc8:
    // 0x815cc8: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x815CC8u;
    SET_GPR_U32(ctx, 31, 0x815CD0u);
    ctx->pc = 0x815CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x815CC8u;
    // 0x815ccc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x815CC8u, 0x815CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x815CD0u;
label_815cd0:
    // 0x815cd0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x815cd0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x815cd4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x815cd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x815cd8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x815cd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x815cdc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x815cdcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x815ce0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x815ce0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x815ce4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x815ce4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x815ce8: 0x3e00008  jr          $ra
    ctx->pc = 0x815CE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x815CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x815CE8u;
        // 0x815cec: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x815CE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x815CF0u;
}
