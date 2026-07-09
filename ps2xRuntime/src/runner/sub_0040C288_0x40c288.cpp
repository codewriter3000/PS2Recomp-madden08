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

// Function: sub_0040C288
// Address: 0x40c288 - 0x40c750
void sub_0040C288_0x40c288(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0040C288_0x40c288");
#endif

    switch (ctx->pc) {
        case 0x40c2d0u: goto label_40c2d0;
        case 0x40c2dcu: goto label_40c2dc;
        case 0x40c300u: goto label_40c300;
        case 0x40c308u: goto label_40c308;
        case 0x40c38cu: goto label_40c38c;
        case 0x40c3a0u: goto label_40c3a0;
        case 0x40c3b8u: goto label_40c3b8;
        case 0x40c408u: goto label_40c408;
        case 0x40c47cu: goto label_40c47c;
        case 0x40c4e0u: goto label_40c4e0;
        case 0x40c508u: goto label_40c508;
        case 0x40c584u: goto label_40c584;
        case 0x40c5a0u: goto label_40c5a0;
        case 0x40c5b4u: goto label_40c5b4;
        case 0x40c5c8u: goto label_40c5c8;
        case 0x40c5dcu: goto label_40c5dc;
        case 0x40c5e8u: goto label_40c5e8;
        default: break;
    }

    ctx->pc = 0x40c288u;

    // 0x40c288: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x40c288u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x40c28c: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x40c28cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x40c290: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x40c290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x40c294: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x40c294u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40c298: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x40c298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x40c29c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x40c29cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40c2a0: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x40c2a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x40c2a4: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x40c2a4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40c2a8: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x40c2a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x40c2ac: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x40c2acu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40c2b0: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x40c2b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x40c2b4: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x40c2b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x40c2b8: 0xe7b400c0  swc1        $f20, 0xC0($sp)
    ctx->pc = 0x40c2b8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x40c2bc: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x40c2bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x40c2c0: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x40c2c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x40c2c4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x40c2c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x40c2c8: 0xc1782c6  jal         func_5E0B18
    ctx->pc = 0x40C2C8u;
    SET_GPR_U32(ctx, 31, 0x40C2D0u);
    ctx->pc = 0x40C2CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40C2C8u;
    // 0x40c2cc: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B18u, 0x40C2C8u, 0x40C2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40C2D0u;
label_40c2d0:
    // 0x40c2d0: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x40c2d0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x40c2d4: 0xc123ce2  jal         func_48F388
    ctx->pc = 0x40C2D4u;
    SET_GPR_U32(ctx, 31, 0x40C2DCu);
    ctx->pc = 0x40C2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40C2D4u;
    // 0x40c2d8: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F388u, 0x40C2D4u, 0x40C2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40C2DCu;
label_40c2dc:
    // 0x40c2dc: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x40c2dcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40c2e0: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x40c2e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x40c2e4: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x40c2e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x40c2e8: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x40c2e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x40c2ec: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x40c2ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x40c2f0: 0x1ae00090  blez        $s7, . + 4 + (0x90 << 2)
    ctx->pc = 0x40C2F0u;
    {
        const bool branch_taken_0x40c2f0 = (GPR_S32(ctx, 23) <= 0);
        ctx->pc = 0x40C2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40C2F0u;
        // 0x40c2f4: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40c2f0) {
            ctx->pc = 0x40C534u;
            goto label_40c534;
        }
    }
    ctx->pc = 0x40C2F8u;
    // 0x40c2f8: 0x3244ffff  andi        $a0, $s2, 0xFFFF
    ctx->pc = 0x40c2f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x40c2fc: 0x0  nop
    ctx->pc = 0x40c2fcu;
    // NOP
label_40c300:
    // 0x40c300: 0xc123d00  jal         func_48F400
    ctx->pc = 0x40C300u;
    SET_GPR_U32(ctx, 31, 0x40C308u);
    ctx->pc = 0x40C304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40C300u;
    // 0x40c304: 0x26510001  addiu       $s1, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F400u, 0x40C300u, 0x40C308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40C308u;
