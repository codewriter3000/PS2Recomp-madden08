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

// Function: sub_005BB2C0
// Address: 0x5bb2c0 - 0x5bb750
void sub_005BB2C0_0x5bb2c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005BB2C0_0x5bb2c0");
#endif

    switch (ctx->pc) {
        case 0x5bb2d4u: goto label_5bb2d4;
        case 0x5bb3c0u: goto label_5bb3c0;
        case 0x5bb3d0u: goto label_5bb3d0;
        case 0x5bb3fcu: goto label_5bb3fc;
        case 0x5bb410u: goto label_5bb410;
        case 0x5bb424u: goto label_5bb424;
        case 0x5bb42cu: goto label_5bb42c;
        case 0x5bb438u: goto label_5bb438;
        case 0x5bb460u: goto label_5bb460;
        case 0x5bb470u: goto label_5bb470;
        case 0x5bb494u: goto label_5bb494;
        case 0x5bb4c4u: goto label_5bb4c4;
        case 0x5bb540u: goto label_5bb540;
        case 0x5bb550u: goto label_5bb550;
        case 0x5bb560u: goto label_5bb560;
        case 0x5bb5a0u: goto label_5bb5a0;
        case 0x5bb644u: goto label_5bb644;
        case 0x5bb668u: goto label_5bb668;
        case 0x5bb688u: goto label_5bb688;
        case 0x5bb69cu: goto label_5bb69c;
        case 0x5bb6acu: goto label_5bb6ac;
        case 0x5bb6ccu: goto label_5bb6cc;
        case 0x5bb6d4u: goto label_5bb6d4;
        case 0x5bb6e4u: goto label_5bb6e4;
        case 0x5bb710u: goto label_5bb710;
        case 0x5bb71cu: goto label_5bb71c;
        default: break;
    }

    ctx->pc = 0x5bb2c0u;

label_5bb2c0:
    // 0x5bb2c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5bb2c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5bb2c4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5bb2c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5bb2c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5bb2c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5bb2cc: 0xc166fc6  jal         func_59BF18
    ctx->pc = 0x5BB2CCu;
    SET_GPR_U32(ctx, 31, 0x5BB2D4u);
    ctx->pc = 0x5BB2D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BB2CCu;
    // 0x5bb2d0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59BF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59BF18u, 0x5BB2CCu, 0x5BB2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BB2D4u;
label_5bb2d4:
    // 0x5bb2d4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5bb2d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bb2d8: 0x10a0001e  beqz        $a1, . + 4 + (0x1E << 2)
    ctx->pc = 0x5BB2D8u;
    {
        const bool branch_taken_0x5bb2d8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BB2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BB2D8u;
        // 0x5bb2dc: 0x3c020093  lui         $v0, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bb2d8) {
            ctx->pc = 0x5BB354u;
            goto label_5bb354;
        }
    }
    ctx->pc = 0x5BB2E0u;
    // 0x5bb2e0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x5bb2e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5bb2e4: 0x8c43e3c4  lw          $v1, -0x1C3C($v0)
    ctx->pc = 0x5bb2e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294960068)));
    // 0x5bb2e8: 0x1464001b  bne         $v1, $a0, . + 4 + (0x1B << 2)
    ctx->pc = 0x5BB2E8u;
    {
        const bool branch_taken_0x5bb2e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x5BB2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BB2E8u;
        // 0x5bb2ec: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bb2e8) {
            ctx->pc = 0x5BB358u;
            goto label_5bb358;
        }
    }
    ctx->pc = 0x5BB2F0u;
    // 0x5bb2f0: 0x8ca30018  lw          $v1, 0x18($a1)
    ctx->pc = 0x5bb2f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x5bb2f4: 0x240200b0  addiu       $v0, $zero, 0xB0
    ctx->pc = 0x5bb2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
    // 0x5bb2f8: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x5BB2F8u;
    {
        const bool branch_taken_0x5bb2f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5BB2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BB2F8u;
        // 0x5bb2fc: 0x2c6200b1  sltiu       $v0, $v1, 0xB1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)177) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bb2f8) {
            ctx->pc = 0x5BB350u;
            goto label_5bb350;
        }
    }
    ctx->pc = 0x5BB300u;
    // 0x5bb300: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5BB300u;
    {
        const bool branch_taken_0x5bb300 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BB304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BB300u;
        // 0x5bb304: 0x240200a8  addiu       $v0, $zero, 0xA8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bb300) {
            ctx->pc = 0x5BB320u;
            goto label_5bb320;
        }
    }
    ctx->pc = 0x5BB308u;
    // 0x5bb308: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x5BB308u;
    {
        const bool branch_taken_0x5bb308 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5BB30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BB308u;
        // 0x5bb30c: 0x240200ac  addiu       $v0, $zero, 0xAC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 172));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bb308) {
            ctx->pc = 0x5BB350u;
            goto label_5bb350;
        }
    }
    ctx->pc = 0x5BB310u;
    // 0x5bb310: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x5BB310u;
    {
        const bool branch_taken_0x5bb310 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5BB314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BB310u;
        // 0x5bb314: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bb310) {
            ctx->pc = 0x5BB350u;
            goto label_5bb350;
        }
    }
    ctx->pc = 0x5BB318u;
    // 0x5bb318: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x5BB318u;
    {
        const bool branch_taken_0x5bb318 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BB31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BB318u;
        // 0x5bb31c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bb318) {
            ctx->pc = 0x5BB35Cu;
            goto label_5bb35c;
        }
    }
    ctx->pc = 0x5BB320u;
