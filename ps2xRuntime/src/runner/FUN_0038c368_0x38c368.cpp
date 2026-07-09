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

// Function: FUN_0038c368
// Address: 0x38c368 - 0x38c500
void FUN_0038c368_0x38c368(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0038c368_0x38c368");
#endif

    switch (ctx->pc) {
        case 0x38c368u: goto label_38c368;
        case 0x38c36cu: goto label_38c36c;
        case 0x38c370u: goto label_38c370;
        case 0x38c374u: goto label_38c374;
        case 0x38c378u: goto label_38c378;
        case 0x38c37cu: goto label_38c37c;
        case 0x38c380u: goto label_38c380;
        case 0x38c384u: goto label_38c384;
        case 0x38c388u: goto label_38c388;
        case 0x38c38cu: goto label_38c38c;
        case 0x38c390u: goto label_38c390;
        case 0x38c394u: goto label_38c394;
        case 0x38c398u: goto label_38c398;
        case 0x38c39cu: goto label_38c39c;
        case 0x38c3a0u: goto label_38c3a0;
        case 0x38c3a4u: goto label_38c3a4;
        case 0x38c3a8u: goto label_38c3a8;
        case 0x38c3acu: goto label_38c3ac;
        case 0x38c3b0u: goto label_38c3b0;
        case 0x38c3b4u: goto label_38c3b4;
        case 0x38c3b8u: goto label_38c3b8;
        case 0x38c3bcu: goto label_38c3bc;
        case 0x38c3c0u: goto label_38c3c0;
        case 0x38c3c4u: goto label_38c3c4;
        case 0x38c3c8u: goto label_38c3c8;
        case 0x38c3ccu: goto label_38c3cc;
        case 0x38c3d0u: goto label_38c3d0;
        case 0x38c3d4u: goto label_38c3d4;
        case 0x38c3d8u: goto label_38c3d8;
        case 0x38c3dcu: goto label_38c3dc;
        case 0x38c3e0u: goto label_38c3e0;
        case 0x38c3e4u: goto label_38c3e4;
        case 0x38c3e8u: goto label_38c3e8;
        case 0x38c3ecu: goto label_38c3ec;
        case 0x38c3f0u: goto label_38c3f0;
        case 0x38c3f4u: goto label_38c3f4;
        case 0x38c3f8u: goto label_38c3f8;
        case 0x38c3fcu: goto label_38c3fc;
        case 0x38c400u: goto label_38c400;
        case 0x38c404u: goto label_38c404;
        case 0x38c408u: goto label_38c408;
        case 0x38c40cu: goto label_38c40c;
        case 0x38c410u: goto label_38c410;
        case 0x38c414u: goto label_38c414;
        case 0x38c418u: goto label_38c418;
        case 0x38c41cu: goto label_38c41c;
        case 0x38c420u: goto label_38c420;
        case 0x38c424u: goto label_38c424;
        case 0x38c428u: goto label_38c428;
        case 0x38c42cu: goto label_38c42c;
        case 0x38c430u: goto label_38c430;
        case 0x38c434u: goto label_38c434;
        case 0x38c438u: goto label_38c438;
        case 0x38c43cu: goto label_38c43c;
        case 0x38c440u: goto label_38c440;
        case 0x38c444u: goto label_38c444;
        case 0x38c448u: goto label_38c448;
        case 0x38c44cu: goto label_38c44c;
        case 0x38c450u: goto label_38c450;
        case 0x38c454u: goto label_38c454;
        case 0x38c458u: goto label_38c458;
        case 0x38c45cu: goto label_38c45c;
        case 0x38c460u: goto label_38c460;
        case 0x38c464u: goto label_38c464;
        case 0x38c468u: goto label_38c468;
        case 0x38c46cu: goto label_38c46c;
        case 0x38c470u: goto label_38c470;
        case 0x38c474u: goto label_38c474;
        case 0x38c478u: goto label_38c478;
        case 0x38c47cu: goto label_38c47c;
        case 0x38c480u: goto label_38c480;
        case 0x38c484u: goto label_38c484;
        case 0x38c488u: goto label_38c488;
        case 0x38c48cu: goto label_38c48c;
        case 0x38c490u: goto label_38c490;
        case 0x38c494u: goto label_38c494;
        case 0x38c498u: goto label_38c498;
        case 0x38c49cu: goto label_38c49c;
        case 0x38c4a0u: goto label_38c4a0;
        case 0x38c4a4u: goto label_38c4a4;
        case 0x38c4a8u: goto label_38c4a8;
        case 0x38c4acu: goto label_38c4ac;
        case 0x38c4b0u: goto label_38c4b0;
        case 0x38c4b4u: goto label_38c4b4;
        case 0x38c4b8u: goto label_38c4b8;
        case 0x38c4bcu: goto label_38c4bc;
        case 0x38c4c0u: goto label_38c4c0;
        case 0x38c4c4u: goto label_38c4c4;
        case 0x38c4c8u: goto label_38c4c8;
        case 0x38c4ccu: goto label_38c4cc;
        case 0x38c4d0u: goto label_38c4d0;
        case 0x38c4d4u: goto label_38c4d4;
        case 0x38c4d8u: goto label_38c4d8;
        case 0x38c4dcu: goto label_38c4dc;
        case 0x38c4e0u: goto label_38c4e0;
        case 0x38c4e4u: goto label_38c4e4;
        case 0x38c4e8u: goto label_38c4e8;
        case 0x38c4ecu: goto label_38c4ec;
        case 0x38c4f0u: goto label_38c4f0;
        case 0x38c4f4u: goto label_38c4f4;
        case 0x38c4f8u: goto label_38c4f8;
        case 0x38c4fcu: goto label_38c4fc;
        default: break;
    }

    ctx->pc = 0x38c368u;

label_38c368:
    // 0x38c368: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x38c368u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_38c36c:
    // 0x38c36c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x38c36cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_38c370:
    // 0x38c370: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x38c370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_38c374:
    // 0x38c374: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x38c374u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_38c378:
    // 0x38c378: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x38c378u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_38c37c:
    // 0x38c37c: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x38c37cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_38c380:
    // 0x38c380: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x38c380u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_38c384:
    // 0x38c384: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x38c384u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_38c388:
    // 0x38c388: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x38c388u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_38c38c:
    // 0x38c38c: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x38c38cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_38c390:
    // 0x38c390: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x38c390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_38c394:
    // 0x38c394: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x38c394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_38c398:
    // 0x38c398: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x38c398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
label_38c39c:
    // 0x38c39c: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x38c39cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
label_38c3a0:
    // 0x38c3a0: 0x16220043  bne         $s1, $v0, . + 4 + (0x43 << 2)
label_38c3a4:
    if (ctx->pc == 0x38C3A4u) {
        ctx->pc = 0x38C3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C3A0u;
        // 0x38c3a4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C3A8u;
        goto label_38c3a8;
    }
    ctx->pc = 0x38C3A0u;
    {
        const bool branch_taken_0x38c3a0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x38C3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C3A0u;
        // 0x38c3a4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38c3a0) {
            ctx->pc = 0x38C4B0u;
            goto label_38c4b0;
        }
    }
    ctx->pc = 0x38C3A8u;
