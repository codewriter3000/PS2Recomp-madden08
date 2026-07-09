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

// Function: FUN_0042ec60
// Address: 0x42ec60 - 0x42ed24
void FUN_0042ec60_0x42ec60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0042ec60_0x42ec60");
#endif

    switch (ctx->pc) {
        case 0x42ec74u: goto label_42ec74;
        case 0x42ec7cu: goto label_42ec7c;
        case 0x42ec84u: goto label_42ec84;
        case 0x42ec8cu: goto label_42ec8c;
        case 0x42eca4u: goto label_42eca4;
        case 0x42ecacu: goto label_42ecac;
        case 0x42ecbcu: goto label_42ecbc;
        case 0x42ecc4u: goto label_42ecc4;
        case 0x42ecd4u: goto label_42ecd4;
        case 0x42ece0u: goto label_42ece0;
        case 0x42ecfcu: goto label_42ecfc;
        case 0x42ed0cu: goto label_42ed0c;
        case 0x42ed18u: goto label_42ed18;
        default: break;
    }

    ctx->pc = 0x42ec60u;

    // 0x42ec60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x42ec60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x42ec64: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x42ec64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42ec68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42ec68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42ec6c: 0xc16320a  jal         func_58C828
    ctx->pc = 0x42EC6Cu;
    SET_GPR_U32(ctx, 31, 0x42EC74u);
    ctx->pc = 0x42EC70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42EC6Cu;
    // 0x42ec70: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x42EC6Cu, 0x42EC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42EC74u;
label_42ec74:
    // 0x42ec74: 0xc10522c  jal         func_4148B0
    ctx->pc = 0x42EC74u;
    SET_GPR_U32(ctx, 31, 0x42EC7Cu);
    ctx->pc = 0x42EC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42EC74u;
    // 0x42ec78: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4148B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148B0u, 0x42EC74u, 0x42EC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42EC7Cu;
label_42ec7c:
    // 0x42ec7c: 0xc1c0e72  jal         func_7039C8
    ctx->pc = 0x42EC7Cu;
    SET_GPR_U32(ctx, 31, 0x42EC84u);
    ctx->pc = 0x7039C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7039C8u, 0x42EC7Cu, 0x42EC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42EC84u;
label_42ec84:
    // 0x42ec84: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x42EC84u;
    SET_GPR_U32(ctx, 31, 0x42EC8Cu);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x42EC84u, 0x42EC8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42EC8Cu;
label_42ec8c:
    // 0x42ec8c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x42ec8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42ec90: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x42ec90u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42ec94: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x42ec94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42ec98: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x42ec98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x42ec9c: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x42EC9Cu;
    SET_GPR_U32(ctx, 31, 0x42ECA4u);
    ctx->pc = 0x42ECA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42EC9Cu;
    // 0x42eca0: 0x2406001c  addiu       $a2, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x42EC9Cu, 0x42ECA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42ECA4u;
label_42eca4:
    // 0x42eca4: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x42ECA4u;
    SET_GPR_U32(ctx, 31, 0x42ECACu);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x42ECA4u, 0x42ECACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42ECACu;
label_42ecac:
    // 0x42ecac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x42ecacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42ecb0: 0x2406001c  addiu       $a2, $zero, 0x1C
    ctx->pc = 0x42ecb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x42ecb4: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x42ECB4u;
    SET_GPR_U32(ctx, 31, 0x42ECBCu);
    ctx->pc = 0x42ECB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42ECB4u;
    // 0x42ecb8: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x42ECB4u, 0x42ECBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42ECBCu;
label_42ecbc:
    // 0x42ecbc: 0xc10f5b0  jal         func_43D6C0
    ctx->pc = 0x42ECBCu;
    SET_GPR_U32(ctx, 31, 0x42ECC4u);
    ctx->pc = 0x43D6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D6C0u, 0x42ECBCu, 0x42ECC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42ECC4u;
label_42ecc4:
    // 0x42ecc4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x42ecc4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x42ecc8: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x42ecc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x42eccc: 0xc10f59c  jal         func_43D670
    ctx->pc = 0x42ECCCu;
    SET_GPR_U32(ctx, 31, 0x42ECD4u);
    ctx->pc = 0x42ECD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42ECCCu;
    // 0x42ecd0: 0x24a5e2a8  addiu       $a1, $a1, -0x1D58 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D670u, 0x42ECCCu, 0x42ECD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42ECD4u;
label_42ecd4:
    // 0x42ecd4: 0x3c040011  lui         $a0, 0x11
    ctx->pc = 0x42ecd4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17 << 16));
    // 0x42ecd8: 0xc10f5a6  jal         func_43D698
    ctx->pc = 0x42ECD8u;
    SET_GPR_U32(ctx, 31, 0x42ECE0u);
    ctx->pc = 0x42ECDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42ECD8u;
    // 0x42ecdc: 0x24848340  addiu       $a0, $a0, -0x7CC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D698u, 0x42ECD8u, 0x42ECE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42ECE0u;
label_42ece0:
    // 0x42ece0: 0x3c014055  lui         $at, 0x4055
    ctx->pc = 0x42ece0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16469 << 16));
    // 0x42ece4: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x42ece4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x42ece8: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x42ece8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x42ecec: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x42ececu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x42ecf0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x42ecf0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x42ecf4: 0xc10f5e8  jal         func_43D7A0
    ctx->pc = 0x42ECF4u;
    SET_GPR_U32(ctx, 31, 0x42ECFCu);
    ctx->pc = 0x43D7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7A0u, 0x42ECF4u, 0x42ECFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42ECFCu;
label_42ecfc:
    // 0x42ecfc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x42ecfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42ed00: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x42ed00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x42ed04: 0xc10f5f8  jal         func_43D7E0
    ctx->pc = 0x42ED04u;
    SET_GPR_U32(ctx, 31, 0x42ED0Cu);
    ctx->pc = 0x42ED08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42ED04u;
    // 0x42ed08: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7E0u, 0x42ED04u, 0x42ED0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42ED0Cu;
label_42ed0c:
    // 0x42ed0c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x42ed0cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x42ed10: 0xc10f61c  jal         func_43D870
    ctx->pc = 0x42ED10u;
    SET_GPR_U32(ctx, 31, 0x42ED18u);
    ctx->pc = 0x43D870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D870u, 0x42ED10u, 0x42ED18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42ED18u;
label_42ed18:
    // 0x42ed18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42ed18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42ed1c: 0x3e00008  jr          $ra
    ctx->pc = 0x42ED1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42ED20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42ED1Cu;
        // 0x42ed20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42ED1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42ED24u;
}
