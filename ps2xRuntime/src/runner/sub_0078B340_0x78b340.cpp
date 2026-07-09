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

// Function: sub_0078B340
// Address: 0x78b340 - 0x78b608
void sub_0078B340_0x78b340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0078B340_0x78b340");
#endif

    switch (ctx->pc) {
        case 0x78b340u: goto label_78b340;
        case 0x78b344u: goto label_78b344;
        case 0x78b348u: goto label_78b348;
        case 0x78b34cu: goto label_78b34c;
        case 0x78b350u: goto label_78b350;
        case 0x78b354u: goto label_78b354;
        case 0x78b358u: goto label_78b358;
        case 0x78b35cu: goto label_78b35c;
        case 0x78b360u: goto label_78b360;
        case 0x78b364u: goto label_78b364;
        case 0x78b368u: goto label_78b368;
        case 0x78b36cu: goto label_78b36c;
        case 0x78b370u: goto label_78b370;
        case 0x78b374u: goto label_78b374;
        case 0x78b378u: goto label_78b378;
        case 0x78b37cu: goto label_78b37c;
        case 0x78b380u: goto label_78b380;
        case 0x78b384u: goto label_78b384;
        case 0x78b388u: goto label_78b388;
        case 0x78b38cu: goto label_78b38c;
        case 0x78b390u: goto label_78b390;
        case 0x78b394u: goto label_78b394;
        case 0x78b398u: goto label_78b398;
        case 0x78b39cu: goto label_78b39c;
        case 0x78b3a0u: goto label_78b3a0;
        case 0x78b3a4u: goto label_78b3a4;
        case 0x78b3a8u: goto label_78b3a8;
        case 0x78b3acu: goto label_78b3ac;
        case 0x78b3b0u: goto label_78b3b0;
        case 0x78b3b4u: goto label_78b3b4;
        case 0x78b3b8u: goto label_78b3b8;
        case 0x78b3bcu: goto label_78b3bc;
        case 0x78b3c0u: goto label_78b3c0;
        case 0x78b3c4u: goto label_78b3c4;
        case 0x78b3c8u: goto label_78b3c8;
        case 0x78b3ccu: goto label_78b3cc;
        case 0x78b3d0u: goto label_78b3d0;
        case 0x78b3d4u: goto label_78b3d4;
        case 0x78b3d8u: goto label_78b3d8;
        case 0x78b3dcu: goto label_78b3dc;
        case 0x78b3e0u: goto label_78b3e0;
        case 0x78b3e4u: goto label_78b3e4;
        case 0x78b3e8u: goto label_78b3e8;
        case 0x78b3ecu: goto label_78b3ec;
        case 0x78b3f0u: goto label_78b3f0;
        case 0x78b3f4u: goto label_78b3f4;
        case 0x78b3f8u: goto label_78b3f8;
        case 0x78b3fcu: goto label_78b3fc;
        case 0x78b400u: goto label_78b400;
        case 0x78b404u: goto label_78b404;
        case 0x78b408u: goto label_78b408;
        case 0x78b40cu: goto label_78b40c;
        case 0x78b410u: goto label_78b410;
        case 0x78b414u: goto label_78b414;
        case 0x78b418u: goto label_78b418;
        case 0x78b41cu: goto label_78b41c;
        case 0x78b420u: goto label_78b420;
        case 0x78b424u: goto label_78b424;
        case 0x78b428u: goto label_78b428;
        case 0x78b42cu: goto label_78b42c;
        case 0x78b430u: goto label_78b430;
        case 0x78b434u: goto label_78b434;
        case 0x78b438u: goto label_78b438;
        case 0x78b43cu: goto label_78b43c;
        case 0x78b440u: goto label_78b440;
        case 0x78b444u: goto label_78b444;
        case 0x78b448u: goto label_78b448;
        case 0x78b44cu: goto label_78b44c;
        case 0x78b450u: goto label_78b450;
        case 0x78b454u: goto label_78b454;
        case 0x78b458u: goto label_78b458;
        case 0x78b45cu: goto label_78b45c;
        case 0x78b460u: goto label_78b460;
        case 0x78b464u: goto label_78b464;
        case 0x78b468u: goto label_78b468;
        case 0x78b46cu: goto label_78b46c;
        case 0x78b470u: goto label_78b470;
        case 0x78b474u: goto label_78b474;
        case 0x78b478u: goto label_78b478;
        case 0x78b47cu: goto label_78b47c;
        case 0x78b480u: goto label_78b480;
        case 0x78b484u: goto label_78b484;
        case 0x78b488u: goto label_78b488;
        case 0x78b48cu: goto label_78b48c;
        case 0x78b490u: goto label_78b490;
        case 0x78b494u: goto label_78b494;
        case 0x78b498u: goto label_78b498;
        case 0x78b49cu: goto label_78b49c;
        case 0x78b4a0u: goto label_78b4a0;
        case 0x78b4a4u: goto label_78b4a4;
        case 0x78b4a8u: goto label_78b4a8;
        case 0x78b4acu: goto label_78b4ac;
        case 0x78b4b0u: goto label_78b4b0;
        case 0x78b4b4u: goto label_78b4b4;
        case 0x78b4b8u: goto label_78b4b8;
        case 0x78b4bcu: goto label_78b4bc;
        case 0x78b4c0u: goto label_78b4c0;
        case 0x78b4c4u: goto label_78b4c4;
        case 0x78b4c8u: goto label_78b4c8;
        case 0x78b4ccu: goto label_78b4cc;
        case 0x78b4d0u: goto label_78b4d0;
        case 0x78b4d4u: goto label_78b4d4;
        case 0x78b4d8u: goto label_78b4d8;
        case 0x78b4dcu: goto label_78b4dc;
        case 0x78b4e0u: goto label_78b4e0;
        case 0x78b4e4u: goto label_78b4e4;
        case 0x78b4e8u: goto label_78b4e8;
        case 0x78b4ecu: goto label_78b4ec;
        case 0x78b4f0u: goto label_78b4f0;
        case 0x78b4f4u: goto label_78b4f4;
        case 0x78b4f8u: goto label_78b4f8;
        case 0x78b4fcu: goto label_78b4fc;
        case 0x78b500u: goto label_78b500;
        case 0x78b504u: goto label_78b504;
        case 0x78b508u: goto label_78b508;
        case 0x78b50cu: goto label_78b50c;
        case 0x78b510u: goto label_78b510;
        case 0x78b514u: goto label_78b514;
        case 0x78b518u: goto label_78b518;
        case 0x78b51cu: goto label_78b51c;
        case 0x78b520u: goto label_78b520;
        case 0x78b524u: goto label_78b524;
        case 0x78b528u: goto label_78b528;
        case 0x78b52cu: goto label_78b52c;
        case 0x78b530u: goto label_78b530;
        case 0x78b534u: goto label_78b534;
        case 0x78b538u: goto label_78b538;
        case 0x78b53cu: goto label_78b53c;
        case 0x78b540u: goto label_78b540;
        case 0x78b544u: goto label_78b544;
        case 0x78b548u: goto label_78b548;
        case 0x78b54cu: goto label_78b54c;
        case 0x78b550u: goto label_78b550;
        case 0x78b554u: goto label_78b554;
        case 0x78b558u: goto label_78b558;
        case 0x78b55cu: goto label_78b55c;
        case 0x78b560u: goto label_78b560;
        case 0x78b564u: goto label_78b564;
        case 0x78b568u: goto label_78b568;
        case 0x78b56cu: goto label_78b56c;
        case 0x78b570u: goto label_78b570;
        case 0x78b574u: goto label_78b574;
        case 0x78b578u: goto label_78b578;
        case 0x78b57cu: goto label_78b57c;
        case 0x78b580u: goto label_78b580;
        case 0x78b584u: goto label_78b584;
        case 0x78b588u: goto label_78b588;
        case 0x78b58cu: goto label_78b58c;
        case 0x78b590u: goto label_78b590;
        case 0x78b594u: goto label_78b594;
        case 0x78b598u: goto label_78b598;
        case 0x78b59cu: goto label_78b59c;
        case 0x78b5a0u: goto label_78b5a0;
        case 0x78b5a4u: goto label_78b5a4;
        case 0x78b5a8u: goto label_78b5a8;
        case 0x78b5acu: goto label_78b5ac;
        case 0x78b5b0u: goto label_78b5b0;
        case 0x78b5b4u: goto label_78b5b4;
        case 0x78b5b8u: goto label_78b5b8;
        case 0x78b5bcu: goto label_78b5bc;
        case 0x78b5c0u: goto label_78b5c0;
        case 0x78b5c4u: goto label_78b5c4;
        case 0x78b5c8u: goto label_78b5c8;
        case 0x78b5ccu: goto label_78b5cc;
        case 0x78b5d0u: goto label_78b5d0;
        case 0x78b5d4u: goto label_78b5d4;
        case 0x78b5d8u: goto label_78b5d8;
        case 0x78b5dcu: goto label_78b5dc;
        case 0x78b5e0u: goto label_78b5e0;
        case 0x78b5e4u: goto label_78b5e4;
        case 0x78b5e8u: goto label_78b5e8;
        case 0x78b5ecu: goto label_78b5ec;
        case 0x78b5f0u: goto label_78b5f0;
        case 0x78b5f4u: goto label_78b5f4;
        case 0x78b5f8u: goto label_78b5f8;
        case 0x78b5fcu: goto label_78b5fc;
        case 0x78b600u: goto label_78b600;
        case 0x78b604u: goto label_78b604;
        default: break;
    }

    ctx->pc = 0x78b340u;

