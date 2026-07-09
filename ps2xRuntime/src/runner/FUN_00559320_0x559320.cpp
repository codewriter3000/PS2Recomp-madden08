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

// Function: FUN_00559320
// Address: 0x559320 - 0x559740
void FUN_00559320_0x559320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00559320_0x559320");
#endif

    switch (ctx->pc) {
        case 0x559348u: goto label_559348;
        case 0x559350u: goto label_559350;
        case 0x559368u: goto label_559368;
        case 0x559370u: goto label_559370;
        case 0x5593a4u: goto label_5593a4;
        case 0x5593acu: goto label_5593ac;
        case 0x5593dcu: goto label_5593dc;
        case 0x559404u: goto label_559404;
        case 0x559640u: goto label_559640;
        case 0x5596acu: goto label_5596ac;
        case 0x559714u: goto label_559714;
        default: break;
    }

    ctx->pc = 0x559320u;

    // 0x559320: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x559320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x559324: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x559324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x559328: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x559328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x55932c: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x55932cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x559330: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x559330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x559334: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x559334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x559338: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x559338u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x55933c: 0xe7b500a8  swc1        $f21, 0xA8($sp)
    ctx->pc = 0x55933cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
    // 0x559340: 0xc156e22  jal         func_55B888
    ctx->pc = 0x559340u;
    SET_GPR_U32(ctx, 31, 0x559348u);
    ctx->pc = 0x559344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x559340u;
    // 0x559344: 0xe7b400a0  swc1        $f20, 0xA0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x55B888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55B888u, 0x559340u, 0x559348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x559348u;
label_559348:
    // 0x559348: 0xc156884  jal         func_55A210
    ctx->pc = 0x559348u;
    SET_GPR_U32(ctx, 31, 0x559350u);
    ctx->pc = 0x55934Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x559348u;
    // 0x55934c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55A210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55A210u, 0x559348u, 0x559350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x559350u;
label_559350:
    // 0x559350: 0x144000f1  bnez        $v0, . + 4 + (0xF1 << 2)
    ctx->pc = 0x559350u;
    {
        const bool branch_taken_0x559350 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x559354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x559350u;
        // 0x559354: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x559350) {
            ctx->pc = 0x559718u;
            goto label_559718;
        }
    }
    ctx->pc = 0x559358u;
    // 0x559358: 0x126200ef  beq         $s3, $v0, . + 4 + (0xEF << 2)
    ctx->pc = 0x559358u;
    {
        const bool branch_taken_0x559358 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x55935Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x559358u;
        // 0x55935c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x559358) {
            ctx->pc = 0x559718u;
            goto label_559718;
        }
    }
    ctx->pc = 0x559360u;
    // 0x559360: 0xc1a0da8  jal         func_6836A0
    ctx->pc = 0x559360u;
    SET_GPR_U32(ctx, 31, 0x559368u);
    ctx->pc = 0x559364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x559360u;
    // 0x559364: 0x2e740001  sltiu       $s4, $s3, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6836A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6836A0u, 0x559360u, 0x559368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x559368u;
label_559368:
    // 0x559368: 0xc1a0d80  jal         func_683600
    ctx->pc = 0x559368u;
    SET_GPR_U32(ctx, 31, 0x559370u);
    ctx->pc = 0x683600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683600u, 0x559368u, 0x559370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x559370u;
label_559370:
    // 0x559370: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x559370u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x559374: 0x24020096  addiu       $v0, $zero, 0x96
    ctx->pc = 0x559374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x559378: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x559378u;
    {
        const bool branch_taken_0x559378 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x55937Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x559378u;
        // 0x55937c: 0x2462ffce  addiu       $v0, $v1, -0x32 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967246));
        ctx->in_delay_slot = false;
        if (branch_taken_0x559378) {
            ctx->pc = 0x559388u;
            goto label_559388;
        }
    }
    ctx->pc = 0x559380u;
    // 0x559380: 0x100000e5  b           . + 4 + (0xE5 << 2)
    ctx->pc = 0x559380u;
    {
        const bool branch_taken_0x559380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x559384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x559380u;
        // 0x559384: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x559380) {
            ctx->pc = 0x559718u;
            goto label_559718;
        }
    }
    ctx->pc = 0x559388u;
