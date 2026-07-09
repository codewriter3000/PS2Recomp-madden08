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

// Function: FUN_003aad58
// Address: 0x3aad58 - 0x3aadbc
void FUN_003aad58_0x3aad58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003aad58_0x3aad58");
#endif

    switch (ctx->pc) {
        case 0x3aad88u: goto label_3aad88;
        case 0x3aad94u: goto label_3aad94;
        case 0x3aada8u: goto label_3aada8;
        default: break;
    }

    ctx->pc = 0x3aad58u;

    // 0x3aad58: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3aad58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3aad5c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3aad5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3aad60: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3aad60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3aad64: 0x24420e28  addiu       $v0, $v0, 0xE28
    ctx->pc = 0x3aad64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3624));
    // 0x3aad68: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3aad68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3aad6c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3aad6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aad70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3aad70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3aad74: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3aad74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aad78: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3aad78u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3aad7c: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3aad7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x3aad80: 0xc0eab7a  jal         func_3AADE8
    ctx->pc = 0x3AAD80u;
    SET_GPR_U32(ctx, 31, 0x3AAD88u);
    ctx->pc = 0x3AAD84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AAD80u;
    // 0x3aad84: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AADE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AADE8u, 0x3AAD80u, 0x3AAD88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AAD88u;
label_3aad88:
    // 0x3aad88: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3aad88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aad8c: 0xc0e94a2  jal         func_3A5288
    ctx->pc = 0x3AAD8Cu;
    SET_GPR_U32(ctx, 31, 0x3AAD94u);
    ctx->pc = 0x3AAD90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AAD8Cu;
    // 0x3aad90: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3AAD8Cu, 0x3AAD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AAD94u;
label_3aad94:
    // 0x3aad94: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3aad94u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3aad98: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3AAD98u;
    {
        const bool branch_taken_0x3aad98 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AAD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAD98u;
        // 0x3aad9c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aad98) {
            ctx->pc = 0x3AADA8u;
            goto label_3aada8;
        }
    }
    ctx->pc = 0x3AADA0u;
    // 0x3aada0: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x3AADA0u;
    SET_GPR_U32(ctx, 31, 0x3AADA8u);
    ctx->pc = 0x3AADA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AADA0u;
    // 0x3aada4: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3AADA0u, 0x3AADA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AADA8u;
label_3aada8:
    // 0x3aada8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3aada8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3aadac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3aadacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3aadb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3aadb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3aadb4: 0x3e00008  jr          $ra
    ctx->pc = 0x3AADB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AADB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AADB4u;
        // 0x3aadb8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AADB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AADBCu;
}
