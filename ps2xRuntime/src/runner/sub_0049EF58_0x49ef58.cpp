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

// Function: sub_0049EF58
// Address: 0x49ef58 - 0x49f310
void sub_0049EF58_0x49ef58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0049EF58_0x49ef58");
#endif

    switch (ctx->pc) {
        case 0x49ef68u: goto label_49ef68;
        case 0x49ef70u: goto label_49ef70;
        case 0x49ef78u: goto label_49ef78;
        case 0x49ef80u: goto label_49ef80;
        case 0x49ef88u: goto label_49ef88;
        case 0x49ef90u: goto label_49ef90;
        case 0x49ef98u: goto label_49ef98;
        case 0x49efa0u: goto label_49efa0;
        case 0x49efa8u: goto label_49efa8;
        case 0x49efb0u: goto label_49efb0;
        case 0x49efb8u: goto label_49efb8;
        case 0x49efc0u: goto label_49efc0;
        case 0x49efc8u: goto label_49efc8;
        case 0x49efd0u: goto label_49efd0;
        case 0x49efd8u: goto label_49efd8;
        case 0x49efe0u: goto label_49efe0;
        case 0x49efe8u: goto label_49efe8;
        case 0x49eff0u: goto label_49eff0;
        case 0x49eff8u: goto label_49eff8;
        case 0x49f000u: goto label_49f000;
        case 0x49f008u: goto label_49f008;
        case 0x49f010u: goto label_49f010;
        case 0x49f018u: goto label_49f018;
        case 0x49f020u: goto label_49f020;
        case 0x49f028u: goto label_49f028;
        case 0x49f030u: goto label_49f030;
        case 0x49f038u: goto label_49f038;
        case 0x49f040u: goto label_49f040;
        case 0x49f048u: goto label_49f048;
        case 0x49f050u: goto label_49f050;
        case 0x49f058u: goto label_49f058;
        case 0x49f060u: goto label_49f060;
        case 0x49f068u: goto label_49f068;
        case 0x49f070u: goto label_49f070;
        case 0x49f078u: goto label_49f078;
        case 0x49f080u: goto label_49f080;
        case 0x49f088u: goto label_49f088;
        case 0x49f090u: goto label_49f090;
        case 0x49f098u: goto label_49f098;
        case 0x49f0a0u: goto label_49f0a0;
        case 0x49f0a8u: goto label_49f0a8;
        case 0x49f0b0u: goto label_49f0b0;
        case 0x49f0b8u: goto label_49f0b8;
        case 0x49f0c0u: goto label_49f0c0;
        case 0x49f0c8u: goto label_49f0c8;
        case 0x49f0d0u: goto label_49f0d0;
        case 0x49f0d8u: goto label_49f0d8;
        case 0x49f0e0u: goto label_49f0e0;
        case 0x49f0e8u: goto label_49f0e8;
        case 0x49f0f0u: goto label_49f0f0;
        case 0x49f0f8u: goto label_49f0f8;
        case 0x49f100u: goto label_49f100;
        case 0x49f108u: goto label_49f108;
        case 0x49f110u: goto label_49f110;
        case 0x49f118u: goto label_49f118;
        case 0x49f120u: goto label_49f120;
        case 0x49f128u: goto label_49f128;
        case 0x49f130u: goto label_49f130;
        case 0x49f138u: goto label_49f138;
        case 0x49f140u: goto label_49f140;
        case 0x49f148u: goto label_49f148;
        case 0x49f150u: goto label_49f150;
        case 0x49f158u: goto label_49f158;
        case 0x49f160u: goto label_49f160;
        case 0x49f168u: goto label_49f168;
        case 0x49f170u: goto label_49f170;
        case 0x49f178u: goto label_49f178;
        case 0x49f180u: goto label_49f180;
        case 0x49f188u: goto label_49f188;
        case 0x49f190u: goto label_49f190;
        case 0x49f198u: goto label_49f198;
        case 0x49f1a0u: goto label_49f1a0;
        case 0x49f1a8u: goto label_49f1a8;
        case 0x49f1b0u: goto label_49f1b0;
        case 0x49f1b8u: goto label_49f1b8;
        case 0x49f1c0u: goto label_49f1c0;
        case 0x49f1c8u: goto label_49f1c8;
        case 0x49f1d0u: goto label_49f1d0;
        case 0x49f1d8u: goto label_49f1d8;
        case 0x49f1e0u: goto label_49f1e0;
        case 0x49f1e8u: goto label_49f1e8;
        case 0x49f1f0u: goto label_49f1f0;
        case 0x49f1f8u: goto label_49f1f8;
        case 0x49f200u: goto label_49f200;
        case 0x49f208u: goto label_49f208;
        case 0x49f210u: goto label_49f210;
        case 0x49f218u: goto label_49f218;
        case 0x49f220u: goto label_49f220;
        case 0x49f228u: goto label_49f228;
        case 0x49f230u: goto label_49f230;
        case 0x49f238u: goto label_49f238;
        case 0x49f240u: goto label_49f240;
        case 0x49f248u: goto label_49f248;
        case 0x49f250u: goto label_49f250;
        case 0x49f258u: goto label_49f258;
        case 0x49f260u: goto label_49f260;
        case 0x49f268u: goto label_49f268;
        case 0x49f270u: goto label_49f270;
        case 0x49f278u: goto label_49f278;
        case 0x49f280u: goto label_49f280;
        case 0x49f288u: goto label_49f288;
        case 0x49f290u: goto label_49f290;
        case 0x49f298u: goto label_49f298;
        case 0x49f2a0u: goto label_49f2a0;
        case 0x49f2a8u: goto label_49f2a8;
        case 0x49f2b0u: goto label_49f2b0;
        case 0x49f2b8u: goto label_49f2b8;
        case 0x49f2c0u: goto label_49f2c0;
        case 0x49f2c8u: goto label_49f2c8;
        case 0x49f2d0u: goto label_49f2d0;
        case 0x49f2d8u: goto label_49f2d8;
        case 0x49f2e0u: goto label_49f2e0;
        case 0x49f2e8u: goto label_49f2e8;
        case 0x49f2f0u: goto label_49f2f0;
        case 0x49f2f8u: goto label_49f2f8;
        case 0x49f300u: goto label_49f300;
        default: break;
    }

    ctx->pc = 0x49ef58u;

    // 0x49ef58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x49ef58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x49ef5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x49ef5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x49ef60: 0xc127ab0  jal         func_49EAC0
    ctx->pc = 0x49EF60u;
    SET_GPR_U32(ctx, 31, 0x49EF68u);
    ctx->pc = 0x49EAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EAC0u, 0x49EF60u, 0x49EF68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49EF68u;
label_49ef68:
    // 0x49ef68: 0xc127aba  jal         func_49EAE8
    ctx->pc = 0x49EF68u;
    SET_GPR_U32(ctx, 31, 0x49EF70u);
    ctx->pc = 0x49EAE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EAE8u, 0x49EF68u, 0x49EF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49EF70u;