label_559388:
    // 0x559388: 0x2c42004c  sltiu       $v0, $v0, 0x4C
    ctx->pc = 0x559388u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)76) ? 1 : 0);
    // 0x55938c: 0x144000e2  bnez        $v0, . + 4 + (0xE2 << 2)
    ctx->pc = 0x55938Cu;
    {
        const bool branch_taken_0x55938c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x559390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55938Cu;
        // 0x559390: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55938c) {
            ctx->pc = 0x559718u;
            goto label_559718;
        }
    }
    ctx->pc = 0x559394u;
    // 0x559394: 0x106000e0  beqz        $v1, . + 4 + (0xE0 << 2)
    ctx->pc = 0x559394u;
    {
        const bool branch_taken_0x559394 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x559398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x559394u;
        // 0x559398: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x559394) {
            ctx->pc = 0x559718u;
            goto label_559718;
        }
    }
    ctx->pc = 0x55939Cu;
    // 0x55939c: 0xc126888  jal         func_49A220
    ctx->pc = 0x55939Cu;
    SET_GPR_U32(ctx, 31, 0x5593A4u);
    ctx->pc = 0x5593A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55939Cu;
    // 0x5593a0: 0x3c10008b  lui         $s0, 0x8B (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)139 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A220u, 0x55939Cu, 0x5593A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5593A4u;
label_5593a4:
    // 0x5593a4: 0xc12688a  jal         func_49A228
    ctx->pc = 0x5593A4u;
    SET_GPR_U32(ctx, 31, 0x5593ACu);
    ctx->pc = 0x5593A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5593A4u;
    // 0x5593a8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A228u, 0x5593A4u, 0x5593ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5593ACu;
label_5593ac:
    // 0x5593ac: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x5593acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5593b0: 0x26105748  addiu       $s0, $s0, 0x5748
    ctx->pc = 0x5593b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 22344));
    // 0x5593b4: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x5593b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x5593b8: 0x27a80018  addiu       $t0, $sp, 0x18
    ctx->pc = 0x5593b8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x5593bc: 0x27a9001c  addiu       $t1, $sp, 0x1C
    ctx->pc = 0x5593bcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x5593c0: 0x27aa0020  addiu       $t2, $sp, 0x20
    ctx->pc = 0x5593c0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x5593c4: 0x27ab0024  addiu       $t3, $sp, 0x24
    ctx->pc = 0x5593c4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x5593c8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5593c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5593cc: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x5593ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x5593d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5593d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5593d4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5593D4u;
    SET_GPR_U32(ctx, 31, 0x5593DCu);
    ctx->pc = 0x5593D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5593D4u;
    // 0x5593d8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5593D4u, 0x5593DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5593DCu;
label_5593dc:
    // 0x5593dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5593dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5593e0: 0xafb20000  sw          $s2, 0x0($sp)
    ctx->pc = 0x5593e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
    // 0x5593e4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5593e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5593e8: 0x27a60028  addiu       $a2, $sp, 0x28
    ctx->pc = 0x5593e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x5593ec: 0x27a7002c  addiu       $a3, $sp, 0x2C
    ctx->pc = 0x5593ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x5593f0: 0x27a80030  addiu       $t0, $sp, 0x30
    ctx->pc = 0x5593f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x5593f4: 0x27a90034  addiu       $t1, $sp, 0x34
    ctx->pc = 0x5593f4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x5593f8: 0x27aa0038  addiu       $t2, $sp, 0x38
    ctx->pc = 0x5593f8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x5593fc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5593FCu;
    SET_GPR_U32(ctx, 31, 0x559404u);
    ctx->pc = 0x559400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5593FCu;
    // 0x559400: 0x27ab003c  addiu       $t3, $sp, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5593FCu, 0x559404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x559404u;
