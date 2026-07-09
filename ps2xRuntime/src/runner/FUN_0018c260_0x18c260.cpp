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

// Function: FUN_0018c260
// Address: 0x18c260 - 0x18c450
void FUN_0018c260_0x18c260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0018c260_0x18c260");
#endif

    switch (ctx->pc) {
        case 0x18c2a0u: goto label_18c2a0;
        case 0x18c2b4u: goto label_18c2b4;
        case 0x18c2ccu: goto label_18c2cc;
        case 0x18c2f4u: goto label_18c2f4;
        case 0x18c308u: goto label_18c308;
        case 0x18c334u: goto label_18c334;
        case 0x18c34cu: goto label_18c34c;
        case 0x18c368u: goto label_18c368;
        case 0x18c388u: goto label_18c388;
        case 0x18c3acu: goto label_18c3ac;
        case 0x18c3f4u: goto label_18c3f4;
        case 0x18c41cu: goto label_18c41c;
        default: break;
    }

    ctx->pc = 0x18c260u;

    // 0x18c260: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x18c260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x18c264: 0x3c045941  lui         $a0, 0x5941
    ctx->pc = 0x18c264u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22849 << 16));
    // 0x18c268: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x18c268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x18c26c: 0x34844c50  ori         $a0, $a0, 0x4C50
    ctx->pc = 0x18c26cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19536);
    // 0x18c270: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x18c270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x18c274: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x18c274u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x18c278: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x18c278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x18c27c: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x18c27cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x18c280: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x18c280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x18c284: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x18c284u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x18c288: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x18c288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x18c28c: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x18c28cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x18c290: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x18c290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x18c294: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x18c294u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x18c298: 0xc063156  jal         func_18C558
    ctx->pc = 0x18C298u;
    SET_GPR_U32(ctx, 31, 0x18C2A0u);
    ctx->pc = 0x18C29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C298u;
    // 0x18c29c: 0x3610ffff  ori         $s0, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C558u, 0x18C298u, 0x18C2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C2A0u;
label_18c2a0:
    // 0x18c2a0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x18c2a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c2a4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x18c2a4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c2a8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x18c2a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c2ac: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x18C2ACu;
    SET_GPR_U32(ctx, 31, 0x18C2B4u);
    ctx->pc = 0x18C2B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C2ACu;
    // 0x18c2b0: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x18C2ACu, 0x18C2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C2B4u;
label_18c2b4:
    // 0x18c2b4: 0x27b20010  addiu       $s2, $sp, 0x10
    ctx->pc = 0x18c2b4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x18c2b8: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x18c2b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x18c2bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x18c2bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c2c0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x18c2c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c2c4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x18C2C4u;
    SET_GPR_U32(ctx, 31, 0x18C2CCu);
    ctx->pc = 0x18C2C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C2C4u;
    // 0x18c2c8: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x18C2C4u, 0x18C2CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C2CCu;
label_18c2cc:
    // 0x18c2cc: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x18c2ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x18c2d0: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x18c2d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x18c2d4: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x18c2d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x18c2d8: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x18c2d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x18c2dc: 0x24a53110  addiu       $a1, $a1, 0x3110
    ctx->pc = 0x18c2dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12560));
    // 0x18c2e0: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x18c2e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x18c2e4: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x18c2e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x18c2e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18c2e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c2ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x18C2ECu;
    SET_GPR_U32(ctx, 31, 0x18C2F4u);
    ctx->pc = 0x18C2F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C2ECu;
    // 0x18c2f0: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x18C2ECu, 0x18C2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C2F4u;
label_18c2f4:
    // 0x18c2f4: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x18c2f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18c2f8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x18c2f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c2fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18c2fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c300: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x18C300u;
    SET_GPR_U32(ctx, 31, 0x18C308u);
    ctx->pc = 0x18C304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C300u;
    // 0x18c304: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x18C300u, 0x18C308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C308u;