label_49ef70:
    // 0x49ef70: 0xc127abc  jal         func_49EAF0
    ctx->pc = 0x49EF70u;
    SET_GPR_U32(ctx, 31, 0x49EF78u);
    ctx->pc = 0x49EAF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EAF0u, 0x49EF70u, 0x49EF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49EF78u;
label_49ef78:
    // 0x49ef78: 0xc127abe  jal         func_49EAF8
    ctx->pc = 0x49EF78u;
    SET_GPR_U32(ctx, 31, 0x49EF80u);
    ctx->pc = 0x49EAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EAF8u, 0x49EF78u, 0x49EF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49EF80u;
label_49ef80:
    // 0x49ef80: 0xc127ac0  jal         func_49EB00
    ctx->pc = 0x49EF80u;
    SET_GPR_U32(ctx, 31, 0x49EF88u);
    ctx->pc = 0x49EB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EB00u, 0x49EF80u, 0x49EF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49EF88u;
label_49ef88:
    // 0x49ef88: 0xc127ac2  jal         func_49EB08
    ctx->pc = 0x49EF88u;
    SET_GPR_U32(ctx, 31, 0x49EF90u);
    ctx->pc = 0x49EB08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EB08u, 0x49EF88u, 0x49EF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49EF90u;
label_49ef90:
    // 0x49ef90: 0xc127ac4  jal         func_49EB10
    ctx->pc = 0x49EF90u;
    SET_GPR_U32(ctx, 31, 0x49EF98u);
    ctx->pc = 0x49EF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49EF90u;
    // 0x49ef94: 0x2404010d  addiu       $a0, $zero, 0x10D (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 269));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EB10u, 0x49EF90u, 0x49EF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49EF98u;
label_49ef98:
    // 0x49ef98: 0xc127ac4  jal         func_49EB10
    ctx->pc = 0x49EF98u;
    SET_GPR_U32(ctx, 31, 0x49EFA0u);
    ctx->pc = 0x49EF9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49EF98u;
    // 0x49ef9c: 0x2404005f  addiu       $a0, $zero, 0x5F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EB10u, 0x49EF98u, 0x49EFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49EFA0u;
label_49efa0:
    // 0x49efa0: 0xc127ac4  jal         func_49EB10
    ctx->pc = 0x49EFA0u;
    SET_GPR_U32(ctx, 31, 0x49EFA8u);
    ctx->pc = 0x49EFA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49EFA0u;
    // 0x49efa4: 0x2404005e  addiu       $a0, $zero, 0x5E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EB10u, 0x49EFA0u, 0x49EFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49EFA8u;
label_49efa8:
    // 0x49efa8: 0xc127ac4  jal         func_49EB10
    ctx->pc = 0x49EFA8u;
    SET_GPR_U32(ctx, 31, 0x49EFB0u);
    ctx->pc = 0x49EFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49EFA8u;
    // 0x49efac: 0x2404010b  addiu       $a0, $zero, 0x10B (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 267));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EB10u, 0x49EFA8u, 0x49EFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49EFB0u;
label_49efb0:
    // 0x49efb0: 0xc127ac4  jal         func_49EB10
    ctx->pc = 0x49EFB0u;
    SET_GPR_U32(ctx, 31, 0x49EFB8u);
    ctx->pc = 0x49EFB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49EFB0u;
    // 0x49efb4: 0x2404005d  addiu       $a0, $zero, 0x5D (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 93));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EB10u, 0x49EFB0u, 0x49EFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49EFB8u;
label_49efb8:
    // 0x49efb8: 0xc127ac4  jal         func_49EB10
    ctx->pc = 0x49EFB8u;
    SET_GPR_U32(ctx, 31, 0x49EFC0u);
    ctx->pc = 0x49EFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49EFB8u;
    // 0x49efbc: 0x2404010c  addiu       $a0, $zero, 0x10C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EB10u, 0x49EFB8u, 0x49EFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49EFC0u;
label_49efc0:
    // 0x49efc0: 0xc127ac4  jal         func_49EB10
    ctx->pc = 0x49EFC0u;
    SET_GPR_U32(ctx, 31, 0x49EFC8u);
    ctx->pc = 0x49EFC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49EFC0u;
    // 0x49efc4: 0x24040060  addiu       $a0, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EB10u, 0x49EFC0u, 0x49EFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49EFC8u;
label_49efc8:
    // 0x49efc8: 0xc127ac4  jal         func_49EB10
    ctx->pc = 0x49EFC8u;
    SET_GPR_U32(ctx, 31, 0x49EFD0u);
    ctx->pc = 0x49EFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49EFC8u;
    // 0x49efcc: 0x2404010e  addiu       $a0, $zero, 0x10E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 270));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EB10u, 0x49EFC8u, 0x49EFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49EFD0u;
label_49efd0:
    // 0x49efd0: 0xc127ac4  jal         func_49EB10
    ctx->pc = 0x49EFD0u;
    SET_GPR_U32(ctx, 31, 0x49EFD8u);
    ctx->pc = 0x49EFD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49EFD0u;
    // 0x49efd4: 0x240400b2  addiu       $a0, $zero, 0xB2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 178));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EB10u, 0x49EFD0u, 0x49EFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49EFD8u;
label_49efd8:
    // 0x49efd8: 0xc127ac4  jal         func_49EB10
    ctx->pc = 0x49EFD8u;
    SET_GPR_U32(ctx, 31, 0x49EFE0u);
    ctx->pc = 0x49EFDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49EFD8u;
    // 0x49efdc: 0x2404011f  addiu       $a0, $zero, 0x11F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 287));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EB10u, 0x49EFD8u, 0x49EFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49EFE0u;
label_49efe0:
    // 0x49efe0: 0xc127ac4  jal         func_49EB10
    ctx->pc = 0x49EFE0u;
    SET_GPR_U32(ctx, 31, 0x49EFE8u);
    ctx->pc = 0x49EFE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49EFE0u;
    // 0x49efe4: 0x24040119  addiu       $a0, $zero, 0x119 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 281));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EB10u, 0x49EFE0u, 0x49EFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49EFE8u;
label_49efe8:
    // 0x49efe8: 0xc127ac4  jal         func_49EB10
    ctx->pc = 0x49EFE8u;
    SET_GPR_U32(ctx, 31, 0x49EFF0u);
    ctx->pc = 0x49EFECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49EFE8u;
    // 0x49efec: 0x240400b5  addiu       $a0, $zero, 0xB5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 181));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EB10u, 0x49EFE8u, 0x49EFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49EFF0u;
label_49eff0:
    // 0x49eff0: 0xc127ac4  jal         func_49EB10
    ctx->pc = 0x49EFF0u;
    SET_GPR_U32(ctx, 31, 0x49EFF8u);
    ctx->pc = 0x49EFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49EFF0u;
    // 0x49eff4: 0x24040120  addiu       $a0, $zero, 0x120 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EB10u, 0x49EFF0u, 0x49EFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49EFF8u;
