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

// Function: sub_00522EE0
// Address: 0x522ee0 - 0x522f48
void sub_00522EE0_0x522ee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00522EE0_0x522ee0");
#endif

    switch (ctx->pc) {
        case 0x522f00u: goto label_522f00;
        case 0x522f14u: goto label_522f14;
        case 0x522f30u: goto label_522f30;
        default: break;
    }

    ctx->pc = 0x522ee0u;

    // 0x522ee0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x522ee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x522ee4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x522ee4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x522ee8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x522ee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x522eec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x522eecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x522ef0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x522ef0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x522ef4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x522ef4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x522ef8: 0xc148ab4  jal         func_522AD0
    ctx->pc = 0x522EF8u;
    SET_GPR_U32(ctx, 31, 0x522F00u);
    ctx->pc = 0x522EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x522EF8u;
    // 0x522efc: 0x8e04009c  lw          $a0, 0x9C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 156)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522AD0u, 0x522EF8u, 0x522F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x522F00u;
label_522f00:
    // 0x522f00: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x522F00u;
    {
        const bool branch_taken_0x522f00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x522F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x522F00u;
        // 0x522f04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x522f00) {
            ctx->pc = 0x522F30u;
            goto label_522f30;
        }
    }
    ctx->pc = 0x522F08u;
    // 0x522f08: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x522f08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x522f0c: 0xc148c42  jal         func_523108
    ctx->pc = 0x522F0Cu;
    SET_GPR_U32(ctx, 31, 0x522F14u);
    ctx->pc = 0x522F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x522F0Cu;
    // 0x522f10: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x523108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x523108u, 0x522F0Cu, 0x522F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x522F14u;
label_522f14:
    // 0x522f14: 0x8e0200a0  lw          $v0, 0xA0($s0)
    ctx->pc = 0x522f14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 160)));
    // 0x522f18: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x522f18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x522f1c: 0xae1100a0  sw          $s1, 0xA0($s0)
    ctx->pc = 0x522f1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 160), GPR_U32(ctx, 17));
    // 0x522f20: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x522f20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x522f24: 0xae0200a4  sw          $v0, 0xA4($s0)
    ctx->pc = 0x522f24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 164), GPR_U32(ctx, 2));
    // 0x522f28: 0xc148c42  jal         func_523108
    ctx->pc = 0x522F28u;
    SET_GPR_U32(ctx, 31, 0x522F30u);
    ctx->pc = 0x522F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x522F28u;
    // 0x522f2c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x523108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x523108u, 0x522F28u, 0x522F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x522F30u;
label_522f30:
    // 0x522f30: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x522f30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x522f34: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x522f34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x522f38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x522f38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x522f3c: 0x3e00008  jr          $ra
    ctx->pc = 0x522F3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x522F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x522F3Cu;
        // 0x522f40: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x522F3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x522F44u;
    // 0x522f44: 0x0  nop
    ctx->pc = 0x522f44u;
    // NOP
}
