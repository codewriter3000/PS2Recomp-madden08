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

// Function: FUN_004ea738
// Address: 0x4ea738 - 0x4ea8c4
void FUN_004ea738_0x4ea738(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004ea738_0x4ea738");
#endif

    switch (ctx->pc) {
        case 0x4ea760u: goto label_4ea760;
        case 0x4ea770u: goto label_4ea770;
        case 0x4ea780u: goto label_4ea780;
        case 0x4ea790u: goto label_4ea790;
        case 0x4ea7b0u: goto label_4ea7b0;
        case 0x4ea7c0u: goto label_4ea7c0;
        case 0x4ea7e0u: goto label_4ea7e0;
        case 0x4ea7ecu: goto label_4ea7ec;
        case 0x4ea7f8u: goto label_4ea7f8;
        case 0x4ea830u: goto label_4ea830;
        case 0x4ea86cu: goto label_4ea86c;
        case 0x4ea87cu: goto label_4ea87c;
        default: break;
    }

    ctx->pc = 0x4ea738u;

    // 0x4ea738: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4ea738u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x4ea73c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4ea73cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x4ea740: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4ea740u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea744: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4ea744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x4ea748: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x4ea748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x4ea74c: 0x26300150  addiu       $s0, $s1, 0x150
    ctx->pc = 0x4ea74cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x4ea750: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x4ea750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x4ea754: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4ea754u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4ea758: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4EA758u;
    SET_GPR_U32(ctx, 31, 0x4EA760u);
    ctx->pc = 0x4EA75Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA758u;
    // 0x4ea75c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4EA758u, 0x4EA760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA760u;
label_4ea760:
    // 0x4ea760: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4ea760u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea764: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4ea764u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea768: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4EA768u;
    SET_GPR_U32(ctx, 31, 0x4EA770u);
    ctx->pc = 0x4EA76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA768u;
    // 0x4ea76c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4EA768u, 0x4EA770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA770u;
label_4ea770:
    // 0x4ea770: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4ea770u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea774: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4ea774u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea778: 0xc13a8c8  jal         func_4EA320
    ctx->pc = 0x4EA778u;
    SET_GPR_U32(ctx, 31, 0x4EA780u);
    ctx->pc = 0x4EA77Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA778u;
    // 0x4ea77c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4EA320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4EA320u, 0x4EA778u, 0x4EA780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA780u;
label_4ea780:
    // 0x4ea780: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4EA780u;
    {
        const bool branch_taken_0x4ea780 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EA784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EA780u;
        // 0x4ea784: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ea780) {
            ctx->pc = 0x4EA798u;
            goto label_4ea798;
        }
    }
    ctx->pc = 0x4EA788u;
    // 0x4ea788: 0xc13a900  jal         func_4EA400
    ctx->pc = 0x4EA788u;
    SET_GPR_U32(ctx, 31, 0x4EA790u);
    ctx->pc = 0x4EA78Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA788u;
    // 0x4ea78c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4EA400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4EA400u, 0x4EA788u, 0x4EA790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA790u;
label_4ea790:
    // 0x4ea790: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x4EA790u;
    {
        const bool branch_taken_0x4ea790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EA794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EA790u;
        // 0x4ea794: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ea790) {
            ctx->pc = 0x4EA8A8u;
            goto label_4ea8a8;
        }
    }
    ctx->pc = 0x4EA798u;
label_4ea798:
    // 0x4ea798: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4ea798u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4ea79c: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x4ea79cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x4ea7a0: 0x10400041  beqz        $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x4EA7A0u;
    {
        const bool branch_taken_0x4ea7a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EA7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EA7A0u;
        // 0x4ea7a4: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ea7a0) {
            ctx->pc = 0x4EA8A8u;
            goto label_4ea8a8;
        }
    }
    ctx->pc = 0x4EA7A8u;
    // 0x4ea7a8: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x4EA7A8u;
    SET_GPR_U32(ctx, 31, 0x4EA7B0u);
    ctx->pc = 0x4EA7ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA7A8u;
    // 0x4ea7ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x4EA7A8u, 0x4EA7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA7B0u;