label_49eff8:
    // 0x49eff8: 0xc127ac4  jal         func_49EB10
    ctx->pc = 0x49EFF8u;
    SET_GPR_U32(ctx, 31, 0x49F000u);
    ctx->pc = 0x49EFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49EFF8u;
    // 0x49effc: 0x24040109  addiu       $a0, $zero, 0x109 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 265));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EB10u, 0x49EFF8u, 0x49F000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F000u;
label_49f000:
    // 0x49f000: 0xc127ac4  jal         func_49EB10
    ctx->pc = 0x49F000u;
    SET_GPR_U32(ctx, 31, 0x49F008u);
    ctx->pc = 0x49F004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F000u;
    // 0x49f004: 0x24040117  addiu       $a0, $zero, 0x117 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 279));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EB10u, 0x49F000u, 0x49F008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F008u;
label_49f008:
    // 0x49f008: 0xc127ac4  jal         func_49EB10
    ctx->pc = 0x49F008u;
    SET_GPR_U32(ctx, 31, 0x49F010u);
    ctx->pc = 0x49F00Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F008u;
    // 0x49f00c: 0x2404011c  addiu       $a0, $zero, 0x11C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EB10u, 0x49F008u, 0x49F010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F010u;
label_49f010:
    // 0x49f010: 0xc127ac4  jal         func_49EB10
    ctx->pc = 0x49F010u;
    SET_GPR_U32(ctx, 31, 0x49F018u);
    ctx->pc = 0x49F014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F010u;
    // 0x49f014: 0x2404011d  addiu       $a0, $zero, 0x11D (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 285));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EB10u, 0x49F010u, 0x49F018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F018u;
label_49f018:
    // 0x49f018: 0xc127afa  jal         func_49EBE8
    ctx->pc = 0x49F018u;
    SET_GPR_U32(ctx, 31, 0x49F020u);
    ctx->pc = 0x49EBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EBE8u, 0x49F018u, 0x49F020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F020u;
label_49f020:
    // 0x49f020: 0xc127b26  jal         func_49EC98
    ctx->pc = 0x49F020u;
    SET_GPR_U32(ctx, 31, 0x49F028u);
    ctx->pc = 0x49F024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F020u;
    // 0x49f024: 0x240400d6  addiu       $a0, $zero, 0xD6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 214));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EC98u, 0x49F020u, 0x49F028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F028u;
label_49f028:
    // 0x49f028: 0xc127b26  jal         func_49EC98
    ctx->pc = 0x49F028u;
    SET_GPR_U32(ctx, 31, 0x49F030u);
    ctx->pc = 0x49F02Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F028u;
    // 0x49f02c: 0x240400cd  addiu       $a0, $zero, 0xCD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 205));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EC98u, 0x49F028u, 0x49F030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F030u;
label_49f030:
    // 0x49f030: 0xc127b26  jal         func_49EC98
    ctx->pc = 0x49F030u;
    SET_GPR_U32(ctx, 31, 0x49F038u);
    ctx->pc = 0x49F034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F030u;
    // 0x49f034: 0x240400ca  addiu       $a0, $zero, 0xCA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 202));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EC98u, 0x49F030u, 0x49F038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F038u;
label_49f038:
    // 0x49f038: 0xc127b26  jal         func_49EC98
    ctx->pc = 0x49F038u;
    SET_GPR_U32(ctx, 31, 0x49F040u);
    ctx->pc = 0x49F03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F038u;
    // 0x49f03c: 0x240400be  addiu       $a0, $zero, 0xBE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 190));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EC98u, 0x49F038u, 0x49F040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F040u;
label_49f040:
    // 0x49f040: 0xc127b26  jal         func_49EC98
    ctx->pc = 0x49F040u;
    SET_GPR_U32(ctx, 31, 0x49F048u);
    ctx->pc = 0x49F044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F040u;
    // 0x49f044: 0x2404006c  addiu       $a0, $zero, 0x6C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EC98u, 0x49F040u, 0x49F048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F048u;
label_49f048:
    // 0x49f048: 0xc127b26  jal         func_49EC98
    ctx->pc = 0x49F048u;
    SET_GPR_U32(ctx, 31, 0x49F050u);
    ctx->pc = 0x49F04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F048u;
    // 0x49f04c: 0x240400c9  addiu       $a0, $zero, 0xC9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 201));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EC98u, 0x49F048u, 0x49F050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F050u;
label_49f050:
    // 0x49f050: 0xc127b26  jal         func_49EC98
    ctx->pc = 0x49F050u;
    SET_GPR_U32(ctx, 31, 0x49F058u);
    ctx->pc = 0x49F054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F050u;
    // 0x49f054: 0x240400d8  addiu       $a0, $zero, 0xD8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EC98u, 0x49F050u, 0x49F058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F058u;
label_49f058:
    // 0x49f058: 0xc127b26  jal         func_49EC98
    ctx->pc = 0x49F058u;
    SET_GPR_U32(ctx, 31, 0x49F060u);
    ctx->pc = 0x49F05Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F058u;
    // 0x49f05c: 0x240400d3  addiu       $a0, $zero, 0xD3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 211));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EC98u, 0x49F058u, 0x49F060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F060u;
label_49f060:
    // 0x49f060: 0xc127b26  jal         func_49EC98
    ctx->pc = 0x49F060u;
    SET_GPR_U32(ctx, 31, 0x49F068u);
    ctx->pc = 0x49F064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F060u;
    // 0x49f064: 0x240400c6  addiu       $a0, $zero, 0xC6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 198));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EC98u, 0x49F060u, 0x49F068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F068u;
label_49f068:
    // 0x49f068: 0xc127b26  jal         func_49EC98
    ctx->pc = 0x49F068u;
    SET_GPR_U32(ctx, 31, 0x49F070u);
    ctx->pc = 0x49F06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F068u;
    // 0x49f06c: 0x240400d4  addiu       $a0, $zero, 0xD4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EC98u, 0x49F068u, 0x49F070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F070u;
label_49f070:
    // 0x49f070: 0xc127b26  jal         func_49EC98
    ctx->pc = 0x49F070u;
    SET_GPR_U32(ctx, 31, 0x49F078u);
    ctx->pc = 0x49F074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F070u;
    // 0x49f074: 0x240400c8  addiu       $a0, $zero, 0xC8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EC98u, 0x49F070u, 0x49F078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F078u;
label_49f078:
    // 0x49f078: 0xc127b26  jal         func_49EC98
    ctx->pc = 0x49F078u;
    SET_GPR_U32(ctx, 31, 0x49F080u);
    ctx->pc = 0x49F07Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F078u;
    // 0x49f07c: 0x240400c7  addiu       $a0, $zero, 0xC7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 199));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EC98u, 0x49F078u, 0x49F080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F080u;