label_559404:
    // 0x559404: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x559404u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x559408: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x559408u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x55940c: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x55940cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x559410: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x559410u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x559414: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x559414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x559418: 0x10400040  beqz        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x559418u;
    {
        const bool branch_taken_0x559418 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55941Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x559418u;
        // 0x55941c: 0x8fa20028  lw          $v0, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x559418) {
            ctx->pc = 0x55951Cu;
            goto label_55951c;
        }
    }
    ctx->pc = 0x559420u;
    // 0x559420: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x559420u;
    {
        const bool branch_taken_0x559420 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x559424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x559420u;
        // 0x559424: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x559420) {
            ctx->pc = 0x55943Cu;
            goto label_55943c;
        }
    }
    ctx->pc = 0x559428u;
    // 0x559428: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x559428u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x55942c: 0x0  nop
    ctx->pc = 0x55942cu;
    // NOP
    // 0x559430: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x559430u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x559434: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x559434u;
    {
        const bool branch_taken_0x559434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x559434) {
            ctx->pc = 0x55945Cu;
            goto label_55945c;
        }
    }
    ctx->pc = 0x55943Cu;
label_55943c:
    // 0x55943c: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x55943cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x559440: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x559440u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x559444: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x559444u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x559448: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x559448u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x55944c: 0x0  nop
    ctx->pc = 0x55944cu;
    // NOP
    // 0x559450: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x559450u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x559454: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x559454u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
    // 0x559458: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x559458u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_55945c:
    // 0x55945c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x55945Cu;
    {
        const bool branch_taken_0x55945c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x559460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55945Cu;
        // 0x559460: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55945c) {
            ctx->pc = 0x559478u;
            goto label_559478;
        }
    }
    ctx->pc = 0x559464u;
    // 0x559464: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x559464u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x559468: 0x0  nop
    ctx->pc = 0x559468u;
    // NOP
    // 0x55946c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x55946cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x559470: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x559470u;
    {
        const bool branch_taken_0x559470 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x559474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x559470u;
        // 0x559474: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x559470) {
            ctx->pc = 0x559494u;
            goto label_559494;
        }
    }
    ctx->pc = 0x559478u;
label_559478:
    // 0x559478: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x559478u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x55947c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x55947cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x559480: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x559480u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x559484: 0x0  nop
    ctx->pc = 0x559484u;
    // NOP
    // 0x559488: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x559488u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x55948c: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x55948cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
    // 0x559490: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x559490u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_559494:
    // 0x559494: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x559494u;
    {
        const bool branch_taken_0x559494 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x559498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x559494u;
        // 0x559498: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x559494) {
            ctx->pc = 0x5594B0u;
            goto label_5594b0;
        }
    }
    ctx->pc = 0x55949Cu;
    // 0x55949c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x55949cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5594a0: 0x0  nop
    ctx->pc = 0x5594a0u;
    // NOP
    // 0x5594a4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5594a4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5594a8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5594A8u;
    {
        const bool branch_taken_0x5594a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5594ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5594A8u;
        // 0x5594ac: 0x8fa20018  lw          $v0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5594a8) {
            ctx->pc = 0x5594CCu;
            goto label_5594cc;
        }
    }
    ctx->pc = 0x5594B0u;