label_18c308:
    // 0x18c308: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x18c308u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x18c30c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x18c30cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x18c310: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x18c310u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x18c314: 0x16200008  bnez        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x18C314u;
    {
        const bool branch_taken_0x18c314 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x18C318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C314u;
        // 0x18c318: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c314) {
            ctx->pc = 0x18C338u;
            goto label_18c338;
        }
    }
    ctx->pc = 0x18C31Cu;
    // 0x18c31c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x18c31cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x18c320: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x18c320u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c324: 0x24a53130  addiu       $a1, $a1, 0x3130
    ctx->pc = 0x18c324u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12592));
    // 0x18c328: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x18c328u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c32c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x18C32Cu;
    SET_GPR_U32(ctx, 31, 0x18C334u);
    ctx->pc = 0x18C330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C32Cu;
    // 0x18c330: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x18C32Cu, 0x18C334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C334u;
label_18c334:
    // 0x18c334: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x18c334u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_18c338:
    // 0x18c338: 0x97a50010  lhu         $a1, 0x10($sp)
    ctx->pc = 0x18c338u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18c33c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18c33cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c340: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x18c340u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c344: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x18C344u;
    SET_GPR_U32(ctx, 31, 0x18C34Cu);
    ctx->pc = 0x18C348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C344u;
    // 0x18c348: 0x3c1e0011  lui         $fp, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)17 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x18C344u, 0x18C34Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C34Cu;
label_18c34c:
    // 0x18c34c: 0x3c170011  lui         $s7, 0x11
    ctx->pc = 0x18c34cu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)17 << 16));
    // 0x18c350: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x18c350u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c354: 0x3c160011  lui         $s6, 0x11
    ctx->pc = 0x18c354u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)17 << 16));
    // 0x18c358: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x18c358u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x18c35c: 0x24150063  addiu       $s5, $zero, 0x63
    ctx->pc = 0x18c35cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x18c360: 0x24503580  addiu       $s0, $v0, 0x3580
    ctx->pc = 0x18c360u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 13696));
    // 0x18c364: 0x0  nop
    ctx->pc = 0x18c364u;
    // NOP
label_18c368:
    // 0x18c368: 0x16200011  bnez        $s1, . + 4 + (0x11 << 2)
    ctx->pc = 0x18C368u;
    {
        const bool branch_taken_0x18c368 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x18C36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C368u;
        // 0x18c36c: 0xa7b40004  sh          $s4, 0x4($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c368) {
            ctx->pc = 0x18C3B0u;
            goto label_18c3b0;
        }
    }
    ctx->pc = 0x18C370u;
    // 0x18c370: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x18c370u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x18c374: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18c374u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c378: 0x27c53170  addiu       $a1, $fp, 0x3170
    ctx->pc = 0x18c378u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 12656));
    // 0x18c37c: 0x27a70024  addiu       $a3, $sp, 0x24
    ctx->pc = 0x18c37cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x18c380: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x18C380u;
    SET_GPR_U32(ctx, 31, 0x18C388u);
    ctx->pc = 0x18C384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C380u;
    // 0x18c384: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x18C380u, 0x18C388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C388u;
label_18c388:
    // 0x18c388: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x18c388u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c38c: 0x16200009  bnez        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x18C38Cu;
    {
        const bool branch_taken_0x18c38c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x18C390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C38Cu;
        // 0x18c390: 0x8fa20028  lw          $v0, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c38c) {
            ctx->pc = 0x18C3B4u;
            goto label_18c3b4;
        }
    }
    ctx->pc = 0x18C394u;
    // 0x18c394: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x18c394u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x18c398: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18c398u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c39c: 0x26e53188  addiu       $a1, $s7, 0x3188
    ctx->pc = 0x18c39cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 12680));
    // 0x18c3a0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x18c3a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c3a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x18C3A4u;
    SET_GPR_U32(ctx, 31, 0x18C3ACu);
    ctx->pc = 0x18C3A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C3A4u;
    // 0x18c3a8: 0x27a80028  addiu       $t0, $sp, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x18C3A4u, 0x18C3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C3ACu;
