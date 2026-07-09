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

// Function: sub_00253DE0
// Address: 0x253de0 - 0x253e68
void sub_00253DE0_0x253de0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00253DE0_0x253de0");
#endif

    switch (ctx->pc) {
        case 0x253df4u: goto label_253df4;
        case 0x253e10u: goto label_253e10;
        case 0x253e30u: goto label_253e30;
        case 0x253e48u: goto label_253e48;
        case 0x253e58u: goto label_253e58;
        default: break;
    }

    ctx->pc = 0x253de0u;

    // 0x253de0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x253de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x253de4: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x253de4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x253de8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x253de8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x253dec: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x253DECu;
    SET_GPR_U32(ctx, 31, 0x253DF4u);
    ctx->pc = 0x253DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253DECu;
    // 0x253df0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x253DECu, 0x253DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253DF4u;
label_253df4:
    // 0x253df4: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x253df4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x253df8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x253df8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253dfc: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x253dfcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x253e00: 0x24840c60  addiu       $a0, $a0, 0xC60
    ctx->pc = 0x253e00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3168));
    // 0x253e04: 0x24050081  addiu       $a1, $zero, 0x81
    ctx->pc = 0x253e04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 129));
    // 0x253e08: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x253E08u;
    SET_GPR_U32(ctx, 31, 0x253E10u);
    ctx->pc = 0x253E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253E08u;
    // 0x253e0c: 0xaf82e6c8  sw          $v0, -0x1938($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294960840), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x253E08u, 0x253E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253E10u;
label_253e10:
    // 0x253e10: 0x8f83e6c8  lw          $v1, -0x1938($gp)
    ctx->pc = 0x253e10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960840)));
    // 0x253e14: 0x3c055351  lui         $a1, 0x5351
    ctx->pc = 0x253e14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21329 << 16));
    // 0x253e18: 0x34a54c57  ori         $a1, $a1, 0x4C57
    ctx->pc = 0x253e18u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19543);
    // 0x253e1c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x253e1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253e20: 0xac600010  sw          $zero, 0x10($v1)
    ctx->pc = 0x253e20u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 0));
    // 0x253e24: 0xaf80e6cc  sw          $zero, -0x1934($gp)
    ctx->pc = 0x253e24u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294960844), GPR_U32(ctx, 0));
    // 0x253e28: 0xc19bb5e  jal         func_66ED78
    ctx->pc = 0x253E28u;
    SET_GPR_U32(ctx, 31, 0x253E30u);
    ctx->pc = 0x253E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253E28u;
    // 0x253e2c: 0xaf80e6d8  sw          $zero, -0x1928($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294960856), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ED78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ED78u, 0x253E28u, 0x253E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253E30u;
label_253e30:
    // 0x253e30: 0x8f86e6c8  lw          $a2, -0x1938($gp)
    ctx->pc = 0x253e30u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960840)));
    // 0x253e34: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x253e34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x253e38: 0x24a53cf8  addiu       $a1, $a1, 0x3CF8
    ctx->pc = 0x253e38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15608));
    // 0x253e3c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x253e3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253e40: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x253E40u;
    SET_GPR_U32(ctx, 31, 0x253E48u);
    ctx->pc = 0x253E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253E40u;
    // 0x253e44: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x253E40u, 0x253E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253E48u;
label_253e48:
    // 0x253e48: 0x8f83e6c8  lw          $v1, -0x1938($gp)
    ctx->pc = 0x253e48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960840)));
    // 0x253e4c: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x253e4cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x253e50: 0xc094f52  jal         func_253D48
    ctx->pc = 0x253E50u;
    SET_GPR_U32(ctx, 31, 0x253E58u);
    ctx->pc = 0x253E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253E50u;
    // 0x253e54: 0xac620010  sw          $v0, 0x10($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x253D48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x253D48u, 0x253E50u, 0x253E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253E58u;
label_253e58:
    // 0x253e58: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x253e58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x253e5c: 0x3e00008  jr          $ra
    ctx->pc = 0x253E5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x253E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253E5Cu;
        // 0x253e60: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x253E5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x253E64u;
    // 0x253e64: 0x0  nop
    ctx->pc = 0x253e64u;
    // NOP
}