label_40c308:
    // 0x40c308: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x40c308u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40c30c: 0x9602001c  lhu         $v0, 0x1C($s0)
    ctx->pc = 0x40c30cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x40c310: 0x2444fffd  addiu       $a0, $v0, -0x3
    ctx->pc = 0x40c310u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x40c314: 0x2c830023  sltiu       $v1, $a0, 0x23
    ctx->pc = 0x40c314u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)35) ? 1 : 0);
    // 0x40c318: 0x10600082  beqz        $v1, . + 4 + (0x82 << 2)
    ctx->pc = 0x40C318u;
    {
        const bool branch_taken_0x40c318 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x40C31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40C318u;
        // 0x40c31c: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40c318) {
            ctx->pc = 0x40C524u;
            goto label_40c524;
        }
    }
    ctx->pc = 0x40C320u;
    // 0x40c320: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x40c320u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x40c324: 0x244239e0  addiu       $v0, $v0, 0x39E0
    ctx->pc = 0x40c324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14816));
    // 0x40c328: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x40c328u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x40c32c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x40c32cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x40c330: 0x800008  jr          $a0
    ctx->pc = 0x40C330u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x40C338u: goto label_40c338;
            case 0x40C340u: goto label_40c340;
            case 0x40C350u: goto label_40c350;
            case 0x40C378u: goto label_40c378;
            case 0x40C380u: goto label_40c380;
            case 0x40C384u: goto label_40c384;
            case 0x40C3CCu: goto label_40c3cc;
            case 0x40C3F0u: goto label_40c3f0;
            case 0x40C400u: goto label_40c400;
            case 0x40C424u: goto label_40c424;
            case 0x40C444u: goto label_40c444;
            case 0x40C45Cu: goto label_40c45c;
            case 0x40C464u: goto label_40c464;
            case 0x40C524u: goto label_40c524;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40C330u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x40C338u;
label_40c338:
    // 0x40c338: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x40c338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x40c33c: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x40c33cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
label_40c340:
    // 0x40c340: 0x26510001  addiu       $s1, $s2, 0x1
    ctx->pc = 0x40c340u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x40c344: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x40c344u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40c348: 0x10000076  b           . + 4 + (0x76 << 2)
    ctx->pc = 0x40C348u;
    {
        const bool branch_taken_0x40c348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40C34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40C348u;
        // 0x40c34c: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40c348) {
            ctx->pc = 0x40C524u;
            goto label_40c524;
        }
    }
    ctx->pc = 0x40C350u;
label_40c350:
    // 0x40c350: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x40c350u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x40c354: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x40c354u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x40c358: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x40c358u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x40c35c: 0x26510001  addiu       $s1, $s2, 0x1
    ctx->pc = 0x40c35cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x40c360: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x40c360u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x40c364: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x40c364u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40c368: 0x62200a  movz        $a0, $v1, $v0
    ctx->pc = 0x40c368u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    // 0x40c36c: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x40c36cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x40c370: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x40C370u;
    {
        const bool branch_taken_0x40c370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40C374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40C370u;
        // 0x40c374: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40c370) {
            ctx->pc = 0x40C524u;
            goto label_40c524;
        }
    }
    ctx->pc = 0x40C378u;
label_40c378:
    // 0x40c378: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x40c378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x40c37c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x40c37cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_40c380:
    // 0x40c380: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x40c380u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_40c384:
    // 0x40c384: 0xc14df20  jal         func_537C80
    ctx->pc = 0x40C384u;
    SET_GPR_U32(ctx, 31, 0x40C38Cu);
    ctx->pc = 0x40C388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40C384u;
    // 0x40c388: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x40C384u, 0x40C38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40C38Cu;
label_40c38c:
    // 0x40c38c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x40c38cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40c390: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x40c390u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x40c394: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x40c394u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40c398: 0x26510001  addiu       $s1, $s2, 0x1
    ctx->pc = 0x40c398u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x40c39c: 0x0  nop
    ctx->pc = 0x40c39cu;
    // NOP
label_40c3a0:
    // 0x40c3a0: 0x2a02000b  slti        $v0, $s0, 0xB
    ctx->pc = 0x40c3a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x40c3a4: 0x10400060  beqz        $v0, . + 4 + (0x60 << 2)
    ctx->pc = 0x40C3A4u;
    {
        const bool branch_taken_0x40c3a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40C3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40C3A4u;
        // 0x40c3a8: 0x220902d  daddu       $s2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40c3a4) {
            ctx->pc = 0x40C528u;
            goto label_40c528;
        }
    }
    ctx->pc = 0x40C3ACu;
    // 0x40c3ac: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x40c3acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40c3b0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x40C3B0u;
    SET_GPR_U32(ctx, 31, 0x40C3B8u);
    ctx->pc = 0x40C3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40C3B0u;
    // 0x40c3b4: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x40C3B0u, 0x40C3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40C3B8u;
label_40c3b8:
    // 0x40c3b8: 0x5456fff9  bnel        $v0, $s6, . + 4 + (-0x7 << 2)
    ctx->pc = 0x40C3B8u;
    {
        const bool branch_taken_0x40c3b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x40c3b8) {
            ctx->pc = 0x40C3BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40C3B8u;
            // 0x40c3bc: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40C3A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_40c3a0;
        }
    }
    ctx->pc = 0x40C3C0u;
    // 0x40c3c0: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x40c3c0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x40c3c4: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x40C3C4u;
    {
        const bool branch_taken_0x40c3c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40C3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40C3C4u;
        // 0x40c3c8: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40c3c4) {
            ctx->pc = 0x40C524u;
            goto label_40c524;
        }
    }
    ctx->pc = 0x40C3CCu;