label_5bb320:
    // 0x5bb320: 0x240201e4  addiu       $v0, $zero, 0x1E4
    ctx->pc = 0x5bb320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 484));
    // 0x5bb324: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5BB324u;
    {
        const bool branch_taken_0x5bb324 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5BB328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BB324u;
        // 0x5bb328: 0x2c6201e5  sltiu       $v0, $v1, 0x1E5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)485) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bb324) {
            ctx->pc = 0x5BB350u;
            goto label_5bb350;
        }
    }
    ctx->pc = 0x5BB32Cu;
    // 0x5bb32c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5BB32Cu;
    {
        const bool branch_taken_0x5bb32c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BB330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BB32Cu;
        // 0x5bb330: 0x240201e0  addiu       $v0, $zero, 0x1E0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 480));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bb32c) {
            ctx->pc = 0x5BB344u;
            goto label_5bb344;
        }
    }
    ctx->pc = 0x5BB334u;
    // 0x5bb334: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5BB334u;
    {
        const bool branch_taken_0x5bb334 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5BB338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BB334u;
        // 0x5bb338: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bb334) {
            ctx->pc = 0x5BB350u;
            goto label_5bb350;
        }
    }
    ctx->pc = 0x5BB33Cu;
    // 0x5bb33c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5BB33Cu;
    {
        const bool branch_taken_0x5bb33c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BB340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BB33Cu;
        // 0x5bb340: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bb33c) {
            ctx->pc = 0x5BB35Cu;
            goto label_5bb35c;
        }
    }
    ctx->pc = 0x5BB344u;
label_5bb344:
    // 0x5bb344: 0x240201e8  addiu       $v0, $zero, 0x1E8
    ctx->pc = 0x5bb344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 488));
    // 0x5bb348: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5BB348u;
    {
        const bool branch_taken_0x5bb348 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5BB34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BB348u;
        // 0x5bb34c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bb348) {
            ctx->pc = 0x5BB358u;
            goto label_5bb358;
        }
    }
    ctx->pc = 0x5BB350u;
label_5bb350:
    // 0x5bb350: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x5bb350u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5bb354:
    // 0x5bb354: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x5bb354u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5bb358:
    // 0x5bb358: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5bb358u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5bb35c:
    // 0x5bb35c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5bb35cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5bb360: 0x3e00008  jr          $ra
    ctx->pc = 0x5BB360u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5BB364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BB360u;
        // 0x5bb364: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BB360u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5BB368u;
    // 0x5bb368: 0x27bdfda0  addiu       $sp, $sp, -0x260
    ctx->pc = 0x5bb368u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966688));
    // 0x5bb36c: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5bb36cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x5bb370: 0x7fb00250  sq          $s0, 0x250($sp)
    ctx->pc = 0x5bb370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 16));
    // 0x5bb374: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x5bb374u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x5bb378: 0x7fb10240  sq          $s1, 0x240($sp)
    ctx->pc = 0x5bb378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 17));
    // 0x5bb37c: 0x7fb20230  sq          $s2, 0x230($sp)
    ctx->pc = 0x5bb37cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 18));
    // 0x5bb380: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x5bb380u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x5bb384: 0x7fb40210  sq          $s4, 0x210($sp)
    ctx->pc = 0x5bb384u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 20));
    // 0x5bb388: 0x241100ff  addiu       $s1, $zero, 0xFF
    ctx->pc = 0x5bb388u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5bb38c: 0x7fb30220  sq          $s3, 0x220($sp)
    ctx->pc = 0x5bb38cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 19));
    // 0x5bb390: 0x2454e3c0  addiu       $s4, $v0, -0x1C40
    ctx->pc = 0x5bb390u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960064));
    // 0x5bb394: 0x7fb50200  sq          $s5, 0x200($sp)
    ctx->pc = 0x5bb394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 21));
    // 0x5bb398: 0x241203ff  addiu       $s2, $zero, 0x3FF
    ctx->pc = 0x5bb398u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x5bb39c: 0x7fb601f0  sq          $s6, 0x1F0($sp)
    ctx->pc = 0x5bb39cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 22));
    // 0x5bb3a0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x5bb3a0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bb3a4: 0xac50e3c0  sw          $s0, -0x1C40($v0)
    ctx->pc = 0x5bb3a4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x92E3C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x92E3C0u, _value); } while (0);
    // 0x5bb3a8: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x5bb3a8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bb3ac: 0xffbf01e0  sd          $ra, 0x1E0($sp)
    ctx->pc = 0x5bb3acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 480), GPR_U64(ctx, 31));
    // 0x5bb3b0: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x5bb3b0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bb3b4: 0xae910004  sw          $s1, 0x4($s4)
    ctx->pc = 0x5bb3b4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x92E3C4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x92E3C4u, _value); } while (0);
    // 0x5bb3b8: 0xc16ec48  jal         func_5BB120
    ctx->pc = 0x5BB3B8u;
    SET_GPR_U32(ctx, 31, 0x5BB3C0u);
    ctx->pc = 0x5BB3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BB3B8u;
    // 0x5bb3bc: 0xae920008  sw          $s2, 0x8($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BB120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BB120u, 0x5BB3B8u, 0x5BB3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BB3C0u;
