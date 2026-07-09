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

// Function: sub_00617C08
// Address: 0x617c08 - 0x617c70
void sub_00617C08_0x617c08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00617C08_0x617c08");
#endif

    switch (ctx->pc) {
        case 0x617c24u: goto label_617c24;
        case 0x617c34u: goto label_617c34;
        default: break;
    }

    ctx->pc = 0x617c08u;

    // 0x617c08: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x617c08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x617c0c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x617c0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x617c10: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x617c10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x617c14: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x617c14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x617c18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x617c18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x617c1c: 0xc147480  jal         func_51D200
    ctx->pc = 0x617C1Cu;
    SET_GPR_U32(ctx, 31, 0x617C24u);
    ctx->pc = 0x617C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x617C1Cu;
    // 0x617c20: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x617C1Cu, 0x617C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x617C24u;
label_617c24:
    // 0x617c24: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x617C24u;
    {
        const bool branch_taken_0x617c24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x617c24) {
            ctx->pc = 0x617C28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x617C24u;
            // 0x617c28: 0x10882b  sltu        $s1, $zero, $s0 (Delay Slot)
            SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x617C2Cu;
            goto label_617c2c;
        }
    }
    ctx->pc = 0x617C2Cu;
label_617c2c:
    // 0x617c2c: 0xc18cd60  jal         func_633580
    ctx->pc = 0x617C2Cu;
    SET_GPR_U32(ctx, 31, 0x617C34u);
    ctx->pc = 0x617C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x617C2Cu;
    // 0x617c30: 0x8f849e80  lw          $a0, -0x6180($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633580u, 0x617C2Cu, 0x617C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x617C34u;
label_617c34:
    // 0x617c34: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x617C34u;
    {
        const bool branch_taken_0x617c34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x617c34) {
            ctx->pc = 0x617C38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x617C34u;
            // 0x617c38: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x617C54u;
            goto label_617c54;
        }
    }
    ctx->pc = 0x617C3Cu;
    // 0x617c3c: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x617c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x617c40: 0x8c426a44  lw          $v0, 0x6A44($v0)
    ctx->pc = 0x617c40u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x906A44u));
    // 0x617c44: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x617c44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x617c48: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x617C48u;
    {
        const bool branch_taken_0x617c48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x617C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617C48u;
        // 0x617c4c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x617c48) {
            ctx->pc = 0x617C58u;
            goto label_617c58;
        }
    }
    ctx->pc = 0x617C50u;
    // 0x617c50: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x617c50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_617c54:
    // 0x617c54: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x617c54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_617c58:
    // 0x617c58: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x617c58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x617c5c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x617c5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x617c60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x617c60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x617c64: 0x3e00008  jr          $ra
    ctx->pc = 0x617C64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x617C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617C64u;
        // 0x617c68: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x617C64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x617C6Cu;
    // 0x617c6c: 0x0  nop
    ctx->pc = 0x617c6cu;
    // NOP
}
