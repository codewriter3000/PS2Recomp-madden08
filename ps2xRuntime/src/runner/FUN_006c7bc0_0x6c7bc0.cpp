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

// Function: FUN_006c7bc0
// Address: 0x6c7bc0 - 0x6c7c48
void FUN_006c7bc0_0x6c7bc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c7bc0_0x6c7bc0");
#endif

    switch (ctx->pc) {
        case 0x6c7c34u: goto label_6c7c34;
        default: break;
    }

    ctx->pc = 0x6c7bc0u;

    // 0x6c7bc0: 0x2483fff3  addiu       $v1, $a0, -0xD
    ctx->pc = 0x6c7bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967283));
    // 0x6c7bc4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6c7bc4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6c7bc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6c7bc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6c7bcc: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x6c7bccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c7bd0: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x6c7bd0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x6c7bd4: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x6C7BD4u;
    {
        const bool branch_taken_0x6c7bd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C7BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7BD4u;
        // 0x6c7bd8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7bd4) {
            ctx->pc = 0x6C7C38u;
            goto label_6c7c38;
        }
    }
    ctx->pc = 0x6C7BDCu;
    // 0x6c7bdc: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6c7bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6c7be0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6c7be0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6c7be4: 0x24426ee0  addiu       $v0, $v0, 0x6EE0
    ctx->pc = 0x6c7be4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28384));
    // 0x6c7be8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6c7be8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6c7bec: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6c7becu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6c7bf0: 0x800008  jr          $a0
    ctx->pc = 0x6C7BF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6C7BF8u: goto label_6c7bf8;
            case 0x6C7C00u: goto label_6c7c00;
            case 0x6C7C10u: goto label_6c7c10;
            case 0x6C7C20u: goto label_6c7c20;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C7BF0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6C7BF8u;
label_6c7bf8:
    // 0x6c7bf8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x6C7BF8u;
    {
        const bool branch_taken_0x6c7bf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C7BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7BF8u;
        // 0x6c7bfc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7bf8) {
            ctx->pc = 0x6C7C38u;
            goto label_6c7c38;
        }
    }
    ctx->pc = 0x6C7C00u;
label_6c7c00:
    // 0x6c7c00: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c7c00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c7c04: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x6c7c04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c7c08: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6C7C08u;
    {
        const bool branch_taken_0x6c7c08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C7C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7C08u;
        // 0x6c7c0c: 0x24a56e88  addiu       $a1, $a1, 0x6E88 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28296));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7c08) {
            ctx->pc = 0x6C7C2Cu;
            goto label_6c7c2c;
        }
    }
    ctx->pc = 0x6C7C10u;
label_6c7c10:
    // 0x6c7c10: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c7c10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c7c14: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x6c7c14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c7c18: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6C7C18u;
    {
        const bool branch_taken_0x6c7c18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C7C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7C18u;
        // 0x6c7c1c: 0x24a56ea8  addiu       $a1, $a1, 0x6EA8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28328));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7c18) {
            ctx->pc = 0x6C7C2Cu;
            goto label_6c7c2c;
        }
    }
    ctx->pc = 0x6C7C20u;
label_6c7c20:
    // 0x6c7c20: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c7c20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c7c24: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x6c7c24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c7c28: 0x24a56ec8  addiu       $a1, $a1, 0x6EC8
    ctx->pc = 0x6c7c28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28360));
label_6c7c2c:
    // 0x6c7c2c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6C7C2Cu;
    SET_GPR_U32(ctx, 31, 0x6C7C34u);
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6C7C2Cu, 0x6C7C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C7C34u;
label_6c7c34:
    // 0x6c7c34: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6c7c34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6c7c38:
    // 0x6c7c38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c7c38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c7c3c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x6c7c3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c7c40: 0x3e00008  jr          $ra
    ctx->pc = 0x6C7C40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C7C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7C40u;
        // 0x6c7c44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C7C40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C7C48u;
}