label_5bb3c0:
    // 0x5bb3c0: 0x10400081  beqz        $v0, . + 4 + (0x81 << 2)
    ctx->pc = 0x5BB3C0u;
    {
        const bool branch_taken_0x5bb3c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5bb3c0) {
            ctx->pc = 0x5BB5C8u;
            goto label_5bb5c8;
        }
    }
    ctx->pc = 0x5BB3C8u;
    // 0x5bb3c8: 0xc16ebda  jal         func_5BAF68
    ctx->pc = 0x5BB3C8u;
    SET_GPR_U32(ctx, 31, 0x5BB3D0u);
    ctx->pc = 0x5BAF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BAF68u, 0x5BB3C8u, 0x5BB3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BB3D0u;
label_5bb3d0:
    // 0x5bb3d0: 0x8e62e3c0  lw          $v0, -0x1C40($s3)
    ctx->pc = 0x5bb3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294960064)));
    // 0x5bb3d4: 0x1050007c  beq         $v0, $s0, . + 4 + (0x7C << 2)
    ctx->pc = 0x5BB3D4u;
    {
        const bool branch_taken_0x5bb3d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x5bb3d4) {
            ctx->pc = 0x5BB5C8u;
            goto label_5bb5c8;
        }
    }
    ctx->pc = 0x5BB3DCu;
    // 0x5bb3dc: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x5bb3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x5bb3e0: 0x10510079  beq         $v0, $s1, . + 4 + (0x79 << 2)
    ctx->pc = 0x5BB3E0u;
    {
        const bool branch_taken_0x5bb3e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x5bb3e0) {
            ctx->pc = 0x5BB5C8u;
            goto label_5bb5c8;
        }
    }
    ctx->pc = 0x5BB3E8u;
    // 0x5bb3e8: 0x8e820008  lw          $v0, 0x8($s4)
    ctx->pc = 0x5bb3e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x5bb3ec: 0x10520076  beq         $v0, $s2, . + 4 + (0x76 << 2)
    ctx->pc = 0x5BB3ECu;
    {
        const bool branch_taken_0x5bb3ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        if (branch_taken_0x5bb3ec) {
            ctx->pc = 0x5BB5C8u;
            goto label_5bb5c8;
        }
    }
    ctx->pc = 0x5BB3F4u;
    // 0x5bb3f4: 0xc16ecb0  jal         func_5BB2C0
    ctx->pc = 0x5BB3F4u;
    SET_GPR_U32(ctx, 31, 0x5BB3FCu);
    ctx->pc = 0x5BB2C0u;
    goto label_5bb2c0;
    ctx->pc = 0x5BB3FCu;
label_5bb3fc:
    // 0x5bb3fc: 0x14400072  bnez        $v0, . + 4 + (0x72 << 2)
    ctx->pc = 0x5BB3FCu;
    {
        const bool branch_taken_0x5bb3fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5bb3fc) {
            ctx->pc = 0x5BB5C8u;
            goto label_5bb5c8;
        }
    }
    ctx->pc = 0x5BB404u;
    // 0x5bb404: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5bb404u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bb408: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x5BB408u;
    SET_GPR_U32(ctx, 31, 0x5BB410u);
    ctx->pc = 0x5BB40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BB408u;
    // 0x5bb40c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x5BB408u, 0x5BB410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BB410u;
label_5bb410:
    // 0x5bb410: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5bb410u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bb414: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x5bb414u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5bb418: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x5bb418u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bb41c: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x5BB41Cu;
    SET_GPR_U32(ctx, 31, 0x5BB424u);
    ctx->pc = 0x5BB420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BB41Cu;
    // 0x5bb420: 0x240500ff  addiu       $a1, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x5BB41Cu, 0x5BB424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BB424u;
label_5bb424:
    // 0x5bb424: 0xc129bc0  jal         func_4A6F00
    ctx->pc = 0x5BB424u;
    SET_GPR_U32(ctx, 31, 0x5BB42Cu);
    ctx->pc = 0x5BB428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BB424u;
    // 0x5bb428: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6F00u, 0x5BB424u, 0x5BB42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BB42Cu;
label_5bb42c:
    // 0x5bb42c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x5bb42cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5bb430: 0xc16ee9c  jal         func_5BBA70
    ctx->pc = 0x5BB430u;
    SET_GPR_U32(ctx, 31, 0x5BB438u);
    ctx->pc = 0x5BB434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BB430u;
    // 0x5bb434: 0xafa201c4  sw          $v0, 0x1C4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 452), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BBA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BBA70u, 0x5BB430u, 0x5BB438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BB438u;