label_38c3a8:
    // 0x38c3a8: 0x8e040064  lw          $a0, 0x64($s0)
    ctx->pc = 0x38c3a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
label_38c3ac:
    // 0x38c3ac: 0x1080002f  beqz        $a0, . + 4 + (0x2F << 2)
label_38c3b0:
    if (ctx->pc == 0x38C3B0u) {
        ctx->pc = 0x38C3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C3ACu;
        // 0x38c3b0: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C3B4u;
        goto label_38c3b4;
    }
    ctx->pc = 0x38C3ACu;
    {
        const bool branch_taken_0x38c3ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x38C3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C3ACu;
        // 0x38c3b0: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38c3ac) {
            ctx->pc = 0x38C46Cu;
            goto label_38c46c;
        }
    }
    ctx->pc = 0x38C3B4u;
label_38c3b4:
    // 0x38c3b4: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x38c3b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_38c3b8:
    // 0x38c3b8: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
label_38c3bc:
    if (ctx->pc == 0x38C3BCu) {
        ctx->pc = 0x38C3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C3B8u;
        // 0x38c3bc: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C3C0u;
        goto label_38c3c0;
    }
    ctx->pc = 0x38C3B8u;
    {
        const bool branch_taken_0x38c3b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x38C3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C3B8u;
        // 0x38c3bc: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38c3b8) {
            ctx->pc = 0x38C46Cu;
            goto label_38c46c;
        }
    }
    ctx->pc = 0x38C3C0u;
