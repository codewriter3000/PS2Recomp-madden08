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

// Function: FUN_00553af8
// Address: 0x553af8 - 0x553b78
void FUN_00553af8_0x553af8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00553af8_0x553af8");
#endif

    switch (ctx->pc) {
        case 0x553b20u: goto label_553b20;
        case 0x553b3cu: goto label_553b3c;
        case 0x553b60u: goto label_553b60;
        default: break;
    }

    ctx->pc = 0x553af8u;

    // 0x553af8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x553af8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x553afc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x553afcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x553b00: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x553b00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x553b04: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x553b04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x553b08: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x553b08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x553b0c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x553b0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x553b10: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x553b10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x553b14: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x553b14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x553b18: 0xc154cd2  jal         func_553348
    ctx->pc = 0x553B18u;
    SET_GPR_U32(ctx, 31, 0x553B20u);
    ctx->pc = 0x553B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x553B18u;
    // 0x553b1c: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x553348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x553348u, 0x553B18u, 0x553B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x553B20u;
label_553b20:
    // 0x553b20: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x553B20u;
    {
        const bool branch_taken_0x553b20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x553B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x553B20u;
        // 0x553b24: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x553b20) {
            ctx->pc = 0x553B64u;
            goto label_553b64;
        }
    }
    ctx->pc = 0x553B28u;
    // 0x553b28: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x553b28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x553b2c: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x553b2cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x553b30: 0x37a80008  ori         $t0, $sp, 0x8
    ctx->pc = 0x553b30u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x553b34: 0xc154f72  jal         func_553DC8
    ctx->pc = 0x553B34u;
    SET_GPR_U32(ctx, 31, 0x553B3Cu);
    ctx->pc = 0x553B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x553B34u;
    // 0x553b38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x553DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x553DC8u, 0x553B34u, 0x553B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x553B3Cu;
label_553b3c:
    // 0x553b3c: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x553b3cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x553b40: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x553b40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x553b44: 0x8fa80008  lw          $t0, 0x8($sp)
    ctx->pc = 0x553b44u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x553b48: 0x24a54cc8  addiu       $a1, $a1, 0x4CC8
    ctx->pc = 0x553b48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19656));
    // 0x553b4c: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x553b4cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x553b50: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x553b50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x553b54: 0x8f898f6c  lw          $t1, -0x7094($gp)
    ctx->pc = 0x553b54u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938476)));
    // 0x553b58: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x553B58u;
    SET_GPR_U32(ctx, 31, 0x553B60u);
    ctx->pc = 0x553B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x553B58u;
    // 0x553b5c: 0x8f8a8f74  lw          $t2, -0x708C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938484)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x553B58u, 0x553B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x553B60u;
label_553b60:
    // 0x553b60: 0xa3808f68  sb          $zero, -0x7098($gp)
    ctx->pc = 0x553b60u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938472), (uint8_t)GPR_U32(ctx, 0));
label_553b64:
    // 0x553b64: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x553b64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x553b68: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x553b68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x553b6c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x553b6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x553b70: 0x3e00008  jr          $ra
    ctx->pc = 0x553B70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x553B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x553B70u;
        // 0x553b74: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x553B70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x553B78u;
}
