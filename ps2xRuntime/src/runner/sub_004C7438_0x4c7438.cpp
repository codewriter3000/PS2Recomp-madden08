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

// Function: sub_004C7438
// Address: 0x4c7438 - 0x4c7f70
void sub_004C7438_0x4c7438(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004C7438_0x4c7438");
#endif

    switch (ctx->pc) {
        case 0x4c7478u: goto label_4c7478;
        case 0x4c7498u: goto label_4c7498;
        case 0x4c7530u: goto label_4c7530;
        case 0x4c7598u: goto label_4c7598;
        case 0x4c75a8u: goto label_4c75a8;
        case 0x4c7610u: goto label_4c7610;
        case 0x4c763cu: goto label_4c763c;
        case 0x4c764cu: goto label_4c764c;
        case 0x4c7664u: goto label_4c7664;
        case 0x4c766cu: goto label_4c766c;
        case 0x4c767cu: goto label_4c767c;
        case 0x4c768cu: goto label_4c768c;
        case 0x4c76e4u: goto label_4c76e4;
        case 0x4c76f8u: goto label_4c76f8;
        case 0x4c770cu: goto label_4c770c;
        case 0x4c7754u: goto label_4c7754;
        case 0x4c7768u: goto label_4c7768;
        case 0x4c77a8u: goto label_4c77a8;
        case 0x4c7968u: goto label_4c7968;
        case 0x4c799cu: goto label_4c799c;
        case 0x4c79c8u: goto label_4c79c8;
        case 0x4c79f4u: goto label_4c79f4;
        case 0x4c7a00u: goto label_4c7a00;
        case 0x4c7a10u: goto label_4c7a10;
        case 0x4c7aacu: goto label_4c7aac;
        case 0x4c7abcu: goto label_4c7abc;
        case 0x4c7ad0u: goto label_4c7ad0;
        case 0x4c7aecu: goto label_4c7aec;
        case 0x4c7b50u: goto label_4c7b50;
        case 0x4c7b68u: goto label_4c7b68;
        case 0x4c7b7cu: goto label_4c7b7c;
        case 0x4c7b90u: goto label_4c7b90;
        case 0x4c7bccu: goto label_4c7bcc;
        case 0x4c7c0cu: goto label_4c7c0c;
        case 0x4c7c2cu: goto label_4c7c2c;
        case 0x4c7c3cu: goto label_4c7c3c;
        case 0x4c7c4cu: goto label_4c7c4c;
        case 0x4c7c88u: goto label_4c7c88;
        case 0x4c7c98u: goto label_4c7c98;
        case 0x4c7d20u: goto label_4c7d20;
        case 0x4c7d50u: goto label_4c7d50;
        case 0x4c7d60u: goto label_4c7d60;
        case 0x4c7df4u: goto label_4c7df4;
        case 0x4c7e10u: goto label_4c7e10;
        case 0x4c7e3cu: goto label_4c7e3c;
        case 0x4c7f08u: goto label_4c7f08;
        case 0x4c7f54u: goto label_4c7f54;
        case 0x4c7f64u: goto label_4c7f64;
        default: break;
    }

    ctx->pc = 0x4c7438u;

    // 0x4c7438: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4c7438u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x4c743c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4c743cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x4c7440: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4c7440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x4c7444: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4c7444u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c7448: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x4c7448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x4c744c: 0x3411ffff  ori         $s1, $zero, 0xFFFF
    ctx->pc = 0x4c744cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4c7450: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x4c7450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x4c7454: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x4c7454u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c7458: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x4c7458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x4c745c: 0x12000011  beqz        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4C745Cu;
    {
        const bool branch_taken_0x4c745c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C7460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C745Cu;
        // 0x4c7460: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c745c) {
            ctx->pc = 0x4C74A4u;
            goto label_4c74a4;
        }
    }
    ctx->pc = 0x4C7464u;
    // 0x4c7464: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4c7464u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c7468: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4c7468u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c746c: 0x24060033  addiu       $a2, $zero, 0x33
    ctx->pc = 0x4c746cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x4c7470: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4C7470u;
    SET_GPR_U32(ctx, 31, 0x4C7478u);
    ctx->pc = 0x4C7474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C7470u;
    // 0x4c7474: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4C7470u, 0x4C7478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C7478u;
label_4c7478:
    // 0x4c7478: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4c7478u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c747c: 0x12510009  beq         $s2, $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x4C747Cu;
    {
        const bool branch_taken_0x4c747c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 17));
        ctx->pc = 0x4C7480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C747Cu;
        // 0x4c7480: 0x3413ffff  ori         $s3, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c747c) {
            ctx->pc = 0x4C74A4u;
            goto label_4c74a4;
        }
    }
    ctx->pc = 0x4C7484u;
    // 0x4c7484: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4c7484u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c7488: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4c7488u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c748c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x4c748cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4c7490: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4C7490u;
    SET_GPR_U32(ctx, 31, 0x4C7498u);
    ctx->pc = 0x4C7494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C7490u;
    // 0x4c7494: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4C7490u, 0x4C7498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C7498u;
label_4c7498:
    // 0x4c7498: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4c7498u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c749c: 0x56330001  bnel        $s1, $s3, . + 4 + (0x1 << 2)
    ctx->pc = 0x4C749Cu;
    {
        const bool branch_taken_0x4c749c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 19));
        if (branch_taken_0x4c749c) {
            ctx->pc = 0x4C74A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C749Cu;
            // 0x4c74a0: 0x251a02b  sltu        $s4, $s2, $s1 (Delay Slot)
            SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C74A4u;
            goto label_4c74a4;
        }
    }
    ctx->pc = 0x4C74A4u;
label_4c74a4:
    // 0x4c74a4: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x4c74a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c74a8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x4c74a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4c74ac: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x4c74acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4c74b0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x4c74b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4c74b4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x4c74b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4c74b8: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x4c74b8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4c74bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4c74bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4c74c0: 0x3e00008  jr          $ra
    ctx->pc = 0x4C74C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C74C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C74C0u;
        // 0x4c74c4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C74C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C74C8u;
    // 0x4c74c8: 0x8c85000c  lw          $a1, 0xC($a0)
    ctx->pc = 0x4c74c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x4c74cc: 0x3c03fffd  lui         $v1, 0xFFFD
    ctx->pc = 0x4c74ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65533 << 16));
    // 0x4c74d0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4c74d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4c74d4: 0xa0800150  sb          $zero, 0x150($a0)
    ctx->pc = 0x4c74d4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 336), (uint8_t)GPR_U32(ctx, 0));
    // 0x4c74d8: 0xa32824  and         $a1, $a1, $v1
    ctx->pc = 0x4c74d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x4c74dc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4c74dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c74e0: 0x3e00008  jr          $ra
    ctx->pc = 0x4C74E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C74E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C74E0u;
        // 0x4c74e4: 0xac85000c  sw          $a1, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C74E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C74E8u;
    // 0x4c74e8: 0x27bdfd50  addiu       $sp, $sp, -0x2B0
    ctx->pc = 0x4c74e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966608));
    // 0x4c74ec: 0x7fb20270  sq          $s2, 0x270($sp)
    ctx->pc = 0x4c74ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 624), GPR_VEC(ctx, 18));
    // 0x4c74f0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4c74f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c74f4: 0x7fb00290  sq          $s0, 0x290($sp)
    ctx->pc = 0x4c74f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 656), GPR_VEC(ctx, 16));
    // 0x4c74f8: 0x26420150  addiu       $v0, $s2, 0x150
    ctx->pc = 0x4c74f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 336));
    // 0x4c74fc: 0x7fb10280  sq          $s1, 0x280($sp)
    ctx->pc = 0x4c74fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 640), GPR_VEC(ctx, 17));
    // 0x4c7500: 0x7fb30260  sq          $s3, 0x260($sp)
    ctx->pc = 0x4c7500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 19));
    // 0x4c7504: 0x7fb40250  sq          $s4, 0x250($sp)
    ctx->pc = 0x4c7504u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 20));
    // 0x4c7508: 0x7fb50240  sq          $s5, 0x240($sp)
    ctx->pc = 0x4c7508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 21));
    // 0x4c750c: 0x7fb60230  sq          $s6, 0x230($sp)
    ctx->pc = 0x4c750cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 22));
    // 0x4c7510: 0x7fb70220  sq          $s7, 0x220($sp)
    ctx->pc = 0x4c7510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 23));
    // 0x4c7514: 0x7fbe0210  sq          $fp, 0x210($sp)
    ctx->pc = 0x4c7514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 30));
    // 0x4c7518: 0xffbf0200  sd          $ra, 0x200($sp)
    ctx->pc = 0x4c7518u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 512), GPR_U64(ctx, 31));
    // 0x4c751c: 0xe7b502a8  swc1        $f21, 0x2A8($sp)
    ctx->pc = 0x4c751cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 680), bits); }
    // 0x4c7520: 0xe7b402a0  swc1        $f20, 0x2A0($sp)
    ctx->pc = 0x4c7520u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 672), bits); }
    // 0x4c7524: 0xafa201f4  sw          $v0, 0x1F4($sp)
    ctx->pc = 0x4c7524u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 500), GPR_U32(ctx, 2));
    // 0x4c7528: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4C7528u;
    SET_GPR_U32(ctx, 31, 0x4C7530u);
    ctx->pc = 0x4C752Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C7528u;
    // 0x4c752c: 0x8e440324  lw          $a0, 0x324($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4C7528u, 0x4C7530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C7530u;
label_4c7530:
    // 0x4c7530: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4c7530u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4c7534: 0x240300bb  addiu       $v1, $zero, 0xBB
    ctx->pc = 0x4c7534u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 187));
    // 0x4c7538: 0x14430015  bne         $v0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x4C7538u;
    {
        const bool branch_taken_0x4c7538 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4c7538) {
            ctx->pc = 0x4C7590u;
            goto label_4c7590;
        }
    }
    ctx->pc = 0x4C7540u;
    // 0x4c7540: 0x8e44000c  lw          $a0, 0xC($s2)
    ctx->pc = 0x4c7540u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4c7544: 0x30820004  andi        $v0, $a0, 0x4
    ctx->pc = 0x4c7544u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
    // 0x4c7548: 0x10400256  beqz        $v0, . + 4 + (0x256 << 2)
    ctx->pc = 0x4C7548u;
    {
        const bool branch_taken_0x4c7548 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C754Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C7548u;
        // 0x4c754c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c7548) {
            ctx->pc = 0x4C7EA4u;
            goto label_4c7ea4;
        }
    }
    ctx->pc = 0x4C7550u;
    // 0x4c7550: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4c7550u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4c7554: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4c7554u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4c7558: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4c7558u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4c755c: 0xa2420214  sb          $v0, 0x214($s2)
    ctx->pc = 0x4c755cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x4c7560: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x4c7560u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4c7564: 0xc64101cc  lwc1        $f1, 0x1CC($s2)
    ctx->pc = 0x4c7564u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c7568: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x4c7568u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x4c756c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4c756cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4c7570: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x4c7570u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c7574: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4c7574u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c7578: 0x8e4401c8  lw          $a0, 0x1C8($s2)
    ctx->pc = 0x4c7578u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x4c757c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x4c757cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x4c7580: 0xae43000c  sw          $v1, 0xC($s2)
    ctx->pc = 0x4c7580u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 3));
    // 0x4c7584: 0xae44020c  sw          $a0, 0x20C($s2)
    ctx->pc = 0x4c7584u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 524), GPR_U32(ctx, 4));
    // 0x4c7588: 0x10000241  b           . + 4 + (0x241 << 2)
    ctx->pc = 0x4C7588u;
    {
        const bool branch_taken_0x4c7588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C758Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C7588u;
        // 0x4c758c: 0xae440210  sw          $a0, 0x210($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 528), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c7588) {
            ctx->pc = 0x4C7E90u;
            goto label_4c7e90;
        }
    }
    ctx->pc = 0x4C7590u;
