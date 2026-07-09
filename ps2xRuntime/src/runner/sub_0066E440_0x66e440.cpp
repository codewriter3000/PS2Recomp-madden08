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

// Function: sub_0066E440
// Address: 0x66e440 - 0x66e4a0
void sub_0066E440_0x66e440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0066E440_0x66e440");
#endif

    switch (ctx->pc) {
        case 0x66e458u: goto label_66e458;
        case 0x66e47cu: goto label_66e47c;
        default: break;
    }

    ctx->pc = 0x66e440u;

    // 0x66e440: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x66e440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x66e444: 0x3c044757  lui         $a0, 0x4757
    ctx->pc = 0x66e444u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18263 << 16));
    // 0x66e448: 0x8f85a4b8  lw          $a1, -0x5B48($gp)
    ctx->pc = 0x66e448u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943928)));
    // 0x66e44c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66e44cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x66e450: 0xc1fe16a  jal         func_7F85A8
    ctx->pc = 0x66E450u;
    SET_GPR_U32(ctx, 31, 0x66E458u);
    ctx->pc = 0x66E454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66E450u;
    // 0x66e454: 0x34845053  ori         $a0, $a0, 0x5053 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20563);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F85A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F85A8u, 0x66E450u, 0x66E458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66E458u;
label_66e458:
    // 0x66e458: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x66e458u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66e45c: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x66E45Cu;
    {
        const bool branch_taken_0x66e45c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x66E460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66E45Cu;
        // 0x66e460: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66e45c) {
            ctx->pc = 0x66E490u;
            goto label_66e490;
        }
    }
    ctx->pc = 0x66E464u;
    // 0x66e464: 0x3c044757  lui         $a0, 0x4757
    ctx->pc = 0x66e464u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18263 << 16));
    // 0x66e468: 0x8f85a4bc  lw          $a1, -0x5B44($gp)
    ctx->pc = 0x66e468u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943932)));
    // 0x66e46c: 0x8f86a4c0  lw          $a2, -0x5B40($gp)
    ctx->pc = 0x66e46cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943936)));
    // 0x66e470: 0x34845053  ori         $a0, $a0, 0x5053
    ctx->pc = 0x66e470u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20563);
    // 0x66e474: 0xc1fddb0  jal         func_7F76C0
    ctx->pc = 0x66E474u;
    SET_GPR_U32(ctx, 31, 0x66E47Cu);
    ctx->pc = 0x66E478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66E474u;
    // 0x66e478: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F76C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F76C0u, 0x66E474u, 0x66E47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66E47Cu;
label_66e47c:
    // 0x66e47c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x66e47cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66e480: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x66E480u;
    {
        const bool branch_taken_0x66e480 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x66E484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66E480u;
        // 0x66e484: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66e480) {
            ctx->pc = 0x66E490u;
            goto label_66e490;
        }
    }
    ctx->pc = 0x66E488u;
    // 0x66e488: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x66e488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x66e48c: 0xaf82a4c4  sw          $v0, -0x5B3C($gp)
    ctx->pc = 0x66e48cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943940), GPR_U32(ctx, 2));
label_66e490:
    // 0x66e490: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x66e490u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66e494: 0x3e00008  jr          $ra
    ctx->pc = 0x66E494u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66E498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66E494u;
        // 0x66e498: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66E494u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66E49Cu;
    // 0x66e49c: 0x0  nop
    ctx->pc = 0x66e49cu;
    // NOP
}
