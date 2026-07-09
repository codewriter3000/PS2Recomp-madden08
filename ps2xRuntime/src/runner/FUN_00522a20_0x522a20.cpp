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

// Function: FUN_00522a20
// Address: 0x522a20 - 0x522a80
void FUN_00522a20_0x522a20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00522a20_0x522a20");
#endif

    switch (ctx->pc) {
        case 0x522a50u: goto label_522a50;
        case 0x522a60u: goto label_522a60;
        case 0x522a70u: goto label_522a70;
        default: break;
    }

    ctx->pc = 0x522a20u;

    // 0x522a20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x522a20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x522a24: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x522a24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x522a28: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x522a28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x522a2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x522a2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x522a30: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x522a30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x522a34: 0x8e030098  lw          $v1, 0x98($s0)
    ctx->pc = 0x522a34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 152)));
    // 0x522a38: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x522A38u;
    {
        const bool branch_taken_0x522a38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x522a38) {
            ctx->pc = 0x522A58u;
            goto label_522a58;
        }
    }
    ctx->pc = 0x522A40u;
    // 0x522a40: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x522A40u;
    {
        const bool branch_taken_0x522a40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x522a40) {
            ctx->pc = 0x522A60u;
            goto label_522a60;
        }
    }
    ctx->pc = 0x522A48u;
    // 0x522a48: 0xc1ebdd6  jal         func_7AF758
    ctx->pc = 0x522A48u;
    SET_GPR_U32(ctx, 31, 0x522A50u);
    ctx->pc = 0x7AF758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF758u, 0x522A48u, 0x522A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x522A50u;
label_522a50:
    // 0x522a50: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x522A50u;
    {
        const bool branch_taken_0x522a50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x522a50) {
            ctx->pc = 0x522A60u;
            goto label_522a60;
        }
    }
    ctx->pc = 0x522A58u;
label_522a58:
    // 0x522a58: 0xc1ebd54  jal         func_7AF550
    ctx->pc = 0x522A58u;
    SET_GPR_U32(ctx, 31, 0x522A60u);
    ctx->pc = 0x522A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x522A58u;
    // 0x522a5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF550u, 0x522A58u, 0x522A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x522A60u;
label_522a60:
    // 0x522a60: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x522a60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x522a64: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x522a64u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x522a68: 0xc1ebcfe  jal         func_7AF3F8
    ctx->pc = 0x522A68u;
    SET_GPR_U32(ctx, 31, 0x522A70u);
    ctx->pc = 0x522A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x522A68u;
    // 0x522a6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF3F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF3F8u, 0x522A68u, 0x522A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x522A70u;
label_522a70:
    // 0x522a70: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x522a70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x522a74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x522a74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x522a78: 0x3e00008  jr          $ra
    ctx->pc = 0x522A78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x522A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x522A78u;
        // 0x522a7c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x522A78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x522A80u;
}