label_78b340:
    // 0x78b340: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x78b340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_78b344:
    // 0x78b344: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x78b344u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
label_78b348:
    // 0x78b348: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x78b348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_78b34c:
    // 0x78b34c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x78b34cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_78b350:
    // 0x78b350: 0x245001f8  addiu       $s0, $v0, 0x1F8
    ctx->pc = 0x78b350u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 504));
label_78b354:
    // 0x78b354: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x78b354u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_78b358:
    // 0x78b358: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x78b358u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_78b35c:
    // 0x78b35c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x78b35cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_78b360:
    // 0x78b360: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x78b360u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_78b364:
    // 0x78b364: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x78b364u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_78b368:
    // 0x78b368: 0x8e030170  lw          $v1, 0x170($s0)
    ctx->pc = 0x78b368u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 368)));
label_78b36c:
    // 0x78b36c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x78b36cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_78b370:
    // 0x78b370: 0xae030170  sw          $v1, 0x170($s0)
    ctx->pc = 0x78b370u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 368), GPR_U32(ctx, 3));
label_78b374:
    // 0x78b374: 0xc1e4034  jal         func_7900D0
label_78b378:
    if (ctx->pc == 0x78B378u) {
        ctx->pc = 0x78B37Cu;
        goto label_78b37c;
    }
    ctx->pc = 0x78B374u;
    SET_GPR_U32(ctx, 31, 0x78B37Cu);
    ctx->pc = 0x7900D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7900D0u, 0x78B374u, 0x78B37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78B37Cu;