label_5bb438:
    // 0x5bb438: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x5BB438u;
    {
        const bool branch_taken_0x5bb438 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5bb438) {
            ctx->pc = 0x5BB43Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BB438u;
            // 0x5bb43c: 0x8e820004  lw          $v0, 0x4($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BB450u;
            goto label_5bb450;
        }
    }
    ctx->pc = 0x5BB440u;
    // 0x5bb440: 0x8fa201c4  lw          $v0, 0x1C4($sp)
    ctx->pc = 0x5bb440u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 452)));
    // 0x5bb444: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x5bb444u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x5bb448: 0xafa201c4  sw          $v0, 0x1C4($sp)
    ctx->pc = 0x5bb448u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 452), GPR_U32(ctx, 2));
    // 0x5bb44c: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x5bb44cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_5bb450:
    // 0x5bb450: 0x9665e3c0  lhu         $a1, -0x1C40($s3)
    ctx->pc = 0x5bb450u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 4294960064)));
    // 0x5bb454: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x5bb454u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x5bb458: 0xc129996  jal         func_4A6658
    ctx->pc = 0x5BB458u;
    SET_GPR_U32(ctx, 31, 0x5BB460u);
    ctx->pc = 0x5BB45Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BB458u;
    // 0x5bb45c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6658u, 0x5BB458u, 0x5BB460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BB460u;
label_5bb460:
    // 0x5bb460: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x5bb460u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x5bb464: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5bb464u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bb468: 0xc129814  jal         func_4A6050
    ctx->pc = 0x5BB468u;
    SET_GPR_U32(ctx, 31, 0x5BB470u);
    ctx->pc = 0x5BB46Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BB468u;
    // 0x5bb46c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6050u, 0x5BB468u, 0x5BB470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BB470u;
label_5bb470:
    // 0x5bb470: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5bb470u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bb474: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5bb474u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bb478: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x5bb478u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x5bb47c: 0x34420040  ori         $v0, $v0, 0x40
    ctx->pc = 0x5bb47cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
    // 0x5bb480: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x5bb480u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x5bb484: 0xa3b100e0  sb          $s1, 0xE0($sp)
    ctx->pc = 0x5bb484u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 224), (uint8_t)GPR_U32(ctx, 17));
    // 0x5bb488: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x5bb488u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x5bb48c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5BB48Cu;
    SET_GPR_U32(ctx, 31, 0x5BB494u);
    ctx->pc = 0x5BB490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BB48Cu;
    // 0x5bb490: 0x94450002  lhu         $a1, 0x2($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5BB48Cu, 0x5BB494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BB494u;
label_5bb494:
    // 0x5bb494: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x5bb494u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x5bb498: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x5bb498u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x5bb49c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5bb49cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bb4a0: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x5bb4a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x5bb4a4: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x5bb4a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5bb4a8: 0x94650000  lhu         $a1, 0x0($v1)
    ctx->pc = 0x5bb4a8u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5bb4ac: 0xafa500e4  sw          $a1, 0xE4($sp)
    ctx->pc = 0x5bb4acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 5));
    // 0x5bb4b0: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x5bb4b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x5bb4b4: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x5bb4b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x5bb4b8: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x5bb4b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x5bb4bc: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5BB4BCu;
    SET_GPR_U32(ctx, 31, 0x5BB4C4u);
    ctx->pc = 0x5BB4C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BB4BCu;
    // 0x5bb4c0: 0x94450002  lhu         $a1, 0x2($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5BB4BCu, 0x5BB4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BB4C4u;
label_5bb4c4:
    // 0x5bb4c4: 0x8e64e3c0  lw          $a0, -0x1C40($s3)
    ctx->pc = 0x5bb4c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294960064)));
    // 0x5bb4c8: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x5bb4c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x5bb4cc: 0x14830006  bne         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x5BB4CCu;
    {
        const bool branch_taken_0x5bb4cc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x5BB4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BB4CCu;
        // 0x5bb4d0: 0xafa200e8  sw          $v0, 0xE8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bb4cc) {
            ctx->pc = 0x5BB4E8u;
            goto label_5bb4e8;
        }
    }
    ctx->pc = 0x5BB4D4u;
    // 0x5bb4d4: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x5bb4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x5bb4d8: 0x14510004  bne         $v0, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5BB4D8u;
    {
        const bool branch_taken_0x5bb4d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x5BB4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BB4D8u;
        // 0x5bb4dc: 0x8e62e3c0  lw          $v0, -0x1C40($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294960064)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bb4d8) {
            ctx->pc = 0x5BB4ECu;
            goto label_5bb4ec;
        }
    }
    ctx->pc = 0x5BB4E0u;
    // 0x5bb4e0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x5BB4E0u;
    {
        const bool branch_taken_0x5bb4e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BB4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BB4E0u;
        // 0x5bb4e4: 0xafa000e8  sw          $zero, 0xE8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bb4e0) {
            ctx->pc = 0x5BB524u;
            goto label_5bb524;
        }
    }
    ctx->pc = 0x5BB4E8u;