label_5594b0:
    // 0x5594b0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5594b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5594b4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5594b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5594b8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5594b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5594bc: 0x0  nop
    ctx->pc = 0x5594bcu;
    // NOP
    // 0x5594c0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5594c0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5594c4: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x5594c4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x5594c8: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x5594c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_5594cc:
    // 0x5594cc: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5594CCu;
    {
        const bool branch_taken_0x5594cc = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x5594D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5594CCu;
        // 0x5594d0: 0x46000840  add.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5594cc) {
            ctx->pc = 0x5594E8u;
            goto label_5594e8;
        }
    }
    ctx->pc = 0x5594D4u;
    // 0x5594d4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5594d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5594d8: 0x0  nop
    ctx->pc = 0x5594d8u;
    // NOP
    // 0x5594dc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5594dcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5594e0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x5594E0u;
    {
        const bool branch_taken_0x5594e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5594E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5594E0u;
        // 0x5594e4: 0x46000800  add.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5594e0) {
            ctx->pc = 0x559508u;
            goto label_559508;
        }
    }
    ctx->pc = 0x5594E8u;
label_5594e8:
    // 0x5594e8: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x5594e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x5594ec: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5594ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5594f0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5594f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5594f4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5594f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5594f8: 0x0  nop
    ctx->pc = 0x5594f8u;
    // NOP
    // 0x5594fc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5594fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x559500: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x559500u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x559504: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x559504u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_559508:
    // 0x559508: 0x0  nop
    ctx->pc = 0x559508u;
    // NOP
    // 0x55950c: 0x0  nop
    ctx->pc = 0x55950cu;
    // NOP
    // 0x559510: 0x46001543  div.s       $f21, $f2, $f0
    ctx->pc = 0x559510u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = copysignf(INFINITY, ctx->f[2] * 0.0f); } else ctx->f[21] = ctx->f[2] / ctx->f[0];
    // 0x559514: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x559514u;
    {
        const bool branch_taken_0x559514 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x559518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x559514u;
        // 0x559518: 0x8fa20028  lw          $v0, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x559514) {
            ctx->pc = 0x559524u;
            goto label_559524;
        }
    }
    ctx->pc = 0x55951Cu;
label_55951c:
    // 0x55951c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x55951cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x559520: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x559520u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
label_559524:
    // 0x559524: 0x8fa3002c  lw          $v1, 0x2C($sp)
    ctx->pc = 0x559524u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x559528: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x559528u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x55952c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x55952cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x559530: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x559530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x559534: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x559534u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x559538: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x559538u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x55953c: 0x1040003c  beqz        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x55953Cu;
    {
        const bool branch_taken_0x55953c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x559540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55953Cu;
        // 0x559540: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55953c) {
            ctx->pc = 0x559630u;
            goto label_559630;
        }
    }
    ctx->pc = 0x559544u;
    // 0x559544: 0x4a00006  bltz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x559544u;
    {
        const bool branch_taken_0x559544 = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x559548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x559544u;
        // 0x559548: 0x30a20001  andi        $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x559544) {
            ctx->pc = 0x559560u;
            goto label_559560;
        }
    }
    ctx->pc = 0x55954Cu;
    // 0x55954c: 0x44851000  mtc1        $a1, $f2
    ctx->pc = 0x55954cu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x559550: 0x0  nop
    ctx->pc = 0x559550u;
    // NOP
    // 0x559554: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x559554u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x559558: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x559558u;
    {
        const bool branch_taken_0x559558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x559558) {
            ctx->pc = 0x559578u;
            goto label_559578;
        }
    }
    ctx->pc = 0x559560u;
label_559560:
    // 0x559560: 0x51842  srl         $v1, $a1, 1
    ctx->pc = 0x559560u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x559564: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x559564u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x559568: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x559568u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x55956c: 0x0  nop
    ctx->pc = 0x55956cu;
    // NOP
    // 0x559570: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x559570u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x559574: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x559574u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_559578:
    // 0x559578: 0x4a00006  bltz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x559578u;
    {
        const bool branch_taken_0x559578 = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x55957Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x559578u;
        // 0x55957c: 0x51842  srl         $v1, $a1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x559578) {
            ctx->pc = 0x559594u;
            goto label_559594;
        }
    }
    ctx->pc = 0x559580u;
    // 0x559580: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x559580u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x559584: 0x0  nop
    ctx->pc = 0x559584u;
    // NOP
    // 0x559588: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x559588u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x55958c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x55958Cu;
    {
        const bool branch_taken_0x55958c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x55958c) {
            ctx->pc = 0x5595ACu;
            goto label_5595ac;
        }
    }
    ctx->pc = 0x559594u;
