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

// Function: FUN_00681320
// Address: 0x681320 - 0x681460
void FUN_00681320_0x681320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00681320_0x681320");
#endif

    switch (ctx->pc) {
        case 0x68136cu: goto label_68136c;
        case 0x681374u: goto label_681374;
        case 0x681388u: goto label_681388;
        case 0x6813a4u: goto label_6813a4;
        case 0x6813b0u: goto label_6813b0;
        case 0x6813bcu: goto label_6813bc;
        case 0x6813e8u: goto label_6813e8;
        case 0x6813f0u: goto label_6813f0;
        case 0x681418u: goto label_681418;
        case 0x681428u: goto label_681428;
        case 0x68143cu: goto label_68143c;
        case 0x68144cu: goto label_68144c;
        default: break;
    }

    ctx->pc = 0x681320u;

    // 0x681320: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x681320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x681324: 0x8f85a63c  lw          $a1, -0x59C4($gp)
    ctx->pc = 0x681324u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
    // 0x681328: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x681328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x68132c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x68132cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x681330: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x681330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x681334: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x681334u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x681338: 0x8ca20034  lw          $v0, 0x34($a1)
    ctx->pc = 0x681338u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
    // 0x68133c: 0x14430041  bne         $v0, $v1, . + 4 + (0x41 << 2)
    ctx->pc = 0x68133Cu;
    {
        const bool branch_taken_0x68133c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x681340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68133Cu;
        // 0x681340: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68133c) {
            ctx->pc = 0x681444u;
            goto label_681444;
        }
    }
    ctx->pc = 0x681344u;
    // 0x681344: 0x90a30047  lbu         $v1, 0x47($a1)
    ctx->pc = 0x681344u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 71)));
    // 0x681348: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x681348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x68134c: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x68134Cu;
    {
        const bool branch_taken_0x68134c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x681350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68134Cu;
        // 0x681350: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68134c) {
            ctx->pc = 0x681360u;
            goto label_681360;
        }
    }
    ctx->pc = 0x681354u;
    // 0x681354: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x681354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x681358: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x681358u;
    {
        const bool branch_taken_0x681358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68135Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681358u;
        // 0x68135c: 0xaca20034  sw          $v0, 0x34($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x681358) {
            ctx->pc = 0x68144Cu;
            goto label_68144c;
        }
    }
    ctx->pc = 0x681360u;
label_681360:
    // 0x681360: 0x24a40028  addiu       $a0, $a1, 0x28
    ctx->pc = 0x681360u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 40));
    // 0x681364: 0xc1a079a  jal         func_681E68
    ctx->pc = 0x681364u;
    SET_GPR_U32(ctx, 31, 0x68136Cu);
    ctx->pc = 0x681368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x681364u;
    // 0x681368: 0xaca20034  sw          $v0, 0x34($a1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 5), 52), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x681E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x681E68u, 0x681364u, 0x68136Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68136Cu;
label_68136c:
    // 0x68136c: 0xc123e7c  jal         func_48F9F0
    ctx->pc = 0x68136Cu;
    SET_GPR_U32(ctx, 31, 0x681374u);
    ctx->pc = 0x681370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68136Cu;
    // 0x681370: 0x24040041  addiu       $a0, $zero, 0x41 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F9F0u, 0x68136Cu, 0x681374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x681374u;
label_681374:
    // 0x681374: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x681374u;
    {
        const bool branch_taken_0x681374 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x681378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681374u;
        // 0x681378: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x681374) {
            ctx->pc = 0x6813E8u;
            goto label_6813e8;
        }
    }
    ctx->pc = 0x68137Cu;
    // 0x68137c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x68137Cu;
    {
        const bool branch_taken_0x68137c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x681380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68137Cu;
        // 0x681380: 0x2e02000b  sltiu       $v0, $s0, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x68137c) {
            ctx->pc = 0x681394u;
            goto label_681394;
        }
    }
    ctx->pc = 0x681384u;
    // 0x681384: 0x0  nop
    ctx->pc = 0x681384u;
    // NOP
label_681388:
    // 0x681388: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x681388u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x68138c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x68138cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x681390: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x681390u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
label_681394:
    // 0x681394: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x681394u;
    {
        const bool branch_taken_0x681394 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x681398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681394u;
        // 0x681398: 0x8f85a63c  lw          $a1, -0x59C4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x681394) {
            ctx->pc = 0x6813CCu;
            goto label_6813cc;
        }
    }
    ctx->pc = 0x68139Cu;
    // 0x68139c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x68139Cu;
    SET_GPR_U32(ctx, 31, 0x6813A4u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x68139Cu, 0x6813A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6813A4u;
label_6813a4:
    // 0x6813a4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6813a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6813a8: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x6813A8u;
    SET_GPR_U32(ctx, 31, 0x6813B0u);
    ctx->pc = 0x6813ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6813A8u;
    // 0x6813ac: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x6813A8u, 0x6813B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6813B0u;
label_6813b0:
    // 0x6813b0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6813b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6813b4: 0xc18779c  jal         func_61DE70
    ctx->pc = 0x6813B4u;
    SET_GPR_U32(ctx, 31, 0x6813BCu);
    ctx->pc = 0x6813B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6813B4u;
    // 0x6813b8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DE70u, 0x6813B4u, 0x6813BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6813BCu;
label_6813bc:
    // 0x6813bc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6813BCu;
    {
        const bool branch_taken_0x6813bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6813C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6813BCu;
        // 0x6813c0: 0x8f85a63c  lw          $a1, -0x59C4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6813bc) {
            ctx->pc = 0x6813CCu;
            goto label_6813cc;
        }
    }
    ctx->pc = 0x6813C4u;
    // 0x6813c4: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x6813C4u;
    {
        const bool branch_taken_0x6813c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6813C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6813C4u;
        // 0x6813c8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6813c4) {
            ctx->pc = 0x681388u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_681388;
        }
    }
    ctx->pc = 0x6813CCu;