label_4ea7b0:
    // 0x4ea7b0: 0x50400034  beql        $v0, $zero, . + 4 + (0x34 << 2)
    ctx->pc = 0x4EA7B0u;
    {
        const bool branch_taken_0x4ea7b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ea7b0) {
            ctx->pc = 0x4EA7B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EA7B0u;
            // 0x4ea7b4: 0x8e22031c  lw          $v0, 0x31C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EA884u;
            goto label_4ea884;
        }
    }
    ctx->pc = 0x4EA7B8u;
    // 0x4ea7b8: 0xc123cec  jal         func_48F3B0
    ctx->pc = 0x4EA7B8u;
    SET_GPR_U32(ctx, 31, 0x4EA7C0u);
    ctx->pc = 0x48F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F3B0u, 0x4EA7B8u, 0x4EA7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA7C0u;
label_4ea7c0:
    // 0x4ea7c0: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x4ea7c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4ea7c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4ea7c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea7c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4ea7c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea7cc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4ea7ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea7d0: 0xe6010010  swc1        $f1, 0x10($s0)
    ctx->pc = 0x4ea7d0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x4ea7d4: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x4ea7d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ea7d8: 0xc14df54  jal         func_537D50
    ctx->pc = 0x4EA7D8u;
    SET_GPR_U32(ctx, 31, 0x4EA7E0u);
    ctx->pc = 0x4EA7DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA7D8u;
    // 0x4ea7dc: 0xe6000014  swc1        $f0, 0x14($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x4EA7D8u, 0x4EA7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA7E0u;
label_4ea7e0:
    // 0x4ea7e0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x4ea7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4ea7e4: 0xc123cb2  jal         func_48F2C8
    ctx->pc = 0x4EA7E4u;
    SET_GPR_U32(ctx, 31, 0x4EA7ECu);
    ctx->pc = 0x4EA7E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA7E4u;
    // 0x4ea7e8: 0xa602001c  sh          $v0, 0x1C($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2C8u, 0x4EA7E4u, 0x4EA7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA7ECu;
label_4ea7ec:
    // 0x4ea7ec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4ea7ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea7f0: 0xc14768e  jal         func_51DA38
    ctx->pc = 0x4EA7F0u;
    SET_GPR_U32(ctx, 31, 0x4EA7F8u);
    ctx->pc = 0x4EA7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA7F0u;
    // 0x4ea7f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA38u, 0x4EA7F0u, 0x4EA7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA7F8u;
label_4ea7f8:
    // 0x4ea7f8: 0x92230318  lbu         $v1, 0x318($s1)
    ctx->pc = 0x4ea7f8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 792)));
    // 0x4ea7fc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4ea7fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4ea800: 0x5062000d  beql        $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4EA800u;
    {
        const bool branch_taken_0x4ea800 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x4ea800) {
            ctx->pc = 0x4EA804u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EA800u;
            // 0x4ea804: 0x92220318  lbu         $v0, 0x318($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 792)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EA838u;
            goto label_4ea838;
        }
    }
    ctx->pc = 0x4EA808u;
    // 0x4ea808: 0x92220b2f  lbu         $v0, 0xB2F($s1)
    ctx->pc = 0x4ea808u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2863)));
    // 0x4ea80c: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x4EA80Cu;
    {
        const bool branch_taken_0x4ea80c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4ea80c) {
            ctx->pc = 0x4EA810u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EA80Cu;
            // 0x4ea810: 0x92220318  lbu         $v0, 0x318($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 792)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EA838u;
            goto label_4ea838;
        }
    }
    ctx->pc = 0x4EA814u;
    // 0x4ea814: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x4ea814u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4ea818: 0x24040035  addiu       $a0, $zero, 0x35
    ctx->pc = 0x4ea818u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x4ea81c: 0x90430004  lbu         $v1, 0x4($v0)
    ctx->pc = 0x4ea81cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x4ea820: 0x14640010  bne         $v1, $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4EA820u;
    {
        const bool branch_taken_0x4ea820 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x4EA824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EA820u;
        // 0x4ea824: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ea820) {
            ctx->pc = 0x4EA864u;
            goto label_4ea864;
        }
    }
    ctx->pc = 0x4EA828u;
    // 0x4ea828: 0xc12b2be  jal         func_4ACAF8
    ctx->pc = 0x4EA828u;
    SET_GPR_U32(ctx, 31, 0x4EA830u);
    ctx->pc = 0x4EA82Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA828u;
    // 0x4ea82c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4ACAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4ACAF8u, 0x4EA828u, 0x4EA830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA830u;