label_49f080:
    // 0x49f080: 0xc127b26  jal         func_49EC98
    ctx->pc = 0x49F080u;
    SET_GPR_U32(ctx, 31, 0x49F088u);
    ctx->pc = 0x49F084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F080u;
    // 0x49f084: 0x24040031  addiu       $a0, $zero, 0x31 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EC98u, 0x49F080u, 0x49F088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F088u;
label_49f088:
    // 0x49f088: 0xc127b26  jal         func_49EC98
    ctx->pc = 0x49F088u;
    SET_GPR_U32(ctx, 31, 0x49F090u);
    ctx->pc = 0x49F08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F088u;
    // 0x49f08c: 0x240400c5  addiu       $a0, $zero, 0xC5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 197));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EC98u, 0x49F088u, 0x49F090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F090u;
label_49f090:
    // 0x49f090: 0xc127b26  jal         func_49EC98
    ctx->pc = 0x49F090u;
    SET_GPR_U32(ctx, 31, 0x49F098u);
    ctx->pc = 0x49F094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F090u;
    // 0x49f094: 0x2404006b  addiu       $a0, $zero, 0x6B (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 107));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EC98u, 0x49F090u, 0x49F098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F098u;
label_49f098:
    // 0x49f098: 0xc127b26  jal         func_49EC98
    ctx->pc = 0x49F098u;
    SET_GPR_U32(ctx, 31, 0x49F0A0u);
    ctx->pc = 0x49F09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F098u;
    // 0x49f09c: 0x240400c0  addiu       $a0, $zero, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EC98u, 0x49F098u, 0x49F0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F0A0u;
label_49f0a0:
    // 0x49f0a0: 0xc127b26  jal         func_49EC98
    ctx->pc = 0x49F0A0u;
    SET_GPR_U32(ctx, 31, 0x49F0A8u);
    ctx->pc = 0x49F0A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F0A0u;
    // 0x49f0a4: 0x24040032  addiu       $a0, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EC98u, 0x49F0A0u, 0x49F0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F0A8u;
label_49f0a8:
    // 0x49f0a8: 0xc127b26  jal         func_49EC98
    ctx->pc = 0x49F0A8u;
    SET_GPR_U32(ctx, 31, 0x49F0B0u);
    ctx->pc = 0x49F0ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F0A8u;
    // 0x49f0ac: 0x240400c1  addiu       $a0, $zero, 0xC1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 193));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EC98u, 0x49F0A8u, 0x49F0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F0B0u;
label_49f0b0:
    // 0x49f0b0: 0xc127b26  jal         func_49EC98
    ctx->pc = 0x49F0B0u;
    SET_GPR_U32(ctx, 31, 0x49F0B8u);
    ctx->pc = 0x49F0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F0B0u;
    // 0x49f0b4: 0x240400cc  addiu       $a0, $zero, 0xCC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 204));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EC98u, 0x49F0B0u, 0x49F0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F0B8u;
label_49f0b8:
    // 0x49f0b8: 0xc127b26  jal         func_49EC98
    ctx->pc = 0x49F0B8u;
    SET_GPR_U32(ctx, 31, 0x49F0C0u);
    ctx->pc = 0x49F0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F0B8u;
    // 0x49f0bc: 0x24040042  addiu       $a0, $zero, 0x42 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EC98u, 0x49F0B8u, 0x49F0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F0C0u;
label_49f0c0:
    // 0x49f0c0: 0xc127b26  jal         func_49EC98
    ctx->pc = 0x49F0C0u;
    SET_GPR_U32(ctx, 31, 0x49F0C8u);
    ctx->pc = 0x49F0C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F0C0u;
    // 0x49f0c4: 0x240400ce  addiu       $a0, $zero, 0xCE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 206));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EC98u, 0x49F0C0u, 0x49F0C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F0C8u;
label_49f0c8:
    // 0x49f0c8: 0xc127b26  jal         func_49EC98
    ctx->pc = 0x49F0C8u;
    SET_GPR_U32(ctx, 31, 0x49F0D0u);
    ctx->pc = 0x49F0CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F0C8u;
    // 0x49f0cc: 0x240400c2  addiu       $a0, $zero, 0xC2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 194));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EC98u, 0x49F0C8u, 0x49F0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F0D0u;
label_49f0d0:
    // 0x49f0d0: 0xc127b26  jal         func_49EC98
    ctx->pc = 0x49F0D0u;
    SET_GPR_U32(ctx, 31, 0x49F0D8u);
    ctx->pc = 0x49F0D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F0D0u;
    // 0x49f0d4: 0x240400bf  addiu       $a0, $zero, 0xBF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 191));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EC98u, 0x49F0D0u, 0x49F0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F0D8u;
label_49f0d8:
    // 0x49f0d8: 0xc127b26  jal         func_49EC98
    ctx->pc = 0x49F0D8u;
    SET_GPR_U32(ctx, 31, 0x49F0E0u);
    ctx->pc = 0x49F0DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F0D8u;
    // 0x49f0dc: 0x2404003b  addiu       $a0, $zero, 0x3B (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EC98u, 0x49F0D8u, 0x49F0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F0E0u;
label_49f0e0:
    // 0x49f0e0: 0xc127b26  jal         func_49EC98
    ctx->pc = 0x49F0E0u;
    SET_GPR_U32(ctx, 31, 0x49F0E8u);
    ctx->pc = 0x49F0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F0E0u;
    // 0x49f0e4: 0x240400d2  addiu       $a0, $zero, 0xD2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 210));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EC98u, 0x49F0E0u, 0x49F0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F0E8u;
label_49f0e8:
    // 0x49f0e8: 0xc127b26  jal         func_49EC98
    ctx->pc = 0x49F0E8u;
    SET_GPR_U32(ctx, 31, 0x49F0F0u);
    ctx->pc = 0x49F0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F0E8u;
    // 0x49f0ec: 0x240400d5  addiu       $a0, $zero, 0xD5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 213));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EC98u, 0x49F0E8u, 0x49F0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F0F0u;
label_49f0f0:
    // 0x49f0f0: 0xc127b26  jal         func_49EC98
    ctx->pc = 0x49F0F0u;
    SET_GPR_U32(ctx, 31, 0x49F0F8u);
    ctx->pc = 0x49F0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F0F0u;
    // 0x49f0f4: 0x240400c3  addiu       $a0, $zero, 0xC3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 195));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EC98u, 0x49F0F0u, 0x49F0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F0F8u;
label_49f0f8:
    // 0x49f0f8: 0xc127b26  jal         func_49EC98
    ctx->pc = 0x49F0F8u;
    SET_GPR_U32(ctx, 31, 0x49F100u);
    ctx->pc = 0x49F0FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F0F8u;
    // 0x49f0fc: 0x240400cb  addiu       $a0, $zero, 0xCB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 203));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EC98u, 0x49F0F8u, 0x49F100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F100u;