label_6813cc:
    // 0x6813cc: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x6813ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6813d0: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x6813d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x6813d4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x6813d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6813d8: 0x24a60008  addiu       $a2, $a1, 0x8
    ctx->pc = 0x6813d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x6813dc: 0x24a40028  addiu       $a0, $a1, 0x28
    ctx->pc = 0x6813dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 40));
    // 0x6813e0: 0xc18787e  jal         func_61E1F8
    ctx->pc = 0x6813E0u;
    SET_GPR_U32(ctx, 31, 0x6813E8u);
    ctx->pc = 0x6813E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6813E0u;
    // 0x6813e4: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61E1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61E1F8u, 0x6813E0u, 0x6813E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6813E8u;
label_6813e8:
    // 0x6813e8: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x6813E8u;
    SET_GPR_U32(ctx, 31, 0x6813F0u);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x6813E8u, 0x6813F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6813F0u;
label_6813f0:
    // 0x6813f0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6813F0u;
    {
        const bool branch_taken_0x6813f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6813F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6813F0u;
        // 0x6813f4: 0x8f82a63c  lw          $v0, -0x59C4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6813f0) {
            ctx->pc = 0x681410u;
            goto label_681410;
        }
    }
    ctx->pc = 0x6813F8u;
    // 0x6813f8: 0xc4400028  lwc1        $f0, 0x28($v0)
    ctx->pc = 0x6813f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6813fc: 0xc441002c  lwc1        $f1, 0x2C($v0)
    ctx->pc = 0x6813fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x681400: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x681400u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x681404: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x681404u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x681408: 0xe4400028  swc1        $f0, 0x28($v0)
    ctx->pc = 0x681408u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 40), bits); }
    // 0x68140c: 0xe441002c  swc1        $f1, 0x2C($v0)
    ctx->pc = 0x68140cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 44), bits); }
label_681410:
    // 0x681410: 0xc1a052c  jal         func_6814B0
    ctx->pc = 0x681410u;
    SET_GPR_U32(ctx, 31, 0x681418u);
    ctx->pc = 0x6814B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6814B0u, 0x681410u, 0x681418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x681418u;
label_681418:
    // 0x681418: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x681418u;
    {
        const bool branch_taken_0x681418 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x681418) {
            ctx->pc = 0x681428u;
            goto label_681428;
        }
    }
    ctx->pc = 0x681420u;
    // 0x681420: 0xc163352  jal         func_58CD48
    ctx->pc = 0x681420u;
    SET_GPR_U32(ctx, 31, 0x681428u);
    ctx->pc = 0x681424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x681420u;
    // 0x681424: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58CD48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58CD48u, 0x681420u, 0x681428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x681428u;
label_681428:
    // 0x681428: 0x3c013e19  lui         $at, 0x3E19
    ctx->pc = 0x681428u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15897 << 16));
    // 0x68142c: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x68142cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x681430: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x681430u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x681434: 0xc163330  jal         func_58CCC0
    ctx->pc = 0x681434u;
    SET_GPR_U32(ctx, 31, 0x68143Cu);
    ctx->pc = 0x681438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x681434u;
    // 0x681438: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58CCC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58CCC0u, 0x681434u, 0x68143Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68143Cu;
label_68143c:
    // 0x68143c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x68143Cu;
    {
        const bool branch_taken_0x68143c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x681440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68143Cu;
        // 0x681440: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68143c) {
            ctx->pc = 0x681450u;
            goto label_681450;
        }
    }
    ctx->pc = 0x681444u;
label_681444:
    // 0x681444: 0xc1a07f8  jal         func_681FE0
    ctx->pc = 0x681444u;
    SET_GPR_U32(ctx, 31, 0x68144Cu);
    ctx->pc = 0x681448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x681444u;
    // 0x681448: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x681FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x681FE0u, 0x681444u, 0x68144Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68144Cu;
label_68144c:
    // 0x68144c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x68144cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_681450:
    // 0x681450: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x681450u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x681454: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x681454u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x681458: 0x3e00008  jr          $ra
    ctx->pc = 0x681458u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68145Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681458u;
        // 0x68145c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x681458u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x681460u;
}
