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

// Function: sub_00702898
// Address: 0x702898 - 0x703070
void sub_00702898_0x702898(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00702898_0x702898");
#endif

    switch (ctx->pc) {
        case 0x7028d4u: goto label_7028d4;
        case 0x7028dcu: goto label_7028dc;
        case 0x702910u: goto label_702910;
        case 0x702918u: goto label_702918;
        case 0x70292cu: goto label_70292c;
        case 0x702934u: goto label_702934;
        case 0x70293cu: goto label_70293c;
        case 0x702944u: goto label_702944;
        case 0x70294cu: goto label_70294c;
        case 0x702954u: goto label_702954;
        case 0x70295cu: goto label_70295c;
        case 0x702970u: goto label_702970;
        case 0x702984u: goto label_702984;
        case 0x702998u: goto label_702998;
        case 0x7029acu: goto label_7029ac;
        case 0x7029c0u: goto label_7029c0;
        case 0x7029d4u: goto label_7029d4;
        case 0x7029e8u: goto label_7029e8;
        case 0x7029f8u: goto label_7029f8;
        case 0x702a00u: goto label_702a00;
        case 0x702a08u: goto label_702a08;
        case 0x702a14u: goto label_702a14;
        case 0x702a1cu: goto label_702a1c;
        case 0x702a34u: goto label_702a34;
        case 0x702a50u: goto label_702a50;
        case 0x702a70u: goto label_702a70;
        case 0x702a80u: goto label_702a80;
        case 0x702a94u: goto label_702a94;
        case 0x702ac0u: goto label_702ac0;
        case 0x702ad0u: goto label_702ad0;
        case 0x702ad8u: goto label_702ad8;
        case 0x702ae0u: goto label_702ae0;
        case 0x702ae8u: goto label_702ae8;
        case 0x702af0u: goto label_702af0;
        case 0x702af8u: goto label_702af8;
        case 0x702b00u: goto label_702b00;
        case 0x702b08u: goto label_702b08;
        case 0x702b10u: goto label_702b10;
        case 0x702b18u: goto label_702b18;
        case 0x702b20u: goto label_702b20;
        case 0x702b2cu: goto label_702b2c;
        case 0x702b38u: goto label_702b38;
        case 0x702b58u: goto label_702b58;
        case 0x702b6cu: goto label_702b6c;
        case 0x702b74u: goto label_702b74;
        case 0x702b7cu: goto label_702b7c;
        case 0x702b8cu: goto label_702b8c;
        case 0x702ba0u: goto label_702ba0;
        case 0x702bb4u: goto label_702bb4;
        case 0x702bc8u: goto label_702bc8;
        case 0x702bdcu: goto label_702bdc;
        case 0x702bf0u: goto label_702bf0;
        case 0x702c04u: goto label_702c04;
        case 0x702c18u: goto label_702c18;
        case 0x702c2cu: goto label_702c2c;
        case 0x702c40u: goto label_702c40;
        case 0x702c54u: goto label_702c54;
        case 0x702c68u: goto label_702c68;
        case 0x702c7cu: goto label_702c7c;
        case 0x702c90u: goto label_702c90;
        case 0x702ca4u: goto label_702ca4;
        case 0x702cb8u: goto label_702cb8;
        case 0x702cc8u: goto label_702cc8;
        case 0x702cd8u: goto label_702cd8;
        case 0x702ce0u: goto label_702ce0;
        case 0x702cfcu: goto label_702cfc;
        case 0x702d18u: goto label_702d18;
        case 0x702d20u: goto label_702d20;
        case 0x702d38u: goto label_702d38;
        case 0x702d40u: goto label_702d40;
        case 0x702d50u: goto label_702d50;
        case 0x702d60u: goto label_702d60;
        case 0x702d70u: goto label_702d70;
        case 0x702d84u: goto label_702d84;
        case 0x702da0u: goto label_702da0;
        case 0x702da8u: goto label_702da8;
        case 0x702dd0u: goto label_702dd0;
        case 0x702de8u: goto label_702de8;
        case 0x702df8u: goto label_702df8;
        case 0x702e00u: goto label_702e00;
        case 0x702e08u: goto label_702e08;
        case 0x702e20u: goto label_702e20;
        case 0x702e34u: goto label_702e34;
        case 0x702e3cu: goto label_702e3c;
        case 0x702e50u: goto label_702e50;
        case 0x702e58u: goto label_702e58;
        case 0x702e68u: goto label_702e68;
        case 0x702e80u: goto label_702e80;
        case 0x702e88u: goto label_702e88;
        case 0x702e98u: goto label_702e98;
        case 0x702ea8u: goto label_702ea8;
        case 0x702ec0u: goto label_702ec0;
        case 0x702ec8u: goto label_702ec8;
        case 0x702ed8u: goto label_702ed8;
        case 0x702f04u: goto label_702f04;
        case 0x702f0cu: goto label_702f0c;
        case 0x702f14u: goto label_702f14;
        case 0x702f24u: goto label_702f24;
        case 0x702f3cu: goto label_702f3c;
        case 0x702f64u: goto label_702f64;
        case 0x702f70u: goto label_702f70;
        case 0x702f84u: goto label_702f84;
        case 0x702f8cu: goto label_702f8c;
        case 0x702f9cu: goto label_702f9c;
        case 0x702fa4u: goto label_702fa4;
        case 0x702fb8u: goto label_702fb8;
        case 0x702fc8u: goto label_702fc8;
        case 0x702fd0u: goto label_702fd0;
        case 0x702fd8u: goto label_702fd8;
        case 0x702fecu: goto label_702fec;
        case 0x703000u: goto label_703000;
        case 0x70300cu: goto label_70300c;
        case 0x703020u: goto label_703020;
        case 0x70304cu: goto label_70304c;
        case 0x703054u: goto label_703054;
        default: break;
    }

    ctx->pc = 0x702898u;

    // 0x702898: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x702898u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x70289c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x70289cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x7028a0: 0x8c84a50c  lw          $a0, -0x5AF4($a0)
    ctx->pc = 0x7028a0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x7028a4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7028a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7028a8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7028a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7028ac: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x7028acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x7028b0: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7028B0u;
    {
        const bool branch_taken_0x7028b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7028B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7028B0u;
        // 0x7028b4: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7028b0) {
            ctx->pc = 0x7028C4u;
            goto label_7028c4;
        }
    }
    ctx->pc = 0x7028B8u;
    // 0x7028b8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7028b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7028bc: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x7028bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x7028c0: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x7028c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_7028c4:
    // 0x7028c4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7028C4u;
    {
        const bool branch_taken_0x7028c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7028c4) {
            ctx->pc = 0x7028D4u;
            goto label_7028d4;
        }
    }
    ctx->pc = 0x7028CCu;
    // 0x7028cc: 0xc1d1cda  jal         func_747368
    ctx->pc = 0x7028CCu;
    SET_GPR_U32(ctx, 31, 0x7028D4u);
    ctx->pc = 0x747368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x747368u, 0x7028CCu, 0x7028D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7028D4u;
label_7028d4:
    // 0x7028d4: 0xc183466  jal         func_60D198
    ctx->pc = 0x7028D4u;
    SET_GPR_U32(ctx, 31, 0x7028DCu);
    ctx->pc = 0x60D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60D198u, 0x7028D4u, 0x7028DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7028DCu;
label_7028dc:
    // 0x7028dc: 0x9382c87a  lbu         $v0, -0x3786($gp)
    ctx->pc = 0x7028dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953082)));
    // 0x7028e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7028e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7028e4: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x7028e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x7028e8: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x7028e8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x7028ec: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7028ECu;
    {
        const bool branch_taken_0x7028ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7028F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7028ECu;
        // 0x7028f0: 0xa382c87b  sb          $v0, -0x3785($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294953083), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7028ec) {
            ctx->pc = 0x702900u;
            goto label_702900;
        }
    }
    ctx->pc = 0x7028F4u;
    // 0x7028f4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7028f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7028f8: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x7028f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x7028fc: 0x2c440002  sltiu       $a0, $v0, 0x2
    ctx->pc = 0x7028fcu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_702900:
    // 0x702900: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x702900u;
    {
        const bool branch_taken_0x702900 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x702904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x702900u;
        // 0x702904: 0x8f841458  lw          $a0, 0x1458($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x702900) {
            ctx->pc = 0x702910u;
            goto label_702910;
        }
    }
    ctx->pc = 0x702908u;
    // 0x702908: 0xc1d1ab0  jal         func_746AC0
    ctx->pc = 0x702908u;
    SET_GPR_U32(ctx, 31, 0x702910u);
    ctx->pc = 0x70290Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x702908u;
    // 0x70290c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x746AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x746AC0u, 0x702908u, 0x702910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702910u;