label_38c3c0:
    // 0x38c3c0: 0x8e050060  lw          $a1, 0x60($s0)
    ctx->pc = 0x38c3c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
label_38c3c4:
    // 0x38c3c4: 0xc116efa  jal         func_45BBE8
label_38c3c8:
    if (ctx->pc == 0x38C3C8u) {
        ctx->pc = 0x38C3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C3C4u;
        // 0x38c3c8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C3CCu;
        goto label_38c3cc;
    }
    ctx->pc = 0x38C3C4u;
    SET_GPR_U32(ctx, 31, 0x38C3CCu);
    ctx->pc = 0x38C3C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38C3C4u;
    // 0x38c3c8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x38C3C4u, 0x38C3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C3CCu;
label_38c3cc:
    // 0x38c3cc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x38c3ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38c3d0:
    // 0x38c3d0: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x38c3d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_38c3d4:
    // 0x38c3d4: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x38c3d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_38c3d8:
    // 0x38c3d8: 0xa0f809  jalr        $a1
label_38c3dc:
    if (ctx->pc == 0x38C3DCu) {
        ctx->pc = 0x38C3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C3D8u;
        // 0x38c3dc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C3E0u;
        goto label_38c3e0;
    }
    ctx->pc = 0x38C3D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38C3E0u);
        ctx->pc = 0x38C3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C3D8u;
        // 0x38c3dc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38C3D8u, 0x38C3E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38C3E0u;
label_38c3e0:
    // 0x38c3e0: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x38c3e0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38c3e4:
    // 0x38c3e4: 0x26a20008  addiu       $v0, $s5, 0x8
    ctx->pc = 0x38c3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
label_38c3e8:
    // 0x38c3e8: 0x8c53000c  lw          $s3, 0xC($v0)
    ctx->pc = 0x38c3e8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_38c3ec:
    // 0x38c3ec: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x38c3ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38c3f0:
    // 0x38c3f0: 0x3c170091  lui         $s7, 0x91
    ctx->pc = 0x38c3f0u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)145 << 16));
label_38c3f4:
    // 0x38c3f4: 0x3c1e0018  lui         $fp, 0x18
    ctx->pc = 0x38c3f4u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)24 << 16));
label_38c3f8:
    // 0x38c3f8: 0x233102b  sltu        $v0, $s1, $s3
    ctx->pc = 0x38c3f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_38c3fc:
    // 0x38c3fc: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_38c400:
    if (ctx->pc == 0x38C400u) {
        ctx->pc = 0x38C404u;
        goto label_38c404;
    }
    ctx->pc = 0x38C3FCu;
    {
        const bool branch_taken_0x38c3fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x38c3fc) {
            ctx->pc = 0x38C434u;
            goto label_38c434;
        }
    }
    ctx->pc = 0x38C404u;
label_38c404:
    // 0x38c404: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x38c404u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_38c408:
    // 0x38c408: 0xc116efa  jal         func_45BBE8
label_38c40c:
    if (ctx->pc == 0x38C40Cu) {
        ctx->pc = 0x38C40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C408u;
        // 0x38c40c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C410u;
        goto label_38c410;
    }
    ctx->pc = 0x38C408u;
    SET_GPR_U32(ctx, 31, 0x38C410u);
    ctx->pc = 0x38C40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38C408u;
    // 0x38c40c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x38C408u, 0x38C410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C410u;