label_78b37c:
    // 0x78b37c: 0x8202016a  lb          $v0, 0x16A($s0)
    ctx->pc = 0x78b37cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 362)));
label_78b380:
    // 0x78b380: 0x1840000a  blez        $v0, . + 4 + (0xA << 2)
label_78b384:
    if (ctx->pc == 0x78B384u) {
        ctx->pc = 0x78B384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B380u;
        // 0x78b384: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78B388u;
        goto label_78b388;
    }
    ctx->pc = 0x78B380u;
    {
        const bool branch_taken_0x78b380 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x78B384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B380u;
        // 0x78b384: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78b380) {
            ctx->pc = 0x78B3ACu;
            goto label_78b3ac;
        }
    }
    ctx->pc = 0x78B388u;
label_78b388:
    // 0x78b388: 0x26500174  addiu       $s0, $s2, 0x174
    ctx->pc = 0x78b388u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 372));
label_78b38c:
    // 0x78b38c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x78b38cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_78b390:
    // 0x78b390: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x78b390u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_78b394:
    // 0x78b394: 0x60f809  jalr        $v1
label_78b398:
    if (ctx->pc == 0x78B398u) {
        ctx->pc = 0x78B398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B394u;
        // 0x78b398: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78B39Cu;
        goto label_78b39c;
    }
    ctx->pc = 0x78B394u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x78B39Cu);
        ctx->pc = 0x78B398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B394u;
        // 0x78b398: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78B394u, 0x78B39Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x78B39Cu;
label_78b39c:
    // 0x78b39c: 0x8242016a  lb          $v0, 0x16A($s2)
    ctx->pc = 0x78b39cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 362)));
label_78b3a0:
    // 0x78b3a0: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x78b3a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_78b3a4:
    // 0x78b3a4: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
label_78b3a8:
    if (ctx->pc == 0x78B3A8u) {
        ctx->pc = 0x78B3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B3A4u;
        // 0x78b3a8: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78B3ACu;
        goto label_78b3ac;
    }
    ctx->pc = 0x78B3A4u;
    {
        const bool branch_taken_0x78b3a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x78b3a4) {
            ctx->pc = 0x78B3A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78B3A4u;
            // 0x78b3a8: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78B390u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78b390;
        }
    }
    ctx->pc = 0x78B3ACu;
label_78b3ac:
    // 0x78b3ac: 0x266301f8  addiu       $v1, $s3, 0x1F8
    ctx->pc = 0x78b3acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 504));
label_78b3b0:
    // 0x78b3b0: 0x8462016c  lh          $v0, 0x16C($v1)
    ctx->pc = 0x78b3b0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 364)));
label_78b3b4:
    // 0x78b3b4: 0x1840007c  blez        $v0, . + 4 + (0x7C << 2)
label_78b3b8:
    if (ctx->pc == 0x78B3B8u) {
        ctx->pc = 0x78B3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B3B4u;
        // 0x78b3b8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78B3BCu;
        goto label_78b3bc;
    }
    ctx->pc = 0x78B3B4u;
    {
        const bool branch_taken_0x78b3b4 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x78B3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B3B4u;
        // 0x78b3b8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78b3b4) {
            ctx->pc = 0x78B5A8u;
            goto label_78b5a8;
        }
    }
    ctx->pc = 0x78B3BCu;
label_78b3bc:
    // 0x78b3bc: 0x60902d  daddu       $s2, $v1, $zero
    ctx->pc = 0x78b3bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_78b3c0:
    // 0x78b3c0: 0x24030090  addiu       $v1, $zero, 0x90
    ctx->pc = 0x78b3c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
label_78b3c4:
    // 0x78b3c4: 0x0  nop
    ctx->pc = 0x78b3c4u;
    // NOP
label_78b3c8:
    // 0x78b3c8: 0x8e4401d4  lw          $a0, 0x1D4($s2)
    ctx->pc = 0x78b3c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 468)));
label_78b3cc:
    // 0x78b3cc: 0x2231818  mult        $v1, $s1, $v1
    ctx->pc = 0x78b3ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_78b3d0:
    // 0x78b3d0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x78b3d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_78b3d4:
    // 0x78b3d4: 0x838021  addu        $s0, $a0, $v1
    ctx->pc = 0x78b3d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_78b3d8:
    // 0x78b3d8: 0x8202006d  lb          $v0, 0x6D($s0)
    ctx->pc = 0x78b3d8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 109)));
label_78b3dc:
    // 0x78b3dc: 0x5445006e  bnel        $v0, $a1, . + 4 + (0x6E << 2)