label_5bb4e8:
    // 0x5bb4e8: 0x8e62e3c0  lw          $v0, -0x1C40($s3)
    ctx->pc = 0x5bb4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294960064)));
label_5bb4ec:
    // 0x5bb4ec: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5BB4ECu;
    {
        const bool branch_taken_0x5bb4ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5BB4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BB4ECu;
        // 0x5bb4f0: 0x2663e3c0  addiu       $v1, $s3, -0x1C40 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 4294960064));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bb4ec) {
            ctx->pc = 0x5BB524u;
            goto label_5bb524;
        }
    }
    ctx->pc = 0x5BB4F4u;
    // 0x5bb4f4: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x5bb4f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x5bb4f8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5bb4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5bb4fc: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5BB4FCu;
    {
        const bool branch_taken_0x5bb4fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5BB500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BB4FCu;
        // 0x5bb500: 0x2662e3c0  addiu       $v0, $s3, -0x1C40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294960064));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bb4fc) {
            ctx->pc = 0x5BB528u;
            goto label_5bb528;
        }
    }
    ctx->pc = 0x5BB504u;
    // 0x5bb504: 0x8fa200e4  lw          $v0, 0xE4($sp)
    ctx->pc = 0x5bb504u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x5bb508: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x5BB508u;
    {
        const bool branch_taken_0x5bb508 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5BB50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BB508u;
        // 0x5bb50c: 0x2662e3c0  addiu       $v0, $s3, -0x1C40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294960064));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bb508) {
            ctx->pc = 0x5BB528u;
            goto label_5bb528;
        }
    }
    ctx->pc = 0x5BB510u;
    // 0x5bb510: 0x8fa200e8  lw          $v0, 0xE8($sp)
    ctx->pc = 0x5bb510u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x5bb514: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5BB514u;
    {
        const bool branch_taken_0x5bb514 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5BB518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BB514u;
        // 0x5bb518: 0x2662e3c0  addiu       $v0, $s3, -0x1C40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294960064));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bb514) {
            ctx->pc = 0x5BB528u;
            goto label_5bb528;
        }
    }
    ctx->pc = 0x5BB51Cu;
    // 0x5bb51c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5bb51cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5bb520: 0xafa200e8  sw          $v0, 0xE8($sp)
    ctx->pc = 0x5bb520u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 2));
label_5bb524:
    // 0x5bb524: 0x2662e3c0  addiu       $v0, $s3, -0x1C40
    ctx->pc = 0x5bb524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294960064));
label_5bb528:
    // 0x5bb528: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x5bb528u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x5bb52c: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x5bb52cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x5bb530: 0x50830004  beql        $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5BB530u;
    {
        const bool branch_taken_0x5bb530 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x5bb530) {
            ctx->pc = 0x5BB534u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BB530u;
            // 0x5bb534: 0xafa001ac  sw          $zero, 0x1AC($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 428), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BB544u;
            goto label_5bb544;
        }
    }
    ctx->pc = 0x5BB538u;
    // 0x5bb538: 0xc165afc  jal         func_596BF0
    ctx->pc = 0x5BB538u;
    SET_GPR_U32(ctx, 31, 0x5BB540u);
    ctx->pc = 0x5BB53Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BB538u;
    // 0x5bb53c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x596BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x596BF0u, 0x5BB538u, 0x5BB540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BB540u;
label_5bb540:
    // 0x5bb540: 0xafa201ac  sw          $v0, 0x1AC($sp)
    ctx->pc = 0x5bb540u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 428), GPR_U32(ctx, 2));
label_5bb544:
    // 0x5bb544: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5bb544u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bb548: 0xc16ec66  jal         func_5BB198
    ctx->pc = 0x5BB548u;
    SET_GPR_U32(ctx, 31, 0x5BB550u);
    ctx->pc = 0x5BB54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BB548u;
    // 0x5bb54c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BB198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BB198u, 0x5BB548u, 0x5BB550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BB550u;
label_5bb550:
    // 0x5bb550: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x5BB550u;
    {
        const bool branch_taken_0x5bb550 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5bb550) {
            ctx->pc = 0x5BB5C8u;
            goto label_5bb5c8;
        }
    }
    ctx->pc = 0x5BB558u;
    // 0x5bb558: 0xc12a41c  jal         func_4A9070
    ctx->pc = 0x5BB558u;
    SET_GPR_U32(ctx, 31, 0x5BB560u);
    ctx->pc = 0x5BB55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BB558u;
    // 0x5bb55c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A9070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A9070u, 0x5BB558u, 0x5BB560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BB560u;