label_4c7590:
    // 0x4c7590: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x4C7590u;
    SET_GPR_U32(ctx, 31, 0x4C7598u);
    ctx->pc = 0x4C7594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C7590u;
    // 0x4c7594: 0x92500001  lbu         $s0, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x4C7590u, 0x4C7598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C7598u;
label_4c7598:
    // 0x4c7598: 0x1602001b  bne         $s0, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x4C7598u;
    {
        const bool branch_taken_0x4c7598 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x4c7598) {
            ctx->pc = 0x4C7608u;
            goto label_4c7608;
        }
    }
    ctx->pc = 0x4C75A0u;
    // 0x4c75a0: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4C75A0u;
    SET_GPR_U32(ctx, 31, 0x4C75A8u);
    ctx->pc = 0x4C75A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C75A0u;
    // 0x4c75a4: 0x8e440324  lw          $a0, 0x324($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4C75A0u, 0x4C75A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C75A8u;
label_4c75a8:
    // 0x4c75a8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4c75a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4c75ac: 0x240300ba  addiu       $v1, $zero, 0xBA
    ctx->pc = 0x4c75acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 186));
    // 0x4c75b0: 0x1443023d  bne         $v0, $v1, . + 4 + (0x23D << 2)
    ctx->pc = 0x4C75B0u;
    {
        const bool branch_taken_0x4c75b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4C75B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C75B0u;
        // 0x4c75b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c75b0) {
            ctx->pc = 0x4C7EA8u;
            goto label_4c7ea8;
        }
    }
    ctx->pc = 0x4C75B8u;
    // 0x4c75b8: 0x8e44000c  lw          $a0, 0xC($s2)
    ctx->pc = 0x4c75b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4c75bc: 0x30820004  andi        $v0, $a0, 0x4
    ctx->pc = 0x4c75bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
    // 0x4c75c0: 0x10400238  beqz        $v0, . + 4 + (0x238 << 2)
    ctx->pc = 0x4C75C0u;
    {
        const bool branch_taken_0x4c75c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C75C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C75C0u;
        // 0x4c75c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c75c0) {
            ctx->pc = 0x4C7EA4u;
            goto label_4c7ea4;
        }
    }
    ctx->pc = 0x4C75C8u;
    // 0x4c75c8: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4c75c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4c75cc: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4c75ccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4c75d0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4c75d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4c75d4: 0xa2420214  sb          $v0, 0x214($s2)
    ctx->pc = 0x4c75d4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x4c75d8: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x4c75d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4c75dc: 0xc64101cc  lwc1        $f1, 0x1CC($s2)
    ctx->pc = 0x4c75dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c75e0: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x4c75e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x4c75e4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4c75e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4c75e8: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x4c75e8u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c75ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4c75ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c75f0: 0x8e4401c8  lw          $a0, 0x1C8($s2)
    ctx->pc = 0x4c75f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x4c75f4: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x4c75f4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x4c75f8: 0xae43000c  sw          $v1, 0xC($s2)
    ctx->pc = 0x4c75f8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 3));
    // 0x4c75fc: 0xae44020c  sw          $a0, 0x20C($s2)
    ctx->pc = 0x4c75fcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 524), GPR_U32(ctx, 4));
    // 0x4c7600: 0x10000223  b           . + 4 + (0x223 << 2)
    ctx->pc = 0x4C7600u;
    {
        const bool branch_taken_0x4c7600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C7604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C7600u;
        // 0x4c7604: 0xae440210  sw          $a0, 0x210($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 528), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c7600) {
            ctx->pc = 0x4C7E90u;
            goto label_4c7e90;
        }
    }
    ctx->pc = 0x4C7608u;
label_4c7608:
    // 0x4c7608: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4C7608u;
    SET_GPR_U32(ctx, 31, 0x4C7610u);
    ctx->pc = 0x4C760Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C7608u;
    // 0x4c760c: 0x265101b0  addiu       $s1, $s2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4C7608u, 0x4C7610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C7610u;
label_4c7610:
    // 0x4c7610: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4c7610u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4c7614: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4c7614u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4c7618: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4c7618u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4c761c: 0xafa30050  sw          $v1, 0x50($sp)
    ctx->pc = 0x4c761cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3));
    // 0x4c7620: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x4c7620u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    // 0x4c7624: 0x6ba30057  ldl         $v1, 0x57($sp)
    ctx->pc = 0x4c7624u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 87); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x4c7628: 0x6fa30050  ldr         $v1, 0x50($sp)
    ctx->pc = 0x4c7628u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 80); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x4c762c: 0xb3a30027  sdl         $v1, 0x27($sp)
    ctx->pc = 0x4c762cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4c7630: 0xb7a30020  sdr         $v1, 0x20($sp)
    ctx->pc = 0x4c7630u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4c7634: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x4C7634u;
    SET_GPR_U32(ctx, 31, 0x4C763Cu);
    ctx->pc = 0x4C7638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C7634u;
    // 0x4c7638: 0x220f02d  daddu       $fp, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x4C7634u, 0x4C763Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C763Cu;
label_4c763c:
    // 0x4c763c: 0x8e43031c  lw          $v1, 0x31C($s2)
    ctx->pc = 0x4c763cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4c7640: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4c7640u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c7644: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4C7644u;
    SET_GPR_U32(ctx, 31, 0x4C764Cu);
    ctx->pc = 0x4C7648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C7644u;
    // 0x4c7648: 0x90650001  lbu         $a1, 0x1($v1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4C7644u, 0x4C764Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C764Cu;
label_4c764c:
    // 0x4c764c: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x4c764cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x4c7650: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4c7650u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c7654: 0x266501b0  addiu       $a1, $s3, 0x1B0
    ctx->pc = 0x4c7654u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    // 0x4c7658: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4c7658u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c765c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4C765Cu;
    SET_GPR_U32(ctx, 31, 0x4C7664u);
    ctx->pc = 0x4C7660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C765Cu;
    // 0x4c7660: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4C765Cu, 0x4C7664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C7664u;
label_4c7664:
    // 0x4c7664: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x4C7664u;
    SET_GPR_U32(ctx, 31, 0x4C766Cu);
    ctx->pc = 0x4C7668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C7664u;
    // 0x4c7668: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x4C7664u, 0x4C766Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C766Cu;
label_4c766c:
    // 0x4c766c: 0xc7ac0034  lwc1        $f12, 0x34($sp)
    ctx->pc = 0x4c766cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4c7670: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x4c7670u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x4c7674: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4C7674u;
    SET_GPR_U32(ctx, 31, 0x4C767Cu);
    ctx->pc = 0x4C7678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C7674u;
    // 0x4c7678: 0xc7ad0030  lwc1        $f13, 0x30($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4C7674u, 0x4C767Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C767Cu;
label_4c767c:
    // 0x4c767c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4c767cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4c7680: 0x8c8475f0  lw          $a0, 0x75F0($a0)
    ctx->pc = 0x4c7680u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9075F0u));
    // 0x4c7684: 0xc18cd60  jal         func_633580
    ctx->pc = 0x4C7684u;
    SET_GPR_U32(ctx, 31, 0x4C768Cu);
    ctx->pc = 0x4C7688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C7684u;
    // 0x4c7688: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633580u, 0x4C7684u, 0x4C768Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C768Cu;
label_4c768c:
    // 0x4c768c: 0x1052000b  beq         $v0, $s2, . + 4 + (0xB << 2)
    ctx->pc = 0x4C768Cu;
    {
        const bool branch_taken_0x4c768c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x4C7690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C768Cu;
        // 0x4c7690: 0x8fa701f4  lw          $a3, 0x1F4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c768c) {
            ctx->pc = 0x4C76BCu;
            goto label_4c76bc;
        }
    }
    ctx->pc = 0x4C7694u;
    // 0x4c7694: 0x8e44000c  lw          $a0, 0xC($s2)
    ctx->pc = 0x4c7694u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4c7698: 0x30824000  andi        $v0, $a0, 0x4000
    ctx->pc = 0x4c7698u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)16384);
    // 0x4c769c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4C769Cu;
    {
        const bool branch_taken_0x4c769c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C76A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C769Cu;
        // 0x4c76a0: 0x3c030002  lui         $v1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c769c) {
            ctx->pc = 0x4C76B0u;
            goto label_4c76b0;
        }
    }
    ctx->pc = 0x4C76A4u;
    // 0x4c76a4: 0x92420150  lbu         $v0, 0x150($s2)
    ctx->pc = 0x4c76a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 336)));
    // 0x4c76a8: 0x104001ff  beqz        $v0, . + 4 + (0x1FF << 2)
    ctx->pc = 0x4C76A8u;
    {
        const bool branch_taken_0x4c76a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C76ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C76A8u;
        // 0x4c76ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c76a8) {
            ctx->pc = 0x4C7EA8u;
            goto label_4c7ea8;
        }
    }
    ctx->pc = 0x4C76B0u;
label_4c76b0:
    // 0x4c76b0: 0x831024  and         $v0, $a0, $v1
    ctx->pc = 0x4c76b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x4c76b4: 0x1043004d  beq         $v0, $v1, . + 4 + (0x4D << 2)
    ctx->pc = 0x4C76B4u;
    {
        const bool branch_taken_0x4c76b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4C76B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C76B4u;
        // 0x4c76b8: 0x8fa701f4  lw          $a3, 0x1F4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c76b4) {
            ctx->pc = 0x4C77ECu;
            goto label_4c77ec;
        }
    }
    ctx->pc = 0x4C76BCu;
