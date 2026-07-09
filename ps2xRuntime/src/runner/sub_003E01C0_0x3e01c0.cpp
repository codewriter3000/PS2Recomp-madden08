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

// Function: sub_003E01C0
// Address: 0x3e01c0 - 0x3e0228
void sub_003E01C0_0x3e01c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E01C0_0x3e01c0");
#endif

    switch (ctx->pc) {
        case 0x3e01d0u: goto label_3e01d0;
        default: break;
    }

    ctx->pc = 0x3e01c0u;

    // 0x3e01c0: 0x14c00005  bnez        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x3E01C0u;
    {
        const bool branch_taken_0x3e01c0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E01C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E01C0u;
        // 0x3e01c4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e01c0) {
            ctx->pc = 0x3E01D8u;
            goto label_3e01d8;
        }
    }
    ctx->pc = 0x3E01C8u;
    // 0x3e01c8: 0x3e00008  jr          $ra
    ctx->pc = 0x3E01C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E01CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E01C8u;
        // 0x3e01cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E01C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E01D0u;
label_3e01d0:
    // 0x3e01d0: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x3E01D0u;
    {
        const bool branch_taken_0x3e01d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e01d0) {
            ctx->pc = 0x3E021Cu;
            goto label_3e021c;
        }
    }
    ctx->pc = 0x3E01D8u;
label_3e01d8:
    // 0x3e01d8: 0x80870000  lb          $a3, 0x0($a0)
    ctx->pc = 0x3e01d8u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3e01dc: 0x24e2ffbf  addiu       $v0, $a3, -0x41
    ctx->pc = 0x3e01dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967231));
    // 0x3e01e0: 0x2c42001a  sltiu       $v0, $v0, 0x1A
    ctx->pc = 0x3e01e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x3e01e4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x3E01E4u;
    {
        const bool branch_taken_0x3e01e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E01E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E01E4u;
        // 0x3e01e8: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e01e4) {
            ctx->pc = 0x3E01F0u;
            goto label_3e01f0;
        }
    }
    ctx->pc = 0x3E01ECu;
    // 0x3e01ec: 0x38e70020  xori        $a3, $a3, 0x20
    ctx->pc = 0x3e01ecu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) ^ (uint64_t)(uint16_t)32);
label_3e01f0:
    // 0x3e01f0: 0x80a30000  lb          $v1, 0x0($a1)
    ctx->pc = 0x3e01f0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x3e01f4: 0x2462ffbf  addiu       $v0, $v1, -0x41
    ctx->pc = 0x3e01f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967231));
    // 0x3e01f8: 0x2c42001a  sltiu       $v0, $v0, 0x1A
    ctx->pc = 0x3e01f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x3e01fc: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x3E01FCu;
    {
        const bool branch_taken_0x3e01fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E0200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E01FCu;
        // 0x3e0200: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e01fc) {
            ctx->pc = 0x3E0208u;
            goto label_3e0208;
        }
    }
    ctx->pc = 0x3E0204u;
    // 0x3e0204: 0x38630020  xori        $v1, $v1, 0x20
    ctx->pc = 0x3e0204u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)32);
label_3e0208:
    // 0x3e0208: 0xe31823  subu        $v1, $a3, $v1
    ctx->pc = 0x3e0208u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x3e020c: 0x10e00003  beqz        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E020Cu;
    {
        const bool branch_taken_0x3e020c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E0210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E020Cu;
        // 0x3e0210: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e020c) {
            ctx->pc = 0x3E021Cu;
            goto label_3e021c;
        }
    }
    ctx->pc = 0x3E0214u;
    // 0x3e0214: 0x1060ffee  beqz        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x3E0214u;
    {
        const bool branch_taken_0x3e0214 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E0218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E0214u;
        // 0x3e0218: 0x106102b  sltu        $v0, $t0, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e0214) {
            ctx->pc = 0x3E01D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e01d0;
        }
    }
    ctx->pc = 0x3E021Cu;
label_3e021c:
    // 0x3e021c: 0x3e00008  jr          $ra
    ctx->pc = 0x3E021Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E0220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E021Cu;
        // 0x3e0220: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E021Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E0224u;
    // 0x3e0224: 0x0  nop
    ctx->pc = 0x3e0224u;
    // NOP
}
