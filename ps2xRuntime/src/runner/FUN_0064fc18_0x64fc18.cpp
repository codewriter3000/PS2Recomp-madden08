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

// Function: FUN_0064fc18
// Address: 0x64fc18 - 0x64fc98
void FUN_0064fc18_0x64fc18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0064fc18_0x64fc18");
#endif

    switch (ctx->pc) {
        case 0x64fc34u: goto label_64fc34;
        case 0x64fc3cu: goto label_64fc3c;
        case 0x64fc44u: goto label_64fc44;
        case 0x64fc60u: goto label_64fc60;
        case 0x64fc68u: goto label_64fc68;
        case 0x64fc7cu: goto label_64fc7c;
        default: break;
    }

    ctx->pc = 0x64fc18u;

    // 0x64fc18: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x64fc18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x64fc1c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x64fc1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x64fc20: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x64fc20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x64fc24: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x64fc24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64fc28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x64fc28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x64fc2c: 0xc19bcf6  jal         func_66F3D8
    ctx->pc = 0x64FC2Cu;
    SET_GPR_U32(ctx, 31, 0x64FC34u);
    ctx->pc = 0x64FC30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64FC2Cu;
    // 0x64fc30: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F3D8u, 0x64FC2Cu, 0x64FC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64FC34u;
label_64fc34:
    // 0x64fc34: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x64FC34u;
    SET_GPR_U32(ctx, 31, 0x64FC3Cu);
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x64FC34u, 0x64FC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64FC3Cu;
label_64fc3c:
    // 0x64fc3c: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x64FC3Cu;
    SET_GPR_U32(ctx, 31, 0x64FC44u);
    ctx->pc = 0x64FC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64FC3Cu;
    // 0x64fc40: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x64FC3Cu, 0x64FC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64FC44u;
label_64fc44:
    // 0x64fc44: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x64fc44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x64fc48: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x64fc48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x64fc4c: 0x1043000d  beq         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x64FC4Cu;
    {
        const bool branch_taken_0x64fc4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x64FC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64FC4Cu;
        // 0x64fc50: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64fc4c) {
            ctx->pc = 0x64FC84u;
            goto label_64fc84;
        }
    }
    ctx->pc = 0x64FC54u;
    // 0x64fc54: 0x3c10008c  lui         $s0, 0x8C
    ctx->pc = 0x64fc54u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)140 << 16));
    // 0x64fc58: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x64FC58u;
    SET_GPR_U32(ctx, 31, 0x64FC60u);
    ctx->pc = 0x64FC5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64FC58u;
    // 0x64fc5c: 0x26107b48  addiu       $s0, $s0, 0x7B48 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 31560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x64FC58u, 0x64FC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64FC60u;
label_64fc60:
    // 0x64fc60: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x64FC60u;
    SET_GPR_U32(ctx, 31, 0x64FC68u);
    ctx->pc = 0x64FC64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64FC60u;
    // 0x64fc64: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x64FC60u, 0x64FC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64FC68u;
label_64fc68:
    // 0x64fc68: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x64fc68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64fc6c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x64fc6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64fc70: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x64fc70u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64fc74: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64FC74u;
    SET_GPR_U32(ctx, 31, 0x64FC7Cu);
    ctx->pc = 0x64FC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64FC74u;
    // 0x64fc78: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64FC74u, 0x64FC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64FC7Cu;
label_64fc7c:
    // 0x64fc7c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x64fc7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64fc80: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x64fc80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_64fc84:
    // 0x64fc84: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x64fc84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x64fc88: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x64fc88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x64fc8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x64fc8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x64fc90: 0x3e00008  jr          $ra
    ctx->pc = 0x64FC90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x64FC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64FC90u;
        // 0x64fc94: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x64FC90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x64FC98u;
}