label_38c410:
    // 0x38c410: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x38c410u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38c414:
    // 0x38c414: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x38c414u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_38c418:
    // 0x38c418: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x38c418u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_38c41c:
    // 0x38c41c: 0xa0f809  jalr        $a1
label_38c420:
    if (ctx->pc == 0x38C420u) {
        ctx->pc = 0x38C420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C41Cu;
        // 0x38c420: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C424u;
        goto label_38c424;
    }
    ctx->pc = 0x38C41Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38C424u);
        ctx->pc = 0x38C420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C41Cu;
        // 0x38c420: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38C41Cu, 0x38C424u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38C424u;
label_38c424:
    // 0x38c424: 0x5682fff4  bnel        $s4, $v0, . + 4 + (-0xC << 2)
label_38c428:
    if (ctx->pc == 0x38C428u) {
        ctx->pc = 0x38C428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C424u;
        // 0x38c428: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C42Cu;
        goto label_38c42c;
    }
    ctx->pc = 0x38C424u;
    {
        const bool branch_taken_0x38c424 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x38c424) {
            ctx->pc = 0x38C428u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38C424u;
            // 0x38c428: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38C3F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_38c3f8;
        }
    }
    ctx->pc = 0x38C42Cu;
label_38c42c:
    // 0x38c42c: 0xae110060  sw          $s1, 0x60($s0)
    ctx->pc = 0x38c42cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 17));
label_38c430:
    // 0x38c430: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x38c430u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_38c434:
    // 0x38c434: 0x56c00011  bnel        $s6, $zero, . + 4 + (0x11 << 2)
label_38c438:
    if (ctx->pc == 0x38C438u) {
        ctx->pc = 0x38C438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C434u;
        // 0x38c438: 0x8e040064  lw          $a0, 0x64($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C43Cu;
        goto label_38c43c;
    }
    ctx->pc = 0x38C434u;
    {
        const bool branch_taken_0x38c434 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x38c434) {
            ctx->pc = 0x38C438u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38C434u;
            // 0x38c438: 0x8e040064  lw          $a0, 0x64($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38C47Cu;
            goto label_38c47c;
        }
    }
    ctx->pc = 0x38C43Cu;
label_38c43c:
    // 0x38c43c: 0x8e020060  lw          $v0, 0x60($s0)
    ctx->pc = 0x38c43cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
label_38c440:
    // 0x38c440: 0x53102b  sltu        $v0, $v0, $s3
    ctx->pc = 0x38c440u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_38c444:
    // 0x38c444: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_38c448:
    if (ctx->pc == 0x38C448u) {
        ctx->pc = 0x38C448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C444u;
        // 0x38c448: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C44Cu;
        goto label_38c44c;
    }
    ctx->pc = 0x38C444u;
    {
        const bool branch_taken_0x38c444 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x38C448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C444u;
        // 0x38c448: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38c444) {
            ctx->pc = 0x38C454u;
            goto label_38c454;
        }
    }
    ctx->pc = 0x38C44Cu;
label_38c44c:
    // 0x38c44c: 0x2662ffff  addiu       $v0, $s3, -0x1
    ctx->pc = 0x38c44cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
label_38c450:
    // 0x38c450: 0xae020060  sw          $v0, 0x60($s0)
    ctx->pc = 0x38c450u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 2));
label_38c454:
    // 0x38c454: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x38c454u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38c458:
    // 0x38c458: 0x24a50c78  addiu       $a1, $a1, 0xC78
    ctx->pc = 0x38c458u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3192));
label_38c45c:
    // 0x38c45c: 0xc0e3cea  jal         func_38F3A8