label_702910:
    // 0x702910: 0xc1cc0e0  jal         func_730380
    ctx->pc = 0x702910u;
    SET_GPR_U32(ctx, 31, 0x702918u);
    ctx->pc = 0x730380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x730380u, 0x702910u, 0x702918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702918u;
label_702918:
    // 0x702918: 0x8782c888  lh          $v0, -0x3778($gp)
    ctx->pc = 0x702918u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294953096)));
    // 0x70291c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x70291Cu;
    {
        const bool branch_taken_0x70291c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x702920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70291Cu;
        // 0x702920: 0xa380c880  sb          $zero, -0x3780($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294953088), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70291c) {
            ctx->pc = 0x70292Cu;
            goto label_70292c;
        }
    }
    ctx->pc = 0x702924u;
    // 0x702924: 0xc1c0980  jal         func_702600
    ctx->pc = 0x702924u;
    SET_GPR_U32(ctx, 31, 0x70292Cu);
    ctx->pc = 0x702600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x702600u, 0x702924u, 0x70292Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70292Cu;
label_70292c:
    // 0x70292c: 0xc148ea2  jal         func_523A88
    ctx->pc = 0x70292Cu;
    SET_GPR_U32(ctx, 31, 0x702934u);
    ctx->pc = 0x523A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x523A88u, 0x70292Cu, 0x702934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702934u;
label_702934:
    // 0x702934: 0xc1d26b6  jal         func_749AD8
    ctx->pc = 0x702934u;
    SET_GPR_U32(ctx, 31, 0x70293Cu);
    ctx->pc = 0x749AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749AD8u, 0x702934u, 0x70293Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70293Cu;
label_70293c:
    // 0x70293c: 0xc1a6428  jal         func_6990A0
    ctx->pc = 0x70293Cu;
    SET_GPR_U32(ctx, 31, 0x702944u);
    ctx->pc = 0x6990A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6990A0u, 0x70293Cu, 0x702944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702944u;
label_702944:
    // 0x702944: 0xc1bdd74  jal         func_6F75D0
    ctx->pc = 0x702944u;
    SET_GPR_U32(ctx, 31, 0x70294Cu);
    ctx->pc = 0x6F75D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F75D0u, 0x702944u, 0x70294Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70294Cu;
label_70294c:
    // 0x70294c: 0xc154d2a  jal         func_5534A8
    ctx->pc = 0x70294Cu;
    SET_GPR_U32(ctx, 31, 0x702954u);
    ctx->pc = 0x5534A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5534A8u, 0x70294Cu, 0x702954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702954u;
label_702954:
    // 0x702954: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x702954u;
    SET_GPR_U32(ctx, 31, 0x70295Cu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x702954u, 0x70295Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70295Cu;
label_70295c:
    // 0x70295c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x70295cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x702960: 0x1043001f  beq         $v0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x702960u;
    {
        const bool branch_taken_0x702960 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x702960) {
            ctx->pc = 0x7029E0u;
            goto label_7029e0;
        }
    }
    ctx->pc = 0x702968u;
    // 0x702968: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x702968u;
    SET_GPR_U32(ctx, 31, 0x702970u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x702968u, 0x702970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702970u;
label_702970:
    // 0x702970: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x702970u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x702974: 0x1043001a  beq         $v0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x702974u;
    {
        const bool branch_taken_0x702974 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x702974) {
            ctx->pc = 0x7029E0u;
            goto label_7029e0;
        }
    }
    ctx->pc = 0x70297Cu;
    // 0x70297c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x70297Cu;
    SET_GPR_U32(ctx, 31, 0x702984u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x70297Cu, 0x702984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702984u;
label_702984:
    // 0x702984: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x702984u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x702988: 0x10430015  beq         $v0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x702988u;
    {
        const bool branch_taken_0x702988 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x702988) {
            ctx->pc = 0x7029E0u;
            goto label_7029e0;
        }
    }
    ctx->pc = 0x702990u;
    // 0x702990: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x702990u;
    SET_GPR_U32(ctx, 31, 0x702998u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x702990u, 0x702998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702998u;
label_702998:
    // 0x702998: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x702998u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x70299c: 0x10430010  beq         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x70299Cu;
    {
        const bool branch_taken_0x70299c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x70299c) {
            ctx->pc = 0x7029E0u;
            goto label_7029e0;
        }
    }
    ctx->pc = 0x7029A4u;
    // 0x7029a4: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x7029A4u;
    SET_GPR_U32(ctx, 31, 0x7029ACu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x7029A4u, 0x7029ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7029ACu;
label_7029ac:
    // 0x7029ac: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x7029acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x7029b0: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x7029B0u;
    {
        const bool branch_taken_0x7029b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x7029b0) {
            ctx->pc = 0x7029E0u;
            goto label_7029e0;
        }
    }
    ctx->pc = 0x7029B8u;
    // 0x7029b8: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x7029B8u;
    SET_GPR_U32(ctx, 31, 0x7029C0u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x7029B8u, 0x7029C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7029C0u;
label_7029c0:
    // 0x7029c0: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x7029c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x7029c4: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x7029C4u;
    {
        const bool branch_taken_0x7029c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x7029c4) {
            ctx->pc = 0x7029E0u;
            goto label_7029e0;
        }
    }
    ctx->pc = 0x7029CCu;
    // 0x7029cc: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x7029CCu;
    SET_GPR_U32(ctx, 31, 0x7029D4u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x7029CCu, 0x7029D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7029D4u;
label_7029d4:
    // 0x7029d4: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x7029d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x7029d8: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x7029D8u;
    {
        const bool branch_taken_0x7029d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x7029d8) {
            ctx->pc = 0x7029F8u;
            goto label_7029f8;
        }
    }
    ctx->pc = 0x7029E0u;
label_7029e0:
    // 0x7029e0: 0xc1553aa  jal         func_554EA8
    ctx->pc = 0x7029E0u;
    SET_GPR_U32(ctx, 31, 0x7029E8u);
    ctx->pc = 0x554EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x554EA8u, 0x7029E0u, 0x7029E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7029E8u;
label_7029e8:
    // 0x7029e8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7029E8u;
    {
        const bool branch_taken_0x7029e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7029e8) {
            ctx->pc = 0x7029F8u;
            goto label_7029f8;
        }
    }
    ctx->pc = 0x7029F0u;
    // 0x7029f0: 0xc1552c8  jal         func_554B20
    ctx->pc = 0x7029F0u;
    SET_GPR_U32(ctx, 31, 0x7029F8u);
    ctx->pc = 0x554B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x554B20u, 0x7029F0u, 0x7029F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7029F8u;
label_7029f8:
    // 0x7029f8: 0xc1c0f2c  jal         func_703CB0
    ctx->pc = 0x7029F8u;
    SET_GPR_U32(ctx, 31, 0x702A00u);
    ctx->pc = 0x703CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703CB0u, 0x7029F8u, 0x702A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702A00u;
label_702a00:
    // 0x702a00: 0xc16fbfc  jal         func_5BEFF0
    ctx->pc = 0x702A00u;
    SET_GPR_U32(ctx, 31, 0x702A08u);
    ctx->pc = 0x702A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x702A00u;
    // 0x702a04: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BEFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BEFF0u, 0x702A00u, 0x702A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702A08u;