label_5bb560:
    // 0x5bb560: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x5bb560u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5bb564: 0xa2a20000  sb          $v0, 0x0($s5)
    ctx->pc = 0x5bb564u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x5bb568: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x5bb568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5bb56c: 0x10620016  beq         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x5BB56Cu;
    {
        const bool branch_taken_0x5bb56c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5BB570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BB56Cu;
        // 0x5bb570: 0xa2a00001  sb          $zero, 0x1($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 1), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bb56c) {
            ctx->pc = 0x5BB5C8u;
            goto label_5bb5c8;
        }
    }
    ctx->pc = 0x5BB574u;
    // 0x5bb574: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x5bb574u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x5bb578: 0x8c8357a8  lw          $v1, 0x57A8($a0)
    ctx->pc = 0x5bb578u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x8657A8u));
    // 0x5bb57c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x5bb57cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5bb580: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x5BB580u;
    {
        const bool branch_taken_0x5bb580 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5BB584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BB580u;
        // 0x5bb584: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bb580) {
            ctx->pc = 0x5BB5C8u;
            goto label_5bb5c8;
        }
    }
    ctx->pc = 0x5BB588u;
    // 0x5bb588: 0x248357a8  addiu       $v1, $a0, 0x57A8
    ctx->pc = 0x5bb588u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 22440));
    // 0x5bb58c: 0x87a50000  lh          $a1, 0x0($sp)
    ctx->pc = 0x5bb58cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5bb590: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x5bb590u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x5bb594: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x5bb594u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5bb598: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x5bb598u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5bb59c: 0x0  nop
    ctx->pc = 0x5bb59cu;
    // NOP
label_5bb5a0:
    // 0x5bb5a0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x5bb5a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5bb5a4: 0x54450005  bnel        $v0, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5BB5A4u;
    {
        const bool branch_taken_0x5bb5a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x5bb5a4) {
            ctx->pc = 0x5BB5A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BB5A4u;
            // 0x5bb5a8: 0x2463000c  addiu       $v1, $v1, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BB5BCu;
            goto label_5bb5bc;
        }
    }
    ctx->pc = 0x5BB5ACu;
    // 0x5bb5ac: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x5bb5acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x5bb5b0: 0x50440001  beql        $v0, $a0, . + 4 + (0x1 << 2)
    ctx->pc = 0x5BB5B0u;
    {
        const bool branch_taken_0x5bb5b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x5bb5b0) {
            ctx->pc = 0x5BB5B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BB5B0u;
            // 0x5bb5b4: 0xa0670008  sb          $a3, 0x8($v1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BB5B8u;
            goto label_5bb5b8;
        }
    }
    ctx->pc = 0x5BB5B8u;
label_5bb5b8:
    // 0x5bb5b8: 0x2463000c  addiu       $v1, $v1, 0xC
    ctx->pc = 0x5bb5b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
label_5bb5bc:
    // 0x5bb5bc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x5bb5bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5bb5c0: 0x1446fff7  bne         $v0, $a2, . + 4 + (-0x9 << 2)
    ctx->pc = 0x5BB5C0u;
    {
        const bool branch_taken_0x5bb5c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x5bb5c0) {
            ctx->pc = 0x5BB5A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5bb5a0;
        }
    }
    ctx->pc = 0x5BB5C8u;
label_5bb5c8:
    // 0x5bb5c8: 0x16c0000a  bnez        $s6, . + 4 + (0xA << 2)
    ctx->pc = 0x5BB5C8u;
    {
        const bool branch_taken_0x5bb5c8 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x5BB5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BB5C8u;
        // 0x5bb5cc: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bb5c8) {
            ctx->pc = 0x5BB5F4u;
            goto label_5bb5f4;
        }
    }
    ctx->pc = 0x5BB5D0u;
    // 0x5bb5d0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x5bb5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x5bb5d4: 0x2664e3c0  addiu       $a0, $s3, -0x1C40
    ctx->pc = 0x5bb5d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4294960064));
    // 0x5bb5d8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x5bb5d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x5bb5dc: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x5bb5dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5bb5e0: 0xae62e3c0  sw          $v0, -0x1C40($s3)
    ctx->pc = 0x5bb5e0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4294960064), GPR_U32(ctx, 2));
    // 0x5bb5e4: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x5bb5e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x5bb5e8: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x5bb5e8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
    // 0x5bb5ec: 0xac850004  sw          $a1, 0x4($a0)
    ctx->pc = 0x5bb5ecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
    // 0x5bb5f0: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x5bb5f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_5bb5f4:
    // 0x5bb5f4: 0x7bb00250  lq          $s0, 0x250($sp)
    ctx->pc = 0x5bb5f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x5bb5f8: 0x7bb10240  lq          $s1, 0x240($sp)
    ctx->pc = 0x5bb5f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x5bb5fc: 0x7bb20230  lq          $s2, 0x230($sp)
    ctx->pc = 0x5bb5fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x5bb600: 0x7bb30220  lq          $s3, 0x220($sp)
    ctx->pc = 0x5bb600u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x5bb604: 0x7bb40210  lq          $s4, 0x210($sp)
    ctx->pc = 0x5bb604u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x5bb608: 0x7bb50200  lq          $s5, 0x200($sp)
    ctx->pc = 0x5bb608u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x5bb60c: 0x7bb601f0  lq          $s6, 0x1F0($sp)
    ctx->pc = 0x5bb60cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x5bb610: 0xdfbf01e0  ld          $ra, 0x1E0($sp)
    ctx->pc = 0x5bb610u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x5bb614: 0x3e00008  jr          $ra
    ctx->pc = 0x5BB614u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5BB618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BB614u;
        // 0x5bb618: 0x27bd0260  addiu       $sp, $sp, 0x260 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 608));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BB614u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5BB61Cu;
    // 0x5bb61c: 0x0  nop
    ctx->pc = 0x5bb61cu;
    // NOP
    // 0x5bb620: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5bb620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5bb624: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5bb624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5bb628: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5bb628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5bb62c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5bb62cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5bb630: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5bb630u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bb634: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5bb634u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5bb638: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x5bb638u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5bb63c: 0xc12981e  jal         func_4A6078
    ctx->pc = 0x5BB63Cu;
    SET_GPR_U32(ctx, 31, 0x5BB644u);
    ctx->pc = 0x5BB640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BB63Cu;
    // 0x5bb640: 0x92240000  lbu         $a0, 0x0($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6078u, 0x5BB63Cu, 0x5BB644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BB644u;
