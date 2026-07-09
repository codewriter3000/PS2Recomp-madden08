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

// Function: sub_00237CD0
// Address: 0x237cd0 - 0x237d80
void sub_00237CD0_0x237cd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00237CD0_0x237cd0");
#endif

    switch (ctx->pc) {
        case 0x237cf4u: goto label_237cf4;
        case 0x237d04u: goto label_237d04;
        case 0x237d18u: goto label_237d18;
        case 0x237d2cu: goto label_237d2c;
        case 0x237d3cu: goto label_237d3c;
        case 0x237d4cu: goto label_237d4c;
        case 0x237d64u: goto label_237d64;
        default: break;
    }

    ctx->pc = 0x237cd0u;

    // 0x237cd0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x237cd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x237cd4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x237cd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x237cd8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x237cd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x237cdc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x237cdcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237ce0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x237ce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x237ce4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x237ce4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237ce8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x237ce8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x237cec: 0xc11c15c  jal         func_470570
    ctx->pc = 0x237CECu;
    SET_GPR_U32(ctx, 31, 0x237CF4u);
    ctx->pc = 0x237CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237CECu;
    // 0x237cf0: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470570u, 0x237CECu, 0x237CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237CF4u;
label_237cf4:
    // 0x237cf4: 0x5040001c  beql        $v0, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x237CF4u;
    {
        const bool branch_taken_0x237cf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x237cf4) {
            ctx->pc = 0x237CF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237CF4u;
            // 0x237cf8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x237D68u;
            goto label_237d68;
        }
    }
    ctx->pc = 0x237CFCu;
    // 0x237cfc: 0xc11c366  jal         func_470D98
    ctx->pc = 0x237CFCu;
    SET_GPR_U32(ctx, 31, 0x237D04u);
    ctx->pc = 0x237D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237CFCu;
    // 0x237d00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470D98u, 0x237CFCu, 0x237D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237D04u;
label_237d04:
    // 0x237d04: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x237d04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x237d08: 0x1443000e  bne         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x237D08u;
    {
        const bool branch_taken_0x237d08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x237d08) {
            ctx->pc = 0x237D44u;
            goto label_237d44;
        }
    }
    ctx->pc = 0x237D10u;
    // 0x237d10: 0xc11c356  jal         func_470D58
    ctx->pc = 0x237D10u;
    SET_GPR_U32(ctx, 31, 0x237D18u);
    ctx->pc = 0x470D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470D58u, 0x237D10u, 0x237D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237D18u;
label_237d18:
    // 0x237d18: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x237d18u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x237d1c: 0x50400012  beql        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x237D1Cu;
    {
        const bool branch_taken_0x237d1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x237d1c) {
            ctx->pc = 0x237D20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237D1Cu;
            // 0x237d20: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x237D68u;
            goto label_237d68;
        }
    }
    ctx->pc = 0x237D24u;
    // 0x237d24: 0xc11c2f2  jal         func_470BC8
    ctx->pc = 0x237D24u;
    SET_GPR_U32(ctx, 31, 0x237D2Cu);
    ctx->pc = 0x237D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237D24u;
    // 0x237d28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470BC8u, 0x237D24u, 0x237D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237D2Cu;
label_237d2c:
    // 0x237d2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x237d2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237d30: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x237d30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237d34: 0xc11c3a6  jal         func_470E98
    ctx->pc = 0x237D34u;
    SET_GPR_U32(ctx, 31, 0x237D3Cu);
    ctx->pc = 0x237D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237D34u;
    // 0x237d38: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470E98u, 0x237D34u, 0x237D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237D3Cu;
label_237d3c:
    // 0x237d3c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x237D3Cu;
    {
        const bool branch_taken_0x237d3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x237D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237D3Cu;
        // 0x237d40: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237d3c) {
            ctx->pc = 0x237D68u;
            goto label_237d68;
        }
    }
    ctx->pc = 0x237D44u;
label_237d44:
    // 0x237d44: 0xc11c402  jal         func_471008
    ctx->pc = 0x237D44u;
    SET_GPR_U32(ctx, 31, 0x237D4Cu);
    ctx->pc = 0x237D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237D44u;
    // 0x237d48: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471008u, 0x237D44u, 0x237D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237D4Cu;
label_237d4c:
    // 0x237d4c: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x237d4cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x237d50: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x237D50u;
    {
        const bool branch_taken_0x237d50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x237D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237D50u;
        // 0x237d54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237d50) {
            ctx->pc = 0x237D64u;
            goto label_237d64;
        }
    }
    ctx->pc = 0x237D58u;
    // 0x237d58: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x237d58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237d5c: 0xc11c3a6  jal         func_470E98
    ctx->pc = 0x237D5Cu;
    SET_GPR_U32(ctx, 31, 0x237D64u);
    ctx->pc = 0x237D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237D5Cu;
    // 0x237d60: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470E98u, 0x237D5Cu, 0x237D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237D64u;
label_237d64:
    // 0x237d64: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x237d64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_237d68:
    // 0x237d68: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x237d68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x237d6c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x237d6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x237d70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x237d70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x237d74: 0x3e00008  jr          $ra
    ctx->pc = 0x237D74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x237D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237D74u;
        // 0x237d78: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237D74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x237D7Cu;
    // 0x237d7c: 0x0  nop
    ctx->pc = 0x237d7cu;
    // NOP
}