label_702a08:
    // 0x702a08: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x702a08u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x702a0c: 0xc186c7a  jal         func_61B1E8
    ctx->pc = 0x702A0Cu;
    SET_GPR_U32(ctx, 31, 0x702A14u);
    ctx->pc = 0x702A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x702A0Cu;
    // 0x702a10: 0x248402e0  addiu       $a0, $a0, 0x2E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61B1E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61B1E8u, 0x702A0Cu, 0x702A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702A14u;
label_702a14:
    // 0x702a14: 0xc11b7d6  jal         func_46DF58
    ctx->pc = 0x702A14u;
    SET_GPR_U32(ctx, 31, 0x702A1Cu);
    ctx->pc = 0x46DF58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46DF58u, 0x702A14u, 0x702A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702A1Cu;
label_702a1c:
    // 0x702a1c: 0x3c060070  lui         $a2, 0x70
    ctx->pc = 0x702a1cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)112 << 16));
    // 0x702a20: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x702a20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x702a24: 0x24c62250  addiu       $a2, $a2, 0x2250
    ctx->pc = 0x702a24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8784));
    // 0x702a28: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x702a28u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x702a2c: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x702A2Cu;
    SET_GPR_U32(ctx, 31, 0x702A34u);
    ctx->pc = 0x702A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x702A2Cu;
    // 0x702a30: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x702A2Cu, 0x702A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702A34u;
label_702a34:
    // 0x702a34: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x702a34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x702a38: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x702a38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x702a3c: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x702a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x702a40: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x702A40u;
    {
        const bool branch_taken_0x702a40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x702A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x702A40u;
        // 0x702a44: 0xa3835398  sb          $v1, 0x5398($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 21400), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x702a40) {
            ctx->pc = 0x702A58u;
            goto label_702a58;
        }
    }
    ctx->pc = 0x702A48u;
    // 0x702a48: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x702A48u;
    SET_GPR_U32(ctx, 31, 0x702A50u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x702A48u, 0x702A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702A50u;
label_702a50:
    // 0x702a50: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x702A50u;
    {
        const bool branch_taken_0x702a50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x702A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x702A50u;
        // 0x702a54: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x702a50) {
            ctx->pc = 0x702A60u;
            goto label_702a60;
        }
    }
    ctx->pc = 0x702A58u;
label_702a58:
    // 0x702a58: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x702a58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x702a5c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x702a5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_702a60:
    // 0x702a60: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x702A60u;
    {
        const bool branch_taken_0x702a60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x702a60) {
            ctx->pc = 0x702A78u;
            goto label_702a78;
        }
    }
    ctx->pc = 0x702A68u;
    // 0x702a68: 0xc1a5cb0  jal         func_6972C0
    ctx->pc = 0x702A68u;
    SET_GPR_U32(ctx, 31, 0x702A70u);
    ctx->pc = 0x6972C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6972C0u, 0x702A68u, 0x702A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702A70u;
label_702a70:
    // 0x702a70: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x702A70u;
    {
        const bool branch_taken_0x702a70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x702A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x702A70u;
        // 0x702a74: 0x8782c888  lh          $v0, -0x3778($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294953096)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x702a70) {
            ctx->pc = 0x702A84u;
            goto label_702a84;
        }
    }
    ctx->pc = 0x702A78u;
label_702a78:
    // 0x702a78: 0xc1a54ce  jal         func_695338
    ctx->pc = 0x702A78u;
    SET_GPR_U32(ctx, 31, 0x702A80u);
    ctx->pc = 0x695338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x695338u, 0x702A78u, 0x702A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702A80u;
label_702a80:
    // 0x702a80: 0x8782c888  lh          $v0, -0x3778($gp)
    ctx->pc = 0x702a80u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294953096)));
label_702a84:
    // 0x702a84: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x702A84u;
    {
        const bool branch_taken_0x702a84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x702A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x702A84u;
        // 0x702a88: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x702a84) {
            ctx->pc = 0x702A9Cu;
            goto label_702a9c;
        }
    }
    ctx->pc = 0x702A8Cu;
    // 0x702a8c: 0xc16acda  jal         func_5AB368
    ctx->pc = 0x702A8Cu;
    SET_GPR_U32(ctx, 31, 0x702A94u);
    ctx->pc = 0x5AB368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AB368u, 0x702A8Cu, 0x702A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702A94u;
label_702a94:
    // 0x702a94: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x702a94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x702a98: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x702a98u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
label_702a9c:
    // 0x702a9c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x702A9Cu;
    {
        const bool branch_taken_0x702a9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x702AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x702A9Cu;
        // 0x702aa0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x702a9c) {
            ctx->pc = 0x702AB0u;
            goto label_702ab0;
        }
    }
    ctx->pc = 0x702AA4u;
    // 0x702aa4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x702aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x702aa8: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x702aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x702aac: 0x2c430002  sltiu       $v1, $v0, 0x2
    ctx->pc = 0x702aacu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_702ab0:
    // 0x702ab0: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x702AB0u;
    {
        const bool branch_taken_0x702ab0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x702ab0) {
            ctx->pc = 0x702AD0u;
            goto label_702ad0;
        }
    }
    ctx->pc = 0x702AB8u;
    // 0x702ab8: 0xc1d084c  jal         func_742130
    ctx->pc = 0x702AB8u;
    SET_GPR_U32(ctx, 31, 0x702AC0u);
    ctx->pc = 0x742130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742130u, 0x702AB8u, 0x702AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702AC0u;
label_702ac0:
    // 0x702ac0: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x702ac0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x702ac4: 0x8c84ebc8  lw          $a0, -0x1438($a0)
    ctx->pc = 0x702ac4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90EBC8u));
    // 0x702ac8: 0xc1d1ab0  jal         func_746AC0
    ctx->pc = 0x702AC8u;
    SET_GPR_U32(ctx, 31, 0x702AD0u);
    ctx->pc = 0x702ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x702AC8u;
    // 0x702acc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x746AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x746AC0u, 0x702AC8u, 0x702AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702AD0u;
label_702ad0:
    // 0x702ad0: 0xc15fb9c  jal         func_57EE70
    ctx->pc = 0x702AD0u;
    SET_GPR_U32(ctx, 31, 0x702AD8u);
    ctx->pc = 0x57EE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57EE70u, 0x702AD0u, 0x702AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702AD8u;
label_702ad8:
    // 0x702ad8: 0xc14fa68  jal         func_53E9A0
    ctx->pc = 0x702AD8u;
    SET_GPR_U32(ctx, 31, 0x702AE0u);
    ctx->pc = 0x53E9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53E9A0u, 0x702AD8u, 0x702AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702AE0u;
label_702ae0:
    // 0x702ae0: 0xc162a90  jal         func_58AA40
    ctx->pc = 0x702AE0u;
    SET_GPR_U32(ctx, 31, 0x702AE8u);
    ctx->pc = 0x702AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x702AE0u;
    // 0x702ae4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58AA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58AA40u, 0x702AE0u, 0x702AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702AE8u;
label_702ae8:
    // 0x702ae8: 0xc1bd8b4  jal         func_6F62D0
    ctx->pc = 0x702AE8u;
    SET_GPR_U32(ctx, 31, 0x702AF0u);
    ctx->pc = 0x6F62D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F62D0u, 0x702AE8u, 0x702AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702AF0u;
label_702af0:
    // 0x702af0: 0xc1a3d8a  jal         func_68F628
    ctx->pc = 0x702AF0u;
    SET_GPR_U32(ctx, 31, 0x702AF8u);
    ctx->pc = 0x68F628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68F628u, 0x702AF0u, 0x702AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702AF8u;
label_702af8:
    // 0x702af8: 0xc1a4966  jal         func_692598
    ctx->pc = 0x702AF8u;
    SET_GPR_U32(ctx, 31, 0x702B00u);
    ctx->pc = 0x692598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x692598u, 0x702AF8u, 0x702B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702B00u;
label_702b00:
    // 0x702b00: 0xc175e86  jal         func_5D7A18
    ctx->pc = 0x702B00u;
    SET_GPR_U32(ctx, 31, 0x702B08u);
    ctx->pc = 0x5D7A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7A18u, 0x702B00u, 0x702B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702B08u;