label_38c460:
    if (ctx->pc == 0x38C460u) {
        ctx->pc = 0x38C460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C45Cu;
        // 0x38c460: 0x26e60708  addiu       $a2, $s7, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 23), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C464u;
        goto label_38c464;
    }
    ctx->pc = 0x38C45Cu;
    SET_GPR_U32(ctx, 31, 0x38C464u);
    ctx->pc = 0x38C460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38C45Cu;
    // 0x38c460: 0x26e60708  addiu       $a2, $s7, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 23), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38C45Cu, 0x38C464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C464u;
label_38c464:
    // 0x38c464: 0x10000005  b           . + 4 + (0x5 << 2)
label_38c468:
    if (ctx->pc == 0x38C468u) {
        ctx->pc = 0x38C468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C464u;
        // 0x38c468: 0x8e040064  lw          $a0, 0x64($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C46Cu;
        goto label_38c46c;
    }
    ctx->pc = 0x38C464u;
    {
        const bool branch_taken_0x38c464 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38C468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C464u;
        // 0x38c468: 0x8e040064  lw          $a0, 0x64($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38c464) {
            ctx->pc = 0x38C47Cu;
            goto label_38c47c;
        }
    }
    ctx->pc = 0x38C46Cu;
label_38c46c:
    // 0x38c46c: 0xae000060  sw          $zero, 0x60($s0)
    ctx->pc = 0x38c46cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 0));
label_38c470:
    // 0x38c470: 0x3c170091  lui         $s7, 0x91
    ctx->pc = 0x38c470u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)145 << 16));
label_38c474:
    // 0x38c474: 0x3c1e0018  lui         $fp, 0x18
    ctx->pc = 0x38c474u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)24 << 16));
label_38c478:
    // 0x38c478: 0x8e040064  lw          $a0, 0x64($s0)
    ctx->pc = 0x38c478u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
label_38c47c:
    // 0x38c47c: 0xc115d5a  jal         func_457568
label_38c480:
    if (ctx->pc == 0x38C480u) {
        ctx->pc = 0x38C480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C47Cu;
        // 0x38c480: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C484u;
        goto label_38c484;
    }
    ctx->pc = 0x38C47Cu;
    SET_GPR_U32(ctx, 31, 0x38C484u);
    ctx->pc = 0x38C480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38C47Cu;
    // 0x38c480: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38C47Cu, 0x38C484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C484u;
label_38c484:
    // 0x38c484: 0x8e040068  lw          $a0, 0x68($s0)
    ctx->pc = 0x38c484u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
label_38c488:
    // 0x38c488: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x38c488u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38c48c:
    // 0x38c48c: 0xc115d5a  jal         func_457568
label_38c490:
    if (ctx->pc == 0x38C490u) {
        ctx->pc = 0x38C490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C48Cu;
        // 0x38c490: 0xae150064  sw          $s5, 0x64($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C494u;
        goto label_38c494;
    }
    ctx->pc = 0x38C48Cu;
    SET_GPR_U32(ctx, 31, 0x38C494u);
    ctx->pc = 0x38C490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38C48Cu;
    // 0x38c490: 0xae150064  sw          $s5, 0x64($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38C48Cu, 0x38C494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C494u;
label_38c494:
    // 0x38c494: 0xae000068  sw          $zero, 0x68($s0)
    ctx->pc = 0x38c494u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 104), GPR_U32(ctx, 0));
label_38c498:
    // 0x38c498: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x38c498u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38c49c:
    // 0x38c49c: 0x27c50c90  addiu       $a1, $fp, 0xC90
    ctx->pc = 0x38c49cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 3216));
label_38c4a0:
    // 0x38c4a0: 0xc0e3cea  jal         func_38F3A8
label_38c4a4:
    if (ctx->pc == 0x38C4A4u) {
        ctx->pc = 0x38C4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C4A0u;
        // 0x38c4a4: 0x26e60708  addiu       $a2, $s7, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 23), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C4A8u;
        goto label_38c4a8;
    }
    ctx->pc = 0x38C4A0u;
    SET_GPR_U32(ctx, 31, 0x38C4A8u);
    ctx->pc = 0x38C4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38C4A0u;
    // 0x38c4a4: 0x26e60708  addiu       $a2, $s7, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 23), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38C4A0u, 0x38C4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C4A8u;
