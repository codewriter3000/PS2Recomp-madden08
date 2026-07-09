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

// Function: sub_005E9DE8
// Address: 0x5e9de8 - 0x5e9e70
void sub_005E9DE8_0x5e9de8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005E9DE8_0x5e9de8");
#endif

    switch (ctx->pc) {
        case 0x5e9e00u: goto label_5e9e00;
        case 0x5e9e0cu: goto label_5e9e0c;
        case 0x5e9e1cu: goto label_5e9e1c;
        case 0x5e9e28u: goto label_5e9e28;
        case 0x5e9e34u: goto label_5e9e34;
        case 0x5e9e3cu: goto label_5e9e3c;
        case 0x5e9e44u: goto label_5e9e44;
        default: break;
    }

    ctx->pc = 0x5e9de8u;

    // 0x5e9de8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5e9de8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5e9dec: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5e9decu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5e9df0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5e9df0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5e9df4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5e9df4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5e9df8: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5E9DF8u;
    SET_GPR_U32(ctx, 31, 0x5E9E00u);
    ctx->pc = 0x5E9DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E9DF8u;
    // 0x5e9dfc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5E9DF8u, 0x5E9E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9E00u;
label_5e9e00:
    // 0x5e9e00: 0x96050024  lhu         $a1, 0x24($s0)
    ctx->pc = 0x5e9e00u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x5e9e04: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5E9E04u;
    SET_GPR_U32(ctx, 31, 0x5E9E0Cu);
    ctx->pc = 0x5E9E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E9E04u;
    // 0x5e9e08: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5E9E04u, 0x5E9E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9E0Cu;
label_5e9e0c:
    // 0x5e9e0c: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x5e9e0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x5e9e10: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5e9e10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e9e14: 0xc179de2  jal         func_5E7788
    ctx->pc = 0x5E9E14u;
    SET_GPR_U32(ctx, 31, 0x5E9E1Cu);
    ctx->pc = 0x5E9E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E9E14u;
    // 0x5e9e18: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E7788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7788u, 0x5E9E14u, 0x5E9E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9E1Cu;
label_5e9e1c:
    // 0x5e9e1c: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x5e9e1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5e9e20: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x5E9E20u;
    SET_GPR_U32(ctx, 31, 0x5E9E28u);
    ctx->pc = 0x5E9E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E9E20u;
    // 0x5e9e24: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x5E9E20u, 0x5E9E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9E28u;
label_5e9e28:
    // 0x5e9e28: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5e9e28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e9e2c: 0xc138ede  jal         func_4E3B78
    ctx->pc = 0x5E9E2Cu;
    SET_GPR_U32(ctx, 31, 0x5E9E34u);
    ctx->pc = 0x5E9E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E9E2Cu;
    // 0x5e9e30: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E3B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E3B78u, 0x5E9E2Cu, 0x5E9E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9E34u;
label_5e9e34:
    // 0x5e9e34: 0xc17a79c  jal         func_5E9E70
    ctx->pc = 0x5E9E34u;
    SET_GPR_U32(ctx, 31, 0x5E9E3Cu);
    ctx->pc = 0x5E9E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E9E34u;
    // 0x5e9e38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E9E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E9E70u, 0x5E9E34u, 0x5E9E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9E3Cu;
label_5e9e3c:
    // 0x5e9e3c: 0xc1267b0  jal         func_499EC0
    ctx->pc = 0x5E9E3Cu;
    SET_GPR_U32(ctx, 31, 0x5E9E44u);
    ctx->pc = 0x5E9E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E9E3Cu;
    // 0x5e9e40: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x499EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x499EC0u, 0x5E9E3Cu, 0x5E9E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9E44u;
label_5e9e44:
    // 0x5e9e44: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x5e9e44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x5e9e48: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5e9e48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5e9e4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5e9e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e9e50: 0xa202004b  sb          $v0, 0x4B($s0)
    ctx->pc = 0x5e9e50u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 75), (uint8_t)GPR_U32(ctx, 2));
    // 0x5e9e54: 0xe6000034  swc1        $f0, 0x34($s0)
    ctx->pc = 0x5e9e54u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 52), bits); }
    // 0x5e9e58: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5e9e58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5e9e5c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5e9e5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e9e60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e9e60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e9e64: 0x3e00008  jr          $ra
    ctx->pc = 0x5E9E64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E9E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E9E64u;
        // 0x5e9e68: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E9E64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E9E6Cu;
    // 0x5e9e6c: 0x0  nop
    ctx->pc = 0x5e9e6cu;
    // NOP
}