label_49f100:
    // 0x49f100: 0xc127b26  jal         func_49EC98
    ctx->pc = 0x49F100u;
    SET_GPR_U32(ctx, 31, 0x49F108u);
    ctx->pc = 0x49F104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F100u;
    // 0x49f104: 0x240400d7  addiu       $a0, $zero, 0xD7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 215));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EC98u, 0x49F100u, 0x49F108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F108u;
label_49f108:
    // 0x49f108: 0xc127b26  jal         func_49EC98
    ctx->pc = 0x49F108u;
    SET_GPR_U32(ctx, 31, 0x49F110u);
    ctx->pc = 0x49F10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F108u;
    // 0x49f10c: 0x2404006a  addiu       $a0, $zero, 0x6A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EC98u, 0x49F108u, 0x49F110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F110u;
label_49f110:
    // 0x49f110: 0xc127b26  jal         func_49EC98
    ctx->pc = 0x49F110u;
    SET_GPR_U32(ctx, 31, 0x49F118u);
    ctx->pc = 0x49F114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F110u;
    // 0x49f114: 0x24040039  addiu       $a0, $zero, 0x39 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EC98u, 0x49F110u, 0x49F118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F118u;
label_49f118:
    // 0x49f118: 0xc127b26  jal         func_49EC98
    ctx->pc = 0x49F118u;
    SET_GPR_U32(ctx, 31, 0x49F120u);
    ctx->pc = 0x49F11Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F118u;
    // 0x49f11c: 0x24040033  addiu       $a0, $zero, 0x33 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EC98u, 0x49F118u, 0x49F120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F120u;
label_49f120:
    // 0x49f120: 0xc127b26  jal         func_49EC98
    ctx->pc = 0x49F120u;
    SET_GPR_U32(ctx, 31, 0x49F128u);
    ctx->pc = 0x49F124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F120u;
    // 0x49f124: 0x240400d9  addiu       $a0, $zero, 0xD9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 217));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EC98u, 0x49F120u, 0x49F128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F128u;
label_49f128:
    // 0x49f128: 0xc127b26  jal         func_49EC98
    ctx->pc = 0x49F128u;
    SET_GPR_U32(ctx, 31, 0x49F130u);
    ctx->pc = 0x49F12Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F128u;
    // 0x49f12c: 0x240400c4  addiu       $a0, $zero, 0xC4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 196));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EC98u, 0x49F128u, 0x49F130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F130u;
label_49f130:
    // 0x49f130: 0xc127b26  jal         func_49EC98
    ctx->pc = 0x49F130u;
    SET_GPR_U32(ctx, 31, 0x49F138u);
    ctx->pc = 0x49F134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F130u;
    // 0x49f134: 0x2404003a  addiu       $a0, $zero, 0x3A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EC98u, 0x49F130u, 0x49F138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F138u;
label_49f138:
    // 0x49f138: 0xc127b26  jal         func_49EC98
    ctx->pc = 0x49F138u;
    SET_GPR_U32(ctx, 31, 0x49F140u);
    ctx->pc = 0x49F13Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F138u;
    // 0x49f13c: 0x24040035  addiu       $a0, $zero, 0x35 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EC98u, 0x49F138u, 0x49F140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F140u;
label_49f140:
    // 0x49f140: 0xc127b52  jal         func_49ED48
    ctx->pc = 0x49F140u;
    SET_GPR_U32(ctx, 31, 0x49F148u);
    ctx->pc = 0x49F144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F140u;
    // 0x49f144: 0x240400ad  addiu       $a0, $zero, 0xAD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 173));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49ED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49ED48u, 0x49F140u, 0x49F148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F148u;
label_49f148:
    // 0x49f148: 0xc127b52  jal         func_49ED48
    ctx->pc = 0x49F148u;
    SET_GPR_U32(ctx, 31, 0x49F150u);
    ctx->pc = 0x49F14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F148u;
    // 0x49f14c: 0x24040096  addiu       $a0, $zero, 0x96 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49ED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49ED48u, 0x49F148u, 0x49F150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F150u;
label_49f150:
    // 0x49f150: 0xc127b52  jal         func_49ED48
    ctx->pc = 0x49F150u;
    SET_GPR_U32(ctx, 31, 0x49F158u);
    ctx->pc = 0x49F154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F150u;
    // 0x49f154: 0x24040112  addiu       $a0, $zero, 0x112 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 274));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49ED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49ED48u, 0x49F150u, 0x49F158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F158u;
label_49f158:
    // 0x49f158: 0xc127b52  jal         func_49ED48
    ctx->pc = 0x49F158u;
    SET_GPR_U32(ctx, 31, 0x49F160u);
    ctx->pc = 0x49F15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F158u;
    // 0x49f15c: 0x24040111  addiu       $a0, $zero, 0x111 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 273));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49ED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49ED48u, 0x49F158u, 0x49F160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F160u;
label_49f160:
    // 0x49f160: 0xc127b52  jal         func_49ED48
    ctx->pc = 0x49F160u;
    SET_GPR_U32(ctx, 31, 0x49F168u);
    ctx->pc = 0x49F164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F160u;
    // 0x49f164: 0x240400a9  addiu       $a0, $zero, 0xA9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 169));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49ED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49ED48u, 0x49F160u, 0x49F168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F168u;
label_49f168:
    // 0x49f168: 0xc127b52  jal         func_49ED48
    ctx->pc = 0x49F168u;
    SET_GPR_U32(ctx, 31, 0x49F170u);
    ctx->pc = 0x49F16Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F168u;
    // 0x49f16c: 0x240400aa  addiu       $a0, $zero, 0xAA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 170));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49ED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49ED48u, 0x49F168u, 0x49F170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F170u;
label_49f170:
    // 0x49f170: 0xc127b52  jal         func_49ED48
    ctx->pc = 0x49F170u;
    SET_GPR_U32(ctx, 31, 0x49F178u);
    ctx->pc = 0x49F174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F170u;
    // 0x49f174: 0x24040095  addiu       $a0, $zero, 0x95 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 149));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49ED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49ED48u, 0x49F170u, 0x49F178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F178u;
label_49f178:
    // 0x49f178: 0xc127b52  jal         func_49ED48
    ctx->pc = 0x49F178u;
    SET_GPR_U32(ctx, 31, 0x49F180u);
    ctx->pc = 0x49F17Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F178u;
    // 0x49f17c: 0x24040094  addiu       $a0, $zero, 0x94 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 148));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49ED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49ED48u, 0x49F178u, 0x49F180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F180u;
label_49f180:
    // 0x49f180: 0xc127b52  jal         func_49ED48
    ctx->pc = 0x49F180u;
    SET_GPR_U32(ctx, 31, 0x49F188u);
    ctx->pc = 0x49F184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F180u;
    // 0x49f184: 0x240400a8  addiu       $a0, $zero, 0xA8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49ED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49ED48u, 0x49F180u, 0x49F188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F188u;