label_702b08:
    // 0x702b08: 0xc177d50  jal         func_5DF540
    ctx->pc = 0x702B08u;
    SET_GPR_U32(ctx, 31, 0x702B10u);
    ctx->pc = 0x5DF540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DF540u, 0x702B08u, 0x702B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702B10u;
label_702b10:
    // 0x702b10: 0xc15f582  jal         func_57D608
    ctx->pc = 0x702B10u;
    SET_GPR_U32(ctx, 31, 0x702B18u);
    ctx->pc = 0x57D608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57D608u, 0x702B10u, 0x702B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702B18u;
label_702b18:
    // 0x702b18: 0xc15394c  jal         func_54E530
    ctx->pc = 0x702B18u;
    SET_GPR_U32(ctx, 31, 0x702B20u);
    ctx->pc = 0x54E530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54E530u, 0x702B18u, 0x702B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702B20u;
label_702b20:
    // 0x702b20: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x702b20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x702b24: 0xc1c0ede  jal         func_703B78
    ctx->pc = 0x702B24u;
    SET_GPR_U32(ctx, 31, 0x702B2Cu);
    ctx->pc = 0x702B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x702B24u;
    // 0x702b28: 0xaf80539c  sw          $zero, 0x539C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 21404), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x703B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703B78u, 0x702B24u, 0x702B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702B2Cu;
label_702b2c:
    // 0x702b2c: 0x3c040053  lui         $a0, 0x53
    ctx->pc = 0x702b2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)83 << 16));
    // 0x702b30: 0xc11ad70  jal         func_46B5C0
    ctx->pc = 0x702B30u;
    SET_GPR_U32(ctx, 31, 0x702B38u);
    ctx->pc = 0x702B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x702B30u;
    // 0x702b34: 0x2484c280  addiu       $a0, $a0, -0x3D80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951552));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B5C0u, 0x702B30u, 0x702B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702B38u;
label_702b38:
    // 0x702b38: 0x8782c888  lh          $v0, -0x3778($gp)
    ctx->pc = 0x702b38u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294953096)));
    // 0x702b3c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x702B3Cu;
    {
        const bool branch_taken_0x702b3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x702B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x702B3Cu;
        // 0x702b40: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x702b3c) {
            ctx->pc = 0x702B5Cu;
            goto label_702b5c;
        }
    }
    ctx->pc = 0x702B44u;
    // 0x702b44: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x702b44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x702b48: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x702b48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x702b4c: 0x24a539b0  addiu       $a1, $a1, 0x39B0
    ctx->pc = 0x702b4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14768));
    // 0x702b50: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x702B50u;
    SET_GPR_U32(ctx, 31, 0x702B58u);
    ctx->pc = 0x702B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x702B50u;
    // 0x702b54: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x702B50u, 0x702B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702B58u;
label_702b58:
    // 0x702b58: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x702b58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_702b5c:
    // 0x702b5c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x702B5Cu;
    {
        const bool branch_taken_0x702b5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x702b5c) {
            ctx->pc = 0x702B74u;
            goto label_702b74;
        }
    }
    ctx->pc = 0x702B64u;
    // 0x702b64: 0xc11c2ba  jal         func_470AE8
    ctx->pc = 0x702B64u;
    SET_GPR_U32(ctx, 31, 0x702B6Cu);
    ctx->pc = 0x470AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470AE8u, 0x702B64u, 0x702B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702B6Cu;
label_702b6c:
    // 0x702b6c: 0xc11cf10  jal         func_473C40
    ctx->pc = 0x702B6Cu;
    SET_GPR_U32(ctx, 31, 0x702B74u);
    ctx->pc = 0x473C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x473C40u, 0x702B6Cu, 0x702B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702B74u;
label_702b74:
    // 0x702b74: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x702B74u;
    SET_GPR_U32(ctx, 31, 0x702B7Cu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x702B74u, 0x702B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702B7Cu;
label_702b7c:
    // 0x702b7c: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x702B7Cu;
    {
        const bool branch_taken_0x702b7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x702b7c) {
            ctx->pc = 0x702C10u;
            goto label_702c10;
        }
    }
    ctx->pc = 0x702B84u;
    // 0x702b84: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x702B84u;
    SET_GPR_U32(ctx, 31, 0x702B8Cu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x702B84u, 0x702B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702B8Cu;
label_702b8c:
    // 0x702b8c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x702b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x702b90: 0x1043001f  beq         $v0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x702B90u;
    {
        const bool branch_taken_0x702b90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x702b90) {
            ctx->pc = 0x702C10u;
            goto label_702c10;
        }
    }
    ctx->pc = 0x702B98u;
    // 0x702b98: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x702B98u;
    SET_GPR_U32(ctx, 31, 0x702BA0u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x702B98u, 0x702BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702BA0u;
label_702ba0:
    // 0x702ba0: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x702ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x702ba4: 0x1043001a  beq         $v0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x702BA4u;
    {
        const bool branch_taken_0x702ba4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x702ba4) {
            ctx->pc = 0x702C10u;
            goto label_702c10;
        }
    }
    ctx->pc = 0x702BACu;
    // 0x702bac: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x702BACu;
    SET_GPR_U32(ctx, 31, 0x702BB4u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x702BACu, 0x702BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702BB4u;
label_702bb4:
    // 0x702bb4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x702bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x702bb8: 0x10430015  beq         $v0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x702BB8u;
    {
        const bool branch_taken_0x702bb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x702bb8) {
            ctx->pc = 0x702C10u;
            goto label_702c10;
        }
    }
    ctx->pc = 0x702BC0u;
    // 0x702bc0: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x702BC0u;
    SET_GPR_U32(ctx, 31, 0x702BC8u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x702BC0u, 0x702BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702BC8u;
label_702bc8:
    // 0x702bc8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x702bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x702bcc: 0x10430010  beq         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x702BCCu;
    {
        const bool branch_taken_0x702bcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x702bcc) {
            ctx->pc = 0x702C10u;
            goto label_702c10;
        }
    }
    ctx->pc = 0x702BD4u;
    // 0x702bd4: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x702BD4u;
    SET_GPR_U32(ctx, 31, 0x702BDCu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x702BD4u, 0x702BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702BDCu;
label_702bdc:
    // 0x702bdc: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x702bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x702be0: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x702BE0u;
    {
        const bool branch_taken_0x702be0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x702be0) {
            ctx->pc = 0x702C10u;
            goto label_702c10;
        }
    }
    ctx->pc = 0x702BE8u;
    // 0x702be8: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x702BE8u;
    SET_GPR_U32(ctx, 31, 0x702BF0u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x702BE8u, 0x702BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702BF0u;
label_702bf0:
    // 0x702bf0: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x702bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x702bf4: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x702BF4u;
    {
        const bool branch_taken_0x702bf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x702bf4) {
            ctx->pc = 0x702C10u;
            goto label_702c10;
        }
    }
    ctx->pc = 0x702BFCu;
    // 0x702bfc: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x702BFCu;
    SET_GPR_U32(ctx, 31, 0x702C04u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x702BFCu, 0x702C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702C04u;
label_702c04:
    // 0x702c04: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x702c04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x702c08: 0x14430033  bne         $v0, $v1, . + 4 + (0x33 << 2)
    ctx->pc = 0x702C08u;
    {
        const bool branch_taken_0x702c08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x702c08) {
            ctx->pc = 0x702CD8u;
            goto label_702cd8;
        }
    }
    ctx->pc = 0x702C10u;