label_40c3cc:
    // 0x40c3cc: 0x16600005  bnez        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x40C3CCu;
    {
        const bool branch_taken_0x40c3cc = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x40C3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40C3CCu;
        // 0x40c3d0: 0x26510001  addiu       $s1, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40c3cc) {
            ctx->pc = 0x40C3E4u;
            goto label_40c3e4;
        }
    }
    ctx->pc = 0x40C3D4u;
    // 0x40c3d4: 0x24030200  addiu       $v1, $zero, 0x200
    ctx->pc = 0x40c3d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x40c3d8: 0x3a820080  xori        $v0, $s4, 0x80
    ctx->pc = 0x40c3d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) ^ (uint64_t)(uint16_t)128);
    // 0x40c3dc: 0x62a00b  movn        $s4, $v1, $v0
    ctx->pc = 0x40c3dcu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 3));
    // 0x40c3e0: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x40c3e0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_40c3e4:
    // 0x40c3e4: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x40c3e4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x40c3e8: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x40C3E8u;
    {
        const bool branch_taken_0x40c3e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40C3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40C3E8u;
        // 0x40c3ec: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40c3e8) {
            ctx->pc = 0x40C524u;
            goto label_40c524;
        }
    }
    ctx->pc = 0x40C3F0u;
label_40c3f0:
    // 0x40c3f0: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x40c3f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x40c3f4: 0x26510001  addiu       $s1, $s2, 0x1
    ctx->pc = 0x40c3f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x40c3f8: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x40C3F8u;
    {
        const bool branch_taken_0x40c3f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40C3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40C3F8u;
        // 0x40c3fc: 0x53a00a  movz        $s4, $v0, $s3 (Delay Slot)
        if (GPR_U64(ctx, 19) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40c3f8) {
            ctx->pc = 0x40C524u;
            goto label_40c524;
        }
    }
    ctx->pc = 0x40C400u;
label_40c400:
    // 0x40c400: 0xc14df20  jal         func_537C80
    ctx->pc = 0x40C400u;
    SET_GPR_U32(ctx, 31, 0x40C408u);
    ctx->pc = 0x40C404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40C400u;
    // 0x40c404: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x40C400u, 0x40C408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40C408u;
label_40c408:
    // 0x40c408: 0x16600003  bnez        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x40C408u;
    {
        const bool branch_taken_0x40c408 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x40C40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40C408u;
        // 0x40c40c: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40c408) {
            ctx->pc = 0x40C418u;
            goto label_40c418;
        }
    }
    ctx->pc = 0x40C410u;
    // 0x40c410: 0x24140020  addiu       $s4, $zero, 0x20
    ctx->pc = 0x40c410u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x40c414: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x40c414u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_40c418:
    // 0x40c418: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x40c418u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x40c41c: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x40C41Cu;
    {
        const bool branch_taken_0x40c41c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40C420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40C41Cu;
        // 0x40c420: 0x26510001  addiu       $s1, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40c41c) {
            ctx->pc = 0x40C524u;
            goto label_40c524;
        }
    }
    ctx->pc = 0x40C424u;
label_40c424:
    // 0x40c424: 0x16600003  bnez        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x40C424u;
    {
        const bool branch_taken_0x40c424 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x40C428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40C424u;
        // 0x40c428: 0x26510001  addiu       $s1, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40c424) {
            ctx->pc = 0x40C434u;
            goto label_40c434;
        }
    }
    ctx->pc = 0x40C42Cu;
    // 0x40c42c: 0x24140040  addiu       $s4, $zero, 0x40
    ctx->pc = 0x40c42cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x40c430: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x40c430u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_40c434:
    // 0x40c434: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x40c434u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40c438: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x40c438u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x40c43c: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x40C43Cu;
    {
        const bool branch_taken_0x40c43c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40C440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40C43Cu;
        // 0x40c440: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40c43c) {
            ctx->pc = 0x40C524u;
            goto label_40c524;
        }
    }
    ctx->pc = 0x40C444u;
label_40c444:
    // 0x40c444: 0xc6010014  lwc1        $f1, 0x14($s0)
    ctx->pc = 0x40c444u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x40c448: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x40c448u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x40c44c: 0x0  nop
    ctx->pc = 0x40c44cu;
    // NOP
    // 0x40c450: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x40c450u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x40c454: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x40C454u;
    {
        const bool branch_taken_0x40c454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40C458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40C454u;
        // 0x40c458: 0x26510001  addiu       $s1, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40c454) {
            ctx->pc = 0x40C524u;
            goto label_40c524;
        }
    }
    ctx->pc = 0x40C45Cu;
