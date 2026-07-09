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

// Function: FUN_00494cf8
// Address: 0x494cf8 - 0x494da8
void FUN_00494cf8_0x494cf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00494cf8_0x494cf8");
#endif

    switch (ctx->pc) {
        case 0x494d18u: goto label_494d18;
        case 0x494d24u: goto label_494d24;
        case 0x494d2cu: goto label_494d2c;
        case 0x494d34u: goto label_494d34;
        case 0x494d3cu: goto label_494d3c;
        case 0x494d44u: goto label_494d44;
        case 0x494d4cu: goto label_494d4c;
        case 0x494d58u: goto label_494d58;
        case 0x494d60u: goto label_494d60;
        case 0x494d68u: goto label_494d68;
        case 0x494d70u: goto label_494d70;
        case 0x494d78u: goto label_494d78;
        case 0x494d80u: goto label_494d80;
        case 0x494d88u: goto label_494d88;
        case 0x494d90u: goto label_494d90;
        default: break;
    }

    ctx->pc = 0x494cf8u;

    // 0x494cf8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x494cf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x494cfc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x494cfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x494d00: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x494d00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x494d04: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x494d04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x494d08: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x494d08u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x494d0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x494d0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x494d10: 0xc1c2760  jal         func_709D80
    ctx->pc = 0x494D10u;
    SET_GPR_U32(ctx, 31, 0x494D18u);
    ctx->pc = 0x494D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x494D10u;
    // 0x494d14: 0x24848548  addiu       $a0, $a0, -0x7AB8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709D80u, 0x494D10u, 0x494D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x494D18u;
label_494d18:
    // 0x494d18: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x494d18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x494d1c: 0xc1dedf4  jal         func_77B7D0
    ctx->pc = 0x494D1Cu;
    SET_GPR_U32(ctx, 31, 0x494D24u);
    ctx->pc = 0x494D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x494D1Cu;
    // 0x494d20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77B7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77B7D0u, 0x494D1Cu, 0x494D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x494D24u;
label_494d24:
    // 0x494d24: 0xc167092  jal         func_59C248
    ctx->pc = 0x494D24u;
    SET_GPR_U32(ctx, 31, 0x494D2Cu);
    ctx->pc = 0x494D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x494D24u;
    // 0x494d28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59C248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59C248u, 0x494D24u, 0x494D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x494D2Cu;
label_494d2c:
    // 0x494d2c: 0xc14d2d4  jal         func_534B50
    ctx->pc = 0x494D2Cu;
    SET_GPR_U32(ctx, 31, 0x494D34u);
    ctx->pc = 0x534B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x534B50u, 0x494D2Cu, 0x494D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x494D34u;
label_494d34:
    // 0x494d34: 0xc16312a  jal         func_58C4A8
    ctx->pc = 0x494D34u;
    SET_GPR_U32(ctx, 31, 0x494D3Cu);
    ctx->pc = 0x58C4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C4A8u, 0x494D34u, 0x494D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x494D3Cu;
label_494d3c:
    // 0x494d3c: 0xc166c38  jal         func_59B0E0
    ctx->pc = 0x494D3Cu;
    SET_GPR_U32(ctx, 31, 0x494D44u);
    ctx->pc = 0x494D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x494D3Cu;
    // 0x494d40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59B0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59B0E0u, 0x494D3Cu, 0x494D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x494D44u;
label_494d44:
    // 0x494d44: 0xc166794  jal         func_599E50
    ctx->pc = 0x494D44u;
    SET_GPR_U32(ctx, 31, 0x494D4Cu);
    ctx->pc = 0x494D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x494D44u;
    // 0x494d48: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x599E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x599E50u, 0x494D44u, 0x494D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x494D4Cu;
label_494d4c:
    // 0x494d4c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x494d4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x494d50: 0xc164910  jal         func_592440
    ctx->pc = 0x494D50u;
    SET_GPR_U32(ctx, 31, 0x494D58u);
    ctx->pc = 0x494D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x494D50u;
    // 0x494d54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592440u, 0x494D50u, 0x494D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x494D58u;
label_494d58:
    // 0x494d58: 0xc1636ec  jal         func_58DBB0
    ctx->pc = 0x494D58u;
    SET_GPR_U32(ctx, 31, 0x494D60u);
    ctx->pc = 0x494D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x494D58u;
    // 0x494d5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58DBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58DBB0u, 0x494D58u, 0x494D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x494D60u;
label_494d60:
    // 0x494d60: 0xc11f45a  jal         func_47D168
    ctx->pc = 0x494D60u;
    SET_GPR_U32(ctx, 31, 0x494D68u);
    ctx->pc = 0x494D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x494D60u;
    // 0x494d64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47D168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47D168u, 0x494D60u, 0x494D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x494D68u;
label_494d68:
    // 0x494d68: 0xc164f64  jal         func_593D90
    ctx->pc = 0x494D68u;
    SET_GPR_U32(ctx, 31, 0x494D70u);
    ctx->pc = 0x494D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x494D68u;
    // 0x494d6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x593D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x593D90u, 0x494D68u, 0x494D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x494D70u;
label_494d70:
    // 0x494d70: 0xc16606e  jal         func_5981B8
    ctx->pc = 0x494D70u;
    SET_GPR_U32(ctx, 31, 0x494D78u);
    ctx->pc = 0x494D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x494D70u;
    // 0x494d74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5981B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5981B8u, 0x494D70u, 0x494D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x494D78u;
label_494d78:
    // 0x494d78: 0xc1546e2  jal         func_551B88
    ctx->pc = 0x494D78u;
    SET_GPR_U32(ctx, 31, 0x494D80u);
    ctx->pc = 0x494D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x494D78u;
    // 0x494d7c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x551B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551B88u, 0x494D78u, 0x494D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x494D80u;
label_494d80:
    // 0x494d80: 0xc15484e  jal         func_552138
    ctx->pc = 0x494D80u;
    SET_GPR_U32(ctx, 31, 0x494D88u);
    ctx->pc = 0x494D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x494D80u;
    // 0x494d84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x552138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552138u, 0x494D80u, 0x494D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x494D88u;
label_494d88:
    // 0x494d88: 0xc15e96e  jal         func_57A5B8
    ctx->pc = 0x494D88u;
    SET_GPR_U32(ctx, 31, 0x494D90u);
    ctx->pc = 0x494D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x494D88u;
    // 0x494d8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57A5B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57A5B8u, 0x494D88u, 0x494D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x494D90u;
label_494d90:
    // 0x494d90: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x494d90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x494d94: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x494d94u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x494d98: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x494d98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x494d9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x494d9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x494da0: 0x3e00008  jr          $ra
    ctx->pc = 0x494DA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x494DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494DA0u;
        // 0x494da4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x494DA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x494DA8u;
}