label_4c76bc:
    // 0x4c76bc: 0x90e20000  lbu         $v0, 0x0($a3)
    ctx->pc = 0x4c76bcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x4c76c0: 0x544001d9  bnel        $v0, $zero, . + 4 + (0x1D9 << 2)
    ctx->pc = 0x4C76C0u;
    {
        const bool branch_taken_0x4c76c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c76c0) {
            ctx->pc = 0x4C76C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C76C0u;
            // 0x4c76c4: 0x8e42000c  lw          $v0, 0xC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C7E28u;
            goto label_4c7e28;
        }
    }
    ctx->pc = 0x4C76C8u;
    // 0x4c76c8: 0x8e6401c8  lw          $a0, 0x1C8($s3)
    ctx->pc = 0x4c76c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 456)));
    // 0x4c76cc: 0x3c100058  lui         $s0, 0x58
    ctx->pc = 0x4c76ccu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)88 << 16));
    // 0x4c76d0: 0x8e4501c8  lw          $a1, 0x1C8($s2)
    ctx->pc = 0x4c76d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x4c76d4: 0x3610e38d  ori         $s0, $s0, 0xE38D
    ctx->pc = 0x4c76d4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)58253);
    // 0x4c76d8: 0xafa001f8  sw          $zero, 0x1F8($sp)
    ctx->pc = 0x4c76d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 504), GPR_U32(ctx, 0));
    // 0x4c76dc: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4C76DCu;
    SET_GPR_U32(ctx, 31, 0x4C76E4u);
    ctx->pc = 0x4C76E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C76DCu;
    // 0x4c76e0: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4C76DCu, 0x4C76E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C76E4u;
label_4c76e4:
    // 0x4c76e4: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x4c76e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4c76e8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4C76E8u;
    {
        const bool branch_taken_0x4c76e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C76ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C76E8u;
        // 0x4c76ec: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c76e8) {
            ctx->pc = 0x4C7704u;
            goto label_4c7704;
        }
    }
    ctx->pc = 0x4C76F0u;
    // 0x4c76f0: 0xc181624  jal         func_605890
    ctx->pc = 0x4C76F0u;
    SET_GPR_U32(ctx, 31, 0x4C76F8u);
    ctx->pc = 0x605890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605890u, 0x4C76F0u, 0x4C76F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C76F8u;
label_4c76f8:
    // 0x4c76f8: 0x2403003b  addiu       $v1, $zero, 0x3B
    ctx->pc = 0x4c76f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x4c76fc: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x4c76fcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4c7700: 0x3b80a  movz        $s7, $zero, $v1
    ctx->pc = 0x4c7700u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 23, GPR_VEC(ctx, 0));
label_4c7704:
    // 0x4c7704: 0xc132196  jal         func_4C8658
    ctx->pc = 0x4C7704u;
    SET_GPR_U32(ctx, 31, 0x4C770Cu);
    ctx->pc = 0x4C7708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C7704u;
    // 0x4c7708: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C8658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C8658u, 0x4C7704u, 0x4C770Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C770Cu;
label_4c770c:
    // 0x4c770c: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x4C770Cu;
    {
        const bool branch_taken_0x4c770c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C7710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C770Cu;
        // 0x4c7710: 0xc7a00030  lwc1        $f0, 0x30($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c770c) {
            ctx->pc = 0x4C77D8u;
            goto label_4c77d8;
        }
    }
    ctx->pc = 0x4C7714u;
    // 0x4c7714: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x4c7714u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x4c7718: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4c7718u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4c771c: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4c771cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4c7720: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4c7720u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c7724: 0x0  nop
    ctx->pc = 0x4c7724u;
    // NOP
    // 0x4c7728: 0x4503002c  bc1tl       . + 4 + (0x2C << 2)
    ctx->pc = 0x4C7728u;
    {
        const bool branch_taken_0x4c7728 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c7728) {
            ctx->pc = 0x4C772Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C7728u;
            // 0x4c772c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C77DCu;
            goto label_4c77dc;
        }
    }
    ctx->pc = 0x4C7730u;
    // 0x4c7730: 0xc64101b4  lwc1        $f1, 0x1B4($s2)
    ctx->pc = 0x4c7730u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c7734: 0xc66001b4  lwc1        $f0, 0x1B4($s3)
    ctx->pc = 0x4c7734u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c7738: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4c7738u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c773c: 0x0  nop
    ctx->pc = 0x4c773cu;
    // NOP
    // 0x4c7740: 0x45030026  bc1tl       . + 4 + (0x26 << 2)
    ctx->pc = 0x4C7740u;
    {
        const bool branch_taken_0x4c7740 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c7740) {
            ctx->pc = 0x4C7744u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C7740u;
            // 0x4c7744: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C77DCu;
            goto label_4c77dc;
        }
    }
    ctx->pc = 0x4C7748u;
    // 0x4c7748: 0x8e6401c8  lw          $a0, 0x1C8($s3)
    ctx->pc = 0x4c7748u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 456)));
    // 0x4c774c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4C774Cu;
    SET_GPR_U32(ctx, 31, 0x4C7754u);
    ctx->pc = 0x4C7750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C774Cu;
    // 0x4c7750: 0x8e4501c8  lw          $a1, 0x1C8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4C774Cu, 0x4C7754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C7754u;
label_4c7754:
    // 0x4c7754: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x4c7754u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4c7758: 0x50400020  beql        $v0, $zero, . + 4 + (0x20 << 2)
    ctx->pc = 0x4C7758u;
    {
        const bool branch_taken_0x4c7758 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c7758) {
            ctx->pc = 0x4C775Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C7758u;
            // 0x4c775c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C77DCu;
            goto label_4c77dc;
        }
    }
    ctx->pc = 0x4C7760u;
    // 0x4c7760: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4C7760u;
    SET_GPR_U32(ctx, 31, 0x4C7768u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4C7760u, 0x4C7768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C7768u;
label_4c7768:
    // 0x4c7768: 0x3c0140a8  lui         $at, 0x40A8
    ctx->pc = 0x4c7768u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16552 << 16));
    // 0x4c776c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4c776cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4c7770: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4c7770u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4c7774: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4c7774u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4c7778: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4c7778u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4c777c: 0xafa30050  sw          $v1, 0x50($sp)
    ctx->pc = 0x4c777cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3));
    // 0x4c7780: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x4c7780u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    // 0x4c7784: 0xc7a00054  lwc1        $f0, 0x54($sp)
    ctx->pc = 0x4c7784u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c7788: 0xc66101b4  lwc1        $f1, 0x1B4($s3)
    ctx->pc = 0x4c7788u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c778c: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x4c778cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x4c7790: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4c7790u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c7794: 0x0  nop
    ctx->pc = 0x4c7794u;
    // NOP
    // 0x4c7798: 0x45030010  bc1tl       . + 4 + (0x10 << 2)
    ctx->pc = 0x4C7798u;
    {
        const bool branch_taken_0x4c7798 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c7798) {
            ctx->pc = 0x4C779Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C7798u;
            // 0x4c779c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C77DCu;
            goto label_4c77dc;
        }
    }
    ctx->pc = 0x4C77A0u;
    // 0x4c77a0: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4C77A0u;
    SET_GPR_U32(ctx, 31, 0x4C77A8u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4C77A0u, 0x4C77A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C77A8u;
label_4c77a8:
    // 0x4c77a8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4c77a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4c77ac: 0xc64101b4  lwc1        $f1, 0x1B4($s2)
    ctx->pc = 0x4c77acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c77b0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4c77b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4c77b4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4c77b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4c77b8: 0xafa30060  sw          $v1, 0x60($sp)
    ctx->pc = 0x4c77b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
    // 0x4c77bc: 0xafa20064  sw          $v0, 0x64($sp)
    ctx->pc = 0x4c77bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
    // 0x4c77c0: 0xc7a00064  lwc1        $f0, 0x64($sp)
    ctx->pc = 0x4c77c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c77c4: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x4c77c4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x4c77c8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4c77c8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c77cc: 0x0  nop
    ctx->pc = 0x4c77ccu;
    // NOP
    // 0x4c77d0: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4C77D0u;
    {
        const bool branch_taken_0x4c77d0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c77d0) {
            ctx->pc = 0x4C77DCu;
            goto label_4c77dc;
        }
    }
    ctx->pc = 0x4C77D8u;
label_4c77d8:
    // 0x4c77d8: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x4c77d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4c77dc:
    // 0x4c77dc: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4C77DCu;
    {
        const bool branch_taken_0x4c77dc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C77E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C77DCu;
        // 0x4c77e0: 0x3c02ff80  lui         $v0, 0xFF80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65408 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c77dc) {
            ctx->pc = 0x4C77F4u;
            goto label_4c77f4;
        }
    }
    ctx->pc = 0x4C77E4u;
    // 0x4c77e4: 0x12e00004  beqz        $s7, . + 4 + (0x4 << 2)
    ctx->pc = 0x4C77E4u;
    {
        const bool branch_taken_0x4c77e4 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C77E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C77E4u;
        // 0x4c77e8: 0x3c0400ff  lui         $a0, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c77e4) {
            ctx->pc = 0x4C77F8u;
            goto label_4c77f8;
        }
    }
    ctx->pc = 0x4C77ECu;
label_4c77ec:
    // 0x4c77ec: 0x100001ae  b           . + 4 + (0x1AE << 2)
    ctx->pc = 0x4C77ECu;
    {
        const bool branch_taken_0x4c77ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C77F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C77ECu;
        // 0x4c77f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c77ec) {
            ctx->pc = 0x4C7EA8u;
            goto label_4c7ea8;
        }
    }
    ctx->pc = 0x4C77F4u;
label_4c77f4:
    // 0x4c77f4: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x4c77f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
label_4c77f8:
    // 0x4c77f8: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x4c77f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x4c77fc: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x4c77fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x4c7800: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x4c7800u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x4c7804: 0x448824  and         $s1, $v0, $a0
    ctx->pc = 0x4c7804u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x4c7808: 0x3463aaaa  ori         $v1, $v1, 0xAAAA
    ctx->pc = 0x4c7808u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43690);
    // 0x4c780c: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x4c780cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4c7810: 0x2231023  subu        $v0, $s1, $v1
    ctx->pc = 0x4c7810u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x4c7814: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x4c7814u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x4c7818: 0x90a50002  lbu         $a1, 0x2($a1)
    ctx->pc = 0x4c7818u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x4c781c: 0x443024  and         $a2, $v0, $a0
    ctx->pc = 0x4c781cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x4c7820: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x4C7820u;
    {
        const bool branch_taken_0x4c7820 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C7824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C7820u;
        // 0x4c7824: 0x641824  and         $v1, $v1, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c7820) {
            ctx->pc = 0x4C783Cu;
            goto label_4c783c;
        }
    }
    ctx->pc = 0x4C7828u;
    // 0x4c7828: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4c7828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c782c: 0x50a2000b  beql        $a1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4C782Cu;
    {
        const bool branch_taken_0x4c782c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x4c782c) {
            ctx->pc = 0x4C7830u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C782Cu;
            // 0x4c7830: 0xc64101b0  lwc1        $f1, 0x1B0($s2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C785Cu;
            goto label_4c785c;
        }
    }
    ctx->pc = 0x4C7834u;
    // 0x4c7834: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x4C7834u;
    {
        const bool branch_taken_0x4c7834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C7838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C7834u;
        // 0x4c7838: 0x26630b98  addiu       $v1, $s3, 0xB98 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 2968));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c7834) {
            ctx->pc = 0x4C7878u;
            goto label_4c7878;
        }
    }
    ctx->pc = 0x4C783Cu;