label_40c45c:
    // 0x40c45c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x40c45cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x40c460: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x40c460u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
label_40c464:
    // 0x40c464: 0x9603001c  lhu         $v1, 0x1C($s0)
    ctx->pc = 0x40c464u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x40c468: 0x24020021  addiu       $v0, $zero, 0x21
    ctx->pc = 0x40c468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x40c46c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x40C46Cu;
    {
        const bool branch_taken_0x40c46c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x40C470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40C46Cu;
        // 0x40c470: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40c46c) {
            ctx->pc = 0x40C484u;
            goto label_40c484;
        }
    }
    ctx->pc = 0x40C474u;
    // 0x40c474: 0xc14df20  jal         func_537C80
    ctx->pc = 0x40C474u;
    SET_GPR_U32(ctx, 31, 0x40C47Cu);
    ctx->pc = 0x40C478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40C474u;
    // 0x40c478: 0x26510001  addiu       $s1, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x40C474u, 0x40C47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40C47Cu;
label_40c47c:
    // 0x40c47c: 0x5456002a  bnel        $v0, $s6, . + 4 + (0x2A << 2)
    ctx->pc = 0x40C47Cu;
    {
        const bool branch_taken_0x40c47c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x40c47c) {
            ctx->pc = 0x40C480u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40C47Cu;
            // 0x40c480: 0x220902d  daddu       $s2, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40C528u;
            goto label_40c528;
        }
    }
    ctx->pc = 0x40C484u;
label_40c484:
    // 0x40c484: 0x26510001  addiu       $s1, $s2, 0x1
    ctx->pc = 0x40c484u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x40c488: 0x12c00026  beqz        $s6, . + 4 + (0x26 << 2)
    ctx->pc = 0x40C488u;
    {
        const bool branch_taken_0x40c488 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x40C48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40C488u;
        // 0x40c48c: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40c488) {
            ctx->pc = 0x40C524u;
            goto label_40c524;
        }
    }
    ctx->pc = 0x40C490u;
    // 0x40c490: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x40c490u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x40c494: 0x56c40024  bnel        $s6, $a0, . + 4 + (0x24 << 2)
    ctx->pc = 0x40C494u;
    {
        const bool branch_taken_0x40c494 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 4));
        if (branch_taken_0x40c494) {
            ctx->pc = 0x40C498u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40C494u;
            // 0x40c498: 0x220902d  daddu       $s2, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40C528u;
            goto label_40c528;
        }
    }
    ctx->pc = 0x40C49Cu;
    // 0x40c49c: 0x8f8208f0  lw          $v0, 0x8F0($gp)
    ctx->pc = 0x40c49cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
    // 0x40c4a0: 0xc6020014  lwc1        $f2, 0x14($s0)
    ctx->pc = 0x40c4a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x40c4a4: 0xc4400038  lwc1        $f0, 0x38($v0)
    ctx->pc = 0x40c4a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x40c4a8: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x40c4a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x40c4ac: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x40c4acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x40c4b0: 0x46001501  sub.s       $f20, $f2, $f0
    ctx->pc = 0x40c4b0u;
    ctx->f[20] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x40c4b4: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x40c4b4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x40c4b8: 0x46140834  c.lt.s      $f1, $f20
    ctx->pc = 0x40c4b8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x40c4bc: 0x0  nop
    ctx->pc = 0x40c4bcu;
    // NOP
    // 0x40c4c0: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x40C4C0u;
    {
        const bool branch_taken_0x40c4c0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x40c4c0) {
            ctx->pc = 0x40C4C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40C4C0u;
            // 0x40c4c4: 0x46000d06  mov.s       $f20, $f1 (Delay Slot)
            ctx->f[20] = FPU_MOV_S(ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x40C4C8u;
            goto label_40c4c8;
        }
    }
    ctx->pc = 0x40C4C8u;
label_40c4c8:
    // 0x40c4c8: 0x9603001c  lhu         $v1, 0x1C($s0)
    ctx->pc = 0x40c4c8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x40c4cc: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x40c4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x40c4d0: 0x14620015  bne         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x40C4D0u;
    {
        const bool branch_taken_0x40c4d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x40C4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40C4D0u;
        // 0x40c4d4: 0x220902d  daddu       $s2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40c4d0) {
            ctx->pc = 0x40C528u;
            goto label_40c528;
        }
    }
    ctx->pc = 0x40C4D8u;
    // 0x40c4d8: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x40C4D8u;
    SET_GPR_U32(ctx, 31, 0x40C4E0u);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x40C4D8u, 0x40C4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40C4E0u;