label_559594:
    // 0x559594: 0x30a20001  andi        $v0, $a1, 0x1
    ctx->pc = 0x559594u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x559598: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x559598u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x55959c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x55959cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5595a0: 0x0  nop
    ctx->pc = 0x5595a0u;
    // NOP
    // 0x5595a4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5595a4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5595a8: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x5595a8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_5595ac:
    // 0x5595ac: 0x4c00006  bltz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x5595ACu;
    {
        const bool branch_taken_0x5595ac = (GPR_S32(ctx, 6) < 0);
        ctx->pc = 0x5595B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5595ACu;
        // 0x5595b0: 0x61842  srl         $v1, $a2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5595ac) {
            ctx->pc = 0x5595C8u;
            goto label_5595c8;
        }
    }
    ctx->pc = 0x5595B4u;
    // 0x5595b4: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x5595b4u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5595b8: 0x0  nop
    ctx->pc = 0x5595b8u;
    // NOP
    // 0x5595bc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5595bcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5595c0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5595C0u;
    {
        const bool branch_taken_0x5595c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5595C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5595C0u;
        // 0x5595c4: 0x46000840  add.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5595c0) {
            ctx->pc = 0x5595E4u;
            goto label_5595e4;
        }
    }
    ctx->pc = 0x5595C8u;
label_5595c8:
    // 0x5595c8: 0x30c20001  andi        $v0, $a2, 0x1
    ctx->pc = 0x5595c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x5595cc: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5595ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5595d0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5595d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5595d4: 0x0  nop
    ctx->pc = 0x5595d4u;
    // NOP
    // 0x5595d8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5595d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5595dc: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x5595dcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x5595e0: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x5595e0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_5595e4:
    // 0x5595e4: 0x4e00006  bltz        $a3, . + 4 + (0x6 << 2)
    ctx->pc = 0x5595E4u;
    {
        const bool branch_taken_0x5595e4 = (GPR_S32(ctx, 7) < 0);
        ctx->pc = 0x5595E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5595E4u;
        // 0x5595e8: 0x71842  srl         $v1, $a3, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5595e4) {
            ctx->pc = 0x559600u;
            goto label_559600;
        }
    }
    ctx->pc = 0x5595ECu;
    // 0x5595ec: 0x44870000  mtc1        $a3, $f0
    ctx->pc = 0x5595ecu;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5595f0: 0x0  nop
    ctx->pc = 0x5595f0u;
    // NOP
    // 0x5595f4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5595f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5595f8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5595F8u;
    {
        const bool branch_taken_0x5595f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5595FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5595F8u;
        // 0x5595fc: 0x46000800  add.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5595f8) {
            ctx->pc = 0x55961Cu;
            goto label_55961c;
        }
    }
    ctx->pc = 0x559600u;
label_559600:
    // 0x559600: 0x30e20001  andi        $v0, $a3, 0x1
    ctx->pc = 0x559600u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1);
    // 0x559604: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x559604u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x559608: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x559608u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x55960c: 0x0  nop
    ctx->pc = 0x55960cu;
    // NOP
    // 0x559610: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x559610u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x559614: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x559614u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x559618: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x559618u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_55961c:
    // 0x55961c: 0x0  nop
    ctx->pc = 0x55961cu;
    // NOP
    // 0x559620: 0x0  nop
    ctx->pc = 0x559620u;
    // NOP
    // 0x559624: 0x46001503  div.s       $f20, $f2, $f0
    ctx->pc = 0x559624u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = copysignf(INFINITY, ctx->f[2] * 0.0f); } else ctx->f[20] = ctx->f[2] / ctx->f[0];
    // 0x559628: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x559628u;
    {
        const bool branch_taken_0x559628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x559628) {
            ctx->pc = 0x559638u;
            goto label_559638;
        }
    }
    ctx->pc = 0x559630u;
