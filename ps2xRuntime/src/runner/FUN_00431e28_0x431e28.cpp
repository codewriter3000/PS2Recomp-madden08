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

// Function: FUN_00431e28
// Address: 0x431e28 - 0x431f08
void FUN_00431e28_0x431e28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00431e28_0x431e28");
#endif

    switch (ctx->pc) {
        case 0x431e4cu: goto label_431e4c;
        case 0x431e68u: goto label_431e68;
        case 0x431e84u: goto label_431e84;
        case 0x431ea0u: goto label_431ea0;
        case 0x431ea8u: goto label_431ea8;
        case 0x431ec4u: goto label_431ec4;
        case 0x431eccu: goto label_431ecc;
        case 0x431edcu: goto label_431edc;
        case 0x431ee4u: goto label_431ee4;
        case 0x431eecu: goto label_431eec;
        case 0x431efcu: goto label_431efc;
        default: break;
    }

    ctx->pc = 0x431e28u;

    // 0x431e28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x431e28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x431e2c: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x431e2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x431e30: 0x3c050043  lui         $a1, 0x43
    ctx->pc = 0x431e30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)67 << 16));
    // 0x431e34: 0x3c060043  lui         $a2, 0x43
    ctx->pc = 0x431e34u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)67 << 16));
    // 0x431e38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x431e38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x431e3c: 0x248413d0  addiu       $a0, $a0, 0x13D0
    ctx->pc = 0x431e3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5072));
    // 0x431e40: 0x24a51480  addiu       $a1, $a1, 0x1480
    ctx->pc = 0x431e40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5248));
    // 0x431e44: 0xc105f72  jal         func_417DC8
    ctx->pc = 0x431E44u;
    SET_GPR_U32(ctx, 31, 0x431E4Cu);
    ctx->pc = 0x431E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431E44u;
    // 0x431e48: 0x24c61510  addiu       $a2, $a2, 0x1510 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417DC8u, 0x431E44u, 0x431E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431E4Cu;
label_431e4c:
    // 0x431e4c: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x431e4cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x431e50: 0x3c050043  lui         $a1, 0x43
    ctx->pc = 0x431e50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)67 << 16));
    // 0x431e54: 0x3c060043  lui         $a2, 0x43
    ctx->pc = 0x431e54u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)67 << 16));
    // 0x431e58: 0x24841530  addiu       $a0, $a0, 0x1530
    ctx->pc = 0x431e58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5424));
    // 0x431e5c: 0x24a517b0  addiu       $a1, $a1, 0x17B0
    ctx->pc = 0x431e5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6064));
    // 0x431e60: 0xc1060e2  jal         func_418388
    ctx->pc = 0x431E60u;
    SET_GPR_U32(ctx, 31, 0x431E68u);
    ctx->pc = 0x431E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431E60u;
    // 0x431e64: 0x24c61858  addiu       $a2, $a2, 0x1858 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418388u, 0x431E60u, 0x431E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431E68u;
label_431e68:
    // 0x431e68: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x431e68u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x431e6c: 0x3c050043  lui         $a1, 0x43
    ctx->pc = 0x431e6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)67 << 16));
    // 0x431e70: 0x3c060043  lui         $a2, 0x43
    ctx->pc = 0x431e70u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)67 << 16));
    // 0x431e74: 0x24841bf0  addiu       $a0, $a0, 0x1BF0
    ctx->pc = 0x431e74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7152));
    // 0x431e78: 0x24a51c18  addiu       $a1, $a1, 0x1C18
    ctx->pc = 0x431e78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7192));
    // 0x431e7c: 0xc1061e0  jal         func_418780
    ctx->pc = 0x431E7Cu;
    SET_GPR_U32(ctx, 31, 0x431E84u);
    ctx->pc = 0x431E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431E7Cu;
    // 0x431e80: 0x24c61c20  addiu       $a2, $a2, 0x1C20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418780u, 0x431E7Cu, 0x431E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431E84u;