label_40c4e0:
    // 0x40c4e0: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x40C4E0u;
    {
        const bool branch_taken_0x40c4e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40C4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40C4E0u;
        // 0x40c4e4: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40c4e0) {
            ctx->pc = 0x40C528u;
            goto label_40c528;
        }
    }
    ctx->pc = 0x40C4E8u;
    // 0x40c4e8: 0xc6010014  lwc1        $f1, 0x14($s0)
    ctx->pc = 0x40c4e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x40c4ec: 0xc4400038  lwc1        $f0, 0x38($v0)
    ctx->pc = 0x40c4ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x40c4f0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x40c4f0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x40c4f4: 0x0  nop
    ctx->pc = 0x40c4f4u;
    // NOP
    // 0x40c4f8: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x40C4F8u;
    {
        const bool branch_taken_0x40c4f8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x40C4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40C4F8u;
        // 0x40c4fc: 0x257102a  slt         $v0, $s2, $s7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x40c4f8) {
            ctx->pc = 0x40C52Cu;
            goto label_40c52c;
        }
    }
    ctx->pc = 0x40C500u;
    // 0x40c500: 0xc14df20  jal         func_537C80
    ctx->pc = 0x40C500u;
    SET_GPR_U32(ctx, 31, 0x40C508u);
    ctx->pc = 0x40C504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40C500u;
    // 0x40c504: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x40C500u, 0x40C508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40C508u;
label_40c508:
    // 0x40c508: 0x90430b30  lbu         $v1, 0xB30($v0)
    ctx->pc = 0x40c508u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2864)));
    // 0x40c50c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x40C50Cu;
    {
        const bool branch_taken_0x40c50c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x40C510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40C50Cu;
        // 0x40c510: 0x220902d  daddu       $s2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40c50c) {
            ctx->pc = 0x40C528u;
            goto label_40c528;
        }
    }
    ctx->pc = 0x40C514u;
    // 0x40c514: 0x16600005  bnez        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x40C514u;
    {
        const bool branch_taken_0x40c514 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x40C518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40C514u;
        // 0x40c518: 0x257102a  slt         $v0, $s2, $s7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x40c514) {
            ctx->pc = 0x40C52Cu;
            goto label_40c52c;
        }
    }
    ctx->pc = 0x40C51Cu;
    // 0x40c51c: 0x24140010  addiu       $s4, $zero, 0x10
    ctx->pc = 0x40c51cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x40c520: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x40c520u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_40c524:
    // 0x40c524: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x40c524u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_40c528:
    // 0x40c528: 0x257102a  slt         $v0, $s2, $s7
    ctx->pc = 0x40c528u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
label_40c52c:
    // 0x40c52c: 0x5440ff74  bnel        $v0, $zero, . + 4 + (-0x8C << 2)
    ctx->pc = 0x40C52Cu;
    {
        const bool branch_taken_0x40c52c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x40c52c) {
            ctx->pc = 0x40C530u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40C52Cu;
            // 0x40c530: 0x3244ffff  andi        $a0, $s2, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x40C300u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_40c300;
        }
    }
    ctx->pc = 0x40C534u;
label_40c534:
    // 0x40c534: 0x12600006  beqz        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x40C534u;
    {
        const bool branch_taken_0x40c534 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x40C538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40C534u;
        // 0x40c538: 0x24020200  addiu       $v0, $zero, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40c534) {
            ctx->pc = 0x40C550u;
            goto label_40c550;
        }
    }
    ctx->pc = 0x40C53Cu;
    // 0x40c53c: 0x12820003  beq         $s4, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x40C53Cu;
    {
        const bool branch_taken_0x40c53c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x40C540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40C53Cu;
        // 0x40c540: 0x24020080  addiu       $v0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40c53c) {
            ctx->pc = 0x40C54Cu;
            goto label_40c54c;
        }
    }
    ctx->pc = 0x40C544u;
    // 0x40c544: 0x16820003  bne         $s4, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x40C544u;
    {
        const bool branch_taken_0x40c544 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x40C548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40C544u;
        // 0x40c548: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40c544) {
            ctx->pc = 0x40C554u;
            goto label_40c554;
        }
    }
    ctx->pc = 0x40C54Cu;
label_40c54c:
    // 0x40c54c: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x40c54cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_40c550:
    // 0x40c550: 0x8f8208f0  lw          $v0, 0x8F0($gp)
    ctx->pc = 0x40c550u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
label_40c554:
    // 0x40c554: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x40c554u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x40c558: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x40c558u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x40c55c: 0xc4400038  lwc1        $f0, 0x38($v0)
    ctx->pc = 0x40c55cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x40c560: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x40c560u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x40c564: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x40c564u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x40c568: 0x0  nop
    ctx->pc = 0x40c568u;
    // NOP
    // 0x40c56c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x40C56Cu;
    {
        const bool branch_taken_0x40c56c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x40c56c) {
            ctx->pc = 0x40C570u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40C56Cu;
            // 0x40c570: 0x24140800  addiu       $s4, $zero, 0x800 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40C574u;
            goto label_40c574;
        }
    }
    ctx->pc = 0x40C574u;