label_49f188:
    // 0x49f188: 0xc127b52  jal         func_49ED48
    ctx->pc = 0x49F188u;
    SET_GPR_U32(ctx, 31, 0x49F190u);
    ctx->pc = 0x49F18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F188u;
    // 0x49f18c: 0x24040097  addiu       $a0, $zero, 0x97 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 151));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49ED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49ED48u, 0x49F188u, 0x49F190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F190u;
label_49f190:
    // 0x49f190: 0xc127b52  jal         func_49ED48
    ctx->pc = 0x49F190u;
    SET_GPR_U32(ctx, 31, 0x49F198u);
    ctx->pc = 0x49F194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F190u;
    // 0x49f194: 0x24040093  addiu       $a0, $zero, 0x93 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 147));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49ED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49ED48u, 0x49F190u, 0x49F198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F198u;
label_49f198:
    // 0x49f198: 0xc127b52  jal         func_49ED48
    ctx->pc = 0x49F198u;
    SET_GPR_U32(ctx, 31, 0x49F1A0u);
    ctx->pc = 0x49F19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F198u;
    // 0x49f19c: 0x24040092  addiu       $a0, $zero, 0x92 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 146));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49ED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49ED48u, 0x49F198u, 0x49F1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F1A0u;
label_49f1a0:
    // 0x49f1a0: 0xc127baa  jal         func_49EEA8
    ctx->pc = 0x49F1A0u;
    SET_GPR_U32(ctx, 31, 0x49F1A8u);
    ctx->pc = 0x49F1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F1A0u;
    // 0x49f1a4: 0x240400a1  addiu       $a0, $zero, 0xA1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 161));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EEA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EEA8u, 0x49F1A0u, 0x49F1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F1A8u;
label_49f1a8:
    // 0x49f1a8: 0xc127baa  jal         func_49EEA8
    ctx->pc = 0x49F1A8u;
    SET_GPR_U32(ctx, 31, 0x49F1B0u);
    ctx->pc = 0x49F1ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F1A8u;
    // 0x49f1ac: 0x2404009e  addiu       $a0, $zero, 0x9E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 158));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EEA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EEA8u, 0x49F1A8u, 0x49F1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F1B0u;
label_49f1b0:
    // 0x49f1b0: 0xc127b7e  jal         func_49EDF8
    ctx->pc = 0x49F1B0u;
    SET_GPR_U32(ctx, 31, 0x49F1B8u);
    ctx->pc = 0x49F1B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F1B0u;
    // 0x49f1b4: 0x24040105  addiu       $a0, $zero, 0x105 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 261));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EDF8u, 0x49F1B0u, 0x49F1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F1B8u;
label_49f1b8:
    // 0x49f1b8: 0xc127b7e  jal         func_49EDF8
    ctx->pc = 0x49F1B8u;
    SET_GPR_U32(ctx, 31, 0x49F1C0u);
    ctx->pc = 0x49F1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F1B8u;
    // 0x49f1bc: 0x240400f3  addiu       $a0, $zero, 0xF3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 243));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EDF8u, 0x49F1B8u, 0x49F1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F1C0u;
label_49f1c0:
    // 0x49f1c0: 0xc127b7e  jal         func_49EDF8
    ctx->pc = 0x49F1C0u;
    SET_GPR_U32(ctx, 31, 0x49F1C8u);
    ctx->pc = 0x49F1C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F1C0u;
    // 0x49f1c4: 0x240400f0  addiu       $a0, $zero, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EDF8u, 0x49F1C0u, 0x49F1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F1C8u;
label_49f1c8:
    // 0x49f1c8: 0xc127b7e  jal         func_49EDF8
    ctx->pc = 0x49F1C8u;
    SET_GPR_U32(ctx, 31, 0x49F1D0u);
    ctx->pc = 0x49F1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F1C8u;
    // 0x49f1cc: 0x240400ee  addiu       $a0, $zero, 0xEE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 238));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EDF8u, 0x49F1C8u, 0x49F1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F1D0u;
label_49f1d0:
    // 0x49f1d0: 0xc127b7e  jal         func_49EDF8
    ctx->pc = 0x49F1D0u;
    SET_GPR_U32(ctx, 31, 0x49F1D8u);
    ctx->pc = 0x49F1D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F1D0u;
    // 0x49f1d4: 0x240400ed  addiu       $a0, $zero, 0xED (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 237));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EDF8u, 0x49F1D0u, 0x49F1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F1D8u;
label_49f1d8:
    // 0x49f1d8: 0xc127b7e  jal         func_49EDF8
    ctx->pc = 0x49F1D8u;
    SET_GPR_U32(ctx, 31, 0x49F1E0u);
    ctx->pc = 0x49F1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F1D8u;
    // 0x49f1dc: 0x24040107  addiu       $a0, $zero, 0x107 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 263));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EDF8u, 0x49F1D8u, 0x49F1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F1E0u;
label_49f1e0:
    // 0x49f1e0: 0xc127b7e  jal         func_49EDF8
    ctx->pc = 0x49F1E0u;
    SET_GPR_U32(ctx, 31, 0x49F1E8u);
    ctx->pc = 0x49F1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F1E0u;
    // 0x49f1e4: 0x240400e9  addiu       $a0, $zero, 0xE9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 233));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EDF8u, 0x49F1E0u, 0x49F1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F1E8u;
label_49f1e8:
    // 0x49f1e8: 0xc127b7e  jal         func_49EDF8
    ctx->pc = 0x49F1E8u;
    SET_GPR_U32(ctx, 31, 0x49F1F0u);
    ctx->pc = 0x49F1ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F1E8u;
    // 0x49f1ec: 0x240400f8  addiu       $a0, $zero, 0xF8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EDF8u, 0x49F1E8u, 0x49F1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F1F0u;
label_49f1f0:
    // 0x49f1f0: 0xc127b7e  jal         func_49EDF8
    ctx->pc = 0x49F1F0u;
    SET_GPR_U32(ctx, 31, 0x49F1F8u);
    ctx->pc = 0x49F1F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F1F0u;
    // 0x49f1f4: 0x240400fe  addiu       $a0, $zero, 0xFE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EDF8u, 0x49F1F0u, 0x49F1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F1F8u;
label_49f1f8:
    // 0x49f1f8: 0xc127b7e  jal         func_49EDF8
    ctx->pc = 0x49F1F8u;
    SET_GPR_U32(ctx, 31, 0x49F200u);
    ctx->pc = 0x49F1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F1F8u;
    // 0x49f1fc: 0x240400f9  addiu       $a0, $zero, 0xF9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 249));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EDF8u, 0x49F1F8u, 0x49F200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F200u;