label_38c4a8:
    // 0x38c4a8: 0x1000000a  b           . + 4 + (0xA << 2)
label_38c4ac:
    if (ctx->pc == 0x38C4ACu) {
        ctx->pc = 0x38C4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C4A8u;
        // 0x38c4ac: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C4B0u;
        goto label_38c4b0;
    }
    ctx->pc = 0x38C4A8u;
    {
        const bool branch_taken_0x38c4a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38C4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C4A8u;
        // 0x38c4ac: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38c4a8) {
            ctx->pc = 0x38C4D4u;
            goto label_38c4d4;
        }
    }
    ctx->pc = 0x38C4B0u;
label_38c4b0:
    // 0x38c4b0: 0x8e040068  lw          $a0, 0x68($s0)
    ctx->pc = 0x38c4b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
label_38c4b4:
    // 0x38c4b4: 0xc115d5a  jal         func_457568
label_38c4b8:
    if (ctx->pc == 0x38C4B8u) {
        ctx->pc = 0x38C4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C4B4u;
        // 0x38c4b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C4BCu;
        goto label_38c4bc;
    }
    ctx->pc = 0x38C4B4u;
    SET_GPR_U32(ctx, 31, 0x38C4BCu);
    ctx->pc = 0x38C4B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38C4B4u;
    // 0x38c4b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38C4B4u, 0x38C4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C4BCu;
label_38c4bc:
    // 0x38c4bc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x38c4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_38c4c0:
    // 0x38c4c0: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
label_38c4c4:
    if (ctx->pc == 0x38C4C4u) {
        ctx->pc = 0x38C4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C4C0u;
        // 0x38c4c4: 0xae000068  sw          $zero, 0x68($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 104), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C4C8u;
        goto label_38c4c8;
    }
    ctx->pc = 0x38C4C0u;
    {
        const bool branch_taken_0x38c4c0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x38C4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C4C0u;
        // 0x38c4c4: 0xae000068  sw          $zero, 0x68($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 104), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38c4c0) {
            ctx->pc = 0x38C4D0u;
            goto label_38c4d0;
        }
    }
    ctx->pc = 0x38C4C8u;
label_38c4c8:
    // 0x38c4c8: 0xc0e30b0  jal         func_38C2C0
label_38c4cc:
    if (ctx->pc == 0x38C4CCu) {
        ctx->pc = 0x38C4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C4C8u;
        // 0x38c4cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C4D0u;
        goto label_38c4d0;
    }
    ctx->pc = 0x38C4C8u;
    SET_GPR_U32(ctx, 31, 0x38C4D0u);
    ctx->pc = 0x38C4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38C4C8u;
    // 0x38c4cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38C2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38C2C0u, 0x38C4C8u, 0x38C4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C4D0u;
label_38c4d0:
    // 0x38c4d0: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x38c4d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_38c4d4:
    // 0x38c4d4: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x38c4d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_38c4d8:
    // 0x38c4d8: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x38c4d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_38c4dc:
    // 0x38c4dc: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x38c4dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_38c4e0:
    // 0x38c4e0: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x38c4e0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_38c4e4:
    // 0x38c4e4: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x38c4e4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_38c4e8:
    // 0x38c4e8: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x38c4e8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_38c4ec:
    // 0x38c4ec: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x38c4ecu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38c4f0:
    // 0x38c4f0: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x38c4f0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38c4f4:
    // 0x38c4f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38c4f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38c4f8:
    // 0x38c4f8: 0x3e00008  jr          $ra
label_38c4fc:
    if (ctx->pc == 0x38C4FCu) {
        ctx->pc = 0x38C4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C4F8u;
        // 0x38c4fc: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C500u;
        goto label_fallthrough_0x38c4f8;
    }
    ctx->pc = 0x38C4F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38C4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C4F8u;
        // 0x38c4fc: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38C4F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x38c4f8:
    ctx->pc = 0x38C500u;
}