label_702c10:
    // 0x702c10: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x702C10u;
    SET_GPR_U32(ctx, 31, 0x702C18u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x702C10u, 0x702C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702C18u;
label_702c18:
    // 0x702c18: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x702c18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x702c1c: 0x1043002e  beq         $v0, $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x702C1Cu;
    {
        const bool branch_taken_0x702c1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x702c1c) {
            ctx->pc = 0x702CD8u;
            goto label_702cd8;
        }
    }
    ctx->pc = 0x702C24u;
    // 0x702c24: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x702C24u;
    SET_GPR_U32(ctx, 31, 0x702C2Cu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x702C24u, 0x702C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702C2Cu;
label_702c2c:
    // 0x702c2c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x702c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x702c30: 0x10430029  beq         $v0, $v1, . + 4 + (0x29 << 2)
    ctx->pc = 0x702C30u;
    {
        const bool branch_taken_0x702c30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x702c30) {
            ctx->pc = 0x702CD8u;
            goto label_702cd8;
        }
    }
    ctx->pc = 0x702C38u;
    // 0x702c38: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x702C38u;
    SET_GPR_U32(ctx, 31, 0x702C40u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x702C38u, 0x702C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702C40u;
label_702c40:
    // 0x702c40: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x702c40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x702c44: 0x10430024  beq         $v0, $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x702C44u;
    {
        const bool branch_taken_0x702c44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x702c44) {
            ctx->pc = 0x702CD8u;
            goto label_702cd8;
        }
    }
    ctx->pc = 0x702C4Cu;
    // 0x702c4c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x702C4Cu;
    SET_GPR_U32(ctx, 31, 0x702C54u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x702C4Cu, 0x702C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702C54u;
label_702c54:
    // 0x702c54: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x702c54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x702c58: 0x1043001f  beq         $v0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x702C58u;
    {
        const bool branch_taken_0x702c58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x702c58) {
            ctx->pc = 0x702CD8u;
            goto label_702cd8;
        }
    }
    ctx->pc = 0x702C60u;
    // 0x702c60: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x702C60u;
    SET_GPR_U32(ctx, 31, 0x702C68u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x702C60u, 0x702C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702C68u;
label_702c68:
    // 0x702c68: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x702c68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x702c6c: 0x1043001a  beq         $v0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x702C6Cu;
    {
        const bool branch_taken_0x702c6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x702c6c) {
            ctx->pc = 0x702CD8u;
            goto label_702cd8;
        }
    }
    ctx->pc = 0x702C74u;
    // 0x702c74: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x702C74u;
    SET_GPR_U32(ctx, 31, 0x702C7Cu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x702C74u, 0x702C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702C7Cu;
label_702c7c:
    // 0x702c7c: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x702c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x702c80: 0x10430015  beq         $v0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x702C80u;
    {
        const bool branch_taken_0x702c80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x702c80) {
            ctx->pc = 0x702CD8u;
            goto label_702cd8;
        }
    }
    ctx->pc = 0x702C88u;
    // 0x702c88: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x702C88u;
    SET_GPR_U32(ctx, 31, 0x702C90u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x702C88u, 0x702C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702C90u;
label_702c90:
    // 0x702c90: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x702c90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x702c94: 0x10430010  beq         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x702C94u;
    {
        const bool branch_taken_0x702c94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x702C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x702C94u;
        // 0x702c98: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x702c94) {
            ctx->pc = 0x702CD8u;
            goto label_702cd8;
        }
    }
    ctx->pc = 0x702C9Cu;
    // 0x702c9c: 0xc1c23ce  jal         func_708F38
    ctx->pc = 0x702C9Cu;
    SET_GPR_U32(ctx, 31, 0x702CA4u);
    ctx->pc = 0x702CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x702C9Cu;
    // 0x702ca0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708F38u, 0x702C9Cu, 0x702CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702CA4u;
label_702ca4:
    // 0x702ca4: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x702CA4u;
    {
        const bool branch_taken_0x702ca4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x702CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x702CA4u;
        // 0x702ca8: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x702ca4) {
            ctx->pc = 0x702CD8u;
            goto label_702cd8;
        }
    }
    ctx->pc = 0x702CACu;
    // 0x702cac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x702cacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x702cb0: 0xc1c2194  jal         func_708650
    ctx->pc = 0x702CB0u;
    SET_GPR_U32(ctx, 31, 0x702CB8u);
    ctx->pc = 0x702CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x702CB0u;
    // 0x702cb4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708650u, 0x702CB0u, 0x702CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702CB8u;
label_702cb8:
    // 0x702cb8: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x702cb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x702cbc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x702cbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x702cc0: 0xc1c2542  jal         func_709508
    ctx->pc = 0x702CC0u;
    SET_GPR_U32(ctx, 31, 0x702CC8u);
    ctx->pc = 0x702CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x702CC0u;
    // 0x702cc4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709508u, 0x702CC0u, 0x702CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702CC8u;
label_702cc8:
    // 0x702cc8: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x702cc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x702ccc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x702cccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x702cd0: 0xc1c237e  jal         func_708DF8
    ctx->pc = 0x702CD0u;
    SET_GPR_U32(ctx, 31, 0x702CD8u);
    ctx->pc = 0x702CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x702CD0u;
    // 0x702cd4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708DF8u, 0x702CD0u, 0x702CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702CD8u;
label_702cd8:
    // 0x702cd8: 0xc1b6e8c  jal         func_6DBA30
    ctx->pc = 0x702CD8u;
    SET_GPR_U32(ctx, 31, 0x702CE0u);
    ctx->pc = 0x6DBA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBA30u, 0x702CD8u, 0x702CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702CE0u;
label_702ce0:
    // 0x702ce0: 0x8782c888  lh          $v0, -0x3778($gp)
    ctx->pc = 0x702ce0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294953096)));
    // 0x702ce4: 0x14400025  bnez        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x702CE4u;
    {
        const bool branch_taken_0x702ce4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x702CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x702CE4u;
        // 0x702ce8: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x702ce4) {
            ctx->pc = 0x702D7Cu;
            goto label_702d7c;
        }
    }
    ctx->pc = 0x702CECu;
    // 0x702cec: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x702CECu;
    {
        const bool branch_taken_0x702cec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x702CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x702CECu;
        // 0x702cf0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x702cec) {
            ctx->pc = 0x702D04u;
            goto label_702d04;
        }
    }
    ctx->pc = 0x702CF4u;
    // 0x702cf4: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x702CF4u;
    SET_GPR_U32(ctx, 31, 0x702CFCu);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x702CF4u, 0x702CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702CFCu;
label_702cfc:
    // 0x702cfc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x702CFCu;
    {
        const bool branch_taken_0x702cfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x702D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x702CFCu;
        // 0x702d00: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x702cfc) {
            ctx->pc = 0x702D08u;
            goto label_702d08;
        }
    }
    ctx->pc = 0x702D04u;
label_702d04:
    // 0x702d04: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x702d04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_702d08:
    // 0x702d08: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x702D08u;
    {
        const bool branch_taken_0x702d08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x702d08) {
            ctx->pc = 0x702D68u;
            goto label_702d68;
        }
    }
    ctx->pc = 0x702D10u;
    // 0x702d10: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x702D10u;
    SET_GPR_U32(ctx, 31, 0x702D18u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x702D10u, 0x702D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702D18u;
label_702d18:
    // 0x702d18: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x702D18u;
    SET_GPR_U32(ctx, 31, 0x702D20u);
    ctx->pc = 0x702D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x702D18u;
    // 0x702d1c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x702D18u, 0x702D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702D20u;
label_702d20:
    // 0x702d20: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x702d20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x702d24: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x702d24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x702d28: 0x1602000b  bne         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x702D28u;
    {
        const bool branch_taken_0x702d28 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x702d28) {
            ctx->pc = 0x702D58u;
            goto label_702d58;
        }
    }
    ctx->pc = 0x702D30u;
    // 0x702d30: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x702D30u;
    SET_GPR_U32(ctx, 31, 0x702D38u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x702D30u, 0x702D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702D38u;
label_702d38:
    // 0x702d38: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x702D38u;
    SET_GPR_U32(ctx, 31, 0x702D40u);
    ctx->pc = 0x702D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x702D38u;
    // 0x702d3c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x702D38u, 0x702D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702D40u;
label_702d40:
    // 0x702d40: 0x14500005  bne         $v0, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x702D40u;
    {
        const bool branch_taken_0x702d40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x702D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x702D40u;
        // 0x702d44: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x702d40) {
            ctx->pc = 0x702D58u;
            goto label_702d58;
        }
    }
    ctx->pc = 0x702D48u;
    // 0x702d48: 0xc14aff0  jal         func_52BFC0
    ctx->pc = 0x702D48u;
    SET_GPR_U32(ctx, 31, 0x702D50u);
    ctx->pc = 0x702D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x702D48u;
    // 0x702d4c: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BFC0u, 0x702D48u, 0x702D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702D50u;
