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

// Function: FUN_0043b238
// Address: 0x43b238 - 0x43b298
void FUN_0043b238_0x43b238(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0043b238_0x43b238");
#endif

    switch (ctx->pc) {
        case 0x43b260u: goto label_43b260;
        default: break;
    }

    ctx->pc = 0x43b238u;

    // 0x43b238: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x43b238u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x43b23c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x43b23cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x43b240: 0x3c110094  lui         $s1, 0x94
    ctx->pc = 0x43b240u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)148 << 16));
    // 0x43b244: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x43b244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x43b248: 0x8e224408  lw          $v0, 0x4408($s1)
    ctx->pc = 0x43b248u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x944408u));
    // 0x43b24c: 0x26304408  addiu       $s0, $s1, 0x4408
    ctx->pc = 0x43b24cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 17416));
    // 0x43b250: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x43B250u;
    {
        const bool branch_taken_0x43b250 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x43B254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43B250u;
        // 0x43b254: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43b250) {
            ctx->pc = 0x43B284u;
            goto label_43b284;
        }
    }
    ctx->pc = 0x43B258u;
    // 0x43b258: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x43B258u;
    SET_GPR_U32(ctx, 31, 0x43B260u);
    ctx->pc = 0x43B25Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43B258u;
    // 0x43b25c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x43B258u, 0x43B260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43B260u;
label_43b260:
    // 0x43b260: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x43b260u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x43b264: 0x8f830d74  lw          $v1, 0xD74($gp)
    ctx->pc = 0x43b264u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3444)));
    // 0x43b268: 0xae204408  sw          $zero, 0x4408($s1)
    ctx->pc = 0x43b268u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 17416), GPR_U32(ctx, 0));
    // 0x43b26c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x43b26cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x43b270: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x43b270u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x43b274: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x43b274u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x43b278: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x43B278u;
    {
        const bool branch_taken_0x43b278 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x43B27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43B278u;
        // 0x43b27c: 0xa6000004  sh          $zero, 0x4($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43b278) {
            ctx->pc = 0x43B284u;
            goto label_43b284;
        }
    }
    ctx->pc = 0x43B280u;
    // 0x43b280: 0xac600604  sw          $zero, 0x604($v1)
    ctx->pc = 0x43b280u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 1540), GPR_U32(ctx, 0));
label_43b284:
    // 0x43b284: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x43b284u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x43b288: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x43b288u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x43b28c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43b28cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43b290: 0x3e00008  jr          $ra
    ctx->pc = 0x43B290u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43B294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43B290u;
        // 0x43b294: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43B290u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43B298u;
}