label_78b3e0:
    if (ctx->pc == 0x78B3E0u) {
        ctx->pc = 0x78B3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B3DCu;
        // 0x78b3e0: 0x8642016c  lh          $v0, 0x16C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 364)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78B3E4u;
        goto label_78b3e4;
    }
    ctx->pc = 0x78B3DCu;
    {
        const bool branch_taken_0x78b3dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x78b3dc) {
            ctx->pc = 0x78B3E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78B3DCu;
            // 0x78b3e0: 0x8642016c  lh          $v0, 0x16C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 364)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78B598u;
            goto label_78b598;
        }
    }
    ctx->pc = 0x78B3E4u;
label_78b3e4:
    // 0x78b3e4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x78b3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_78b3e8:
    // 0x78b3e8: 0x4420012  bltzl       $v0, . + 4 + (0x12 << 2)
label_78b3ec:
    if (ctx->pc == 0x78B3ECu) {
        ctx->pc = 0x78B3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B3E8u;
        // 0x78b3ec: 0x8e02007c  lw          $v0, 0x7C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 124)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78B3F0u;
        goto label_78b3f0;
    }
    ctx->pc = 0x78B3E8u;
    {
        const bool branch_taken_0x78b3e8 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x78b3e8) {
            ctx->pc = 0x78B3ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78B3E8u;
            // 0x78b3ec: 0x8e02007c  lw          $v0, 0x7C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 124)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78B434u;
            goto label_78b434;
        }
    }
    ctx->pc = 0x78B3F0u;
label_78b3f0:
    // 0x78b3f0: 0x8e020080  lw          $v0, 0x80($s0)
    ctx->pc = 0x78b3f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
label_78b3f4:
    // 0x78b3f4: 0x5040000f  beql        $v0, $zero, . + 4 + (0xF << 2)
label_78b3f8:
    if (ctx->pc == 0x78B3F8u) {
        ctx->pc = 0x78B3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B3F4u;
        // 0x78b3f8: 0x8e02007c  lw          $v0, 0x7C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 124)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78B3FCu;
        goto label_78b3fc;
    }
    ctx->pc = 0x78B3F4u;
    {
        const bool branch_taken_0x78b3f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x78b3f4) {
            ctx->pc = 0x78B3F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78B3F4u;
            // 0x78b3f8: 0x8e02007c  lw          $v0, 0x7C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 124)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78B434u;
            goto label_78b434;
        }
    }
    ctx->pc = 0x78B3FCu;
label_78b3fc:
    // 0x78b3fc: 0x9202006c  lbu         $v0, 0x6C($s0)
    ctx->pc = 0x78b3fcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 108)));
label_78b400:
    // 0x78b400: 0x9204006a  lbu         $a0, 0x6A($s0)
    ctx->pc = 0x78b400u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 106)));
label_78b404:
    // 0x78b404: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x78b404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_78b408:
    // 0x78b408: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x78b408u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_78b40c:
    // 0x78b40c: 0x64182b  sltu        $v1, $v1, $a0
    ctx->pc = 0x78b40cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
label_78b410:
    // 0x78b410: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
label_78b414:
    if (ctx->pc == 0x78B414u) {
        ctx->pc = 0x78B414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B410u;
        // 0x78b414: 0xa202006c  sb          $v0, 0x6C($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 108), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78B418u;
        goto label_78b418;
    }
    ctx->pc = 0x78B410u;
    {
        const bool branch_taken_0x78b410 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x78B414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B410u;
        // 0x78b414: 0xa202006c  sb          $v0, 0x6C($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 108), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78b410) {
            ctx->pc = 0x78B41Cu;
            goto label_78b41c;
        }
    }
    ctx->pc = 0x78B418u;
label_78b418:
    // 0x78b418: 0xa200006c  sb          $zero, 0x6C($s0)
    ctx->pc = 0x78b418u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 108), (uint8_t)GPR_U32(ctx, 0));
label_78b41c:
    // 0x78b41c: 0xa600008a  sh          $zero, 0x8A($s0)
    ctx->pc = 0x78b41cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 138), (uint16_t)GPR_U32(ctx, 0));
label_78b420:
    // 0x78b420: 0xc1e4a5e  jal         func_792978
label_78b424:
    if (ctx->pc == 0x78B424u) {
        ctx->pc = 0x78B424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B420u;
        // 0x78b424: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78B428u;
        goto label_78b428;
    }
    ctx->pc = 0x78B420u;
    SET_GPR_U32(ctx, 31, 0x78B428u);
    ctx->pc = 0x78B424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78B420u;
    // 0x78b424: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x792978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x792978u, 0x78B420u, 0x78B428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78B428u;
label_78b428:
    // 0x78b428: 0xc1e409e  jal         func_790278
label_78b42c:
    if (ctx->pc == 0x78B42Cu) {
        ctx->pc = 0x78B42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B428u;
        // 0x78b42c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78B430u;
        goto label_78b430;
    }
    ctx->pc = 0x78B428u;
    SET_GPR_U32(ctx, 31, 0x78B430u);
    ctx->pc = 0x78B42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78B428u;
    // 0x78b42c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x790278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x790278u, 0x78B428u, 0x78B430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78B430u;
