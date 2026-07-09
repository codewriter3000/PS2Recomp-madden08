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

// Function: sub_0068EF58
// Address: 0x68ef58 - 0x68efb0
void sub_0068EF58_0x68ef58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0068EF58_0x68ef58");
#endif

    switch (ctx->pc) {
        case 0x68ef6cu: goto label_68ef6c;
        case 0x68ef80u: goto label_68ef80;
        case 0x68ef94u: goto label_68ef94;
        default: break;
    }

    ctx->pc = 0x68ef58u;

    // 0x68ef58: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x68ef58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x68ef5c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x68ef5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x68ef60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x68ef60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x68ef64: 0xc187750  jal         func_61DD40
    ctx->pc = 0x68EF64u;
    SET_GPR_U32(ctx, 31, 0x68EF6Cu);
    ctx->pc = 0x68EF68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68EF64u;
    // 0x68ef68: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x68EF64u, 0x68EF6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68EF6Cu;
label_68ef6c:
    // 0x68ef6c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x68ef6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x68ef70: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x68EF70u;
    {
        const bool branch_taken_0x68ef70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x68EF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68EF70u;
        // 0x68ef74: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68ef70) {
            ctx->pc = 0x68EF9Cu;
            goto label_68ef9c;
        }
    }
    ctx->pc = 0x68EF78u;
    // 0x68ef78: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x68EF78u;
    SET_GPR_U32(ctx, 31, 0x68EF80u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x68EF78u, 0x68EF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68EF80u;
label_68ef80:
    // 0x68ef80: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x68ef80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x68ef84: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x68EF84u;
    {
        const bool branch_taken_0x68ef84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x68EF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68EF84u;
        // 0x68ef88: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68ef84) {
            ctx->pc = 0x68EF9Cu;
            goto label_68ef9c;
        }
    }
    ctx->pc = 0x68EF8Cu;
    // 0x68ef8c: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x68EF8Cu;
    SET_GPR_U32(ctx, 31, 0x68EF94u);
    ctx->pc = 0x68EF90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68EF8Cu;
    // 0x68ef90: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x68EF8Cu, 0x68EF94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68EF94u;
label_68ef94:
    // 0x68ef94: 0x2802b  sltu        $s0, $zero, $v0
    ctx->pc = 0x68ef94u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x68ef98: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x68ef98u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_68ef9c:
    // 0x68ef9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x68ef9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68efa0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x68efa0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68efa4: 0x3e00008  jr          $ra
    ctx->pc = 0x68EFA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68EFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68EFA4u;
        // 0x68efa8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68EFA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68EFACu;
    // 0x68efac: 0x0  nop
    ctx->pc = 0x68efacu;
    // NOP
}
