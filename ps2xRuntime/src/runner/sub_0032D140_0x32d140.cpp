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

// Function: sub_0032D140
// Address: 0x32d140 - 0x32d1b0
void sub_0032D140_0x32d140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032D140_0x32d140");
#endif

    switch (ctx->pc) {
        case 0x32d164u: goto label_32d164;
        case 0x32d184u: goto label_32d184;
        case 0x32d1a4u: goto label_32d1a4;
        default: break;
    }

    ctx->pc = 0x32d140u;

label_32d140:
    // 0x32d140: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x32d140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x32d144: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x32d144u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x32d148: 0x14a20006  bne         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x32D148u;
    {
        const bool branch_taken_0x32d148 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x32D14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D148u;
        // 0x32d14c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32d148) {
            ctx->pc = 0x32D164u;
            goto label_32d164;
        }
    }
    ctx->pc = 0x32D150u;
    // 0x32d150: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x32D150u;
    {
        const bool branch_taken_0x32d150 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x32D154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D150u;
        // 0x32d154: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32d150) {
            ctx->pc = 0x32D168u;
            goto label_32d168;
        }
    }
    ctx->pc = 0x32D158u;
    // 0x32d158: 0x3c040097  lui         $a0, 0x97
    ctx->pc = 0x32d158u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)151 << 16));
    // 0x32d15c: 0xc0cb20e  jal         func_32C838
    ctx->pc = 0x32D15Cu;
    SET_GPR_U32(ctx, 31, 0x32D164u);
    ctx->pc = 0x32D160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D15Cu;
    // 0x32d160: 0x24844820  addiu       $a0, $a0, 0x4820 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32C838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32C838u, 0x32D15Cu, 0x32D164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D164u;
label_32d164:
    // 0x32d164: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32d164u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_32d168:
    // 0x32d168: 0x3e00008  jr          $ra
    ctx->pc = 0x32D168u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32D16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D168u;
        // 0x32d16c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32D168u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32D170u;
    // 0x32d170: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x32d170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x32d174: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x32d174u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32d178: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32d178u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32d17c: 0xc0cb450  jal         func_32D140
    ctx->pc = 0x32D17Cu;
    SET_GPR_U32(ctx, 31, 0x32D184u);
    ctx->pc = 0x32D180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D17Cu;
    // 0x32d180: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x32D140u;
    goto label_32d140;
    ctx->pc = 0x32D184u;
label_32d184:
    // 0x32d184: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32d184u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32d188: 0x3e00008  jr          $ra
    ctx->pc = 0x32D188u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32D18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D188u;
        // 0x32d18c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32D188u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32D190u;
    // 0x32d190: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x32d190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x32d194: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x32d194u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d198: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32d198u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32d19c: 0xc0cb450  jal         func_32D140
    ctx->pc = 0x32D19Cu;
    SET_GPR_U32(ctx, 31, 0x32D1A4u);
    ctx->pc = 0x32D1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D19Cu;
    // 0x32d1a0: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x32D140u;
    goto label_32d140;
    ctx->pc = 0x32D1A4u;
label_32d1a4:
    // 0x32d1a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32d1a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32d1a8: 0x3e00008  jr          $ra
    ctx->pc = 0x32D1A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32D1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D1A8u;
        // 0x32d1ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32D1A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32D1B0u;
}