label_702d50:
    // 0x702d50: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x702D50u;
    {
        const bool branch_taken_0x702d50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x702D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x702D50u;
        // 0x702d54: 0x8782c888  lh          $v0, -0x3778($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294953096)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x702d50) {
            ctx->pc = 0x702D74u;
            goto label_702d74;
        }
    }
    ctx->pc = 0x702D58u;
label_702d58:
    // 0x702d58: 0xc14b026  jal         func_52C098
    ctx->pc = 0x702D58u;
    SET_GPR_U32(ctx, 31, 0x702D60u);
    ctx->pc = 0x52C098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52C098u, 0x702D58u, 0x702D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702D60u;
label_702d60:
    // 0x702d60: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x702D60u;
    {
        const bool branch_taken_0x702d60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x702D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x702D60u;
        // 0x702d64: 0x8782c888  lh          $v0, -0x3778($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294953096)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x702d60) {
            ctx->pc = 0x702D74u;
            goto label_702d74;
        }
    }
    ctx->pc = 0x702D68u;
label_702d68:
    // 0x702d68: 0xc14b026  jal         func_52C098
    ctx->pc = 0x702D68u;
    SET_GPR_U32(ctx, 31, 0x702D70u);
    ctx->pc = 0x52C098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52C098u, 0x702D68u, 0x702D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702D70u;
label_702d70:
    // 0x702d70: 0x8782c888  lh          $v0, -0x3778($gp)
    ctx->pc = 0x702d70u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294953096)));
label_702d74:
    // 0x702d74: 0x1040005a  beqz        $v0, . + 4 + (0x5A << 2)
    ctx->pc = 0x702D74u;
    {
        const bool branch_taken_0x702d74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x702D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x702D74u;
        // 0x702d78: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x702d74) {
            ctx->pc = 0x702EE0u;
            goto label_702ee0;
        }
    }
    ctx->pc = 0x702D7Cu;
label_702d7c:
    // 0x702d7c: 0xc14b026  jal         func_52C098
    ctx->pc = 0x702D7Cu;
    SET_GPR_U32(ctx, 31, 0x702D84u);
    ctx->pc = 0x52C098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52C098u, 0x702D7Cu, 0x702D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702D84u;
label_702d84:
    // 0x702d84: 0x9382c88a  lbu         $v0, -0x3776($gp)
    ctx->pc = 0x702d84u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953098)));
    // 0x702d88: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x702D88u;
    {
        const bool branch_taken_0x702d88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x702D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x702D88u;
        // 0x702d8c: 0x9383c88a  lbu         $v1, -0x3776($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953098)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x702d88) {
            ctx->pc = 0x702DBCu;
            goto label_702dbc;
        }
    }
    ctx->pc = 0x702D90u;
    // 0x702d90: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x702d90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x702d94: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x702d94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x702d98: 0xc157046  jal         func_55C118
    ctx->pc = 0x702D98u;
    SET_GPR_U32(ctx, 31, 0x702DA0u);
    ctx->pc = 0x55C118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C118u, 0x702D98u, 0x702DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702DA0u;
label_702da0:
    // 0x702da0: 0xc1c1e34  jal         func_7078D0
    ctx->pc = 0x702DA0u;
    SET_GPR_U32(ctx, 31, 0x702DA8u);
    ctx->pc = 0x7078D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7078D0u, 0x702DA0u, 0x702DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702DA8u;
label_702da8:
    // 0x702da8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x702DA8u;
    {
        const bool branch_taken_0x702da8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x702DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x702DA8u;
        // 0x702dac: 0x9383c88a  lbu         $v1, -0x3776($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953098)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x702da8) {
            ctx->pc = 0x702DBCu;
            goto label_702dbc;
        }
    }
    ctx->pc = 0x702DB0u;
    // 0x702db0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x702db0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x702db4: 0xa382c88a  sb          $v0, -0x3776($gp)
    ctx->pc = 0x702db4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294953098), (uint8_t)GPR_U32(ctx, 2));
    // 0x702db8: 0x9383c88a  lbu         $v1, -0x3776($gp)
    ctx->pc = 0x702db8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953098)));
label_702dbc:
    // 0x702dbc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x702dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x702dc0: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x702DC0u;
    {
        const bool branch_taken_0x702dc0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x702dc0) {
            ctx->pc = 0x702E00u;
            goto label_702e00;
        }
    }
    ctx->pc = 0x702DC8u;
    // 0x702dc8: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x702DC8u;
    SET_GPR_U32(ctx, 31, 0x702DD0u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x702DC8u, 0x702DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702DD0u;
label_702dd0:
    // 0x702dd0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x702dd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x702dd4: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x702dd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x702dd8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x702dd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x702ddc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x702ddcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x702de0: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x702DE0u;
    SET_GPR_U32(ctx, 31, 0x702DE8u);
    ctx->pc = 0x702DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x702DE0u;
    // 0x702de4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x702DE0u, 0x702DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702DE8u;
label_702de8:
    // 0x702de8: 0xa780c888  sh          $zero, -0x3778($gp)
    ctx->pc = 0x702de8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294953096), (uint16_t)GPR_U32(ctx, 0));
    // 0x702dec: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x702decu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x702df0: 0x1000009a  b           . + 4 + (0x9A << 2)
    ctx->pc = 0x702DF0u;
    {
        const bool branch_taken_0x702df0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x702DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x702DF0u;
        // 0x702df4: 0xa3805398  sb          $zero, 0x5398($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 21400), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x702df0) {
            ctx->pc = 0x70305Cu;
            goto label_70305c;
        }
    }
    ctx->pc = 0x702DF8u;
label_702df8:
    // 0x702df8: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x702DF8u;
    SET_GPR_U32(ctx, 31, 0x702E00u);
    ctx->pc = 0x702DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x702DF8u;
    // 0x702dfc: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x702DF8u, 0x702E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702E00u;
label_702e00:
    // 0x702e00: 0xc19f746  jal         func_67DD18
    ctx->pc = 0x702E00u;
    SET_GPR_U32(ctx, 31, 0x702E08u);
    ctx->pc = 0x702E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x702E00u;
    // 0x702e04: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DD18u, 0x702E00u, 0x702E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702E08u;
label_702e08:
    // 0x702e08: 0x0  nop
    ctx->pc = 0x702e08u;
    // NOP
    // 0x702e0c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x702E0Cu;
    {
        const bool branch_taken_0x702e0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x702E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x702E0Cu;
        // 0x702e10: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x702e0c) {
            ctx->pc = 0x702DF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_702df8;
        }
    }
    ctx->pc = 0x702E14u;
    // 0x702e14: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x702e14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x702e18: 0xc11e4c6  jal         func_479318
    ctx->pc = 0x702E18u;
    SET_GPR_U32(ctx, 31, 0x702E20u);
    ctx->pc = 0x702E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x702E18u;
    // 0x702e1c: 0x8f865394  lw          $a2, 0x5394($gp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21396)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479318u, 0x702E18u, 0x702E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702E20u;
label_702e20:
    // 0x702e20: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x702e20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x702e24: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x702e24u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x702e28: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x702e28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x702e2c: 0xc11e4c6  jal         func_479318
    ctx->pc = 0x702E2Cu;
    SET_GPR_U32(ctx, 31, 0x702E34u);
    ctx->pc = 0x702E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x702E2Cu;
    // 0x702e30: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479318u, 0x702E2Cu, 0x702E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702E34u;
label_702e34:
    // 0x702e34: 0xc11b7e0  jal         func_46DF80
    ctx->pc = 0x702E34u;
    SET_GPR_U32(ctx, 31, 0x702E3Cu);
    ctx->pc = 0x46DF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46DF80u, 0x702E34u, 0x702E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702E3Cu;