label_4c783c:
    // 0x4c783c: 0xc64101b0  lwc1        $f1, 0x1B0($s2)
    ctx->pc = 0x4c783cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c7840: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x4c7840u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c7844: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4c7844u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c7848: 0x0  nop
    ctx->pc = 0x4c7848u;
    // NOP
    // 0x4c784c: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x4C784Cu;
    {
        const bool branch_taken_0x4c784c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C7850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C784Cu;
        // 0x4c7850: 0x60882d  daddu       $s1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c784c) {
            ctx->pc = 0x4C7874u;
            goto label_4c7874;
        }
    }
    ctx->pc = 0x4C7854u;
    // 0x4c7854: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4C7854u;
    {
        const bool branch_taken_0x4c7854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C7858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C7854u;
        // 0x4c7858: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c7854) {
            ctx->pc = 0x4C7874u;
            goto label_4c7874;
        }
    }
    ctx->pc = 0x4C785Cu;
label_4c785c:
    // 0x4c785c: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x4c785cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c7860: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4c7860u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c7864: 0x0  nop
    ctx->pc = 0x4c7864u;
    // NOP
    // 0x4c7868: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4C7868u;
    {
        const bool branch_taken_0x4c7868 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C786Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C7868u;
        // 0x4c786c: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c7868) {
            ctx->pc = 0x4C7874u;
            goto label_4c7874;
        }
    }
    ctx->pc = 0x4C7870u;
    // 0x4c7870: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x4c7870u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_4c7874:
    // 0x4c7874: 0x26630b98  addiu       $v1, $s3, 0xB98
    ctx->pc = 0x4c7874u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 2968));
label_4c7878:
    // 0x4c7878: 0x26420b98  addiu       $v0, $s2, 0xB98
    ctx->pc = 0x4c7878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 2968));
    // 0x4c787c: 0x84460002  lh          $a2, 0x2($v0)
    ctx->pc = 0x4c787cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x4c7880: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x4c7880u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4c7884: 0x84690002  lh          $t1, 0x2($v1)
    ctx->pc = 0x4c7884u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x4c7888: 0x27b401f0  addiu       $s4, $sp, 0x1F0
    ctx->pc = 0x4c7888u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 496));
    // 0x4c788c: 0x63840  sll         $a3, $a2, 1
    ctx->pc = 0x4c788cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x4c7890: 0x864b0b98  lh          $t3, 0xB98($s2)
    ctx->pc = 0x4c7890u;
    SET_GPR_S32(ctx, 11, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2968)));
    // 0x4c7894: 0x94040  sll         $t0, $t1, 1
    ctx->pc = 0x4c7894u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x4c7898: 0xe63821  addu        $a3, $a3, $a2
    ctx->pc = 0x4c7898u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x4c789c: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x4c789cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x4c78a0: 0x94450008  lhu         $a1, 0x8($v0)
    ctx->pc = 0x4c78a0u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x4c78a4: 0x94640008  lhu         $a0, 0x8($v1)
    ctx->pc = 0x4c78a4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x4c78a8: 0x148782a  slt         $t7, $t2, $t0
    ctx->pc = 0x4c78a8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x4c78ac: 0x866c0b98  lh          $t4, 0xB98($s3)
    ctx->pc = 0x4c78acu;
    SET_GPR_S32(ctx, 12, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 2968)));
    // 0x4c78b0: 0x147682a  slt         $t5, $t2, $a3
    ctx->pc = 0x4c78b0u;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x4c78b4: 0x24e90007  addiu       $t1, $a3, 0x7
    ctx->pc = 0x4c78b4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 7), 7));
    // 0x4c78b8: 0x25060007  addiu       $a2, $t0, 0x7
    ctx->pc = 0x4c78b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), 7));
    // 0x4c78bc: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x4c78bcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x4c78c0: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x4c78c0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x4c78c4: 0x14b702a  slt         $t6, $t2, $t3
    ctx->pc = 0x4c78c4u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 11)) ? 1 : 0);
    // 0x4c78c8: 0xed480b  movn        $t1, $a3, $t5
    ctx->pc = 0x4c78c8u;
    if (GPR_U64(ctx, 13) != 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 7));
    // 0x4c78cc: 0x10f300b  movn        $a2, $t0, $t7
    ctx->pc = 0x4c78ccu;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 8));
    // 0x4c78d0: 0x53fc2  srl         $a3, $a1, 31
    ctx->pc = 0x4c78d0u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 5), 31));
    // 0x4c78d4: 0x447c2  srl         $t0, $a0, 31
    ctx->pc = 0x4c78d4u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x4c78d8: 0x25630007  addiu       $v1, $t3, 0x7
    ctx->pc = 0x4c78d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 11), 7));
    // 0x4c78dc: 0x25820007  addiu       $v0, $t4, 0x7
    ctx->pc = 0x4c78dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), 7));
    // 0x4c78e0: 0x14c502a  slt         $t2, $t2, $t4
    ctx->pc = 0x4c78e0u;
    SET_GPR_U64(ctx, 10, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x4c78e4: 0x16e180b  movn        $v1, $t3, $t6
    ctx->pc = 0x4c78e4u;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 11));
    // 0x4c78e8: 0x18a100b  movn        $v0, $t4, $t2
    ctx->pc = 0x4c78e8u;
    if (GPR_U64(ctx, 10) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 12));
    // 0x4c78ec: 0x52c03  sra         $a1, $a1, 16
    ctx->pc = 0x4c78ecu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
    // 0x4c78f0: 0x42403  sra         $a0, $a0, 16
    ctx->pc = 0x4c78f0u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
    // 0x4c78f4: 0x882021  addu        $a0, $a0, $t0
    ctx->pc = 0x4c78f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x4c78f8: 0x630c3  sra         $a2, $a2, 3
    ctx->pc = 0x4c78f8u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 3));
    // 0x4c78fc: 0xa72821  addu        $a1, $a1, $a3
    ctx->pc = 0x4c78fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x4c7900: 0x318c3  sra         $v1, $v1, 3
    ctx->pc = 0x4c7900u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 3));
    // 0x4c7904: 0x948c3  sra         $t1, $t1, 3
    ctx->pc = 0x4c7904u;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 9), 3));
    // 0x4c7908: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x4c7908u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
    // 0x4c790c: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x4c790cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x4c7910: 0x52843  sra         $a1, $a1, 1
    ctx->pc = 0x4c7910u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 1));
    // 0x4c7914: 0x42043  sra         $a0, $a0, 1
    ctx->pc = 0x4c7914u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
    // 0x4c7918: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x4c7918u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x4c791c: 0x658021  addu        $s0, $v1, $a1
    ctx->pc = 0x4c791cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x4c7920: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x4c7920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x4c7924: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x4c7924u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x4c7928: 0x3c013faf  lui         $at, 0x3FAF
    ctx->pc = 0x4c7928u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16303 << 16));
    // 0x4c792c: 0x3421afb0  ori         $at, $at, 0xAFB0
    ctx->pc = 0x4c792cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)44976);
    // 0x4c7930: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4c7930u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4c7934: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x4c7934u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c7938: 0x0  nop
    ctx->pc = 0x4c7938u;
    // NOP
    // 0x4c793c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4c793cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4c7940: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x4c7940u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x4c7944: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4c7944u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4c7948: 0x92440001  lbu         $a0, 0x1($s2)
    ctx->pc = 0x4c7948u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x4c794c: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x4c794cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x4c7950: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x4c7950u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x4c7954: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4c7954u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x4c7958: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4c7958u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4c795c: 0x44100800  mfc1        $s0, $f1
    ctx->pc = 0x4c795cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x4c7960: 0xc11d91a  jal         func_476468
    ctx->pc = 0x4C7960u;
    SET_GPR_U32(ctx, 31, 0x4C7968u);
    ctx->pc = 0x4C7964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C7960u;
    // 0x4c7964: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476468u, 0x4C7960u, 0x4C7968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C7968u;
label_4c7968:
    // 0x4c7968: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4C7968u;
    {
        const bool branch_taken_0x4c7968 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C796Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C7968u;
        // 0x4c796c: 0xc7a001f0  lwc1        $f0, 0x1F0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 496)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c7968) {
            ctx->pc = 0x4C798Cu;
            goto label_4c798c;
        }
    }
    ctx->pc = 0x4C7970u;
    // 0x4c7970: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x4c7970u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x4c7974: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4c7974u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4c7978: 0x0  nop
    ctx->pc = 0x4c7978u;
    // NOP
    // 0x4c797c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4c797cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4c7980: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4c7980u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4c7984: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x4c7984u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x4c7988: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x4c7988u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_4c798c:
    // 0x4c798c: 0x92640001  lbu         $a0, 0x1($s3)
    ctx->pc = 0x4c798cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x4c7990: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x4c7990u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c7994: 0xc11d91a  jal         func_476468
    ctx->pc = 0x4C7994u;
    SET_GPR_U32(ctx, 31, 0x4C799Cu);
    ctx->pc = 0x4C7998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C7994u;
    // 0x4c7998: 0x24050013  addiu       $a1, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476468u, 0x4C7994u, 0x4C799Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C799Cu;
label_4c799c:
    // 0x4c799c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4C799Cu;
    {
        const bool branch_taken_0x4c799c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C79A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C799Cu;
        // 0x4c79a0: 0xc7a001f0  lwc1        $f0, 0x1F0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 496)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c799c) {
            ctx->pc = 0x4C79C0u;
            goto label_4c79c0;
        }
    }
    ctx->pc = 0x4C79A4u;
    // 0x4c79a4: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x4c79a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x4c79a8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4c79a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4c79ac: 0x0  nop
    ctx->pc = 0x4c79acu;
    // NOP
    // 0x4c79b0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4c79b0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4c79b4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4c79b4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4c79b8: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x4c79b8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x4c79bc: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x4c79bcu;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_4c79c0:
    // 0x4c79c0: 0xc16dab2  jal         func_5B6AC8
    ctx->pc = 0x4C79C0u;
    SET_GPR_U32(ctx, 31, 0x4C79C8u);
    ctx->pc = 0x5B6AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6AC8u, 0x4C79C0u, 0x4C79C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C79C8u;
label_4c79c8:
    // 0x4c79c8: 0x26030032  addiu       $v1, $s0, 0x32
    ctx->pc = 0x4c79c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 50));
    // 0x4c79cc: 0x62800b  movn        $s0, $v1, $v0
    ctx->pc = 0x4c79ccu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x4c79d0: 0x2a020014  slti        $v0, $s0, 0x14
    ctx->pc = 0x4c79d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x4c79d4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4C79D4u;
    {
        const bool branch_taken_0x4c79d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C79D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C79D4u;
        // 0x4c79d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c79d4) {
            ctx->pc = 0x4C79E8u;
            goto label_4c79e8;
        }
    }
    ctx->pc = 0x4C79DCu;
    // 0x4c79dc: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x4c79dcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c79e0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4C79E0u;
    {
        const bool branch_taken_0x4c79e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C79E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C79E0u;
        // 0x4c79e4: 0xafa201f8  sw          $v0, 0x1F8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 504), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c79e0) {
            ctx->pc = 0x4C79F8u;
            goto label_4c79f8;
        }
    }
    ctx->pc = 0x4C79E8u;
