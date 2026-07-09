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

// Function: sub_00585DD0
// Address: 0x585dd0 - 0x585ea8
void sub_00585DD0_0x585dd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00585DD0_0x585dd0");
#endif

    switch (ctx->pc) {
        case 0x585e08u: goto label_585e08;
        case 0x585e20u: goto label_585e20;
        case 0x585e2cu: goto label_585e2c;
        case 0x585e38u: goto label_585e38;
        case 0x585e44u: goto label_585e44;
        case 0x585e50u: goto label_585e50;
        case 0x585e5cu: goto label_585e5c;
        case 0x585e68u: goto label_585e68;
        case 0x585e78u: goto label_585e78;
        case 0x585e80u: goto label_585e80;
        default: break;
    }

    ctx->pc = 0x585dd0u;

    // 0x585dd0: 0xaf8494a0  sw          $a0, -0x6B60($gp)
    ctx->pc = 0x585dd0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939808), GPR_U32(ctx, 4));
    // 0x585dd4: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x585dd4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x585dd8: 0xa38594a4  sb          $a1, -0x6B5C($gp)
    ctx->pc = 0x585dd8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939812), (uint8_t)GPR_U32(ctx, 5));
    // 0x585ddc: 0x3c040092  lui         $a0, 0x92
    ctx->pc = 0x585ddcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
    // 0x585de0: 0xaf8694bc  sw          $a2, -0x6B44($gp)
    ctx->pc = 0x585de0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939836), GPR_U32(ctx, 6));
    // 0x585de4: 0x2484d878  addiu       $a0, $a0, -0x2788
    ctx->pc = 0x585de4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957176));
    // 0x585de8: 0xaf8794c0  sw          $a3, -0x6B40($gp)
    ctx->pc = 0x585de8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939840), GPR_U32(ctx, 7));
    // 0x585dec: 0x24050050  addiu       $a1, $zero, 0x50
    ctx->pc = 0x585decu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x585df0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x585df0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x585df4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x585df4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x585df8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x585df8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x585dfc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x585dfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x585e00: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x585E00u;
    SET_GPR_U32(ctx, 31, 0x585E08u);
    ctx->pc = 0x585E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x585E00u;
    // 0x585e04: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x585E00u, 0x585E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x585E08u;
label_585e08:
    // 0x585e08: 0x3c040092  lui         $a0, 0x92
    ctx->pc = 0x585e08u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
    // 0x585e0c: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x585e0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x585e10: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x585e10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x585e14: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x585e14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x585e18: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x585E18u;
    SET_GPR_U32(ctx, 31, 0x585E20u);
    ctx->pc = 0x585E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x585E18u;
    // 0x585e1c: 0x2484d868  addiu       $a0, $a0, -0x2798 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x585E18u, 0x585E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x585E20u;
label_585e20:
    // 0x585e20: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x585e20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x585e24: 0xc161754  jal         func_585D50
    ctx->pc = 0x585E24u;
    SET_GPR_U32(ctx, 31, 0x585E2Cu);
    ctx->pc = 0x585E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x585E24u;
    // 0x585e28: 0x24840c38  addiu       $a0, $a0, 0xC38 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x585D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x585D50u, 0x585E24u, 0x585E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x585E2Cu;
label_585e2c:
    // 0x585e2c: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x585e2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x585e30: 0xc161754  jal         func_585D50
    ctx->pc = 0x585E30u;
    SET_GPR_U32(ctx, 31, 0x585E38u);
    ctx->pc = 0x585E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x585E30u;
    // 0x585e34: 0x248416b8  addiu       $a0, $a0, 0x16B8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x585D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x585D50u, 0x585E30u, 0x585E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x585E38u;
label_585e38:
    // 0x585e38: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x585e38u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x585e3c: 0xc161754  jal         func_585D50
    ctx->pc = 0x585E3Cu;
    SET_GPR_U32(ctx, 31, 0x585E44u);
    ctx->pc = 0x585E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x585E3Cu;
    // 0x585e40: 0x248419b8  addiu       $a0, $a0, 0x19B8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x585D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x585D50u, 0x585E3Cu, 0x585E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x585E44u;
label_585e44:
    // 0x585e44: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x585e44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x585e48: 0xc161754  jal         func_585D50
    ctx->pc = 0x585E48u;
    SET_GPR_U32(ctx, 31, 0x585E50u);
    ctx->pc = 0x585E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x585E48u;
    // 0x585e4c: 0x24841cb8  addiu       $a0, $a0, 0x1CB8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x585D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x585D50u, 0x585E48u, 0x585E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x585E50u;
label_585e50:
    // 0x585e50: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x585e50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x585e54: 0xc161754  jal         func_585D50
    ctx->pc = 0x585E54u;
    SET_GPR_U32(ctx, 31, 0x585E5Cu);
    ctx->pc = 0x585E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x585E54u;
    // 0x585e58: 0x24842138  addiu       $a0, $a0, 0x2138 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x585D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x585D50u, 0x585E54u, 0x585E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x585E5Cu;
label_585e5c:
    // 0x585e5c: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x585e5cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x585e60: 0xc161754  jal         func_585D50
    ctx->pc = 0x585E60u;
    SET_GPR_U32(ctx, 31, 0x585E68u);
    ctx->pc = 0x585E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x585E60u;
    // 0x585e64: 0x24842238  addiu       $a0, $a0, 0x2238 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x585D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x585D50u, 0x585E60u, 0x585E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x585E68u;
label_585e68:
    // 0x585e68: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x585e68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x585e6c: 0x24502338  addiu       $s0, $v0, 0x2338
    ctx->pc = 0x585e6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 9016));
    // 0x585e70: 0x26110780  addiu       $s1, $s0, 0x780
    ctx->pc = 0x585e70u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 1920));
    // 0x585e74: 0x0  nop
    ctx->pc = 0x585e74u;
    // NOP
label_585e78:
    // 0x585e78: 0xc161754  jal         func_585D50
    ctx->pc = 0x585E78u;
    SET_GPR_U32(ctx, 31, 0x585E80u);
    ctx->pc = 0x585E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x585E78u;
    // 0x585e7c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x585D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x585D50u, 0x585E78u, 0x585E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x585E80u;
label_585e80:
    // 0x585e80: 0x26100180  addiu       $s0, $s0, 0x180
    ctx->pc = 0x585e80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 384));
    // 0x585e84: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x585e84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x585e88: 0x0  nop
    ctx->pc = 0x585e88u;
    // NOP
    // 0x585e8c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x585E8Cu;
    {
        const bool branch_taken_0x585e8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x585E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x585E8Cu;
        // 0x585e90: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x585e8c) {
            ctx->pc = 0x585E78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_585e78;
        }
    }
    ctx->pc = 0x585E94u;
    // 0x585e94: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x585e94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x585e98: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x585e98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x585e9c: 0x3e00008  jr          $ra
    ctx->pc = 0x585E9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x585EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x585E9Cu;
        // 0x585ea0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x585E9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x585EA4u;
    // 0x585ea4: 0x0  nop
    ctx->pc = 0x585ea4u;
    // NOP
}
