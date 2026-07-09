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

// Function: sub_00257C70
// Address: 0x257c70 - 0x257ce0
void sub_00257C70_0x257c70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00257C70_0x257c70");
#endif

    switch (ctx->pc) {
        case 0x257c98u: goto label_257c98;
        case 0x257cb0u: goto label_257cb0;
        case 0x257cb8u: goto label_257cb8;
        case 0x257cc8u: goto label_257cc8;
        default: break;
    }

    ctx->pc = 0x257c70u;

    // 0x257c70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x257c70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x257c74: 0x9382e758  lbu         $v0, -0x18A8($gp)
    ctx->pc = 0x257c74u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294960984)));
    // 0x257c78: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x257c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x257c7c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x257c7cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x257c80: 0x14500006  bne         $v0, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x257C80u;
    {
        const bool branch_taken_0x257c80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x257C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257C80u;
        // 0x257c84: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257c80) {
            ctx->pc = 0x257C9Cu;
            goto label_257c9c;
        }
    }
    ctx->pc = 0x257C88u;
    // 0x257c88: 0x3c05444d  lui         $a1, 0x444D
    ctx->pc = 0x257c88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17485 << 16));
    // 0x257c8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x257c8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257c90: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x257C90u;
    SET_GPR_U32(ctx, 31, 0x257C98u);
    ctx->pc = 0x257C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257C90u;
    // 0x257c94: 0x34a55350  ori         $a1, $a1, 0x5350 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x257C90u, 0x257C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257C98u;
label_257c98:
    // 0x257c98: 0xa380e758  sb          $zero, -0x18A8($gp)
    ctx->pc = 0x257c98u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294960984), (uint8_t)GPR_U32(ctx, 0));
label_257c9c:
    // 0x257c9c: 0x9382e759  lbu         $v0, -0x18A7($gp)
    ctx->pc = 0x257c9cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294960985)));
    // 0x257ca0: 0x14500007  bne         $v0, $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x257CA0u;
    {
        const bool branch_taken_0x257ca0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x257ca0) {
            ctx->pc = 0x257CC0u;
            goto label_257cc0;
        }
    }
    ctx->pc = 0x257CA8u;
    // 0x257ca8: 0xc063144  jal         func_18C510
    ctx->pc = 0x257CA8u;
    SET_GPR_U32(ctx, 31, 0x257CB0u);
    ctx->pc = 0x18C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C510u, 0x257CA8u, 0x257CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257CB0u;
label_257cb0:
    // 0x257cb0: 0xc1b85a8  jal         func_6E16A0
    ctx->pc = 0x257CB0u;
    SET_GPR_U32(ctx, 31, 0x257CB8u);
    ctx->pc = 0x6E16A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E16A0u, 0x257CB0u, 0x257CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257CB8u;
label_257cb8:
    // 0x257cb8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x257CB8u;
    {
        const bool branch_taken_0x257cb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x257CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257CB8u;
        // 0x257cbc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257cb8) {
            ctx->pc = 0x257CCCu;
            goto label_257ccc;
        }
    }
    ctx->pc = 0x257CC0u;
label_257cc0:
    // 0x257cc0: 0xc0631bc  jal         func_18C6F0
    ctx->pc = 0x257CC0u;
    SET_GPR_U32(ctx, 31, 0x257CC8u);
    ctx->pc = 0x18C6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C6F0u, 0x257CC0u, 0x257CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257CC8u;
label_257cc8:
    // 0x257cc8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x257cc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_257ccc:
    // 0x257ccc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x257cccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x257cd0: 0xa380e759  sb          $zero, -0x18A7($gp)
    ctx->pc = 0x257cd0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294960985), (uint8_t)GPR_U32(ctx, 0));
    // 0x257cd4: 0x3e00008  jr          $ra
    ctx->pc = 0x257CD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x257CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257CD4u;
        // 0x257cd8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x257CD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x257CDCu;
    // 0x257cdc: 0x0  nop
    ctx->pc = 0x257cdcu;
    // NOP
}