label_40c574:
    // 0x40c574: 0x5680005c  bnel        $s4, $zero, . + 4 + (0x5C << 2)
    ctx->pc = 0x40C574u;
    {
        const bool branch_taken_0x40c574 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x40c574) {
            ctx->pc = 0x40C578u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40C574u;
            // 0x40c578: 0xac540110  sw          $s4, 0x110($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 272), GPR_U32(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40C6E8u;
            goto label_40c6e8;
        }
    }
    ctx->pc = 0x40C57Cu;
    // 0x40c57c: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x40C57Cu;
    SET_GPR_U32(ctx, 31, 0x40C584u);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x40C57Cu, 0x40C584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40C584u;
label_40c584:
    // 0x40c584: 0x1040003c  beqz        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x40C584u;
    {
        const bool branch_taken_0x40c584 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40C588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40C584u;
        // 0x40c588: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40c584) {
            ctx->pc = 0x40C678u;
            goto label_40c678;
        }
    }
    ctx->pc = 0x40C58Cu;
    // 0x40c58c: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x40C58Cu;
    {
        const bool branch_taken_0x40c58c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40C590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40C58Cu;
        // 0x40c590: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40c58c) {
            ctx->pc = 0x40C60Cu;
            goto label_40c60c;
        }
    }
    ctx->pc = 0x40C594u;
    // 0x40c594: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x40c594u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40c598: 0x241300ff  addiu       $s3, $zero, 0xFF
    ctx->pc = 0x40c598u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x40c59c: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x40c59cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_40c5a0:
    // 0x40c5a0: 0x2a220005  slti        $v0, $s1, 0x5
    ctx->pc = 0x40c5a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x40c5a4: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x40C5A4u;
    {
        const bool branch_taken_0x40c5a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40C5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40C5A4u;
        // 0x40c5a8: 0x8fa40008  lw          $a0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40c5a4) {
            ctx->pc = 0x40C610u;
            goto label_40c610;
        }
    }
    ctx->pc = 0x40C5ACu;
    // 0x40c5ac: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x40C5ACu;
    SET_GPR_U32(ctx, 31, 0x40C5B4u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x40C5ACu, 0x40C5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40C5B4u;
label_40c5b4:
    // 0x40c5b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x40c5b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40c5b8: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x40c5b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x40c5bc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x40c5bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40c5c0: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x40C5C0u;
    SET_GPR_U32(ctx, 31, 0x40C5C8u);
    ctx->pc = 0x40C5C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40C5C0u;
    // 0x40c5c4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x40C5C0u, 0x40C5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40C5C8u;
label_40c5c8:
    // 0x40c5c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x40c5c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40c5cc: 0x12130008  beq         $s0, $s3, . + 4 + (0x8 << 2)
    ctx->pc = 0x40C5CCu;
    {
        const bool branch_taken_0x40c5cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 19));
        ctx->pc = 0x40C5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40C5CCu;
        // 0x40c5d0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40c5cc) {
            ctx->pc = 0x40C5F0u;
            goto label_40c5f0;
        }
    }
    ctx->pc = 0x40C5D4u;
    // 0x40c5d4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x40C5D4u;
    SET_GPR_U32(ctx, 31, 0x40C5DCu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x40C5D4u, 0x40C5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40C5DCu;
label_40c5dc:
    // 0x40c5dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x40c5dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40c5e0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x40C5E0u;
    SET_GPR_U32(ctx, 31, 0x40C5E8u);
    ctx->pc = 0x40C5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40C5E0u;
    // 0x40c5e4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x40C5E0u, 0x40C5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40C5E8u;
label_40c5e8:
    // 0x40c5e8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x40C5E8u;
    {
        const bool branch_taken_0x40c5e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40C5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40C5E8u;
        // 0x40c5ec: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40c5e8) {
            ctx->pc = 0x40C5F4u;
            goto label_40c5f4;
        }
    }
    ctx->pc = 0x40C5F0u;
label_40c5f0:
    // 0x40c5f0: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x40c5f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_40c5f4:
    // 0x40c5f4: 0x5443ffea  bnel        $v0, $v1, . + 4 + (-0x16 << 2)
    ctx->pc = 0x40C5F4u;
    {
        const bool branch_taken_0x40c5f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x40c5f4) {
            ctx->pc = 0x40C5F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40C5F4u;
            // 0x40c5f8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40C5A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_40c5a0;
        }
    }
    ctx->pc = 0x40C5FCu;
    // 0x40c5fc: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x40c5fcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x40c600: 0x280902d  daddu       $s2, $s4, $zero
    ctx->pc = 0x40c600u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40c604: 0x2c42005a  sltiu       $v0, $v0, 0x5A
    ctx->pc = 0x40c604u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)90) ? 1 : 0);
    // 0x40c608: 0x2900b  movn        $s2, $zero, $v0
    ctx->pc = 0x40c608u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
