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

// Function: FUN_005efe48
// Address: 0x5efe48 - 0x5eff38
void FUN_005efe48_0x5efe48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005efe48_0x5efe48");
#endif

    switch (ctx->pc) {
        case 0x5efe58u: goto label_5efe58;
        case 0x5efe60u: goto label_5efe60;
        case 0x5efe84u: goto label_5efe84;
        case 0x5efe98u: goto label_5efe98;
        case 0x5efec4u: goto label_5efec4;
        case 0x5efed4u: goto label_5efed4;
        case 0x5efef4u: goto label_5efef4;
        case 0x5eff04u: goto label_5eff04;
        case 0x5eff10u: goto label_5eff10;
        case 0x5eff20u: goto label_5eff20;
        case 0x5eff2cu: goto label_5eff2c;
        default: break;
    }

    ctx->pc = 0x5efe48u;

    // 0x5efe48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5efe48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5efe4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5efe4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5efe50: 0xc10f4c0  jal         func_43D300
    ctx->pc = 0x5EFE50u;
    SET_GPR_U32(ctx, 31, 0x5EFE58u);
    ctx->pc = 0x5EFE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EFE50u;
    // 0x5efe54: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D300u, 0x5EFE50u, 0x5EFE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFE58u;
label_5efe58:
    // 0x5efe58: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5EFE58u;
    SET_GPR_U32(ctx, 31, 0x5EFE60u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5EFE58u, 0x5EFE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFE60u;
label_5efe60:
    // 0x5efe60: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5efe60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5efe64: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5EFE64u;
    {
        const bool branch_taken_0x5efe64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5efe64) {
            ctx->pc = 0x5EFE7Cu;
            goto label_5efe7c;
        }
    }
    ctx->pc = 0x5EFE6Cu;
    // 0x5efe6c: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x5efe6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x5efe70: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5efe70u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5efe74: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x5EFE74u;
    {
        const bool branch_taken_0x5efe74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5efe74) {
            ctx->pc = 0x5EFEB4u;
            goto label_5efeb4;
        }
    }
    ctx->pc = 0x5EFE7Cu;
label_5efe7c:
    // 0x5efe7c: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5EFE7Cu;
    SET_GPR_U32(ctx, 31, 0x5EFE84u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5EFE7Cu, 0x5EFE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFE84u;
label_5efe84:
    // 0x5efe84: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5efe84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5efe88: 0x14430010  bne         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x5EFE88u;
    {
        const bool branch_taken_0x5efe88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5efe88) {
            ctx->pc = 0x5EFECCu;
            goto label_5efecc;
        }
    }
    ctx->pc = 0x5EFE90u;
    // 0x5efe90: 0xc179cf6  jal         func_5E73D8
    ctx->pc = 0x5EFE90u;
    SET_GPR_U32(ctx, 31, 0x5EFE98u);
    ctx->pc = 0x5E73D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73D8u, 0x5EFE90u, 0x5EFE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFE98u;
label_5efe98:
    // 0x5efe98: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x5efe98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x5efe9c: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x5efe9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x5efea0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5efea0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5efea4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5EFEA4u;
    {
        const bool branch_taken_0x5efea4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5efea4) {
            ctx->pc = 0x5EFEB4u;
            goto label_5efeb4;
        }
    }
    ctx->pc = 0x5EFEACu;
    // 0x5efeac: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x5efeacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x5efeb0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5efeb0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_5efeb4:
    // 0x5efeb4: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x5efeb4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x5efeb8: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x5efeb8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x5efebc: 0xc10f5e8  jal         func_43D7A0
    ctx->pc = 0x5EFEBCu;
    SET_GPR_U32(ctx, 31, 0x5EFEC4u);
    ctx->pc = 0x43D7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7A0u, 0x5EFEBCu, 0x5EFEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFEC4u;
label_5efec4:
    // 0x5efec4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x5EFEC4u;
    {
        const bool branch_taken_0x5efec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EFEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFEC4u;
        // 0x5efec8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5efec4) {
            ctx->pc = 0x5EFEF8u;
            goto label_5efef8;
        }
    }
    ctx->pc = 0x5EFECCu;
label_5efecc:
    // 0x5efecc: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5EFECCu;
    SET_GPR_U32(ctx, 31, 0x5EFED4u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5EFECCu, 0x5EFED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFED4u;
label_5efed4:
    // 0x5efed4: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x5EFED4u;
    {
        const bool branch_taken_0x5efed4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5efed4) {
            ctx->pc = 0x5EFED8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EFED4u;
            // 0x5efed8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EFEF8u;
            goto label_5efef8;
        }
    }
    ctx->pc = 0x5EFEDCu;
    // 0x5efedc: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x5efedcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x5efee0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5efee0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5efee4: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x5efee4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x5efee8: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x5efee8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x5efeec: 0xc10f5e8  jal         func_43D7A0
    ctx->pc = 0x5EFEECu;
    SET_GPR_U32(ctx, 31, 0x5EFEF4u);
    ctx->pc = 0x43D7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7A0u, 0x5EFEECu, 0x5EFEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFEF4u;
label_5efef4:
    // 0x5efef4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x5efef4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_5efef8:
    // 0x5efef8: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x5efef8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5efefc: 0xc10f5f8  jal         func_43D7E0
    ctx->pc = 0x5EFEFCu;
    SET_GPR_U32(ctx, 31, 0x5EFF04u);
    ctx->pc = 0x5EFF00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EFEFCu;
    // 0x5eff00: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7E0u, 0x5EFEFCu, 0x5EFF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFF04u;
label_5eff04:
    // 0x5eff04: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x5eff04u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5eff08: 0xc10f61c  jal         func_43D870
    ctx->pc = 0x5EFF08u;
    SET_GPR_U32(ctx, 31, 0x5EFF10u);
    ctx->pc = 0x43D870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D870u, 0x5EFF08u, 0x5EFF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFF10u;
label_5eff10:
    // 0x5eff10: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x5eff10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x5eff14: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x5eff14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5eff18: 0xc10f59c  jal         func_43D670
    ctx->pc = 0x5EFF18u;
    SET_GPR_U32(ctx, 31, 0x5EFF20u);
    ctx->pc = 0x5EFF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EFF18u;
    // 0x5eff1c: 0x24a571b8  addiu       $a1, $a1, 0x71B8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D670u, 0x5EFF18u, 0x5EFF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFF20u;
label_5eff20:
    // 0x5eff20: 0x3c04008c  lui         $a0, 0x8C
    ctx->pc = 0x5eff20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)140 << 16));
    // 0x5eff24: 0xc10f5a6  jal         func_43D698
    ctx->pc = 0x5EFF24u;
    SET_GPR_U32(ctx, 31, 0x5EFF2Cu);
    ctx->pc = 0x5EFF28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EFF24u;
    // 0x5eff28: 0x2484da30  addiu       $a0, $a0, -0x25D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D698u, 0x5EFF24u, 0x5EFF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFF2Cu;
label_5eff2c:
    // 0x5eff2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5eff2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5eff30: 0x3e00008  jr          $ra
    ctx->pc = 0x5EFF30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5EFF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFF30u;
        // 0x5eff34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EFF30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5EFF38u;
}