label_4c79e8:
    // 0x4c79e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4c79e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c79ec: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4C79ECu;
    SET_GPR_U32(ctx, 31, 0x4C79F4u);
    ctx->pc = 0x4C79F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C79ECu;
    // 0x4c79f0: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4C79ECu, 0x4C79F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C79F4u;
label_4c79f4:
    // 0x4c79f4: 0x50a02a  slt         $s4, $v0, $s0
    ctx->pc = 0x4c79f4u;
    SET_GPR_U64(ctx, 20, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_4c79f8:
    // 0x4c79f8: 0xc1506b8  jal         func_541AE0
    ctx->pc = 0x4C79F8u;
    SET_GPR_U32(ctx, 31, 0x4C7A00u);
    ctx->pc = 0x4C79FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C79F8u;
    // 0x4c79fc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x541AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x541AE0u, 0x4C79F8u, 0x4C7A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C7A00u;
label_4c7a00:
    // 0x4c7a00: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4C7A00u;
    {
        const bool branch_taken_0x4c7a00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C7A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C7A00u;
        // 0x4c7a04: 0xc7a10030  lwc1        $f1, 0x30($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c7a00) {
            ctx->pc = 0x4C7A20u;
            goto label_4c7a20;
        }
    }
    ctx->pc = 0x4C7A08u;
    // 0x4c7a08: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x4C7A08u;
    SET_GPR_U32(ctx, 31, 0x4C7A10u);
    ctx->pc = 0x4C7A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C7A08u;
    // 0x4c7a0c: 0x92640001  lbu         $a0, 0x1($s3) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x4C7A08u, 0x4C7A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C7A10u;
label_4c7a10:
    // 0x4c7a10: 0x384200ff  xori        $v0, $v0, 0xFF
    ctx->pc = 0x4c7a10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)255);
    // 0x4c7a14: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4c7a14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c7a18: 0x62a00b  movn        $s4, $v1, $v0
    ctx->pc = 0x4c7a18u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 3));
    // 0x4c7a1c: 0xc7a10030  lwc1        $f1, 0x30($sp)
    ctx->pc = 0x4c7a1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4c7a20:
    // 0x4c7a20: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4c7a20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4c7a24: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c7a24u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c7a28: 0x0  nop
    ctx->pc = 0x4c7a28u;
    // NOP
    // 0x4c7a2c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4c7a2cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c7a30: 0x0  nop
    ctx->pc = 0x4c7a30u;
    // NOP
    // 0x4c7a34: 0x4503001b  bc1tl       . + 4 + (0x1B << 2)
    ctx->pc = 0x4C7A34u;
    {
        const bool branch_taken_0x4c7a34 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c7a34) {
            ctx->pc = 0x4C7A38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C7A34u;
            // 0x4c7a38: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C7AA4u;
            goto label_4c7aa4;
        }
    }
    ctx->pc = 0x4C7A3Cu;
    // 0x4c7a3c: 0x3c01bf00  lui         $at, 0xBF00
    ctx->pc = 0x4c7a3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48896 << 16));
    // 0x4c7a40: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c7a40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c7a44: 0x0  nop
    ctx->pc = 0x4c7a44u;
    // NOP
    // 0x4c7a48: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4c7a48u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c7a4c: 0x0  nop
    ctx->pc = 0x4c7a4cu;
    // NOP
    // 0x4c7a50: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x4C7A50u;
    {
        const bool branch_taken_0x4c7a50 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C7A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C7A50u;
        // 0x4c7a54: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c7a50) {
            ctx->pc = 0x4C7A60u;
            goto label_4c7a60;
        }
    }
    ctx->pc = 0x4C7A58u;
    // 0x4c7a58: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x4C7A58u;
    {
        const bool branch_taken_0x4c7a58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C7A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C7A58u;
        // 0x4c7a5c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c7a58) {
            ctx->pc = 0x4C7AA4u;
            goto label_4c7aa4;
        }
    }
    ctx->pc = 0x4C7A60u;
label_4c7a60:
    // 0x4c7a60: 0x16820009  bne         $s4, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4C7A60u;
    {
        const bool branch_taken_0x4c7a60 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x4C7A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C7A60u;
        // 0x4c7a64: 0x3c03007f  lui         $v1, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)127 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c7a60) {
            ctx->pc = 0x4C7A88u;
            goto label_4c7a88;
        }
    }
    ctx->pc = 0x4C7A68u;
    // 0x4c7a68: 0x3c02ffbf  lui         $v0, 0xFFBF
    ctx->pc = 0x4c7a68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65471 << 16));
    // 0x4c7a6c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4c7a6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4c7a70: 0x3463fffe  ori         $v1, $v1, 0xFFFE
    ctx->pc = 0x4c7a70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65534);
    // 0x4c7a74: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x4c7a74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x4c7a78: 0x280882d  daddu       $s1, $s4, $zero
    ctx->pc = 0x4c7a78u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c7a7c: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x4c7a7cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4c7a80: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4C7A80u;
    {
        const bool branch_taken_0x4c7a80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C7A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C7A80u;
        // 0x4c7a84: 0x3880b  movn        $s1, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c7a80) {
            ctx->pc = 0x4C7AA4u;
            goto label_4c7aa4;
        }
    }
    ctx->pc = 0x4C7A88u;
label_4c7a88:
    // 0x4c7a88: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4c7a88u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c7a8c: 0x0  nop
    ctx->pc = 0x4c7a8cu;
    // NOP
    // 0x4c7a90: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4c7a90u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c7a94: 0x0  nop
    ctx->pc = 0x4c7a94u;
    // NOP
    // 0x4c7a98: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4C7A98u;
    {
        const bool branch_taken_0x4c7a98 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C7A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C7A98u;
        // 0x4c7a9c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c7a98) {
            ctx->pc = 0x4C7AA4u;
            goto label_4c7aa4;
        }
    }
    ctx->pc = 0x4C7AA0u;
    // 0x4c7aa0: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x4c7aa0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4c7aa4:
    // 0x4c7aa4: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x4C7AA4u;
    SET_GPR_U32(ctx, 31, 0x4C7AACu);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x4C7AA4u, 0x4C7AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C7AACu;
label_4c7aac:
    // 0x4c7aac: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4C7AACu;
    {
        const bool branch_taken_0x4c7aac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C7AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C7AACu;
        // 0x4c7ab0: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c7aac) {
            ctx->pc = 0x4C7AC8u;
            goto label_4c7ac8;
        }
    }
    ctx->pc = 0x4C7AB4u;
    // 0x4c7ab4: 0xc18cd60  jal         func_633580
    ctx->pc = 0x4C7AB4u;
    SET_GPR_U32(ctx, 31, 0x4C7ABCu);
    ctx->pc = 0x4C7AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C7AB4u;
    // 0x4c7ab8: 0x8f849e80  lw          $a0, -0x6180($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633580u, 0x4C7AB4u, 0x4C7ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C7ABCu;
label_4c7abc:
    // 0x4c7abc: 0x1452009a  bne         $v0, $s2, . + 4 + (0x9A << 2)
    ctx->pc = 0x4C7ABCu;
    {
        const bool branch_taken_0x4c7abc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x4C7AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C7ABCu;
        // 0x4c7ac0: 0x27b00040  addiu       $s0, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c7abc) {
            ctx->pc = 0x4C7D28u;
            goto label_4c7d28;
        }
    }
    ctx->pc = 0x4C7AC4u;
    // 0x4c7ac4: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x4c7ac4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_4c7ac8:
    // 0x4c7ac8: 0xc127a24  jal         func_49E890
    ctx->pc = 0x4C7AC8u;
    SET_GPR_U32(ctx, 31, 0x4C7AD0u);
    ctx->pc = 0x4C7ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C7AC8u;
    // 0x4c7acc: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E890u, 0x4C7AC8u, 0x4C7AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C7AD0u;
label_4c7ad0:
    // 0x4c7ad0: 0x27b001c0  addiu       $s0, $sp, 0x1C0
    ctx->pc = 0x4c7ad0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
    // 0x4c7ad4: 0x240200ba  addiu       $v0, $zero, 0xBA
    ctx->pc = 0x4c7ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 186));
    // 0x4c7ad8: 0xa7a201b0  sh          $v0, 0x1B0($sp)
    ctx->pc = 0x4c7ad8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 432), (uint16_t)GPR_U32(ctx, 2));
    // 0x4c7adc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4c7adcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c7ae0: 0xafb30070  sw          $s3, 0x70($sp)
    ctx->pc = 0x4c7ae0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 19));
    // 0x4c7ae4: 0xc127a4a  jal         func_49E928
    ctx->pc = 0x4C7AE4u;
    SET_GPR_U32(ctx, 31, 0x4C7AECu);
    ctx->pc = 0x4C7AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C7AE4u;
    // 0x4c7ae8: 0xafb20074  sw          $s2, 0x74($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E928u, 0x4C7AE4u, 0x4C7AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C7AECu;
label_4c7aec:
    // 0x4c7aec: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x4c7aecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x4c7af0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4c7af0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4c7af4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c7af4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c7af8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4c7af8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c7afc: 0x8fa301f8  lw          $v1, 0x1F8($sp)
    ctx->pc = 0x4c7afcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 504)));
    // 0x4c7b00: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x4C7B00u;
    {
        const bool branch_taken_0x4c7b00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C7B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C7B00u;
        // 0x4c7b04: 0xe7a001c4  swc1        $f0, 0x1C4($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 452), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c7b00) {
            ctx->pc = 0x4C7B1Cu;
            goto label_4c7b1c;
        }
    }
    ctx->pc = 0x4C7B08u;
    // 0x4c7b08: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4c7b08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c7b0c: 0x1622000d  bne         $s1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4C7B0Cu;
    {
        const bool branch_taken_0x4c7b0c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x4C7B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C7B0Cu;
        // 0x4c7b10: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c7b0c) {
            ctx->pc = 0x4C7B44u;
            goto label_4c7b44;
        }
    }
    ctx->pc = 0x4C7B14u;
    // 0x4c7b14: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x4C7B14u;
    {
        const bool branch_taken_0x4c7b14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C7B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C7B14u;
        // 0x4c7b18: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c7b14) {
            ctx->pc = 0x4C7B44u;
            goto label_4c7b44;
        }
    }
    ctx->pc = 0x4C7B1Cu;
label_4c7b1c:
    // 0x4c7b1c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4c7b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c7b20: 0x16820005  bne         $s4, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4C7B20u;
    {
        const bool branch_taken_0x4c7b20 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x4c7b20) {
            ctx->pc = 0x4C7B38u;
            goto label_4c7b38;
        }
    }
    ctx->pc = 0x4C7B28u;
    // 0x4c7b28: 0x16220006  bne         $s1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4C7B28u;
    {
        const bool branch_taken_0x4c7b28 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x4C7B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C7B28u;
        // 0x4c7b2c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c7b28) {
            ctx->pc = 0x4C7B44u;
            goto label_4c7b44;
        }
    }
    ctx->pc = 0x4C7B30u;
    // 0x4c7b30: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4C7B30u;
    {
        const bool branch_taken_0x4c7b30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C7B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C7B30u;
        // 0x4c7b34: 0xafb101c8  sw          $s1, 0x1C8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 456), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c7b30) {
            ctx->pc = 0x4C7B48u;
            goto label_4c7b48;
        }
    }
    ctx->pc = 0x4C7B38u;