label_702e3c:
    // 0x702e3c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x702E3Cu;
    {
        const bool branch_taken_0x702e3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x702E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x702E3Cu;
        // 0x702e40: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x702e3c) {
            ctx->pc = 0x702E50u;
            goto label_702e50;
        }
    }
    ctx->pc = 0x702E44u;
    // 0x702e44: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x702e44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x702e48: 0xc11e4c6  jal         func_479318
    ctx->pc = 0x702E48u;
    SET_GPR_U32(ctx, 31, 0x702E50u);
    ctx->pc = 0x702E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x702E48u;
    // 0x702e4c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479318u, 0x702E48u, 0x702E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702E50u;
label_702e50:
    // 0x702e50: 0xc11b7e0  jal         func_46DF80
    ctx->pc = 0x702E50u;
    SET_GPR_U32(ctx, 31, 0x702E58u);
    ctx->pc = 0x46DF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46DF80u, 0x702E50u, 0x702E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702E58u;
label_702e58:
    // 0x702e58: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x702E58u;
    {
        const bool branch_taken_0x702e58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x702e58) {
            ctx->pc = 0x702EA0u;
            goto label_702ea0;
        }
    }
    ctx->pc = 0x702E60u;
    // 0x702e60: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x702E60u;
    SET_GPR_U32(ctx, 31, 0x702E68u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x702E60u, 0x702E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702E68u;
label_702e68:
    // 0x702e68: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x702e68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x702e6c: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x702e6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x702e70: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x702e70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x702e74: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x702e74u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x702e78: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x702E78u;
    SET_GPR_U32(ctx, 31, 0x702E80u);
    ctx->pc = 0x702E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x702E78u;
    // 0x702e7c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x702E78u, 0x702E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702E80u;
label_702e80:
    // 0x702e80: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x702E80u;
    SET_GPR_U32(ctx, 31, 0x702E88u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x702E80u, 0x702E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702E88u;
label_702e88:
    // 0x702e88: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x702e88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x702e8c: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x702e8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x702e90: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x702E90u;
    SET_GPR_U32(ctx, 31, 0x702E98u);
    ctx->pc = 0x702E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x702E90u;
    // 0x702e94: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x702E90u, 0x702E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702E98u;
label_702e98:
    // 0x702e98: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x702E98u;
    {
        const bool branch_taken_0x702e98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x702E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x702E98u;
        // 0x702e9c: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x702e98) {
            ctx->pc = 0x702EE0u;
            goto label_702ee0;
        }
    }
    ctx->pc = 0x702EA0u;
label_702ea0:
    // 0x702ea0: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x702EA0u;
    SET_GPR_U32(ctx, 31, 0x702EA8u);
    ctx->pc = 0x702EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x702EA0u;
    // 0x702ea4: 0xafa00024  sw          $zero, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x702EA0u, 0x702EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702EA8u;
label_702ea8:
    // 0x702ea8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x702ea8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x702eac: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x702eacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x702eb0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x702eb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x702eb4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x702eb4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x702eb8: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x702EB8u;
    SET_GPR_U32(ctx, 31, 0x702EC0u);
    ctx->pc = 0x702EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x702EB8u;
    // 0x702ebc: 0x27a80024  addiu       $t0, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x702EB8u, 0x702EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702EC0u;
label_702ec0:
    // 0x702ec0: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x702EC0u;
    SET_GPR_U32(ctx, 31, 0x702EC8u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x702EC0u, 0x702EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702EC8u;
label_702ec8:
    // 0x702ec8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x702ec8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x702ecc: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x702eccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x702ed0: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x702ED0u;
    SET_GPR_U32(ctx, 31, 0x702ED8u);
    ctx->pc = 0x702ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x702ED0u;
    // 0x702ed4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x702ED0u, 0x702ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702ED8u;
label_702ed8:
    // 0x702ed8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x702ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x702edc: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x702edcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
label_702ee0:
    // 0x702ee0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x702EE0u;
    {
        const bool branch_taken_0x702ee0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x702EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x702EE0u;
        // 0x702ee4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x702ee0) {
            ctx->pc = 0x702EF4u;
            goto label_702ef4;
        }
    }
    ctx->pc = 0x702EE8u;
    // 0x702ee8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x702ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x702eec: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x702eecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x702ef0: 0x2c430002  sltiu       $v1, $v0, 0x2
    ctx->pc = 0x702ef0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_702ef4:
    // 0x702ef4: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x702EF4u;
    {
        const bool branch_taken_0x702ef4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x702EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x702EF4u;
        // 0x702ef8: 0x8f820918  lw          $v0, 0x918($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x702ef4) {
            ctx->pc = 0x702F2Cu;
            goto label_702f2c;
        }
    }
    ctx->pc = 0x702EFCu;
    // 0x702efc: 0xc1776d0  jal         func_5DDB40
    ctx->pc = 0x702EFCu;
    SET_GPR_U32(ctx, 31, 0x702F04u);
    ctx->pc = 0x5DDB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DDB40u, 0x702EFCu, 0x702F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702F04u;
label_702f04:
    // 0x702f04: 0xc176b96  jal         func_5DAE58
    ctx->pc = 0x702F04u;
    SET_GPR_U32(ctx, 31, 0x702F0Cu);
    ctx->pc = 0x5DAE58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DAE58u, 0x702F04u, 0x702F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702F0Cu;
label_702f0c:
    // 0x702f0c: 0xc176ba6  jal         func_5DAE98
    ctx->pc = 0x702F0Cu;
    SET_GPR_U32(ctx, 31, 0x702F14u);
    ctx->pc = 0x5DAE98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DAE98u, 0x702F0Cu, 0x702F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702F14u;
label_702f14:
    // 0x702f14: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x702f14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x702f18: 0x8c84ebc8  lw          $a0, -0x1438($a0)
    ctx->pc = 0x702f18u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90EBC8u));
    // 0x702f1c: 0xc1d1ab0  jal         func_746AC0
    ctx->pc = 0x702F1Cu;
    SET_GPR_U32(ctx, 31, 0x702F24u);
    ctx->pc = 0x702F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x702F1Cu;
    // 0x702f20: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x746AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x746AC0u, 0x702F1Cu, 0x702F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702F24u;
label_702f24:
    // 0x702f24: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x702f24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x702f28: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x702f28u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E088u));
label_702f2c:
    // 0x702f2c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x702F2Cu;
    {
        const bool branch_taken_0x702f2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x702F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x702F2Cu;
        // 0x702f30: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x702f2c) {
            ctx->pc = 0x702F44u;
            goto label_702f44;
        }
    }
    ctx->pc = 0x702F34u;
    // 0x702f34: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x702F34u;
    SET_GPR_U32(ctx, 31, 0x702F3Cu);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x702F34u, 0x702F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702F3Cu;
label_702f3c:
    // 0x702f3c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x702F3Cu;
    {
        const bool branch_taken_0x702f3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x702F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x702F3Cu;
        // 0x702f40: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x702f3c) {
            ctx->pc = 0x702F48u;
            goto label_702f48;
        }
    }
    ctx->pc = 0x702F44u;
label_702f44:
    // 0x702f44: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x702f44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_702f48:
    // 0x702f48: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x702F48u;
    {
        const bool branch_taken_0x702f48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x702F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x702F48u;
        // 0x702f4c: 0x2404004a  addiu       $a0, $zero, 0x4A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
        ctx->in_delay_slot = false;
        if (branch_taken_0x702f48) {
            ctx->pc = 0x702F64u;
            goto label_702f64;
        }
    }
    ctx->pc = 0x702F50u;
    // 0x702f50: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x702f50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x702f54: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x702f54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x702f58: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x702f58u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x702f5c: 0xc1c3e2e  jal         func_70F8B8
    ctx->pc = 0x702F5Cu;
    SET_GPR_U32(ctx, 31, 0x702F64u);
    ctx->pc = 0x702F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x702F5Cu;
    // 0x702f60: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F8B8u, 0x702F5Cu, 0x702F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702F64u;
label_702f64:
    // 0x702f64: 0x2404002e  addiu       $a0, $zero, 0x2E
    ctx->pc = 0x702f64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x702f68: 0xc1c3e10  jal         func_70F840
    ctx->pc = 0x702F68u;
    SET_GPR_U32(ctx, 31, 0x702F70u);
    ctx->pc = 0x702F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x702F68u;
    // 0x702f6c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F840u, 0x702F68u, 0x702F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702F70u;