label_78b430:
    // 0x78b430: 0x8e02007c  lw          $v0, 0x7C($s0)
    ctx->pc = 0x78b430u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 124)));
label_78b434:
    // 0x78b434: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_78b438:
    if (ctx->pc == 0x78B438u) {
        ctx->pc = 0x78B438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B434u;
        // 0x78b438: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78B43Cu;
        goto label_78b43c;
    }
    ctx->pc = 0x78B434u;
    {
        const bool branch_taken_0x78b434 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78B438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B434u;
        // 0x78b438: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78b434) {
            ctx->pc = 0x78B460u;
            goto label_78b460;
        }
    }
    ctx->pc = 0x78B43Cu;
label_78b43c:
    // 0x78b43c: 0x9202006b  lbu         $v0, 0x6B($s0)
    ctx->pc = 0x78b43cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 107)));
label_78b440:
    // 0x78b440: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x78b440u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_78b444:
    // 0x78b444: 0x92040069  lbu         $a0, 0x69($s0)
    ctx->pc = 0x78b444u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 105)));
label_78b448:
    // 0x78b448: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x78b448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_78b44c:
    // 0x78b44c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x78b44cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_78b450:
    // 0x78b450: 0x64182b  sltu        $v1, $v1, $a0
    ctx->pc = 0x78b450u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
label_78b454:
    // 0x78b454: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
label_78b458:
    if (ctx->pc == 0x78B458u) {
        ctx->pc = 0x78B458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B454u;
        // 0x78b458: 0xa202006b  sb          $v0, 0x6B($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 107), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78B45Cu;
        goto label_78b45c;
    }
    ctx->pc = 0x78B454u;
    {
        const bool branch_taken_0x78b454 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x78B458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B454u;
        // 0x78b458: 0xa202006b  sb          $v0, 0x6B($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 107), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78b454) {
            ctx->pc = 0x78B460u;
            goto label_78b460;
        }
    }
    ctx->pc = 0x78B45Cu;
label_78b45c:
    // 0x78b45c: 0xa200006b  sb          $zero, 0x6B($s0)
    ctx->pc = 0x78b45cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 107), (uint8_t)GPR_U32(ctx, 0));
label_78b460:
    // 0x78b460: 0xc6010030  lwc1        $f1, 0x30($s0)
    ctx->pc = 0x78b460u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_78b464:
    // 0x78b464: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x78b464u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_78b468:
    // 0x78b468: 0x46020832  c.eq.s      $f1, $f2
    ctx->pc = 0x78b468u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_78b46c:
    // 0x78b46c: 0x0  nop
    ctx->pc = 0x78b46cu;
    // NOP
label_78b470:
    // 0x78b470: 0x45030018  bc1tl       . + 4 + (0x18 << 2)
label_78b474:
    if (ctx->pc == 0x78B474u) {
        ctx->pc = 0x78B474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B470u;
        // 0x78b474: 0x8e020044  lw          $v0, 0x44($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78B478u;
        goto label_78b478;
    }
    ctx->pc = 0x78B470u;
    {
        const bool branch_taken_0x78b470 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x78b470) {
            ctx->pc = 0x78B474u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78B470u;
            // 0x78b474: 0x8e020044  lw          $v0, 0x44($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78B4D4u;
            goto label_78b4d4;
        }
    }
    ctx->pc = 0x78B478u;
label_78b478:
    // 0x78b478: 0xc6000038  lwc1        $f0, 0x38($s0)
    ctx->pc = 0x78b478u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_78b47c:
    // 0x78b47c: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x78b47cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_78b480:
    // 0x78b480: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x78b480u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_78b484:
    // 0x78b484: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x78b484u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_78b488:
    // 0x78b488: 0x45000005  bc1f        . + 4 + (0x5 << 2)
label_78b48c:
    if (ctx->pc == 0x78B48Cu) {
        ctx->pc = 0x78B48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B488u;
        // 0x78b48c: 0xe6000038  swc1        $f0, 0x38($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 56), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x78B490u;
        goto label_78b490;
    }
    ctx->pc = 0x78B488u;
    {
        const bool branch_taken_0x78b488 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x78B48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B488u;
        // 0x78b48c: 0xe6000038  swc1        $f0, 0x38($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 56), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x78b488) {
            ctx->pc = 0x78B4A0u;
            goto label_78b4a0;
        }
    }
    ctx->pc = 0x78B490u;
label_78b490:
    // 0x78b490: 0xc6010034  lwc1        $f1, 0x34($s0)
    ctx->pc = 0x78b490u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_78b494:
    // 0x78b494: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x78b494u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_78b498:
    // 0x78b498: 0x10000004  b           . + 4 + (0x4 << 2)
label_78b49c:
    if (ctx->pc == 0x78B49Cu) {
        ctx->pc = 0x78B4A0u;
        goto label_78b4a0;
    }
    ctx->pc = 0x78B498u;
    {
        const bool branch_taken_0x78b498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x78b498) {
            ctx->pc = 0x78B4ACu;
            goto label_78b4ac;
        }
    }
    ctx->pc = 0x78B4A0u;