label_18c3ac:
    // 0x18c3ac: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x18c3acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_18c3b0:
    // 0x18c3b0: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x18c3b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_18c3b4:
    // 0x18c3b4: 0x2443ffc4  addiu       $v1, $v0, -0x3C
    ctx->pc = 0x18c3b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967236));
    // 0x18c3b8: 0x1620000f  bnez        $s1, . + 4 + (0xF << 2)
    ctx->pc = 0x18C3B8u;
    {
        const bool branch_taken_0x18c3b8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x18C3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C3B8u;
        // 0x18c3bc: 0xafa30028  sw          $v1, 0x28($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c3b8) {
            ctx->pc = 0x18C3F8u;
            goto label_18c3f8;
        }
    }
    ctx->pc = 0x18C3C0u;
    // 0x18c3c0: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x18c3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x18c3c4: 0x26c531a0  addiu       $a1, $s6, 0x31A0
    ctx->pc = 0x18c3c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 12704));
    // 0x18c3c8: 0x434021  addu        $t0, $v0, $v1
    ctx->pc = 0x18c3c8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18c3cc: 0x5000004  bltz        $t0, . + 4 + (0x4 << 2)
    ctx->pc = 0x18C3CCu;
    {
        const bool branch_taken_0x18c3cc = (GPR_S32(ctx, 8) < 0);
        ctx->pc = 0x18C3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C3CCu;
        // 0x18c3d0: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c3cc) {
            ctx->pc = 0x18C3E0u;
            goto label_18c3e0;
        }
    }
    ctx->pc = 0x18C3D4u;
    // 0x18c3d4: 0x29020064  slti        $v0, $t0, 0x64
    ctx->pc = 0x18c3d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x18c3d8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x18C3D8u;
    {
        const bool branch_taken_0x18c3d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18C3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C3D8u;
        // 0x18c3dc: 0x2a2400a  movz        $t0, $s5, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c3d8) {
            ctx->pc = 0x18C3E4u;
            goto label_18c3e4;
        }
    }
    ctx->pc = 0x18C3E0u;
label_18c3e0:
    // 0x18c3e0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x18c3e0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_18c3e4:
    // 0x18c3e4: 0x8ce70000  lw          $a3, 0x0($a3)
    ctx->pc = 0x18c3e4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x18c3e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18c3e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c3ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x18C3ECu;
    SET_GPR_U32(ctx, 31, 0x18C3F4u);
    ctx->pc = 0x18C3F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C3ECu;
    // 0x18c3f0: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x18C3ECu, 0x18C3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C3F4u;
label_18c3f4:
    // 0x18c3f4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x18c3f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_18c3f8:
    // 0x18c3f8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x18c3f8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x18c3fc: 0x2e420014  sltiu       $v0, $s2, 0x14
    ctx->pc = 0x18c3fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x18c400: 0x1440ffd9  bnez        $v0, . + 4 + (-0x27 << 2)
    ctx->pc = 0x18C400u;
    {
        const bool branch_taken_0x18c400 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18C404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C400u;
        // 0x18c404: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c400) {
            ctx->pc = 0x18C368u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_18c368;
        }
    }
    ctx->pc = 0x18C408u;
    // 0x18c408: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x18c408u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18c40c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x18C40Cu;
    {
        const bool branch_taken_0x18c40c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18C410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C40Cu;
        // 0x18c410: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c40c) {
            ctx->pc = 0x18C420u;
            goto label_18c420;
        }
    }
    ctx->pc = 0x18C414u;
    // 0x18c414: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x18C414u;
    SET_GPR_U32(ctx, 31, 0x18C41Cu);
    ctx->pc = 0x18C418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C414u;
    // 0x18c418: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x18C414u, 0x18C41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C41Cu;
label_18c41c:
    // 0x18c41c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x18c41cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_18c420:
    // 0x18c420: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x18c420u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x18c424: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x18c424u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x18c428: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x18c428u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x18c42c: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x18c42cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x18c430: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x18c430u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x18c434: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x18c434u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x18c438: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x18c438u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x18c43c: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x18c43cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x18c440: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x18c440u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18c444: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x18c444u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18c448: 0x3e00008  jr          $ra
    ctx->pc = 0x18C448u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18C44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C448u;
        // 0x18c44c: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18C448u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18C450u;
}