label_4ea830:
    // 0x4ea830: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x4EA830u;
    {
        const bool branch_taken_0x4ea830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EA834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EA830u;
        // 0x4ea834: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ea830) {
            ctx->pc = 0x4EA894u;
            goto label_4ea894;
        }
    }
    ctx->pc = 0x4EA838u;
label_4ea838:
    // 0x4ea838: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4ea838u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ea83c: 0x50430015  beql        $v0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x4EA83Cu;
    {
        const bool branch_taken_0x4ea83c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4ea83c) {
            ctx->pc = 0x4EA840u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EA83Cu;
            // 0x4ea840: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EA894u;
            goto label_4ea894;
        }
    }
    ctx->pc = 0x4EA844u;
    // 0x4ea844: 0x92220b2f  lbu         $v0, 0xB2F($s1)
    ctx->pc = 0x4ea844u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2863)));
    // 0x4ea848: 0x54430012  bnel        $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x4EA848u;
    {
        const bool branch_taken_0x4ea848 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4ea848) {
            ctx->pc = 0x4EA84Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EA848u;
            // 0x4ea84c: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EA894u;
            goto label_4ea894;
        }
    }
    ctx->pc = 0x4EA850u;
    // 0x4ea850: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x4ea850u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4ea854: 0x24040035  addiu       $a0, $zero, 0x35
    ctx->pc = 0x4ea854u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x4ea858: 0x90430004  lbu         $v1, 0x4($v0)
    ctx->pc = 0x4ea858u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x4ea85c: 0x14640005  bne         $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4EA85Cu;
    {
        const bool branch_taken_0x4ea85c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x4EA860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EA85Cu;
        // 0x4ea860: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ea85c) {
            ctx->pc = 0x4EA874u;
            goto label_4ea874;
        }
    }
    ctx->pc = 0x4EA864u;
label_4ea864:
    // 0x4ea864: 0xc12b2be  jal         func_4ACAF8
    ctx->pc = 0x4EA864u;
    SET_GPR_U32(ctx, 31, 0x4EA86Cu);
    ctx->pc = 0x4EA868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA864u;
    // 0x4ea868: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4ACAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4ACAF8u, 0x4EA864u, 0x4EA86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA86Cu;
label_4ea86c:
    // 0x4ea86c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x4EA86Cu;
    {
        const bool branch_taken_0x4ea86c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EA870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EA86Cu;
        // 0x4ea870: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ea86c) {
            ctx->pc = 0x4EA894u;
            goto label_4ea894;
        }
    }
    ctx->pc = 0x4EA874u;
label_4ea874:
    // 0x4ea874: 0xc12b2be  jal         func_4ACAF8
    ctx->pc = 0x4EA874u;
    SET_GPR_U32(ctx, 31, 0x4EA87Cu);
    ctx->pc = 0x4EA878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA874u;
    // 0x4ea878: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4ACAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4ACAF8u, 0x4EA874u, 0x4EA87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA87Cu;
label_4ea87c:
    // 0x4ea87c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4EA87Cu;
    {
        const bool branch_taken_0x4ea87c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EA880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EA87Cu;
        // 0x4ea880: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ea87c) {
            ctx->pc = 0x4EA894u;
            goto label_4ea894;
        }
    }
    ctx->pc = 0x4EA884u;
label_4ea884:
    // 0x4ea884: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x4ea884u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x4ea888: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x4EA888u;
    {
        const bool branch_taken_0x4ea888 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EA88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EA888u;
        // 0x4ea88c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ea888) {
            ctx->pc = 0x4EA8A8u;
            goto label_4ea8a8;
        }
    }
    ctx->pc = 0x4EA890u;
    // 0x4ea890: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4ea890u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_4ea894:
    // 0x4ea894: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x4ea894u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4ea898: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x4ea898u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ea89c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4ea89cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4ea8a0: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x4ea8a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x4ea8a4: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x4ea8a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_4ea8a8:
    // 0x4ea8a8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x4ea8a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4ea8ac: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x4ea8acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4ea8b0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x4ea8b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4ea8b4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x4ea8b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4ea8b8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4ea8b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ea8bc: 0x3e00008  jr          $ra
    ctx->pc = 0x4EA8BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4EA8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EA8BCu;
        // 0x4ea8c0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EA8BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4EA8C4u;
}