label_4c7b38:
    // 0x4c7b38: 0x16220002  bne         $s1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4C7B38u;
    {
        const bool branch_taken_0x4c7b38 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x4C7B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C7B38u;
        // 0x4c7b3c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c7b38) {
            ctx->pc = 0x4C7B44u;
            goto label_4c7b44;
        }
    }
    ctx->pc = 0x4C7B40u;
    // 0x4c7b40: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x4c7b40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_4c7b44:
    // 0x4c7b44: 0xafa201c8  sw          $v0, 0x1C8($sp)
    ctx->pc = 0x4c7b44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 456), GPR_U32(ctx, 2));
label_4c7b48:
    // 0x4c7b48: 0xc127a6a  jal         func_49E9A8
    ctx->pc = 0x4C7B48u;
    SET_GPR_U32(ctx, 31, 0x4C7B50u);
    ctx->pc = 0x4C7B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C7B48u;
    // 0x4c7b4c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E9A8u, 0x4C7B48u, 0x4C7B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C7B50u;
label_4c7b50:
    // 0x4c7b50: 0x27b10050  addiu       $s1, $sp, 0x50
    ctx->pc = 0x4c7b50u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x4c7b54: 0x27b401e0  addiu       $s4, $sp, 0x1E0
    ctx->pc = 0x4c7b54u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
    // 0x4c7b58: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x4c7b58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c7b5c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4c7b5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c7b60: 0xc1279ae  jal         func_49E6B8
    ctx->pc = 0x4C7B60u;
    SET_GPR_U32(ctx, 31, 0x4C7B68u);
    ctx->pc = 0x4C7B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C7B60u;
    // 0x4c7b64: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E6B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E6B8u, 0x4C7B60u, 0x4C7B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C7B68u;
label_4c7b68:
    // 0x4c7b68: 0x1040003b  beqz        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x4C7B68u;
    {
        const bool branch_taken_0x4c7b68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C7B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C7B68u;
        // 0x4c7b6c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c7b68) {
            ctx->pc = 0x4C7C58u;
            goto label_4c7c58;
        }
    }
    ctx->pc = 0x4C7B70u;
    // 0x4c7b70: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4c7b70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c7b74: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4C7B74u;
    SET_GPR_U32(ctx, 31, 0x4C7B7Cu);
    ctx->pc = 0x4C7B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C7B74u;
    // 0x4c7b78: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4C7B74u, 0x4C7B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C7B7Cu;
label_4c7b7c:
    // 0x4c7b7c: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x4c7b7cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4c7b80: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4c7b80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c7b84: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x4c7b84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4c7b88: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4C7B88u;
    SET_GPR_U32(ctx, 31, 0x4C7B90u);
    ctx->pc = 0x4C7B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C7B88u;
    // 0x4c7b8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4C7B88u, 0x4C7B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C7B90u;
label_4c7b90:
    // 0x4c7b90: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x4c7b90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4c7b94: 0x2405fffb  addiu       $a1, $zero, -0x5
    ctx->pc = 0x4c7b94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4c7b98: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x4c7b98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c7b9c: 0x3c0700c0  lui         $a3, 0xC0
    ctx->pc = 0x4c7b9cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)192 << 16));
    // 0x4c7ba0: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x4c7ba0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x4c7ba4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4c7ba4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c7ba8: 0xae43000c  sw          $v1, 0xC($s2)
    ctx->pc = 0x4c7ba8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 3));
    // 0x4c7bac: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x4c7bacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x4c7bb0: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x4c7bb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x4c7bb4: 0xae62000c  sw          $v0, 0xC($s3)
    ctx->pc = 0x4c7bb4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 2));
    // 0x4c7bb8: 0x8fa501f4  lw          $a1, 0x1F4($sp)
    ctx->pc = 0x4c7bb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
    // 0x4c7bbc: 0xa0a60000  sb          $a2, 0x0($a1)
    ctx->pc = 0x4c7bbcu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x4c7bc0: 0xae4701c8  sw          $a3, 0x1C8($s2)
    ctx->pc = 0x4c7bc0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 456), GPR_U32(ctx, 7));
    // 0x4c7bc4: 0xc139ac0  jal         func_4E6B00
    ctx->pc = 0x4C7BC4u;
    SET_GPR_U32(ctx, 31, 0x4C7BCCu);
    ctx->pc = 0x4C7BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C7BC4u;
    // 0x4c7bc8: 0xa2600214  sb          $zero, 0x214($s3) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 19), 532), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E6B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E6B00u, 0x4C7BC4u, 0x4C7BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C7BCCu;
label_4c7bcc:
    // 0x4c7bcc: 0x8e62031c  lw          $v0, 0x31C($s3)
    ctx->pc = 0x4c7bccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    // 0x4c7bd0: 0x24030029  addiu       $v1, $zero, 0x29
    ctx->pc = 0x4c7bd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x4c7bd4: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x4c7bd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4c7bd8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4c7bd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c7bdc: 0x88460003  lwl         $a2, 0x3($v0)
    ctx->pc = 0x4c7bdcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 6) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 6, (int32_t)merged); }
    // 0x4c7be0: 0x98460000  lwr         $a2, 0x0($v0)
    ctx->pc = 0x4c7be0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 6) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 6) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 6, merged64); }
    // 0x4c7be4: 0xaba60013  swl         $a2, 0x13($sp)
    ctx->pc = 0x4c7be4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 19); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x4c7be8: 0xbba60010  swr         $a2, 0x10($sp)
    ctx->pc = 0x4c7be8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x4c7bec: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x4c7becu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x4c7bf0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4c7bf0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c7bf4: 0xa3a00001  sb          $zero, 0x1($sp)
    ctx->pc = 0x4c7bf4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x4c7bf8: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x4c7bf8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c7bfc: 0x90a20002  lbu         $v0, 0x2($a1)
    ctx->pc = 0x4c7bfcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x4c7c00: 0xa3a20002  sb          $v0, 0x2($sp)
    ctx->pc = 0x4c7c00u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x4c7c04: 0xc12e304  jal         func_4B8C10
    ctx->pc = 0x4C7C04u;
    SET_GPR_U32(ctx, 31, 0x4C7C0Cu);
    ctx->pc = 0x4C7C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C7C04u;
    // 0x4c7c08: 0x8e65031c  lw          $a1, 0x31C($s3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8C10u, 0x4C7C04u, 0x4C7C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C7C0Cu;
label_4c7c0c:
    // 0x4c7c0c: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x4c7c0cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4c7c10: 0x24020034  addiu       $v0, $zero, 0x34
    ctx->pc = 0x4c7c10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x4c7c14: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4C7C14u;
    {
        const bool branch_taken_0x4c7c14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4C7C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C7C14u;
        // 0x4c7c18: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c7c14) {
            ctx->pc = 0x4C7C2Cu;
            goto label_4c7c2c;
        }
    }
    ctx->pc = 0x4C7C1Cu;
    // 0x4c7c1c: 0x8e65031c  lw          $a1, 0x31C($s3)
    ctx->pc = 0x4c7c1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    // 0x4c7c20: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4c7c20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c7c24: 0xc12e1e2  jal         func_4B8788
    ctx->pc = 0x4C7C24u;
    SET_GPR_U32(ctx, 31, 0x4C7C2Cu);
    ctx->pc = 0x4C7C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C7C24u;
    // 0x4c7c28: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8788u, 0x4C7C24u, 0x4C7C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C7C2Cu;
label_4c7c2c:
    // 0x4c7c2c: 0x93a601b6  lbu         $a2, 0x1B6($sp)
    ctx->pc = 0x4c7c2cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 438)));
    // 0x4c7c30: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4c7c30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c7c34: 0xc1279d2  jal         func_49E748
    ctx->pc = 0x4C7C34u;
    SET_GPR_U32(ctx, 31, 0x4C7C3Cu);
    ctx->pc = 0x4C7C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C7C34u;
    // 0x4c7c38: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E748u, 0x4C7C34u, 0x4C7C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C7C3Cu;
label_4c7c3c:
    // 0x4c7c3c: 0x93a601b6  lbu         $a2, 0x1B6($sp)
    ctx->pc = 0x4c7c3cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 438)));
    // 0x4c7c40: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x4c7c40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c7c44: 0xc1279d2  jal         func_49E748
    ctx->pc = 0x4C7C44u;
    SET_GPR_U32(ctx, 31, 0x4C7C4Cu);
    ctx->pc = 0x4C7C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C7C44u;
    // 0x4c7c48: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E748u, 0x4C7C44u, 0x4C7C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C7C4Cu;
label_4c7c4c:
    // 0x4c7c4c: 0xa2600214  sb          $zero, 0x214($s3)
    ctx->pc = 0x4c7c4cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x4c7c50: 0x10000094  b           . + 4 + (0x94 << 2)
    ctx->pc = 0x4C7C50u;
    {
        const bool branch_taken_0x4c7c50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C7C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C7C50u;
        // 0x4c7c54: 0xa2400214  sb          $zero, 0x214($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 532), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c7c50) {
            ctx->pc = 0x4C7EA4u;
            goto label_4c7ea4;
        }
    }
    ctx->pc = 0x4C7C58u;
label_4c7c58:
    // 0x4c7c58: 0x12e00029  beqz        $s7, . + 4 + (0x29 << 2)
    ctx->pc = 0x4C7C58u;
    {
        const bool branch_taken_0x4c7c58 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C7C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C7C58u;
        // 0x4c7c5c: 0x27b00040  addiu       $s0, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c7c58) {
            ctx->pc = 0x4C7D00u;
            goto label_4c7d00;
        }
    }
    ctx->pc = 0x4C7C60u;
    // 0x4c7c60: 0x3c013e08  lui         $at, 0x3E08
    ctx->pc = 0x4c7c60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15880 << 16));
    // 0x4c7c64: 0x34211df8  ori         $at, $at, 0x1DF8
    ctx->pc = 0x4c7c64u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)7672);
    // 0x4c7c68: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c7c68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c7c6c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4c7c6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4c7c70: 0xc42c9ff4  lwc1        $f12, -0x600C($at)
    ctx->pc = 0x4c7c70u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4c7c74: 0x266501d8  addiu       $a1, $s3, 0x1D8
    ctx->pc = 0x4c7c74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 472));
    // 0x4c7c78: 0x46006302  mul.s       $f12, $f12, $f0
    ctx->pc = 0x4c7c78u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x4c7c7c: 0x460cab03  div.s       $f12, $f21, $f12
    ctx->pc = 0x4c7c7cu;
    if (ctx->f[12] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[21] * 0.0f); } else ctx->f[12] = ctx->f[21] / ctx->f[12];
    // 0x4c7c80: 0xc1fcdd6  jal         func_7F3758
    ctx->pc = 0x4C7C80u;
    SET_GPR_U32(ctx, 31, 0x4C7C88u);
    ctx->pc = 0x4C7C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C7C80u;
    // 0x4c7c84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3758u, 0x4C7C80u, 0x4C7C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C7C88u;
