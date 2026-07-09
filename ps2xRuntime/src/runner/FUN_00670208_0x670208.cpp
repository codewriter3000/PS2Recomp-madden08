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

// Function: FUN_00670208
// Address: 0x670208 - 0x670318
void FUN_00670208_0x670208(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00670208_0x670208");
#endif

    switch (ctx->pc) {
        case 0x670218u: goto label_670218;
        case 0x670228u: goto label_670228;
        case 0x670238u: goto label_670238;
        case 0x670248u: goto label_670248;
        case 0x670258u: goto label_670258;
        case 0x670268u: goto label_670268;
        case 0x670278u: goto label_670278;
        case 0x670288u: goto label_670288;
        case 0x670298u: goto label_670298;
        case 0x6702a8u: goto label_6702a8;
        case 0x6702b8u: goto label_6702b8;
        case 0x6702c8u: goto label_6702c8;
        case 0x6702d8u: goto label_6702d8;
        case 0x6702e8u: goto label_6702e8;
        case 0x6702f8u: goto label_6702f8;
        case 0x67030cu: goto label_67030c;
        default: break;
    }

    ctx->pc = 0x670208u;

    // 0x670208: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x670208u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x67020c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x67020cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x670210: 0xc19443a  jal         func_6510E8
    ctx->pc = 0x670210u;
    SET_GPR_U32(ctx, 31, 0x670218u);
    ctx->pc = 0x6510E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6510E8u, 0x670210u, 0x670218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670218u;
label_670218:
    // 0x670218: 0x1440003d  bnez        $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x670218u;
    {
        const bool branch_taken_0x670218 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67021Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670218u;
        // 0x67021c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x670218) {
            ctx->pc = 0x670310u;
            goto label_670310;
        }
    }
    ctx->pc = 0x670220u;
    // 0x670220: 0xc18dde2  jal         func_637788
    ctx->pc = 0x670220u;
    SET_GPR_U32(ctx, 31, 0x670228u);
    ctx->pc = 0x637788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637788u, 0x670220u, 0x670228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670228u;
label_670228:
    // 0x670228: 0x14400039  bnez        $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x670228u;
    {
        const bool branch_taken_0x670228 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67022Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670228u;
        // 0x67022c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x670228) {
            ctx->pc = 0x670310u;
            goto label_670310;
        }
    }
    ctx->pc = 0x670230u;
    // 0x670230: 0xc18ddb4  jal         func_6376D0
    ctx->pc = 0x670230u;
    SET_GPR_U32(ctx, 31, 0x670238u);
    ctx->pc = 0x6376D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6376D0u, 0x670230u, 0x670238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670238u;
label_670238:
    // 0x670238: 0x14400035  bnez        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x670238u;
    {
        const bool branch_taken_0x670238 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67023Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670238u;
        // 0x67023c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x670238) {
            ctx->pc = 0x670310u;
            goto label_670310;
        }
    }
    ctx->pc = 0x670240u;
    // 0x670240: 0xc1945f0  jal         func_6517C0
    ctx->pc = 0x670240u;
    SET_GPR_U32(ctx, 31, 0x670248u);
    ctx->pc = 0x6517C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6517C0u, 0x670240u, 0x670248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670248u;
label_670248:
    // 0x670248: 0x14400031  bnez        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x670248u;
    {
        const bool branch_taken_0x670248 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67024Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670248u;
        // 0x67024c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x670248) {
            ctx->pc = 0x670310u;
            goto label_670310;
        }
    }
    ctx->pc = 0x670250u;
    // 0x670250: 0xc18e658  jal         func_639960
    ctx->pc = 0x670250u;
    SET_GPR_U32(ctx, 31, 0x670258u);
    ctx->pc = 0x639960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639960u, 0x670250u, 0x670258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670258u;
label_670258:
    // 0x670258: 0x1440002d  bnez        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x670258u;
    {
        const bool branch_taken_0x670258 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67025Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670258u;
        // 0x67025c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x670258) {
            ctx->pc = 0x670310u;
            goto label_670310;
        }
    }
    ctx->pc = 0x670260u;
    // 0x670260: 0xc18fdc6  jal         func_63F718
    ctx->pc = 0x670260u;
    SET_GPR_U32(ctx, 31, 0x670268u);
    ctx->pc = 0x670264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x670260u;
    // 0x670264: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63F718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63F718u, 0x670260u, 0x670268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670268u;
label_670268:
    // 0x670268: 0x14400029  bnez        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x670268u;
    {
        const bool branch_taken_0x670268 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67026Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670268u;
        // 0x67026c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x670268) {
            ctx->pc = 0x670310u;
            goto label_670310;
        }
    }
    ctx->pc = 0x670270u;
    // 0x670270: 0xc18edfc  jal         func_63B7F0
    ctx->pc = 0x670270u;
    SET_GPR_U32(ctx, 31, 0x670278u);
    ctx->pc = 0x670274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x670270u;
    // 0x670274: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63B7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63B7F0u, 0x670270u, 0x670278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670278u;
label_670278:
    // 0x670278: 0x14400025  bnez        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x670278u;
    {
        const bool branch_taken_0x670278 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67027Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670278u;
        // 0x67027c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x670278) {
            ctx->pc = 0x670310u;
            goto label_670310;
        }
    }
    ctx->pc = 0x670280u;
    // 0x670280: 0xc18dfc2  jal         func_637F08
    ctx->pc = 0x670280u;
    SET_GPR_U32(ctx, 31, 0x670288u);
    ctx->pc = 0x637F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637F08u, 0x670280u, 0x670288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670288u;
