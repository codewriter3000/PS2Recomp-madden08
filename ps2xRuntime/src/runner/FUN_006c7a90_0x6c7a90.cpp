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

// Function: FUN_006c7a90
// Address: 0x6c7a90 - 0x6c7b18
void FUN_006c7a90_0x6c7a90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c7a90_0x6c7a90");
#endif

    switch (ctx->pc) {
        case 0x6c7b04u: goto label_6c7b04;
        default: break;
    }

    ctx->pc = 0x6c7a90u;

    // 0x6c7a90: 0x2483ffff  addiu       $v1, $a0, -0x1
    ctx->pc = 0x6c7a90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x6c7a94: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6c7a94u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6c7a98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6c7a98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6c7a9c: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x6c7a9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c7aa0: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x6c7aa0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x6c7aa4: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x6C7AA4u;
    {
        const bool branch_taken_0x6c7aa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C7AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7AA4u;
        // 0x6c7aa8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7aa4) {
            ctx->pc = 0x6C7B08u;
            goto label_6c7b08;
        }
    }
    ctx->pc = 0x6C7AACu;
    // 0x6c7aac: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6c7aacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6c7ab0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6c7ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6c7ab4: 0x24426e20  addiu       $v0, $v0, 0x6E20
    ctx->pc = 0x6c7ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28192));
    // 0x6c7ab8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6c7ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6c7abc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6c7abcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6c7ac0: 0x800008  jr          $a0
    ctx->pc = 0x6C7AC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6C7AC8u: goto label_6c7ac8;
            case 0x6C7AD0u: goto label_6c7ad0;
            case 0x6C7AE0u: goto label_6c7ae0;
            case 0x6C7AF0u: goto label_6c7af0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C7AC0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6C7AC8u;
label_6c7ac8:
    // 0x6c7ac8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x6C7AC8u;
    {
        const bool branch_taken_0x6c7ac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C7ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7AC8u;
        // 0x6c7acc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7ac8) {
            ctx->pc = 0x6C7B08u;
            goto label_6c7b08;
        }
    }
    ctx->pc = 0x6C7AD0u;
label_6c7ad0:
    // 0x6c7ad0: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c7ad0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c7ad4: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x6c7ad4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c7ad8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6C7AD8u;
    {
        const bool branch_taken_0x6c7ad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C7ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7AD8u;
        // 0x6c7adc: 0x24a56dc8  addiu       $a1, $a1, 0x6DC8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28104));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7ad8) {
            ctx->pc = 0x6C7AFCu;
            goto label_6c7afc;
        }
    }
    ctx->pc = 0x6C7AE0u;
label_6c7ae0:
    // 0x6c7ae0: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c7ae0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c7ae4: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x6c7ae4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c7ae8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6C7AE8u;
    {
        const bool branch_taken_0x6c7ae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C7AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7AE8u;
        // 0x6c7aec: 0x24a56de0  addiu       $a1, $a1, 0x6DE0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7ae8) {
            ctx->pc = 0x6C7AFCu;
            goto label_6c7afc;
        }
    }
    ctx->pc = 0x6C7AF0u;
label_6c7af0:
    // 0x6c7af0: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c7af0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c7af4: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x6c7af4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c7af8: 0x24a56df8  addiu       $a1, $a1, 0x6DF8
    ctx->pc = 0x6c7af8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28152));
label_6c7afc:
    // 0x6c7afc: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6C7AFCu;
    SET_GPR_U32(ctx, 31, 0x6C7B04u);
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6C7AFCu, 0x6C7B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C7B04u;
label_6c7b04:
    // 0x6c7b04: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6c7b04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6c7b08:
    // 0x6c7b08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c7b08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c7b0c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x6c7b0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c7b10: 0x3e00008  jr          $ra
    ctx->pc = 0x6C7B10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C7B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7B10u;
        // 0x6c7b14: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C7B10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C7B18u;
}