label_78b4a0:
    // 0x78b4a0: 0xc6010034  lwc1        $f1, 0x34($s0)
    ctx->pc = 0x78b4a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_78b4a4:
    // 0x78b4a4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x78b4a4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_78b4a8:
    // 0x78b4a8: 0x0  nop
    ctx->pc = 0x78b4a8u;
    // NOP
label_78b4ac:
    // 0x78b4ac: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
label_78b4b0:
    if (ctx->pc == 0x78B4B0u) {
        ctx->pc = 0x78B4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B4ACu;
        // 0x78b4b0: 0xc6010038  lwc1        $f1, 0x38($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x78B4B4u;
        goto label_78b4b4;
    }
    ctx->pc = 0x78B4ACu;
    {
        const bool branch_taken_0x78b4ac = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x78b4ac) {
            ctx->pc = 0x78B4B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78B4ACu;
            // 0x78b4b0: 0xc6010038  lwc1        $f1, 0x38($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x78B4C0u;
            goto label_78b4c0;
        }
    }
    ctx->pc = 0x78B4B4u;
label_78b4b4:
    // 0x78b4b4: 0xe6010038  swc1        $f1, 0x38($s0)
    ctx->pc = 0x78b4b4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 56), bits); }
label_78b4b8:
    // 0x78b4b8: 0xe6020030  swc1        $f2, 0x30($s0)
    ctx->pc = 0x78b4b8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 48), bits); }
label_78b4bc:
    // 0x78b4bc: 0xc6010038  lwc1        $f1, 0x38($s0)
    ctx->pc = 0x78b4bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_78b4c0:
    // 0x78b4c0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x78b4c0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_78b4c4:
    // 0x78b4c4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x78b4c4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_78b4c8:
    // 0x78b4c8: 0x45010015  bc1t        . + 4 + (0x15 << 2)
label_78b4cc:
    if (ctx->pc == 0x78B4CCu) {
        ctx->pc = 0x78B4D0u;
        goto label_78b4d0;
    }
    ctx->pc = 0x78B4C8u;
    {
        const bool branch_taken_0x78b4c8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x78b4c8) {
            ctx->pc = 0x78B520u;
            goto label_78b520;
        }
    }
    ctx->pc = 0x78B4D0u;
label_78b4d0:
    // 0x78b4d0: 0x8e020044  lw          $v0, 0x44($s0)
    ctx->pc = 0x78b4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_78b4d4:
    // 0x78b4d4: 0x8e03003c  lw          $v1, 0x3C($s0)
    ctx->pc = 0x78b4d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_78b4d8:
    // 0x78b4d8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x78b4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_78b4dc:
    // 0x78b4dc: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_78b4e0:
    if (ctx->pc == 0x78B4E0u) {
        ctx->pc = 0x78B4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B4DCu;
        // 0x78b4e0: 0xae020044  sw          $v0, 0x44($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78B4E4u;
        goto label_78b4e4;
    }
    ctx->pc = 0x78B4DCu;
    {
        const bool branch_taken_0x78b4dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x78B4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B4DCu;
        // 0x78b4e0: 0xae020044  sw          $v0, 0x44($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78b4dc) {
            ctx->pc = 0x78B4F4u;
            goto label_78b4f4;
        }
    }
    ctx->pc = 0x78B4E4u;
label_78b4e4:
    // 0x78b4e4: 0x8e020040  lw          $v0, 0x40($s0)
    ctx->pc = 0x78b4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_78b4e8:
    // 0x78b4e8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x78b4e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_78b4ec:
    // 0x78b4ec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x78b4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_78b4f0:
    // 0x78b4f0: 0xae020040  sw          $v0, 0x40($s0)
    ctx->pc = 0x78b4f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 2));
label_78b4f4:
    // 0x78b4f4: 0x8e020044  lw          $v0, 0x44($s0)
    ctx->pc = 0x78b4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_78b4f8:
    // 0x78b4f8: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
label_78b4fc:
    if (ctx->pc == 0x78B4FCu) {
        ctx->pc = 0x78B500u;
        goto label_78b500;
    }
    ctx->pc = 0x78B4F8u;
    {
        const bool branch_taken_0x78b4f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x78b4f8) {
            ctx->pc = 0x78B57Cu;
            goto label_78b57c;
        }
    }
    ctx->pc = 0x78B500u;
label_78b500:
    // 0x78b500: 0x9202005d  lbu         $v0, 0x5D($s0)
    ctx->pc = 0x78b500u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 93)));
label_78b504:
    // 0x78b504: 0x8203005c  lb          $v1, 0x5C($s0)
    ctx->pc = 0x78b504u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 92)));
label_78b508:
    // 0x78b508: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x78b508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_78b50c:
    // 0x78b50c: 0x22600  sll         $a0, $v0, 24
    ctx->pc = 0x78b50cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_78b510:
    // 0x78b510: 0x42603  sra         $a0, $a0, 24
    ctx->pc = 0x78b510u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
label_78b514:
    // 0x78b514: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x78b514u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_78b518:
    // 0x78b518: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
label_78b51c:
    if (ctx->pc == 0x78B51Cu) {
        ctx->pc = 0x78B51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B518u;
        // 0x78b51c: 0xa202005d  sb          $v0, 0x5D($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 93), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78B520u;
        goto label_78b520;
    }
    ctx->pc = 0x78B518u;
    {
        const bool branch_taken_0x78b518 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x78B51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B518u;
        // 0x78b51c: 0xa202005d  sb          $v0, 0x5D($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 93), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78b518) {
            ctx->pc = 0x78B530u;
            goto label_78b530;
        }
    }
    ctx->pc = 0x78B520u;