label_4c7c88:
    // 0x4c7c88: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4c7c88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c7c8c: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x4c7c8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x4c7c90: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x4C7C90u;
    SET_GPR_U32(ctx, 31, 0x4C7C98u);
    ctx->pc = 0x4C7C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C7C90u;
    // 0x4c7c94: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x4C7C90u, 0x4C7C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C7C98u;
label_4c7c98:
    // 0x4c7c98: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x4c7c98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4c7c9c: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x4c7c9cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x4c7ca0: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4C7CA0u;
    {
        const bool branch_taken_0x4c7ca0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C7CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C7CA0u;
        // 0x4c7ca4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c7ca0) {
            ctx->pc = 0x4C7CB8u;
            goto label_4c7cb8;
        }
    }
    ctx->pc = 0x4C7CA8u;
    // 0x4c7ca8: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4C7CA8u;
    {
        const bool branch_taken_0x4c7ca8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4C7CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C7CA8u;
        // 0x4c7cac: 0xc7ac0044  lwc1        $f12, 0x44($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c7ca8) {
            ctx->pc = 0x4C7CD8u;
            goto label_4c7cd8;
        }
    }
    ctx->pc = 0x4C7CB0u;
    // 0x4c7cb0: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x4C7CB0u;
    {
        const bool branch_taken_0x4c7cb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c7cb0) {
            ctx->pc = 0x4C7DECu;
            goto label_4c7dec;
        }
    }
    ctx->pc = 0x4C7CB8u;
label_4c7cb8:
    // 0x4c7cb8: 0xc64101b0  lwc1        $f1, 0x1B0($s2)
    ctx->pc = 0x4c7cb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c7cbc: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x4c7cbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c7cc0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4c7cc0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c7cc4: 0x0  nop
    ctx->pc = 0x4c7cc4u;
    // NOP
    // 0x4c7cc8: 0x45010042  bc1t        . + 4 + (0x42 << 2)
    ctx->pc = 0x4C7CC8u;
    {
        const bool branch_taken_0x4c7cc8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C7CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C7CC8u;
        // 0x4c7ccc: 0xc7a00040  lwc1        $f0, 0x40($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c7cc8) {
            ctx->pc = 0x4C7DD4u;
            goto label_4c7dd4;
        }
    }
    ctx->pc = 0x4C7CD0u;
    // 0x4c7cd0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4C7CD0u;
    {
        const bool branch_taken_0x4c7cd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c7cd0) {
            ctx->pc = 0x4C7CF0u;
            goto label_4c7cf0;
        }
    }
    ctx->pc = 0x4C7CD8u;
label_4c7cd8:
    // 0x4c7cd8: 0xc64101b0  lwc1        $f1, 0x1B0($s2)
    ctx->pc = 0x4c7cd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c7cdc: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x4c7cdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c7ce0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4c7ce0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c7ce4: 0x0  nop
    ctx->pc = 0x4c7ce4u;
    // NOP
    // 0x4c7ce8: 0x45000039  bc1f        . + 4 + (0x39 << 2)
    ctx->pc = 0x4C7CE8u;
    {
        const bool branch_taken_0x4c7ce8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C7CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C7CE8u;
        // 0x4c7cec: 0xc7a00040  lwc1        $f0, 0x40($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c7ce8) {
            ctx->pc = 0x4C7DD0u;
            goto label_4c7dd0;
        }
    }
    ctx->pc = 0x4C7CF0u;
label_4c7cf0:
    // 0x4c7cf0: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x4c7cf0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x4c7cf4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4c7cf4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4c7cf8: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x4C7CF8u;
    {
        const bool branch_taken_0x4c7cf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C7CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C7CF8u;
        // 0x4c7cfc: 0x46010000  add.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c7cf8) {
            ctx->pc = 0x4C7DE4u;
            goto label_4c7de4;
        }
    }
    ctx->pc = 0x4C7D00u;
label_4c7d00:
    // 0x4c7d00: 0xc66001b0  lwc1        $f0, 0x1B0($s3)
    ctx->pc = 0x4c7d00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c7d04: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x4c7d04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x4c7d08: 0xc7c10004  lwc1        $f1, 0x4($fp)
    ctx->pc = 0x4c7d08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c7d0c: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x4c7d0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c7d10: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x4c7d10u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x4c7d14: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x4c7d14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c7d18: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4C7D18u;
    SET_GPR_U32(ctx, 31, 0x4C7D20u);
    ctx->pc = 0x4C7D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C7D18u;
    // 0x4c7d1c: 0xe7a10044  swc1        $f1, 0x44($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4C7D18u, 0x4C7D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C7D20u;
label_4c7d20:
    // 0x4c7d20: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x4C7D20u;
    {
        const bool branch_taken_0x4c7d20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C7D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C7D20u;
        // 0x4c7d24: 0xc7ac0044  lwc1        $f12, 0x44($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c7d20) {
            ctx->pc = 0x4C7DECu;
            goto label_4c7dec;
        }
    }
    ctx->pc = 0x4C7D28u;
label_4c7d28:
    // 0x4c7d28: 0x3c013e08  lui         $at, 0x3E08
    ctx->pc = 0x4c7d28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15880 << 16));
    // 0x4c7d2c: 0x34211df8  ori         $at, $at, 0x1DF8
    ctx->pc = 0x4c7d2cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)7672);
    // 0x4c7d30: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c7d30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c7d34: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4c7d34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4c7d38: 0xc42c9ff4  lwc1        $f12, -0x600C($at)
    ctx->pc = 0x4c7d38u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4c7d3c: 0x266501d8  addiu       $a1, $s3, 0x1D8
    ctx->pc = 0x4c7d3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 472));
    // 0x4c7d40: 0x46006302  mul.s       $f12, $f12, $f0
    ctx->pc = 0x4c7d40u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x4c7d44: 0x460cab03  div.s       $f12, $f21, $f12
    ctx->pc = 0x4c7d44u;
    if (ctx->f[12] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[21] * 0.0f); } else ctx->f[12] = ctx->f[21] / ctx->f[12];
    // 0x4c7d48: 0xc1fcdd6  jal         func_7F3758
    ctx->pc = 0x4C7D48u;
    SET_GPR_U32(ctx, 31, 0x4C7D50u);
    ctx->pc = 0x4C7D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C7D48u;
    // 0x4c7d4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3758u, 0x4C7D48u, 0x4C7D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C7D50u;
label_4c7d50:
    // 0x4c7d50: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4c7d50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c7d54: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x4c7d54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x4c7d58: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x4C7D58u;
    SET_GPR_U32(ctx, 31, 0x4C7D60u);
    ctx->pc = 0x4C7D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C7D58u;
    // 0x4c7d5c: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x4C7D58u, 0x4C7D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C7D60u;
label_4c7d60:
    // 0x4c7d60: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x4c7d60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4c7d64: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x4c7d64u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x4c7d68: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4C7D68u;
    {
        const bool branch_taken_0x4c7d68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C7D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C7D68u;
        // 0x4c7d6c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c7d68) {
            ctx->pc = 0x4C7D80u;
            goto label_4c7d80;
        }
    }
    ctx->pc = 0x4C7D70u;
    // 0x4c7d70: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4C7D70u;
    {
        const bool branch_taken_0x4c7d70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4C7D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C7D70u;
        // 0x4c7d74: 0xc7ac0044  lwc1        $f12, 0x44($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c7d70) {
            ctx->pc = 0x4C7DA8u;
            goto label_4c7da8;
        }
    }
    ctx->pc = 0x4C7D78u;
    // 0x4c7d78: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x4C7D78u;
    {
        const bool branch_taken_0x4c7d78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c7d78) {
            ctx->pc = 0x4C7DECu;
            goto label_4c7dec;
        }
    }
    ctx->pc = 0x4C7D80u;
label_4c7d80:
    // 0x4c7d80: 0xc64101b0  lwc1        $f1, 0x1B0($s2)
    ctx->pc = 0x4c7d80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c7d84: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x4c7d84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c7d88: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4c7d88u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c7d8c: 0x0  nop
    ctx->pc = 0x4c7d8cu;
    // NOP
    // 0x4c7d90: 0x45010010  bc1t        . + 4 + (0x10 << 2)
    ctx->pc = 0x4C7D90u;
    {
        const bool branch_taken_0x4c7d90 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C7D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C7D90u;
        // 0x4c7d94: 0xc7a00040  lwc1        $f0, 0x40($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c7d90) {
            ctx->pc = 0x4C7DD4u;
            goto label_4c7dd4;
        }
    }
    ctx->pc = 0x4C7D98u;
    // 0x4c7d98: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x4c7d98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x4c7d9c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4c7d9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4c7da0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x4C7DA0u;
    {
        const bool branch_taken_0x4c7da0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C7DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C7DA0u;
        // 0x4c7da4: 0x46010000  add.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c7da0) {
            ctx->pc = 0x4C7DE4u;
            goto label_4c7de4;
        }
    }
    ctx->pc = 0x4C7DA8u;
label_4c7da8:
    // 0x4c7da8: 0xc64101b0  lwc1        $f1, 0x1B0($s2)
    ctx->pc = 0x4c7da8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c7dac: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x4c7dacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c7db0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4c7db0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c7db4: 0x0  nop
    ctx->pc = 0x4c7db4u;
    // NOP
    // 0x4c7db8: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x4C7DB8u;
    {
        const bool branch_taken_0x4c7db8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C7DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C7DB8u;
        // 0x4c7dbc: 0xc7a00040  lwc1        $f0, 0x40($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c7db8) {
            ctx->pc = 0x4C7DD0u;
            goto label_4c7dd0;
        }
    }
    ctx->pc = 0x4C7DC0u;
    // 0x4c7dc0: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x4c7dc0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x4c7dc4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4c7dc4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4c7dc8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4C7DC8u;
    {
        const bool branch_taken_0x4c7dc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C7DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C7DC8u;
        // 0x4c7dcc: 0x46010000  add.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c7dc8) {
            ctx->pc = 0x4C7DE4u;
            goto label_4c7de4;
        }
    }
    ctx->pc = 0x4C7DD0u;
label_4c7dd0:
    // 0x4c7dd0: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x4c7dd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4c7dd4:
    // 0x4c7dd4: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x4c7dd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x4c7dd8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4c7dd8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4c7ddc: 0x0  nop
    ctx->pc = 0x4c7ddcu;
    // NOP
    // 0x4c7de0: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4c7de0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_4c7de4:
    // 0x4c7de4: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x4c7de4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x4c7de8: 0xc7ac0044  lwc1        $f12, 0x44($sp)
    ctx->pc = 0x4c7de8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_4c7dec:
    // 0x4c7dec: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4C7DECu;
    SET_GPR_U32(ctx, 31, 0x4C7DF4u);
    ctx->pc = 0x4C7DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C7DECu;
    // 0x4c7df0: 0xc7ad0040  lwc1        $f13, 0x40($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4C7DECu, 0x4C7DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C7DF4u;
