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

// Function: FUN_004c0b28
// Address: 0x4c0b28 - 0x4c0b80
void FUN_004c0b28_0x4c0b28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004c0b28_0x4c0b28");
#endif

    switch (ctx->pc) {
        case 0x4c0b54u: goto label_4c0b54;
        default: break;
    }

    ctx->pc = 0x4c0b28u;

    // 0x4c0b28: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4c0b28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4c0b2c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4c0b2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4c0b30: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4c0b30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4c0b34: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4c0b34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c0b38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4c0b38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4c0b3c: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4c0b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4c0b40: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x4c0b40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x4c0b44: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4C0B44u;
    {
        const bool branch_taken_0x4c0b44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C0B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0B44u;
        // 0x4c0b48: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0b44) {
            ctx->pc = 0x4C0B64u;
            goto label_4c0b64;
        }
    }
    ctx->pc = 0x4C0B4Cu;
    // 0x4c0b4c: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x4C0B4Cu;
    SET_GPR_U32(ctx, 31, 0x4C0B54u);
    ctx->pc = 0x4C0B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C0B4Cu;
    // 0x4c0b50: 0xc78cc884  lwc1        $f12, -0x377C($gp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x4C0B4Cu, 0x4C0B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C0B54u;
label_4c0b54:
    // 0x4c0b54: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x4c0b54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x4c0b58: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4c0b58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4c0b5c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4C0B5Cu;
    {
        const bool branch_taken_0x4c0b5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C0B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0B5Cu;
        // 0x4c0b60: 0xae030150  sw          $v1, 0x150($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0b5c) {
            ctx->pc = 0x4C0B68u;
            goto label_4c0b68;
        }
    }
    ctx->pc = 0x4C0B64u;
label_4c0b64:
    // 0x4c0b64: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x4c0b64u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4c0b68:
    // 0x4c0b68: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x4c0b68u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c0b6c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4c0b6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4c0b70: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4c0b70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4c0b74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4c0b74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4c0b78: 0x3e00008  jr          $ra
    ctx->pc = 0x4C0B78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C0B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0B78u;
        // 0x4c0b7c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C0B78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C0B80u;
}