label_5bb644:
    // 0x5bb644: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5bb644u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bb648: 0x56000003  bnel        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x5BB648u;
    {
        const bool branch_taken_0x5bb648 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x5bb648) {
            ctx->pc = 0x5BB64Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BB648u;
            // 0x5bb64c: 0x92220001  lbu         $v0, 0x1($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BB658u;
            goto label_5bb658;
        }
    }
    ctx->pc = 0x5BB650u;
    // 0x5bb650: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x5BB650u;
    {
        const bool branch_taken_0x5bb650 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BB654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BB650u;
        // 0x5bb654: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bb650) {
            ctx->pc = 0x5BB6E4u;
            goto label_5bb6e4;
        }
    }
    ctx->pc = 0x5BB658u;
label_5bb658:
    // 0x5bb658: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x5BB658u;
    {
        const bool branch_taken_0x5bb658 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5bb658) {
            ctx->pc = 0x5BB65Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BB658u;
            // 0x5bb65c: 0x8e0201c4  lw          $v0, 0x1C4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 452)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BB670u;
            goto label_5bb670;
        }
    }
    ctx->pc = 0x5BB660u;
    // 0x5bb660: 0xc17099a  jal         func_5C2668
    ctx->pc = 0x5BB660u;
    SET_GPR_U32(ctx, 31, 0x5BB668u);
    ctx->pc = 0x5C2668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C2668u, 0x5BB660u, 0x5BB668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BB668u;
label_5bb668:
    // 0x5bb668: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x5BB668u;
    {
        const bool branch_taken_0x5bb668 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BB66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BB668u;
        // 0x5bb66c: 0x8e0201c4  lw          $v0, 0x1C4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 452)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bb668) {
            ctx->pc = 0x5BB6BCu;
            goto label_5bb6bc;
        }
    }
    ctx->pc = 0x5BB670u;
label_5bb670:
    // 0x5bb670: 0x2403dfff  addiu       $v1, $zero, -0x2001
    ctx->pc = 0x5bb670u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294959103));
    // 0x5bb674: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x5bb674u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x5bb678: 0xae0201c4  sw          $v0, 0x1C4($s0)
    ctx->pc = 0x5bb678u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 452), GPR_U32(ctx, 2));
    // 0x5bb67c: 0xa2320001  sb          $s2, 0x1($s1)
    ctx->pc = 0x5bb67cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 18));
    // 0x5bb680: 0xc1294b0  jal         func_4A52C0
    ctx->pc = 0x5BB680u;
    SET_GPR_U32(ctx, 31, 0x5BB688u);
    ctx->pc = 0x5BB684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BB680u;
    // 0x5bb684: 0x92240000  lbu         $a0, 0x0($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A52C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A52C0u, 0x5BB680u, 0x5BB688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BB688u;
label_5bb688:
    // 0x5bb688: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5bb688u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bb68c: 0x12400016  beqz        $s2, . + 4 + (0x16 << 2)
    ctx->pc = 0x5BB68Cu;
    {
        const bool branch_taken_0x5bb68c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BB690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BB68Cu;
        // 0x5bb690: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bb68c) {
            ctx->pc = 0x5BB6E8u;
            goto label_5bb6e8;
        }
    }
    ctx->pc = 0x5BB694u;
    // 0x5bb694: 0xc1293a4  jal         func_4A4E90
    ctx->pc = 0x5BB694u;
    SET_GPR_U32(ctx, 31, 0x5BB69Cu);
    ctx->pc = 0x5BB698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BB694u;
    // 0x5bb698: 0x92240000  lbu         $a0, 0x0($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A4E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A4E90u, 0x5BB694u, 0x5BB69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BB69Cu;
label_5bb69c:
    // 0x5bb69c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x5BB69Cu;
    {
        const bool branch_taken_0x5bb69c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BB6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BB69Cu;
        // 0x5bb6a0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bb69c) {
            ctx->pc = 0x5BB6E8u;
            goto label_5bb6e8;
        }
    }
    ctx->pc = 0x5BB6A4u;
    // 0x5bb6a4: 0xc129ade  jal         func_4A6B78
    ctx->pc = 0x5BB6A4u;
    SET_GPR_U32(ctx, 31, 0x5BB6ACu);
    ctx->pc = 0x5BB6A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BB6A4u;
    // 0x5bb6a8: 0x92240000  lbu         $a0, 0x0($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6B78u, 0x5BB6A4u, 0x5BB6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BB6ACu;