label_40c60c:
    // 0x40c60c: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x40c60cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_40c610:
    // 0x40c610: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x40C610u;
    {
        const bool branch_taken_0x40c610 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x40C614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40C610u;
        // 0x40c614: 0x8fa30010  lw          $v1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40c610) {
            ctx->pc = 0x40C628u;
            goto label_40c628;
        }
    }
    ctx->pc = 0x40C618u;
    // 0x40c618: 0x24140400  addiu       $s4, $zero, 0x400
    ctx->pc = 0x40c618u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x40c61c: 0x8f8208f0  lw          $v0, 0x8F0($gp)
    ctx->pc = 0x40c61cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
    // 0x40c620: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x40C620u;
    {
        const bool branch_taken_0x40c620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40C624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40C620u;
        // 0x40c624: 0x3a00b  movn        $s4, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40c620) {
            ctx->pc = 0x40C6E4u;
            goto label_40c6e4;
        }
    }
    ctx->pc = 0x40C628u;
label_40c628:
    // 0x40c628: 0x1240000a  beqz        $s2, . + 4 + (0xA << 2)
    ctx->pc = 0x40C628u;
    {
        const bool branch_taken_0x40c628 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x40C62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40C628u;
        // 0x40c62c: 0x24140004  addiu       $s4, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40c628) {
            ctx->pc = 0x40C654u;
            goto label_40c654;
        }
    }
    ctx->pc = 0x40C630u;
    // 0x40c630: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x40c630u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x40c634: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x40c634u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x40c638: 0x0  nop
    ctx->pc = 0x40c638u;
    // NOP
    // 0x40c63c: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x40c63cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x40c640: 0x0  nop
    ctx->pc = 0x40c640u;
    // NOP
    // 0x40c644: 0x45000027  bc1f        . + 4 + (0x27 << 2)
    ctx->pc = 0x40C644u;
    {
        const bool branch_taken_0x40c644 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x40C648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40C644u;
        // 0x40c648: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40c644) {
            ctx->pc = 0x40C6E4u;
            goto label_40c6e4;
        }
    }
    ctx->pc = 0x40C64Cu;
    // 0x40c64c: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x40C64Cu;
    {
        const bool branch_taken_0x40c64c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40C650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40C64Cu;
        // 0x40c650: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40c64c) {
            ctx->pc = 0x40C6E4u;
            goto label_40c6e4;
        }
    }
    ctx->pc = 0x40C654u;
label_40c654:
    // 0x40c654: 0x3c0140e0  lui         $at, 0x40E0
    ctx->pc = 0x40c654u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16608 << 16));
    // 0x40c658: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x40c658u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x40c65c: 0x24140008  addiu       $s4, $zero, 0x8
    ctx->pc = 0x40c65cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x40c660: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x40c660u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x40c664: 0x0  nop
    ctx->pc = 0x40c664u;
    // NOP
    // 0x40c668: 0x4500001e  bc1f        . + 4 + (0x1E << 2)
    ctx->pc = 0x40C668u;
    {
        const bool branch_taken_0x40c668 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x40C66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40C668u;
        // 0x40c66c: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40c668) {
            ctx->pc = 0x40C6E4u;
            goto label_40c6e4;
        }
    }
    ctx->pc = 0x40C670u;
    // 0x40c670: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x40C670u;
    {
        const bool branch_taken_0x40c670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40C674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40C670u;
        // 0x40c674: 0x24140002  addiu       $s4, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40c670) {
            ctx->pc = 0x40C6E4u;
            goto label_40c6e4;
        }
    }
    ctx->pc = 0x40C678u;
label_40c678:
    // 0x40c678: 0x3c0140f0  lui         $at, 0x40F0
    ctx->pc = 0x40c678u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16624 << 16));
    // 0x40c67c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x40c67cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x40c680: 0x0  nop
    ctx->pc = 0x40c680u;
    // NOP
    // 0x40c684: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x40c684u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x40c688: 0x0  nop
    ctx->pc = 0x40c688u;
    // NOP
    // 0x40c68c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x40C68Cu;
    {
        const bool branch_taken_0x40c68c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x40C690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40C68Cu;
        // 0x40c690: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40c68c) {
            ctx->pc = 0x40C69Cu;
            goto label_40c69c;
        }
    }
    ctx->pc = 0x40C694u;
    // 0x40c694: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x40C694u;
    {
        const bool branch_taken_0x40c694 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40C698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40C694u;
        // 0x40c698: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40c694) {
            ctx->pc = 0x40C6E4u;
            goto label_40c6e4;
        }
    }
    ctx->pc = 0x40C69Cu;
