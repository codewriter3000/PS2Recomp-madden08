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

// Function: FUN_0047cd68
// Address: 0x47cd68 - 0x47cdc8
void FUN_0047cd68_0x47cd68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0047cd68_0x47cd68");
#endif

    switch (ctx->pc) {
        case 0x47cd9cu: goto label_47cd9c;
        default: break;
    }

    ctx->pc = 0x47cd68u;

    // 0x47cd68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x47cd68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x47cd6c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x47cd6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x47cd70: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x47cd70u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x47cd74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x47cd74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x47cd78: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x47cd78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47cd7c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x47CD7Cu;
    {
        const bool branch_taken_0x47cd7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x47CD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47CD7Cu;
        // 0x47cd80: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47cd7c) {
            ctx->pc = 0x47CD8Cu;
            goto label_47cd8c;
        }
    }
    ctx->pc = 0x47CD84u;
    // 0x47cd84: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x47cd84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x47cd88: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x47cd88u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_47cd8c:
    // 0x47cd8c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x47CD8Cu;
    {
        const bool branch_taken_0x47cd8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47CD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47CD8Cu;
        // 0x47cd90: 0x3c02000e  lui         $v0, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47cd8c) {
            ctx->pc = 0x47CDA4u;
            goto label_47cda4;
        }
    }
    ctx->pc = 0x47CD94u;
    // 0x47cd94: 0xc11522c  jal         func_4548B0
    ctx->pc = 0x47CD94u;
    SET_GPR_U32(ctx, 31, 0x47CD9Cu);
    ctx->pc = 0x4548B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4548B0u, 0x47CD94u, 0x47CD9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47CD9Cu;
label_47cd9c:
    // 0x47cd9c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x47cd9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47cda0: 0x3c02000e  lui         $v0, 0xE
    ctx->pc = 0x47cda0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14 << 16));
label_47cda4:
    // 0x47cda4: 0x3c030003  lui         $v1, 0x3
    ctx->pc = 0x47cda4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)3 << 16));
    // 0x47cda8: 0x34429000  ori         $v0, $v0, 0x9000
    ctx->pc = 0x47cda8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36864);
    // 0x47cdac: 0x3463a3ff  ori         $v1, $v1, 0xA3FF
    ctx->pc = 0x47cdacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)41983);
    // 0x47cdb0: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x47cdb0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x47cdb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x47cdb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x47cdb8: 0x64182b  sltu        $v1, $v1, $a0
    ctx->pc = 0x47cdb8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x47cdbc: 0x83100b  movn        $v0, $a0, $v1
    ctx->pc = 0x47cdbcu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x47cdc0: 0x3e00008  jr          $ra
    ctx->pc = 0x47CDC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47CDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47CDC0u;
        // 0x47cdc4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47CDC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47CDC8u;
}