label_49f200:
    // 0x49f200: 0xc127b7e  jal         func_49EDF8
    ctx->pc = 0x49F200u;
    SET_GPR_U32(ctx, 31, 0x49F208u);
    ctx->pc = 0x49F204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F200u;
    // 0x49f204: 0x240400f5  addiu       $a0, $zero, 0xF5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 245));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EDF8u, 0x49F200u, 0x49F208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F208u;
label_49f208:
    // 0x49f208: 0xc127b7e  jal         func_49EDF8
    ctx->pc = 0x49F208u;
    SET_GPR_U32(ctx, 31, 0x49F210u);
    ctx->pc = 0x49F20Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F208u;
    // 0x49f20c: 0x240400f2  addiu       $a0, $zero, 0xF2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 242));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EDF8u, 0x49F208u, 0x49F210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F210u;
label_49f210:
    // 0x49f210: 0xc127b7e  jal         func_49EDF8
    ctx->pc = 0x49F210u;
    SET_GPR_U32(ctx, 31, 0x49F218u);
    ctx->pc = 0x49F214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F210u;
    // 0x49f214: 0x240400ea  addiu       $a0, $zero, 0xEA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 234));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EDF8u, 0x49F210u, 0x49F218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F218u;
label_49f218:
    // 0x49f218: 0xc127b7e  jal         func_49EDF8
    ctx->pc = 0x49F218u;
    SET_GPR_U32(ctx, 31, 0x49F220u);
    ctx->pc = 0x49F21Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F218u;
    // 0x49f21c: 0x240400e1  addiu       $a0, $zero, 0xE1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 225));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EDF8u, 0x49F218u, 0x49F220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F220u;
label_49f220:
    // 0x49f220: 0xc127b7e  jal         func_49EDF8
    ctx->pc = 0x49F220u;
    SET_GPR_U32(ctx, 31, 0x49F228u);
    ctx->pc = 0x49F224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F220u;
    // 0x49f224: 0x240400de  addiu       $a0, $zero, 0xDE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 222));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EDF8u, 0x49F220u, 0x49F228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F228u;
label_49f228:
    // 0x49f228: 0xc127b7e  jal         func_49EDF8
    ctx->pc = 0x49F228u;
    SET_GPR_U32(ctx, 31, 0x49F230u);
    ctx->pc = 0x49F22Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F228u;
    // 0x49f22c: 0x24040104  addiu       $a0, $zero, 0x104 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 260));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EDF8u, 0x49F228u, 0x49F230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F230u;
label_49f230:
    // 0x49f230: 0xc127b7e  jal         func_49EDF8
    ctx->pc = 0x49F230u;
    SET_GPR_U32(ctx, 31, 0x49F238u);
    ctx->pc = 0x49F234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F230u;
    // 0x49f234: 0x240400e8  addiu       $a0, $zero, 0xE8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EDF8u, 0x49F230u, 0x49F238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F238u;
label_49f238:
    // 0x49f238: 0xc127b7e  jal         func_49EDF8
    ctx->pc = 0x49F238u;
    SET_GPR_U32(ctx, 31, 0x49F240u);
    ctx->pc = 0x49F23Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F238u;
    // 0x49f23c: 0x24040101  addiu       $a0, $zero, 0x101 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 257));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EDF8u, 0x49F238u, 0x49F240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F240u;
label_49f240:
    // 0x49f240: 0xc127b7e  jal         func_49EDF8
    ctx->pc = 0x49F240u;
    SET_GPR_U32(ctx, 31, 0x49F248u);
    ctx->pc = 0x49F244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F240u;
    // 0x49f244: 0x240400f6  addiu       $a0, $zero, 0xF6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 246));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EDF8u, 0x49F240u, 0x49F248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F248u;
label_49f248:
    // 0x49f248: 0xc127b7e  jal         func_49EDF8
    ctx->pc = 0x49F248u;
    SET_GPR_U32(ctx, 31, 0x49F250u);
    ctx->pc = 0x49F24Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F248u;
    // 0x49f24c: 0x240400e4  addiu       $a0, $zero, 0xE4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 228));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EDF8u, 0x49F248u, 0x49F250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F250u;
label_49f250:
    // 0x49f250: 0xc127b7e  jal         func_49EDF8
    ctx->pc = 0x49F250u;
    SET_GPR_U32(ctx, 31, 0x49F258u);
    ctx->pc = 0x49F254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F250u;
    // 0x49f254: 0x240400fd  addiu       $a0, $zero, 0xFD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EDF8u, 0x49F250u, 0x49F258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F258u;
label_49f258:
    // 0x49f258: 0xc127b7e  jal         func_49EDF8
    ctx->pc = 0x49F258u;
    SET_GPR_U32(ctx, 31, 0x49F260u);
    ctx->pc = 0x49F25Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F258u;
    // 0x49f25c: 0x240400eb  addiu       $a0, $zero, 0xEB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 235));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EDF8u, 0x49F258u, 0x49F260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F260u;
label_49f260:
    // 0x49f260: 0xc127b7e  jal         func_49EDF8
    ctx->pc = 0x49F260u;
    SET_GPR_U32(ctx, 31, 0x49F268u);
    ctx->pc = 0x49F264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F260u;
    // 0x49f264: 0x24040106  addiu       $a0, $zero, 0x106 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 262));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EDF8u, 0x49F260u, 0x49F268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F268u;
label_49f268:
    // 0x49f268: 0xc127b7e  jal         func_49EDF8
    ctx->pc = 0x49F268u;
    SET_GPR_U32(ctx, 31, 0x49F270u);
    ctx->pc = 0x49F26Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F268u;
    // 0x49f26c: 0x240400ff  addiu       $a0, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EDF8u, 0x49F268u, 0x49F270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F270u;
label_49f270:
    // 0x49f270: 0xc127b7e  jal         func_49EDF8
    ctx->pc = 0x49F270u;
    SET_GPR_U32(ctx, 31, 0x49F278u);
    ctx->pc = 0x49F274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F270u;
    // 0x49f274: 0x240400fa  addiu       $a0, $zero, 0xFA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 250));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EDF8u, 0x49F270u, 0x49F278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F278u;
label_49f278:
    // 0x49f278: 0xc127b7e  jal         func_49EDF8
    ctx->pc = 0x49F278u;
    SET_GPR_U32(ctx, 31, 0x49F280u);
    ctx->pc = 0x49F27Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F278u;
    // 0x49f27c: 0x24040102  addiu       $a0, $zero, 0x102 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 258));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EDF8u, 0x49F278u, 0x49F280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F280u;
label_49f280:
    // 0x49f280: 0xc127b7e  jal         func_49EDF8
    ctx->pc = 0x49F280u;
    SET_GPR_U32(ctx, 31, 0x49F288u);
    ctx->pc = 0x49F284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F280u;
    // 0x49f284: 0x24040100  addiu       $a0, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EDF8u, 0x49F280u, 0x49F288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F288u;