label_40c69c:
    // 0x40c69c: 0x3c014090  lui         $at, 0x4090
    ctx->pc = 0x40c69cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16528 << 16));
    // 0x40c6a0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x40c6a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x40c6a4: 0x0  nop
    ctx->pc = 0x40c6a4u;
    // NOP
    // 0x40c6a8: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x40c6a8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x40c6ac: 0x0  nop
    ctx->pc = 0x40c6acu;
    // NOP
    // 0x40c6b0: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x40C6B0u;
    {
        const bool branch_taken_0x40c6b0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x40C6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40C6B0u;
        // 0x40c6b4: 0x24140002  addiu       $s4, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40c6b0) {
            ctx->pc = 0x40C6C0u;
            goto label_40c6c0;
        }
    }
    ctx->pc = 0x40C6B8u;
    // 0x40c6b8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x40C6B8u;
    {
        const bool branch_taken_0x40c6b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40C6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40C6B8u;
        // 0x40c6bc: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40c6b8) {
            ctx->pc = 0x40C6E4u;
            goto label_40c6e4;
        }
    }
    ctx->pc = 0x40C6C0u;
label_40c6c0:
    // 0x40c6c0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x40c6c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x40c6c4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x40c6c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x40c6c8: 0x24140004  addiu       $s4, $zero, 0x4
    ctx->pc = 0x40c6c8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x40c6cc: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x40c6ccu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x40c6d0: 0x0  nop
    ctx->pc = 0x40c6d0u;
    // NOP
    // 0x40c6d4: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x40C6D4u;
    {
        const bool branch_taken_0x40c6d4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x40C6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40C6D4u;
        // 0x40c6d8: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40c6d4) {
            ctx->pc = 0x40C6E4u;
            goto label_40c6e4;
        }
    }
    ctx->pc = 0x40C6DCu;
    // 0x40c6dc: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x40c6dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x40c6e0: 0x4a0c0  sll         $s4, $a0, 3
    ctx->pc = 0x40c6e0u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_40c6e4:
    // 0x40c6e4: 0xac540110  sw          $s4, 0x110($v0)
    ctx->pc = 0x40c6e4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 272), GPR_U32(ctx, 20));
label_40c6e8:
    // 0x40c6e8: 0x8fa4000c  lw          $a0, 0xC($sp)
    ctx->pc = 0x40c6e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x40c6ec: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x40C6ECu;
    {
        const bool branch_taken_0x40c6ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x40C6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40C6ECu;
        // 0x40c6f0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40c6ec) {
            ctx->pc = 0x40C6F8u;
            goto label_40c6f8;
        }
    }
    ctx->pc = 0x40C6F4u;
    // 0x40c6f4: 0x2a0182d  daddu       $v1, $s5, $zero
    ctx->pc = 0x40c6f4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_40c6f8:
    // 0x40c6f8: 0xa04300ec  sb          $v1, 0xEC($v0)
    ctx->pc = 0x40c6f8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 236), (uint8_t)GPR_U32(ctx, 3));
    // 0x40c6fc: 0x8f8308f0  lw          $v1, 0x8F0($gp)
    ctx->pc = 0x40c6fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
    // 0x40c700: 0x906200ec  lbu         $v0, 0xEC($v1)
    ctx->pc = 0x40c700u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 236)));
    // 0x40c704: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x40C704u;
    {
        const bool branch_taken_0x40c704 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40C708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40C704u;
        // 0x40c708: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40c704) {
            ctx->pc = 0x40C714u;
            goto label_40c714;
        }
    }
    ctx->pc = 0x40C70Cu;
    // 0x40c70c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x40C70Cu;
    {
        const bool branch_taken_0x40c70c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40C710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40C70Cu;
        // 0x40c710: 0xa06200ed  sb          $v0, 0xED($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 237), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40c70c) {
            ctx->pc = 0x40C718u;
            goto label_40c718;
        }
    }
    ctx->pc = 0x40C714u;
label_40c714:
    // 0x40c714: 0xa06000ed  sb          $zero, 0xED($v1)
    ctx->pc = 0x40c714u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 237), (uint8_t)GPR_U32(ctx, 0));
label_40c718:
    // 0x40c718: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x40c718u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x40c71c: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x40c71cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x40c720: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x40c720u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x40c724: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x40c724u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x40c728: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x40c728u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x40c72c: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x40c72cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x40c730: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x40c730u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x40c734: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x40c734u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x40c738: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x40c738u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x40c73c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x40c73cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x40c740: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
    ctx->pc = 0x40c740u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x40c744: 0x3e00008  jr          $ra
    ctx->pc = 0x40C744u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40C748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40C744u;
        // 0x40c748: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40C744u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40C74Cu;
    // 0x40c74c: 0x0  nop
    ctx->pc = 0x40c74cu;
    // NOP
}