label_559630:
    // 0x559630: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x559630u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x559634: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x559634u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_559638:
    // 0x559638: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x559638u;
    SET_GPR_U32(ctx, 31, 0x559640u);
    ctx->pc = 0x55963Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x559638u;
    // 0x55963c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x559638u, 0x559640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x559640u;
label_559640:
    // 0x559640: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x559640u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x559644: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x559644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x559648: 0x12020016  beq         $s0, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x559648u;
    {
        const bool branch_taken_0x559648 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x559648) {
            ctx->pc = 0x5596A4u;
            goto label_5596a4;
        }
    }
    ctx->pc = 0x559650u;
    // 0x559650: 0x16600002  bnez        $s3, . + 4 + (0x2 << 2)
    ctx->pc = 0x559650u;
    {
        const bool branch_taken_0x559650 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x559654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x559650u;
        // 0x559654: 0x4600a046  mov.s       $f1, $f20 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x559650) {
            ctx->pc = 0x55965Cu;
            goto label_55965c;
        }
    }
    ctx->pc = 0x559658u;
    // 0x559658: 0x4600a846  mov.s       $f1, $f21
    ctx->pc = 0x559658u;
    ctx->f[1] = FPU_MOV_S(ctx->f[21]);
label_55965c:
    // 0x55965c: 0x3c013f1e  lui         $at, 0x3F1E
    ctx->pc = 0x55965cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16158 << 16));
    // 0x559660: 0x3421b852  ori         $at, $at, 0xB852
    ctx->pc = 0x559660u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)47186);
    // 0x559664: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x559664u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x559668: 0x0  nop
    ctx->pc = 0x559668u;
    // NOP
    // 0x55966c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x55966cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x559670: 0x0  nop
    ctx->pc = 0x559670u;
    // NOP
    // 0x559674: 0x45010028  bc1t        . + 4 + (0x28 << 2)
    ctx->pc = 0x559674u;
    {
        const bool branch_taken_0x559674 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x559678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x559674u;
        // 0x559678: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x559674) {
            ctx->pc = 0x559718u;
            goto label_559718;
        }
    }
    ctx->pc = 0x55967Cu;
    // 0x55967c: 0x3c013ec2  lui         $at, 0x3EC2
    ctx->pc = 0x55967cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16066 << 16));
    // 0x559680: 0x34218f5c  ori         $at, $at, 0x8F5C
    ctx->pc = 0x559680u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)36700);
    // 0x559684: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x559684u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x559688: 0x0  nop
    ctx->pc = 0x559688u;
    // NOP
    // 0x55968c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x55968cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x559690: 0x0  nop
    ctx->pc = 0x559690u;
    // NOP
    // 0x559694: 0x45010020  bc1t        . + 4 + (0x20 << 2)
    ctx->pc = 0x559694u;
    {
        const bool branch_taken_0x559694 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x559698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x559694u;
        // 0x559698: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x559694) {
            ctx->pc = 0x559718u;
            goto label_559718;
        }
    }
    ctx->pc = 0x55969Cu;
    // 0x55969c: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x55969Cu;
    {
        const bool branch_taken_0x55969c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5596A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55969Cu;
        // 0x5596a0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55969c) {
            ctx->pc = 0x55970Cu;
            goto label_55970c;
        }
    }
    ctx->pc = 0x5596A4u;
label_5596a4:
    // 0x5596a4: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5596A4u;
    SET_GPR_U32(ctx, 31, 0x5596ACu);
    ctx->pc = 0x5596A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5596A4u;
    // 0x5596a8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5596A4u, 0x5596ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5596ACu;