label_78b520:
    // 0x78b520: 0xc1e33e6  jal         func_78CF98
label_78b524:
    if (ctx->pc == 0x78B524u) {
        ctx->pc = 0x78B524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B520u;
        // 0x78b524: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78B528u;
        goto label_78b528;
    }
    ctx->pc = 0x78B520u;
    SET_GPR_U32(ctx, 31, 0x78B528u);
    ctx->pc = 0x78B524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78B520u;
    // 0x78b524: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78CF98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78CF98u, 0x78B520u, 0x78B528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78B528u;
label_78b528:
    // 0x78b528: 0x1000001b  b           . + 4 + (0x1B << 2)
label_78b52c:
    if (ctx->pc == 0x78B52Cu) {
        ctx->pc = 0x78B52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B528u;
        // 0x78b52c: 0x8642016c  lh          $v0, 0x16C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 364)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78B530u;
        goto label_78b530;
    }
    ctx->pc = 0x78B528u;
    {
        const bool branch_taken_0x78b528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78B52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B528u;
        // 0x78b52c: 0x8642016c  lh          $v0, 0x16C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 364)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78b528) {
            ctx->pc = 0x78B598u;
            goto label_78b598;
        }
    }
    ctx->pc = 0x78B530u;
label_78b530:
    // 0x78b530: 0x8e020070  lw          $v0, 0x70($s0)
    ctx->pc = 0x78b530u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
label_78b534:
    // 0x78b534: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x78b534u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_78b538:
    // 0x78b538: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x78b538u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_78b53c:
    // 0x78b53c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x78b53cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_78b540:
    // 0x78b540: 0x4810004  bgez        $a0, . + 4 + (0x4 << 2)
label_78b544:
    if (ctx->pc == 0x78B544u) {
        ctx->pc = 0x78B544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B540u;
        // 0x78b544: 0xae040044  sw          $a0, 0x44($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78B548u;
        goto label_78b548;
    }
    ctx->pc = 0x78B540u;
    {
        const bool branch_taken_0x78b540 = (GPR_S32(ctx, 4) >= 0);
        ctx->pc = 0x78B544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B540u;
        // 0x78b544: 0xae040044  sw          $a0, 0x44($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78b540) {
            ctx->pc = 0x78B554u;
            goto label_78b554;
        }
    }
    ctx->pc = 0x78B548u;
label_78b548:
    // 0x78b548: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x78b548u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
label_78b54c:
    // 0x78b54c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x78b54cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_78b550:
    // 0x78b550: 0xae020044  sw          $v0, 0x44($s0)
    ctx->pc = 0x78b550u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 2));
label_78b554:
    // 0x78b554: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x78b554u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_78b558:
    // 0x78b558: 0x8e040040  lw          $a0, 0x40($s0)
    ctx->pc = 0x78b558u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_78b55c:
    // 0x78b55c: 0x8e030044  lw          $v1, 0x44($s0)
    ctx->pc = 0x78b55cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_78b560:
    // 0x78b560: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x78b560u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
label_78b564:
    // 0x78b564: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x78b564u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_78b568:
    // 0x78b568: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x78b568u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_78b56c:
    // 0x78b56c: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
label_78b570:
    if (ctx->pc == 0x78B570u) {
        ctx->pc = 0x78B570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B56Cu;
        // 0x78b570: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x78B574u;
        goto label_78b574;
    }
    ctx->pc = 0x78B56Cu;
    {
        const bool branch_taken_0x78b56c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x78b56c) {
            ctx->pc = 0x78B570u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78B56Cu;
            // 0x78b570: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x78B574u;
            goto label_78b574;
        }
    }
    ctx->pc = 0x78B574u;
label_78b574:
    // 0x78b574: 0x1012  mflo        $v0
    ctx->pc = 0x78b574u;
    SET_GPR_U64(ctx, 2, ctx->lo);
label_78b578:
    // 0x78b578: 0xae02003c  sw          $v0, 0x3C($s0)
    ctx->pc = 0x78b578u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 2));
label_78b57c:
    // 0x78b57c: 0x50a00006  beql        $a1, $zero, . + 4 + (0x6 << 2)
label_78b580:
    if (ctx->pc == 0x78B580u) {
        ctx->pc = 0x78B580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B57Cu;
        // 0x78b580: 0x8642016c  lh          $v0, 0x16C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 364)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78B584u;
        goto label_78b584;
    }
    ctx->pc = 0x78B57Cu;
    {
        const bool branch_taken_0x78b57c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x78b57c) {
            ctx->pc = 0x78B580u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78B57Cu;
            // 0x78b580: 0x8642016c  lh          $v0, 0x16C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 364)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78B598u;
            goto label_78b598;
        }
    }
    ctx->pc = 0x78B584u;
label_78b584:
    // 0x78b584: 0xc1e4b14  jal         func_792C50