label_49f288:
    // 0x49f288: 0xc127b7e  jal         func_49EDF8
    ctx->pc = 0x49F288u;
    SET_GPR_U32(ctx, 31, 0x49F290u);
    ctx->pc = 0x49F28Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F288u;
    // 0x49f28c: 0x240400ef  addiu       $a0, $zero, 0xEF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 239));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EDF8u, 0x49F288u, 0x49F290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F290u;
label_49f290:
    // 0x49f290: 0xc127b7e  jal         func_49EDF8
    ctx->pc = 0x49F290u;
    SET_GPR_U32(ctx, 31, 0x49F298u);
    ctx->pc = 0x49F294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F290u;
    // 0x49f294: 0x240400e7  addiu       $a0, $zero, 0xE7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 231));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EDF8u, 0x49F290u, 0x49F298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F298u;
label_49f298:
    // 0x49f298: 0xc127b7e  jal         func_49EDF8
    ctx->pc = 0x49F298u;
    SET_GPR_U32(ctx, 31, 0x49F2A0u);
    ctx->pc = 0x49F29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F298u;
    // 0x49f29c: 0x240400e3  addiu       $a0, $zero, 0xE3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 227));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EDF8u, 0x49F298u, 0x49F2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F2A0u;
label_49f2a0:
    // 0x49f2a0: 0xc127b7e  jal         func_49EDF8
    ctx->pc = 0x49F2A0u;
    SET_GPR_U32(ctx, 31, 0x49F2A8u);
    ctx->pc = 0x49F2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F2A0u;
    // 0x49f2a4: 0x240400e2  addiu       $a0, $zero, 0xE2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 226));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EDF8u, 0x49F2A0u, 0x49F2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F2A8u;
label_49f2a8:
    // 0x49f2a8: 0xc127b7e  jal         func_49EDF8
    ctx->pc = 0x49F2A8u;
    SET_GPR_U32(ctx, 31, 0x49F2B0u);
    ctx->pc = 0x49F2ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F2A8u;
    // 0x49f2ac: 0x240400f7  addiu       $a0, $zero, 0xF7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 247));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EDF8u, 0x49F2A8u, 0x49F2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F2B0u;
label_49f2b0:
    // 0x49f2b0: 0xc127b7e  jal         func_49EDF8
    ctx->pc = 0x49F2B0u;
    SET_GPR_U32(ctx, 31, 0x49F2B8u);
    ctx->pc = 0x49F2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F2B0u;
    // 0x49f2b4: 0x240400f4  addiu       $a0, $zero, 0xF4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 244));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EDF8u, 0x49F2B0u, 0x49F2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F2B8u;
label_49f2b8:
    // 0x49f2b8: 0xc127b7e  jal         func_49EDF8
    ctx->pc = 0x49F2B8u;
    SET_GPR_U32(ctx, 31, 0x49F2C0u);
    ctx->pc = 0x49F2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F2B8u;
    // 0x49f2bc: 0x240400e5  addiu       $a0, $zero, 0xE5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 229));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EDF8u, 0x49F2B8u, 0x49F2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F2C0u;
label_49f2c0:
    // 0x49f2c0: 0xc127b7e  jal         func_49EDF8
    ctx->pc = 0x49F2C0u;
    SET_GPR_U32(ctx, 31, 0x49F2C8u);
    ctx->pc = 0x49F2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F2C0u;
    // 0x49f2c4: 0x240400df  addiu       $a0, $zero, 0xDF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 223));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EDF8u, 0x49F2C0u, 0x49F2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F2C8u;
label_49f2c8:
    // 0x49f2c8: 0xc127b7e  jal         func_49EDF8
    ctx->pc = 0x49F2C8u;
    SET_GPR_U32(ctx, 31, 0x49F2D0u);
    ctx->pc = 0x49F2CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F2C8u;
    // 0x49f2cc: 0x240400fc  addiu       $a0, $zero, 0xFC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EDF8u, 0x49F2C8u, 0x49F2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F2D0u;
label_49f2d0:
    // 0x49f2d0: 0xc127b7e  jal         func_49EDF8
    ctx->pc = 0x49F2D0u;
    SET_GPR_U32(ctx, 31, 0x49F2D8u);
    ctx->pc = 0x49F2D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F2D0u;
    // 0x49f2d4: 0x240400fb  addiu       $a0, $zero, 0xFB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 251));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EDF8u, 0x49F2D0u, 0x49F2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F2D8u;
label_49f2d8:
    // 0x49f2d8: 0xc127b7e  jal         func_49EDF8
    ctx->pc = 0x49F2D8u;
    SET_GPR_U32(ctx, 31, 0x49F2E0u);
    ctx->pc = 0x49F2DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F2D8u;
    // 0x49f2dc: 0x240400ec  addiu       $a0, $zero, 0xEC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 236));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EDF8u, 0x49F2D8u, 0x49F2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F2E0u;
label_49f2e0:
    // 0x49f2e0: 0xc127b7e  jal         func_49EDF8
    ctx->pc = 0x49F2E0u;
    SET_GPR_U32(ctx, 31, 0x49F2E8u);
    ctx->pc = 0x49F2E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F2E0u;
    // 0x49f2e4: 0x240400e0  addiu       $a0, $zero, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EDF8u, 0x49F2E0u, 0x49F2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F2E8u;
label_49f2e8:
    // 0x49f2e8: 0xc127b7e  jal         func_49EDF8
    ctx->pc = 0x49F2E8u;
    SET_GPR_U32(ctx, 31, 0x49F2F0u);
    ctx->pc = 0x49F2ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F2E8u;
    // 0x49f2ec: 0x24040103  addiu       $a0, $zero, 0x103 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 259));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EDF8u, 0x49F2E8u, 0x49F2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F2F0u;
label_49f2f0:
    // 0x49f2f0: 0xc127b7e  jal         func_49EDF8
    ctx->pc = 0x49F2F0u;
    SET_GPR_U32(ctx, 31, 0x49F2F8u);
    ctx->pc = 0x49F2F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F2F0u;
    // 0x49f2f4: 0x240400f1  addiu       $a0, $zero, 0xF1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 241));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EDF8u, 0x49F2F0u, 0x49F2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F2F8u;
label_49f2f8:
    // 0x49f2f8: 0xc127b7e  jal         func_49EDF8
    ctx->pc = 0x49F2F8u;
    SET_GPR_U32(ctx, 31, 0x49F300u);
    ctx->pc = 0x49F2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F2F8u;
    // 0x49f2fc: 0x240400e6  addiu       $a0, $zero, 0xE6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 230));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EDF8u, 0x49F2F8u, 0x49F300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F300u;
label_49f300:
    // 0x49f300: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x49f300u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x49f304: 0x3e00008  jr          $ra
    ctx->pc = 0x49F304u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49F308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49F304u;
        // 0x49f308: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49F304u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49F30Cu;
    // 0x49f30c: 0x0  nop
    ctx->pc = 0x49f30cu;
    // NOP
}