label_670288:
    // 0x670288: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x670288u;
    {
        const bool branch_taken_0x670288 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67028Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670288u;
        // 0x67028c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x670288) {
            ctx->pc = 0x670310u;
            goto label_670310;
        }
    }
    ctx->pc = 0x670290u;
    // 0x670290: 0xc191056  jal         func_644158
    ctx->pc = 0x670290u;
    SET_GPR_U32(ctx, 31, 0x670298u);
    ctx->pc = 0x644158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x644158u, 0x670290u, 0x670298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670298u;
label_670298:
    // 0x670298: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x670298u;
    {
        const bool branch_taken_0x670298 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67029Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670298u;
        // 0x67029c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x670298) {
            ctx->pc = 0x670310u;
            goto label_670310;
        }
    }
    ctx->pc = 0x6702A0u;
    // 0x6702a0: 0xc190af4  jal         func_642BD0
    ctx->pc = 0x6702A0u;
    SET_GPR_U32(ctx, 31, 0x6702A8u);
    ctx->pc = 0x642BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x642BD0u, 0x6702A0u, 0x6702A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6702A8u;
label_6702a8:
    // 0x6702a8: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x6702A8u;
    {
        const bool branch_taken_0x6702a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6702ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6702A8u;
        // 0x6702ac: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6702a8) {
            ctx->pc = 0x670310u;
            goto label_670310;
        }
    }
    ctx->pc = 0x6702B0u;
    // 0x6702b0: 0xc066bac  jal         func_19AEB0
    ctx->pc = 0x6702B0u;
    SET_GPR_U32(ctx, 31, 0x6702B8u);
    ctx->pc = 0x6702B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6702B0u;
    // 0x6702b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19AEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19AEB0u, 0x6702B0u, 0x6702B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6702B8u;
label_6702b8:
    // 0x6702b8: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x6702B8u;
    {
        const bool branch_taken_0x6702b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6702BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6702B8u;
        // 0x6702bc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6702b8) {
            ctx->pc = 0x670310u;
            goto label_670310;
        }
    }
    ctx->pc = 0x6702C0u;
    // 0x6702c0: 0xc1934dc  jal         func_64D370
    ctx->pc = 0x6702C0u;
    SET_GPR_U32(ctx, 31, 0x6702C8u);
    ctx->pc = 0x64D370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D370u, 0x6702C0u, 0x6702C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6702C8u;
label_6702c8:
    // 0x6702c8: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6702C8u;
    {
        const bool branch_taken_0x6702c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6702CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6702C8u;
        // 0x6702cc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6702c8) {
            ctx->pc = 0x670310u;
            goto label_670310;
        }
    }
    ctx->pc = 0x6702D0u;
    // 0x6702d0: 0xc199b40  jal         func_666D00
    ctx->pc = 0x6702D0u;
    SET_GPR_U32(ctx, 31, 0x6702D8u);
    ctx->pc = 0x6702D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6702D0u;
    // 0x6702d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x666D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x666D00u, 0x6702D0u, 0x6702D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6702D8u;
label_6702d8:
    // 0x6702d8: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6702D8u;
    {
        const bool branch_taken_0x6702d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6702DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6702D8u;
        // 0x6702dc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6702d8) {
            ctx->pc = 0x670310u;
            goto label_670310;
        }
    }
    ctx->pc = 0x6702E0u;
    // 0x6702e0: 0xc198df8  jal         func_6637E0
    ctx->pc = 0x6702E0u;
    SET_GPR_U32(ctx, 31, 0x6702E8u);
    ctx->pc = 0x6702E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6702E0u;
    // 0x6702e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6637E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6637E0u, 0x6702E0u, 0x6702E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6702E8u;
label_6702e8:
    // 0x6702e8: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6702E8u;
    {
        const bool branch_taken_0x6702e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6702ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6702E8u;
        // 0x6702ec: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6702e8) {
            ctx->pc = 0x670310u;
            goto label_670310;
        }
    }
    ctx->pc = 0x6702F0u;
    // 0x6702f0: 0xc06f026  jal         func_1BC098
    ctx->pc = 0x6702F0u;
    SET_GPR_U32(ctx, 31, 0x6702F8u);
    ctx->pc = 0x1BC098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BC098u, 0x6702F0u, 0x6702F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6702F8u;
label_6702f8:
    // 0x6702f8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6702F8u;
    {
        const bool branch_taken_0x6702f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6702FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6702F8u;
        // 0x6702fc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6702f8) {
            ctx->pc = 0x670310u;
            goto label_670310;
        }
    }
    ctx->pc = 0x670300u;
    // 0x670300: 0x2784a520  addiu       $a0, $gp, -0x5AE0
    ctx->pc = 0x670300u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294944032));
    // 0x670304: 0xc070bf4  jal         func_1C2FD0
    ctx->pc = 0x670304u;
    SET_GPR_U32(ctx, 31, 0x67030Cu);
    ctx->pc = 0x1C2FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2FD0u, 0x670304u, 0x67030Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67030Cu;
label_67030c:
    // 0x67030c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x67030cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_670310:
    // 0x670310: 0x3e00008  jr          $ra
    ctx->pc = 0x670310u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x670314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670310u;
        // 0x670314: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x670310u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x670318u;
}