label_5bb6ac:
    // 0x5bb6ac: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5bb6acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5bb6b0: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x5bb6b0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5bb6b4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x5BB6B4u;
    {
        const bool branch_taken_0x5bb6b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BB6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BB6B4u;
        // 0x5bb6b8: 0x3900a  movz        $s2, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bb6b4) {
            ctx->pc = 0x5BB6E4u;
            goto label_5bb6e4;
        }
    }
    ctx->pc = 0x5BB6BCu;
label_5bb6bc:
    // 0x5bb6bc: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x5bb6bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x5bb6c0: 0xae0201c4  sw          $v0, 0x1C4($s0)
    ctx->pc = 0x5bb6c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 452), GPR_U32(ctx, 2));
    // 0x5bb6c4: 0xc1294b0  jal         func_4A52C0
    ctx->pc = 0x5BB6C4u;
    SET_GPR_U32(ctx, 31, 0x5BB6CCu);
    ctx->pc = 0x5BB6C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BB6C4u;
    // 0x5bb6c8: 0x92240000  lbu         $a0, 0x0($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A52C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A52C0u, 0x5BB6C4u, 0x5BB6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BB6CCu;
label_5bb6cc:
    // 0x5bb6cc: 0xc14d2e4  jal         func_534B90
    ctx->pc = 0x5BB6CCu;
    SET_GPR_U32(ctx, 31, 0x5BB6D4u);
    ctx->pc = 0x534B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x534B90u, 0x5BB6CCu, 0x5BB6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BB6D4u;
label_5bb6d4:
    // 0x5bb6d4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5BB6D4u;
    {
        const bool branch_taken_0x5bb6d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5BB6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BB6D4u;
        // 0x5bb6d8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bb6d4) {
            ctx->pc = 0x5BB6E8u;
            goto label_5bb6e8;
        }
    }
    ctx->pc = 0x5BB6DCu;
    // 0x5bb6dc: 0xc14d25c  jal         func_534970
    ctx->pc = 0x5BB6DCu;
    SET_GPR_U32(ctx, 31, 0x5BB6E4u);
    ctx->pc = 0x534970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x534970u, 0x5BB6DCu, 0x5BB6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BB6E4u;
label_5bb6e4:
    // 0x5bb6e4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x5bb6e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_5bb6e8:
    // 0x5bb6e8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5bb6e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5bb6ec: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5bb6ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5bb6f0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5bb6f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5bb6f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5bb6f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5bb6f8: 0x3e00008  jr          $ra
    ctx->pc = 0x5BB6F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5BB6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BB6F8u;
        // 0x5bb6fc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BB6F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5BB700u;
    // 0x5bb700: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5bb700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5bb704: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5bb704u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5bb708: 0xc129692  jal         func_4A5A48
    ctx->pc = 0x5BB708u;
    SET_GPR_U32(ctx, 31, 0x5BB710u);
    ctx->pc = 0x5BB70Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BB708u;
    // 0x5bb70c: 0x90840000  lbu         $a0, 0x0($a0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A5A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A5A48u, 0x5BB708u, 0x5BB710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BB710u;
label_5bb710:
    // 0x5bb710: 0x24040240  addiu       $a0, $zero, 0x240
    ctx->pc = 0x5bb710u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 576));
    // 0x5bb714: 0xc1527ae  jal         func_549EB8
    ctx->pc = 0x5BB714u;
    SET_GPR_U32(ctx, 31, 0x5BB71Cu);
    ctx->pc = 0x5BB718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BB714u;
    // 0x5bb718: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x549EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x549EB8u, 0x5BB714u, 0x5BB71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BB71Cu;
label_5bb71c:
    // 0x5bb71c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x5bb71cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x5bb720: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x5bb720u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x5bb724: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x5bb724u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x5bb728: 0x2485e3c0  addiu       $a1, $a0, -0x1C40
    ctx->pc = 0x5bb728u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960064));
    // 0x5bb72c: 0xac82e3c0  sw          $v0, -0x1C40($a0)
    ctx->pc = 0x5bb72cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x92E3C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x92E3C0u, _value); } while (0);
    // 0x5bb730: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x5bb730u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5bb734: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x5bb734u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x5bb738: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5bb738u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5bb73c: 0xaca30008  sw          $v1, 0x8($a1)
    ctx->pc = 0x5bb73cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x92E3C8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x92E3C8u, _value); } while (0);
    // 0x5bb740: 0xaca60004  sw          $a2, 0x4($a1)
    ctx->pc = 0x5bb740u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x92E3C4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x92E3C4u, _value); } while (0);
    // 0x5bb744: 0x3e00008  jr          $ra
    ctx->pc = 0x5BB744u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5BB748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BB744u;
        // 0x5bb748: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BB744u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5BB74Cu;
    // 0x5bb74c: 0x0  nop
    ctx->pc = 0x5bb74cu;
    // NOP
}