label_4c7df4:
    // 0x4c7df4: 0x14560002  bne         $v0, $s6, . + 4 + (0x2 << 2)
    ctx->pc = 0x4C7DF4u;
    {
        const bool branch_taken_0x4c7df4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        ctx->pc = 0x4C7DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C7DF4u;
        // 0x4c7df8: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c7df4) {
            ctx->pc = 0x4C7E00u;
            goto label_4c7e00;
        }
    }
    ctx->pc = 0x4C7DFCu;
    // 0x4c7dfc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4c7dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4c7e00:
    // 0x4c7e00: 0xc7ac0044  lwc1        $f12, 0x44($sp)
    ctx->pc = 0x4c7e00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4c7e04: 0xc7ad0040  lwc1        $f13, 0x40($sp)
    ctx->pc = 0x4c7e04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x4c7e08: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4C7E08u;
    SET_GPR_U32(ctx, 31, 0x4C7E10u);
    ctx->pc = 0x4C7E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C7E08u;
    // 0x4c7e0c: 0xa2430214  sb          $v1, 0x214($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 532), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4C7E08u, 0x4C7E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C7E10u;
label_4c7e10:
    // 0x4c7e10: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4c7e10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4c7e14: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c7e14u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c7e18: 0xae42020c  sw          $v0, 0x20C($s2)
    ctx->pc = 0x4c7e18u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 524), GPR_U32(ctx, 2));
    // 0x4c7e1c: 0xe6400208  swc1        $f0, 0x208($s2)
    ctx->pc = 0x4c7e1cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 520), bits); }
    // 0x4c7e20: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x4C7E20u;
    {
        const bool branch_taken_0x4c7e20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C7E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C7E20u;
        // 0x4c7e24: 0xae560210  sw          $s6, 0x210($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 528), GPR_U32(ctx, 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c7e20) {
            ctx->pc = 0x4C7EA4u;
            goto label_4c7ea4;
        }
    }
    ctx->pc = 0x4C7E28u;
label_4c7e28:
    // 0x4c7e28: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x4c7e28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x4c7e2c: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x4C7E2Cu;
    {
        const bool branch_taken_0x4c7e2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C7E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C7E2Cu;
        // 0x4c7e30: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c7e2c) {
            ctx->pc = 0x4C7EA8u;
            goto label_4c7ea8;
        }
    }
    ctx->pc = 0x4C7E34u;
    // 0x4c7e34: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4C7E34u;
    SET_GPR_U32(ctx, 31, 0x4C7E3Cu);
    ctx->pc = 0x4C7E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C7E34u;
    // 0x4c7e38: 0x8e440324  lw          $a0, 0x324($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4C7E34u, 0x4C7E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C7E3Cu;
label_4c7e3c:
    // 0x4c7e3c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4c7e3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4c7e40: 0x240300ba  addiu       $v1, $zero, 0xBA
    ctx->pc = 0x4c7e40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 186));
    // 0x4c7e44: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x4C7E44u;
    {
        const bool branch_taken_0x4c7e44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4C7E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C7E44u;
        // 0x4c7e48: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c7e44) {
            ctx->pc = 0x4C7E60u;
            goto label_4c7e60;
        }
    }
    ctx->pc = 0x4C7E4Cu;
    // 0x4c7e4c: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x4c7e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4c7e50: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x4c7e50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4c7e54: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4c7e54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4c7e58: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x4c7e58u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x4c7e5c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4c7e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4c7e60:
    // 0x4c7e60: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4c7e60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4c7e64: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4c7e64u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4c7e68: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4c7e68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4c7e6c: 0xa2420214  sb          $v0, 0x214($s2)
    ctx->pc = 0x4c7e6cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x4c7e70: 0xc64101cc  lwc1        $f1, 0x1CC($s2)
    ctx->pc = 0x4c7e70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c7e74: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4c7e74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c7e78: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4c7e78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4c7e7c: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x4c7e7cu;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c7e80: 0x8e4301d0  lw          $v1, 0x1D0($s2)
    ctx->pc = 0x4c7e80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 464)));
    // 0x4c7e84: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x4c7e84u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x4c7e88: 0xae43020c  sw          $v1, 0x20C($s2)
    ctx->pc = 0x4c7e88u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 524), GPR_U32(ctx, 3));
    // 0x4c7e8c: 0xae430210  sw          $v1, 0x210($s2)
    ctx->pc = 0x4c7e8cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 528), GPR_U32(ctx, 3));
label_4c7e90:
    // 0x4c7e90: 0x0  nop
    ctx->pc = 0x4c7e90u;
    // NOP
    // 0x4c7e94: 0x0  nop
    ctx->pc = 0x4c7e94u;
    // NOP
    // 0x4c7e98: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x4c7e98u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x4c7e9c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4C7E9Cu;
    {
        const bool branch_taken_0x4c7e9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C7EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C7E9Cu;
        // 0x4c7ea0: 0xe6410208  swc1        $f1, 0x208($s2) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 520), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c7e9c) {
            ctx->pc = 0x4C7EA8u;
            goto label_4c7ea8;
        }
    }
    ctx->pc = 0x4C7EA4u;
label_4c7ea4:
    // 0x4c7ea4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4c7ea4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4c7ea8:
    // 0x4c7ea8: 0x7bb00290  lq          $s0, 0x290($sp)
    ctx->pc = 0x4c7ea8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 656)));
    // 0x4c7eac: 0x7bb10280  lq          $s1, 0x280($sp)
    ctx->pc = 0x4c7eacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 640)));
    // 0x4c7eb0: 0x7bb20270  lq          $s2, 0x270($sp)
    ctx->pc = 0x4c7eb0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x4c7eb4: 0x7bb30260  lq          $s3, 0x260($sp)
    ctx->pc = 0x4c7eb4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x4c7eb8: 0x7bb40250  lq          $s4, 0x250($sp)
    ctx->pc = 0x4c7eb8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x4c7ebc: 0x7bb50240  lq          $s5, 0x240($sp)
    ctx->pc = 0x4c7ebcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x4c7ec0: 0x7bb60230  lq          $s6, 0x230($sp)
    ctx->pc = 0x4c7ec0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x4c7ec4: 0x7bb70220  lq          $s7, 0x220($sp)
    ctx->pc = 0x4c7ec4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x4c7ec8: 0x7bbe0210  lq          $fp, 0x210($sp)
    ctx->pc = 0x4c7ec8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x4c7ecc: 0xdfbf0200  ld          $ra, 0x200($sp)
    ctx->pc = 0x4c7eccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x4c7ed0: 0xc7b502a8  lwc1        $f21, 0x2A8($sp)
    ctx->pc = 0x4c7ed0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 680)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4c7ed4: 0xc7b402a0  lwc1        $f20, 0x2A0($sp)
    ctx->pc = 0x4c7ed4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 672)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4c7ed8: 0x3e00008  jr          $ra
    ctx->pc = 0x4C7ED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C7EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C7ED8u;
        // 0x4c7edc: 0x27bd02b0  addiu       $sp, $sp, 0x2B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 688));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C7ED8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C7EE0u;
    // 0x4c7ee0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4c7ee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4c7ee4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4c7ee4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4c7ee8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4c7ee8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4c7eec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4c7eecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c7ef0: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4c7ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4c7ef4: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x4c7ef4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x4c7ef8: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x4C7EF8u;
    {
        const bool branch_taken_0x4c7ef8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c7ef8) {
            ctx->pc = 0x4C7EFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C7EF8u;
            // 0x4c7efc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C7F28u;
            goto label_4c7f28;
        }
    }
    ctx->pc = 0x4C7F00u;
    // 0x4c7f00: 0xc18cd60  jal         func_633580
    ctx->pc = 0x4C7F00u;
    SET_GPR_U32(ctx, 31, 0x4C7F08u);
    ctx->pc = 0x4C7F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C7F00u;
    // 0x4c7f04: 0x8f849e80  lw          $a0, -0x6180($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633580u, 0x4C7F00u, 0x4C7F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C7F08u;
label_4c7f08:
    // 0x4c7f08: 0x10500006  beq         $v0, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4C7F08u;
    {
        const bool branch_taken_0x4c7f08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x4C7F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C7F08u;
        // 0x4c7f0c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c7f08) {
            ctx->pc = 0x4C7F24u;
            goto label_4c7f24;
        }
    }
    ctx->pc = 0x4C7F10u;
    // 0x4c7f10: 0x8e0301c8  lw          $v1, 0x1C8($s0)
    ctx->pc = 0x4c7f10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x4c7f14: 0xa2020214  sb          $v0, 0x214($s0)
    ctx->pc = 0x4c7f14u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x4c7f18: 0xae03020c  sw          $v1, 0x20C($s0)
    ctx->pc = 0x4c7f18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 3));
    // 0x4c7f1c: 0xae000208  sw          $zero, 0x208($s0)
    ctx->pc = 0x4c7f1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
    // 0x4c7f20: 0xae030210  sw          $v1, 0x210($s0)
    ctx->pc = 0x4c7f20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 3));
label_4c7f24:
    // 0x4c7f24: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4c7f24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4c7f28:
    // 0x4c7f28: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4c7f28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c7f2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4c7f2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4c7f30: 0x3e00008  jr          $ra
    ctx->pc = 0x4C7F30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C7F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C7F30u;
        // 0x4c7f34: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C7F30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C7F38u;
    // 0x4c7f38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4c7f38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4c7f3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4c7f3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4c7f40: 0x90820150  lbu         $v0, 0x150($a0)
    ctx->pc = 0x4c7f40u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 336)));
    // 0x4c7f44: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4C7F44u;
    {
        const bool branch_taken_0x4c7f44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c7f44) {
            ctx->pc = 0x4C7F5Cu;
            goto label_4c7f5c;
        }
    }
    ctx->pc = 0x4C7F4Cu;
    // 0x4c7f4c: 0xc151ed0  jal         func_547B40
    ctx->pc = 0x4C7F4Cu;
    SET_GPR_U32(ctx, 31, 0x4C7F54u);
    ctx->pc = 0x547B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x547B40u, 0x4C7F4Cu, 0x4C7F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C7F54u;
label_4c7f54:
    // 0x4c7f54: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4C7F54u;
    {
        const bool branch_taken_0x4c7f54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C7F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C7F54u;
        // 0x4c7f58: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c7f54) {
            ctx->pc = 0x4C7F68u;
            goto label_4c7f68;
        }
    }
    ctx->pc = 0x4C7F5Cu;
label_4c7f5c:
    // 0x4c7f5c: 0xc151bf6  jal         func_546FD8
    ctx->pc = 0x4C7F5Cu;
    SET_GPR_U32(ctx, 31, 0x4C7F64u);
    ctx->pc = 0x546FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x546FD8u, 0x4C7F5Cu, 0x4C7F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C7F64u;
label_4c7f64:
    // 0x4c7f64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4c7f64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4c7f68:
    // 0x4c7f68: 0x3e00008  jr          $ra
    ctx->pc = 0x4C7F68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C7F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C7F68u;
        // 0x4c7f6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C7F68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C7F70u;
}