label_702f70:
    // 0x702f70: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x702f70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x702f74: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x702F74u;
    {
        const bool branch_taken_0x702f74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x702f74) {
            ctx->pc = 0x702F84u;
            goto label_702f84;
        }
    }
    ctx->pc = 0x702F7Cu;
    // 0x702f7c: 0xc1cf4ba  jal         func_73D2E8
    ctx->pc = 0x702F7Cu;
    SET_GPR_U32(ctx, 31, 0x702F84u);
    ctx->pc = 0x73D2E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73D2E8u, 0x702F7Cu, 0x702F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702F84u;
label_702f84:
    // 0x702f84: 0xc1c0f02  jal         func_703C08
    ctx->pc = 0x702F84u;
    SET_GPR_U32(ctx, 31, 0x702F8Cu);
    ctx->pc = 0x703C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703C08u, 0x702F84u, 0x702F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702F8Cu;
label_702f8c:
    // 0x702f8c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x702F8Cu;
    {
        const bool branch_taken_0x702f8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x702f8c) {
            ctx->pc = 0x702FC0u;
            goto label_702fc0;
        }
    }
    ctx->pc = 0x702F94u;
    // 0x702f94: 0xc19f9ac  jal         func_67E6B0
    ctx->pc = 0x702F94u;
    SET_GPR_U32(ctx, 31, 0x702F9Cu);
    ctx->pc = 0x702F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x702F94u;
    // 0x702f98: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67E6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E6B0u, 0x702F94u, 0x702F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702F9Cu;
label_702f9c:
    // 0x702f9c: 0xc1b0112  jal         func_6C0448
    ctx->pc = 0x702F9Cu;
    SET_GPR_U32(ctx, 31, 0x702FA4u);
    ctx->pc = 0x702FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x702F9Cu;
    // 0x702fa0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C0448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C0448u, 0x702F9Cu, 0x702FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702FA4u;
label_702fa4:
    // 0x702fa4: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x702fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x702fa8: 0x8c425ad0  lw          $v0, 0x5AD0($v0)
    ctx->pc = 0x702fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x905AD0u));
    // 0x702fac: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x702facu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x702fb0: 0xc19f990  jal         func_67E640
    ctx->pc = 0x702FB0u;
    SET_GPR_U32(ctx, 31, 0x702FB8u);
    ctx->pc = 0x702FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x702FB0u;
    // 0x702fb4: 0x80441c40  lb          $a0, 0x1C40($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 7232)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67E640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E640u, 0x702FB0u, 0x702FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702FB8u;
label_702fb8:
    // 0x702fb8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x702FB8u;
    {
        const bool branch_taken_0x702fb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x702fb8) {
            ctx->pc = 0x702FD0u;
            goto label_702fd0;
        }
    }
    ctx->pc = 0x702FC0u;
label_702fc0:
    // 0x702fc0: 0xc19f9ac  jal         func_67E6B0
    ctx->pc = 0x702FC0u;
    SET_GPR_U32(ctx, 31, 0x702FC8u);
    ctx->pc = 0x702FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x702FC0u;
    // 0x702fc4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67E6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E6B0u, 0x702FC0u, 0x702FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702FC8u;
label_702fc8:
    // 0x702fc8: 0xc1b0112  jal         func_6C0448
    ctx->pc = 0x702FC8u;
    SET_GPR_U32(ctx, 31, 0x702FD0u);
    ctx->pc = 0x702FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x702FC8u;
    // 0x702fcc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C0448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C0448u, 0x702FC8u, 0x702FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702FD0u;
label_702fd0:
    // 0x702fd0: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x702FD0u;
    SET_GPR_U32(ctx, 31, 0x702FD8u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x702FD0u, 0x702FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702FD8u;
label_702fd8:
    // 0x702fd8: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x702fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x702fdc: 0x10430010  beq         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x702FDCu;
    {
        const bool branch_taken_0x702fdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x702FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x702FDCu;
        // 0x702fe0: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x702fdc) {
            ctx->pc = 0x703020u;
            goto label_703020;
        }
    }
    ctx->pc = 0x702FE4u;
    // 0x702fe4: 0xc1c23ce  jal         func_708F38
    ctx->pc = 0x702FE4u;
    SET_GPR_U32(ctx, 31, 0x702FECu);
    ctx->pc = 0x702FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x702FE4u;
    // 0x702fe8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708F38u, 0x702FE4u, 0x702FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702FECu;
label_702fec:
    // 0x702fec: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x702FECu;
    {
        const bool branch_taken_0x702fec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x702FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x702FECu;
        // 0x702ff0: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x702fec) {
            ctx->pc = 0x703000u;
            goto label_703000;
        }
    }
    ctx->pc = 0x702FF4u;
    // 0x702ff4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x702ff4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x702ff8: 0xc1c22ae  jal         func_708AB8
    ctx->pc = 0x702FF8u;
    SET_GPR_U32(ctx, 31, 0x703000u);
    ctx->pc = 0x702FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x702FF8u;
    // 0x702ffc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708AB8u, 0x702FF8u, 0x703000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703000u;
label_703000:
    // 0x703000: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x703000u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x703004: 0xc1c23ce  jal         func_708F38
    ctx->pc = 0x703004u;
    SET_GPR_U32(ctx, 31, 0x70300Cu);
    ctx->pc = 0x703008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x703004u;
    // 0x703008: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708F38u, 0x703004u, 0x70300Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70300Cu;
label_70300c:
    // 0x70300c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x70300Cu;
    {
        const bool branch_taken_0x70300c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x703010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70300Cu;
        // 0x703010: 0x2404000e  addiu       $a0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70300c) {
            ctx->pc = 0x703020u;
            goto label_703020;
        }
    }
    ctx->pc = 0x703014u;
    // 0x703014: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x703014u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x703018: 0xc1c22ae  jal         func_708AB8
    ctx->pc = 0x703018u;
    SET_GPR_U32(ctx, 31, 0x703020u);
    ctx->pc = 0x70301Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x703018u;
    // 0x70301c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708AB8u, 0x703018u, 0x703020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703020u;
label_703020:
    // 0x703020: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x703020u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x703024: 0x8c84a50c  lw          $a0, -0x5AF4($a0)
    ctx->pc = 0x703024u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x703028: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x703028u;
    {
        const bool branch_taken_0x703028 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x70302Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x703028u;
        // 0x70302c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x703028) {
            ctx->pc = 0x70303Cu;
            goto label_70303c;
        }
    }
    ctx->pc = 0x703030u;
    // 0x703030: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x703030u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x703034: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x703034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x703038: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x703038u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_70303c:
    // 0x70303c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x70303Cu;
    {
        const bool branch_taken_0x70303c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x70303c) {
            ctx->pc = 0x70304Cu;
            goto label_70304c;
        }
    }
    ctx->pc = 0x703044u;
    // 0x703044: 0xc1d1cda  jal         func_747368
    ctx->pc = 0x703044u;
    SET_GPR_U32(ctx, 31, 0x70304Cu);
    ctx->pc = 0x747368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x747368u, 0x703044u, 0x70304Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70304Cu;
label_70304c:
    // 0x70304c: 0xc16d7e6  jal         func_5B5F98
    ctx->pc = 0x70304Cu;
    SET_GPR_U32(ctx, 31, 0x703054u);
    ctx->pc = 0x5B5F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B5F98u, 0x70304Cu, 0x703054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703054u;
label_703054:
    // 0x703054: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x703054u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x703058: 0x90422b08  lbu         $v0, 0x2B08($v0)
    ctx->pc = 0x703058u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x912B08u));
label_70305c:
    // 0x70305c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x70305cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x703060: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x703060u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x703064: 0x3e00008  jr          $ra
    ctx->pc = 0x703064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x703068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x703064u;
        // 0x703068: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x703064u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70306Cu;
    // 0x70306c: 0x0  nop
    ctx->pc = 0x70306cu;
    // NOP
}
