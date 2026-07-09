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

// Function: sub_0024EF60
// Address: 0x24ef60 - 0x24efc8
void sub_0024EF60_0x24ef60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024EF60_0x24ef60");
#endif

    switch (ctx->pc) {
        case 0x24efb0u: goto label_24efb0;
        default: break;
    }

    ctx->pc = 0x24ef60u;

    // 0x24ef60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24ef60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24ef64: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x24ef64u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ef68: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x24ef68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24ef6c: 0x10820010  beq         $a0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x24EF6Cu;
    {
        const bool branch_taken_0x24ef6c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x24EF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EF6Cu;
        // 0x24ef70: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ef6c) {
            ctx->pc = 0x24EFB0u;
            goto label_24efb0;
        }
    }
    ctx->pc = 0x24EF74u;
    // 0x24ef74: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x24ef74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x24ef78: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x24EF78u;
    {
        const bool branch_taken_0x24ef78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24EF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EF78u;
        // 0x24ef7c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ef78) {
            ctx->pc = 0x24EF90u;
            goto label_24ef90;
        }
    }
    ctx->pc = 0x24EF80u;
    // 0x24ef80: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x24EF80u;
    {
        const bool branch_taken_0x24ef80 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x24EF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EF80u;
        // 0x24ef84: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ef80) {
            ctx->pc = 0x24EFB0u;
            goto label_24efb0;
        }
    }
    ctx->pc = 0x24EF88u;
    // 0x24ef88: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x24EF88u;
    {
        const bool branch_taken_0x24ef88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24EF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EF88u;
        // 0x24ef8c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ef88) {
            ctx->pc = 0x24EFBCu;
            goto label_24efbc;
        }
    }
    ctx->pc = 0x24EF90u;
label_24ef90:
    // 0x24ef90: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x24EF90u;
    {
        const bool branch_taken_0x24ef90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x24EF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EF90u;
        // 0x24ef94: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ef90) {
            ctx->pc = 0x24EFB0u;
            goto label_24efb0;
        }
    }
    ctx->pc = 0x24EF98u;
    // 0x24ef98: 0x14820007  bne         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x24EF98u;
    {
        const bool branch_taken_0x24ef98 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x24EF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EF98u;
        // 0x24ef9c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ef98) {
            ctx->pc = 0x24EFB8u;
            goto label_24efb8;
        }
    }
    ctx->pc = 0x24EFA0u;
    // 0x24efa0: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x24efa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x24efa4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x24efa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24efa8: 0xc093ede  jal         func_24FB78
    ctx->pc = 0x24EFA8u;
    SET_GPR_U32(ctx, 31, 0x24EFB0u);
    ctx->pc = 0x24EFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EFA8u;
    // 0x24efac: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24FB78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24FB78u, 0x24EFA8u, 0x24EFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EFB0u;
label_24efb0:
    // 0x24efb0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x24efb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24efb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24efb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_24efb8:
    // 0x24efb8: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x24efb8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_24efbc:
    // 0x24efbc: 0x3e00008  jr          $ra
    ctx->pc = 0x24EFBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24EFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EFBCu;
        // 0x24efc0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24EFBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24EFC4u;
    // 0x24efc4: 0x0  nop
    ctx->pc = 0x24efc4u;
    // NOP
}