label_78b588:
    if (ctx->pc == 0x78B588u) {
        ctx->pc = 0x78B588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B584u;
        // 0x78b588: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78B58Cu;
        goto label_78b58c;
    }
    ctx->pc = 0x78B584u;
    SET_GPR_U32(ctx, 31, 0x78B58Cu);
    ctx->pc = 0x78B588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78B584u;
    // 0x78b588: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x792C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x792C50u, 0x78B584u, 0x78B58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78B58Cu;
label_78b58c:
    // 0x78b58c: 0xc1e380e  jal         func_78E038
label_78b590:
    if (ctx->pc == 0x78B590u) {
        ctx->pc = 0x78B590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B58Cu;
        // 0x78b590: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78B594u;
        goto label_78b594;
    }
    ctx->pc = 0x78B58Cu;
    SET_GPR_U32(ctx, 31, 0x78B594u);
    ctx->pc = 0x78B590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78B58Cu;
    // 0x78b590: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78E038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78E038u, 0x78B58Cu, 0x78B594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78B594u;
label_78b594:
    // 0x78b594: 0x8642016c  lh          $v0, 0x16C($s2)
    ctx->pc = 0x78b594u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 364)));
label_78b598:
    // 0x78b598: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x78b598u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_78b59c:
    // 0x78b59c: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x78b59cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_78b5a0:
    // 0x78b5a0: 0x1440ff89  bnez        $v0, . + 4 + (-0x77 << 2)
label_78b5a4:
    if (ctx->pc == 0x78B5A4u) {
        ctx->pc = 0x78B5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B5A0u;
        // 0x78b5a4: 0x24030090  addiu       $v1, $zero, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78B5A8u;
        goto label_78b5a8;
    }
    ctx->pc = 0x78B5A0u;
    {
        const bool branch_taken_0x78b5a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x78B5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B5A0u;
        // 0x78b5a4: 0x24030090  addiu       $v1, $zero, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78b5a0) {
            ctx->pc = 0x78B3C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78b3c8;
        }
    }
    ctx->pc = 0x78B5A8u;
label_78b5a8:
    // 0x78b5a8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x78b5a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_78b5ac:
    // 0x78b5ac: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x78b5acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_78b5b0:
    // 0x78b5b0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x78b5b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_78b5b4:
    // 0x78b5b4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x78b5b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_78b5b8:
    // 0x78b5b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x78b5b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_78b5bc:
    // 0x78b5bc: 0x3e00008  jr          $ra
label_78b5c0:
    if (ctx->pc == 0x78B5C0u) {
        ctx->pc = 0x78B5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B5BCu;
        // 0x78b5c0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78B5C4u;
        goto label_78b5c4;
    }
    ctx->pc = 0x78B5BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78B5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B5BCu;
        // 0x78b5c0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78B5BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78B5C4u;
label_78b5c4:
    // 0x78b5c4: 0x0  nop
    ctx->pc = 0x78b5c4u;
    // NOP
label_78b5c8:
    // 0x78b5c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x78b5c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_78b5cc:
    // 0x78b5cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x78b5ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_78b5d0:
    // 0x78b5d0: 0xc1e432c  jal         func_790CB0
label_78b5d4:
    if (ctx->pc == 0x78B5D4u) {
        ctx->pc = 0x78B5D8u;
        goto label_78b5d8;
    }
    ctx->pc = 0x78B5D0u;
    SET_GPR_U32(ctx, 31, 0x78B5D8u);
    ctx->pc = 0x790CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x790CB0u, 0x78B5D0u, 0x78B5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78B5D8u;
label_78b5d8:
    // 0x78b5d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x78b5d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_78b5dc:
    // 0x78b5dc: 0x3e00008  jr          $ra
label_78b5e0:
    if (ctx->pc == 0x78B5E0u) {
        ctx->pc = 0x78B5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B5DCu;
        // 0x78b5e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78B5E4u;
        goto label_78b5e4;
    }
    ctx->pc = 0x78B5DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78B5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B5DCu;
        // 0x78b5e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78B5DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78B5E4u;
label_78b5e4:
    // 0x78b5e4: 0x0  nop
    ctx->pc = 0x78b5e4u;
    // NOP
label_78b5e8:
    // 0x78b5e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x78b5e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_78b5ec:
    // 0x78b5ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x78b5ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_78b5f0:
    // 0x78b5f0: 0xc1e4344  jal         func_790D10
label_78b5f4:
    if (ctx->pc == 0x78B5F4u) {
        ctx->pc = 0x78B5F8u;
        goto label_78b5f8;
    }
    ctx->pc = 0x78B5F0u;
    SET_GPR_U32(ctx, 31, 0x78B5F8u);
    ctx->pc = 0x790D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x790D10u, 0x78B5F0u, 0x78B5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78B5F8u;
label_78b5f8:
    // 0x78b5f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x78b5f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_78b5fc:
    // 0x78b5fc: 0x3e00008  jr          $ra
label_78b600:
    if (ctx->pc == 0x78B600u) {
        ctx->pc = 0x78B600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B5FCu;
        // 0x78b600: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78B604u;
        goto label_78b604;
    }
    ctx->pc = 0x78B5FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78B600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B5FCu;
        // 0x78b600: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78B5FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78B604u;
label_78b604:
    // 0x78b604: 0x0  nop
    ctx->pc = 0x78b604u;
    // NOP
}