label_5596ac:
    // 0x5596ac: 0x50500016  beql        $v0, $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x5596ACu;
    {
        const bool branch_taken_0x5596ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x5596ac) {
            ctx->pc = 0x5596B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5596ACu;
            // 0x5596b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x559708u;
            goto label_559708;
        }
    }
    ctx->pc = 0x5596B4u;
    // 0x5596b4: 0x16800002  bnez        $s4, . + 4 + (0x2 << 2)
    ctx->pc = 0x5596B4u;
    {
        const bool branch_taken_0x5596b4 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x5596B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5596B4u;
        // 0x5596b8: 0x4600a046  mov.s       $f1, $f20 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5596b4) {
            ctx->pc = 0x5596C0u;
            goto label_5596c0;
        }
    }
    ctx->pc = 0x5596BCu;
    // 0x5596bc: 0x4600a846  mov.s       $f1, $f21
    ctx->pc = 0x5596bcu;
    ctx->f[1] = FPU_MOV_S(ctx->f[21]);
label_5596c0:
    // 0x5596c0: 0x3c013f1e  lui         $at, 0x3F1E
    ctx->pc = 0x5596c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16158 << 16));
    // 0x5596c4: 0x3421b852  ori         $at, $at, 0xB852
    ctx->pc = 0x5596c4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)47186);
    // 0x5596c8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5596c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5596cc: 0x0  nop
    ctx->pc = 0x5596ccu;
    // NOP
    // 0x5596d0: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x5596d0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5596d4: 0x0  nop
    ctx->pc = 0x5596d4u;
    // NOP
    // 0x5596d8: 0x4501000f  bc1t        . + 4 + (0xF << 2)
    ctx->pc = 0x5596D8u;
    {
        const bool branch_taken_0x5596d8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5596DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5596D8u;
        // 0x5596dc: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5596d8) {
            ctx->pc = 0x559718u;
            goto label_559718;
        }
    }
    ctx->pc = 0x5596E0u;
    // 0x5596e0: 0x3c013ec2  lui         $at, 0x3EC2
    ctx->pc = 0x5596e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16066 << 16));
    // 0x5596e4: 0x34218f5c  ori         $at, $at, 0x8F5C
    ctx->pc = 0x5596e4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)36700);
    // 0x5596e8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5596e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5596ec: 0x0  nop
    ctx->pc = 0x5596ecu;
    // NOP
    // 0x5596f0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x5596f0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5596f4: 0x0  nop
    ctx->pc = 0x5596f4u;
    // NOP
    // 0x5596f8: 0x45010007  bc1t        . + 4 + (0x7 << 2)
    ctx->pc = 0x5596F8u;
    {
        const bool branch_taken_0x5596f8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5596FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5596F8u;
        // 0x5596fc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5596f8) {
            ctx->pc = 0x559718u;
            goto label_559718;
        }
    }
    ctx->pc = 0x559700u;
    // 0x559700: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x559700u;
    {
        const bool branch_taken_0x559700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x559704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x559700u;
        // 0x559704: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x559700) {
            ctx->pc = 0x55970Cu;
            goto label_55970c;
        }
    }
    ctx->pc = 0x559708u;
label_559708:
    // 0x559708: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x559708u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_55970c:
    // 0x55970c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x55970Cu;
    SET_GPR_U32(ctx, 31, 0x559714u);
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x55970Cu, 0x559714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x559714u;
label_559714:
    // 0x559714: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x559714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_559718:
    // 0x559718: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x559718u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x55971c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x55971cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x559720: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x559720u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x559724: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x559724u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x559728: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x559728u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x55972c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x55972cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x559730: 0xc7b500a8  lwc1        $f21, 0xA8($sp)
    ctx->pc = 0x559730u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x559734: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x559734u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x559738: 0x3e00008  jr          $ra
    ctx->pc = 0x559738u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55973Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x559738u;
        // 0x55973c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x559738u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x559740u;
}