label_431e84:
    // 0x431e84: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x431e84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x431e88: 0x3c050043  lui         $a1, 0x43
    ctx->pc = 0x431e88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)67 << 16));
    // 0x431e8c: 0x3c060043  lui         $a2, 0x43
    ctx->pc = 0x431e8cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)67 << 16));
    // 0x431e90: 0x24a51df0  addiu       $a1, $a1, 0x1DF0
    ctx->pc = 0x431e90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7664));
    // 0x431e94: 0x24841d70  addiu       $a0, $a0, 0x1D70
    ctx->pc = 0x431e94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7536));
    // 0x431e98: 0xc1062b6  jal         func_418AD8
    ctx->pc = 0x431E98u;
    SET_GPR_U32(ctx, 31, 0x431EA0u);
    ctx->pc = 0x431E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431E98u;
    // 0x431e9c: 0x24c61df8  addiu       $a2, $a2, 0x1DF8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7672));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418AD8u, 0x431E98u, 0x431EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431EA0u;
label_431ea0:
    // 0x431ea0: 0xc1057fe  jal         func_415FF8
    ctx->pc = 0x431EA0u;
    SET_GPR_U32(ctx, 31, 0x431EA8u);
    ctx->pc = 0x415FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415FF8u, 0x431EA0u, 0x431EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431EA8u;
label_431ea8:
    // 0x431ea8: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x431ea8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x431eac: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x431eacu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x431eb0: 0x24a576b0  addiu       $a1, $a1, 0x76B0
    ctx->pc = 0x431eb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30384));
    // 0x431eb4: 0x24e7e150  addiu       $a3, $a3, -0x1EB0
    ctx->pc = 0x431eb4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294959440));
    // 0x431eb8: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x431eb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x431ebc: 0xc105802  jal         func_416008
    ctx->pc = 0x431EBCu;
    SET_GPR_U32(ctx, 31, 0x431EC4u);
    ctx->pc = 0x431EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431EBCu;
    // 0x431ec0: 0x240403ff  addiu       $a0, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416008u, 0x431EBCu, 0x431EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431EC4u;
label_431ec4:
    // 0x431ec4: 0xc105884  jal         func_416210
    ctx->pc = 0x431EC4u;
    SET_GPR_U32(ctx, 31, 0x431ECCu);
    ctx->pc = 0x431EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431EC4u;
    // 0x431ec8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416210u, 0x431EC4u, 0x431ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431ECCu;
label_431ecc:
    // 0x431ecc: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x431eccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x431ed0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x431ed0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x431ed4: 0xc105898  jal         func_416260
    ctx->pc = 0x431ED4u;
    SET_GPR_U32(ctx, 31, 0x431EDCu);
    ctx->pc = 0x416260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416260u, 0x431ED4u, 0x431EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431EDCu;
label_431edc:
    // 0x431edc: 0xc10589c  jal         func_416270
    ctx->pc = 0x431EDCu;
    SET_GPR_U32(ctx, 31, 0x431EE4u);
    ctx->pc = 0x431EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431EDCu;
    // 0x431ee0: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416270u, 0x431EDCu, 0x431EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431EE4u;
label_431ee4:
    // 0x431ee4: 0xc10589c  jal         func_416270
    ctx->pc = 0x431EE4u;
    SET_GPR_U32(ctx, 31, 0x431EECu);
    ctx->pc = 0x431EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431EE4u;
    // 0x431ee8: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416270u, 0x431EE4u, 0x431EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431EECu;
label_431eec:
    // 0x431eec: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x431eecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x431ef0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x431ef0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x431ef4: 0xc1058ac  jal         func_4162B0
    ctx->pc = 0x431EF4u;
    SET_GPR_U32(ctx, 31, 0x431EFCu);
    ctx->pc = 0x431EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431EF4u;
    // 0x431ef8: 0x24a585b0  addiu       $a1, $a1, -0x7A50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935984));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4162B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4162B0u, 0x431EF4u, 0x431EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431EFCu;
label_431efc:
    // 0x431efc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x431efcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x431f00: 0x3e00008  jr          $ra
    ctx->pc = 0x431F00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x431F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x431F00u;
        // 0x431f04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x431F00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x431F08u;
}
