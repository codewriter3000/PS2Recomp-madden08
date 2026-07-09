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

// Function: FUN_003d5550
// Address: 0x3d5550 - 0x3d57c0
void FUN_003d5550_0x3d5550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d5550_0x3d5550");
#endif

    switch (ctx->pc) {
        case 0x3d55a0u: goto label_3d55a0;
        case 0x3d55c0u: goto label_3d55c0;
        case 0x3d55dcu: goto label_3d55dc;
        case 0x3d55fcu: goto label_3d55fc;
        case 0x3d561cu: goto label_3d561c;
        case 0x3d5630u: goto label_3d5630;
        case 0x3d5648u: goto label_3d5648;
        case 0x3d5654u: goto label_3d5654;
        case 0x3d5668u: goto label_3d5668;
        case 0x3d5674u: goto label_3d5674;
        case 0x3d5688u: goto label_3d5688;
        case 0x3d5694u: goto label_3d5694;
        case 0x3d56a8u: goto label_3d56a8;
        case 0x3d56c4u: goto label_3d56c4;
        case 0x3d56ccu: goto label_3d56cc;
        case 0x3d56e8u: goto label_3d56e8;
        case 0x3d56fcu: goto label_3d56fc;
        case 0x3d5714u: goto label_3d5714;
        case 0x3d5728u: goto label_3d5728;
        case 0x3d573cu: goto label_3d573c;
        case 0x3d5768u: goto label_3d5768;
        case 0x3d577cu: goto label_3d577c;
        case 0x3d579cu: goto label_3d579c;
        default: break;
    }

    ctx->pc = 0x3d5550u;

    // 0x3d5550: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x3d5550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
    // 0x3d5554: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3d5554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3d5558: 0x7fb00150  sq          $s0, 0x150($sp)
    ctx->pc = 0x3d5558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 16));
    // 0x3d555c: 0x7fb10140  sq          $s1, 0x140($sp)
    ctx->pc = 0x3d555cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 17));
    // 0x3d5560: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3d5560u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d5564: 0x7fb20130  sq          $s2, 0x130($sp)
    ctx->pc = 0x3d5564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 18));
    // 0x3d5568: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x3d5568u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d556c: 0x7fb30120  sq          $s3, 0x120($sp)
    ctx->pc = 0x3d556cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 19));
    // 0x3d5570: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3d5570u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d5574: 0x7fb40110  sq          $s4, 0x110($sp)
    ctx->pc = 0x3d5574u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 20));
    // 0x3d5578: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x3d5578u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d557c: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x3d557cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
    // 0x3d5580: 0x16420016  bne         $s2, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x3D5580u;
    {
        const bool branch_taken_0x3d5580 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D5584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5580u;
        // 0x3d5584: 0xe0a02d  daddu       $s4, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d5580) {
            ctx->pc = 0x3D55DCu;
            goto label_3d55dc;
        }
    }
    ctx->pc = 0x3D5588u;
    // 0x3d5588: 0x16920015  bne         $s4, $s2, . + 4 + (0x15 << 2)
    ctx->pc = 0x3D5588u;
    {
        const bool branch_taken_0x3d5588 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 18));
        ctx->pc = 0x3D558Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5588u;
        // 0x3d558c: 0x3c024074  lui         $v0, 0x4074 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16500 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d5588) {
            ctx->pc = 0x3D55E0u;
            goto label_3d55e0;
        }
    }
    ctx->pc = 0x3D5590u;
    // 0x3d5590: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3d5590u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d5594: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x3d5594u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x3d5598: 0xc0f71e6  jal         func_3DC798
    ctx->pc = 0x3D5598u;
    SET_GPR_U32(ctx, 31, 0x3D55A0u);
    ctx->pc = 0x3D559Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D5598u;
    // 0x3d559c: 0x26060050  addiu       $a2, $s0, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC798u, 0x3D5598u, 0x3D55A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D55A0u;
label_3d55a0:
    // 0x3d55a0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3d55a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3d55a4: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x3d55a4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
    // 0x3d55a8: 0x3c054074  lui         $a1, 0x4074
    ctx->pc = 0x3d55a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16500 << 16));
    // 0x3d55ac: 0x24e70080  addiu       $a3, $a3, 0x80
    ctx->pc = 0x3d55acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 128));
    // 0x3d55b0: 0x34a56963  ori         $a1, $a1, 0x6963
    ctx->pc = 0x3d55b0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26979);
    // 0x3d55b4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3d55b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d55b8: 0xc0f7d12  jal         func_3DF448
    ctx->pc = 0x3D55B8u;
    SET_GPR_U32(ctx, 31, 0x3D55C0u);
    ctx->pc = 0x3D55BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D55B8u;
    // 0x3d55bc: 0x2408ffff  addiu       $t0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DF448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DF448u, 0x3D55B8u, 0x3D55C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D55C0u;
label_3d55c0:
    // 0x3d55c0: 0x3c054064  lui         $a1, 0x4064
    ctx->pc = 0x3d55c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16484 << 16));
    // 0x3d55c4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3d55c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3d55c8: 0x34a56972  ori         $a1, $a1, 0x6972
    ctx->pc = 0x3d55c8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26994);
    // 0x3d55cc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3d55ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d55d0: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x3d55d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d55d4: 0xc0f7d12  jal         func_3DF448
    ctx->pc = 0x3D55D4u;
    SET_GPR_U32(ctx, 31, 0x3D55DCu);
    ctx->pc = 0x3D55D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D55D4u;
    // 0x3d55d8: 0x2408ffff  addiu       $t0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DF448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DF448u, 0x3D55D4u, 0x3D55DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D55DCu;
label_3d55dc:
    // 0x3d55dc: 0x3c024074  lui         $v0, 0x4074
    ctx->pc = 0x3d55dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16500 << 16));
label_3d55e0:
    // 0x3d55e0: 0x34426963  ori         $v0, $v0, 0x6963
    ctx->pc = 0x3d55e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26979);
    // 0x3d55e4: 0x16420006  bne         $s2, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3D55E4u;
    {
        const bool branch_taken_0x3d55e4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D55E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D55E4u;
        // 0x3d55e8: 0x3c024064  lui         $v0, 0x4064 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16484 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d55e4) {
            ctx->pc = 0x3D5600u;
            goto label_3d5600;
        }
    }
    ctx->pc = 0x3D55ECu;
    // 0x3d55ec: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3d55ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3d55f0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3d55f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d55f4: 0xc0f7e56  jal         func_3DF958
    ctx->pc = 0x3D55F4u;
    SET_GPR_U32(ctx, 31, 0x3D55FCu);
    ctx->pc = 0x3D55F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D55F4u;
    // 0x3d55f8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DF958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DF958u, 0x3D55F4u, 0x3D55FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D55FCu;
label_3d55fc:
    // 0x3d55fc: 0x3c024064  lui         $v0, 0x4064
    ctx->pc = 0x3d55fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16484 << 16));
label_3d5600:
    // 0x3d5600: 0x34426972  ori         $v0, $v0, 0x6972
    ctx->pc = 0x3d5600u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26994);
    // 0x3d5604: 0x1642004e  bne         $s2, $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x3D5604u;
    {
        const bool branch_taken_0x3d5604 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D5608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5604u;
        // 0x3d5608: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d5604) {
            ctx->pc = 0x3D5740u;
            goto label_3d5740;
        }
    }
    ctx->pc = 0x3D560Cu;
    // 0x3d560c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3d560cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3d5610: 0x3c056c61  lui         $a1, 0x6C61
    ctx->pc = 0x3d5610u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27745 << 16));
    // 0x3d5614: 0xc0f7cac  jal         func_3DF2B0
    ctx->pc = 0x3D5614u;
    SET_GPR_U32(ctx, 31, 0x3D561Cu);
    ctx->pc = 0x3D5618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D5614u;
    // 0x3d5618: 0x34a56472  ori         $a1, $a1, 0x6472 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25714);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DF2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DF2B0u, 0x3D5614u, 0x3D561Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D561Cu;
label_3d561c:
    // 0x3d561c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d561cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d5620: 0xae021a6c  sw          $v0, 0x1A6C($s0)
    ctx->pc = 0x3d5620u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6764), GPR_U32(ctx, 2));
    // 0x3d5624: 0x24a50090  addiu       $a1, $a1, 0x90
    ctx->pc = 0x3d5624u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 144));
    // 0x3d5628: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D5628u;
    SET_GPR_U32(ctx, 31, 0x3D5630u);
    ctx->pc = 0x3D562Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D5628u;
    // 0x3d562c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D5628u, 0x3D5630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D5630u;
label_3d5630:
    // 0x3d5630: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x3D5630u;
    {
        const bool branch_taken_0x3d5630 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3d5630) {
            ctx->pc = 0x3D5634u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D5630u;
            // 0x3d5634: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D567Cu;
            goto label_3d567c;
        }
    }
    ctx->pc = 0x3D5638u;
    // 0x3d5638: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d5638u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d563c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d563cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d5640: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D5640u;
    SET_GPR_U32(ctx, 31, 0x3D5648u);
    ctx->pc = 0x3D5644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D5640u;
    // 0x3d5644: 0x24a50068  addiu       $a1, $a1, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D5640u, 0x3D5648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D5648u;
label_3d5648:
    // 0x3d5648: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d5648u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d564c: 0xc0f74fa  jal         func_3DD3E8
    ctx->pc = 0x3D564Cu;
    SET_GPR_U32(ctx, 31, 0x3D5654u);
    ctx->pc = 0x3D5650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D564Cu;
    // 0x3d5650: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD3E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD3E8u, 0x3D564Cu, 0x3D5654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D5654u;
label_3d5654:
    // 0x3d5654: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d5654u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d5658: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d5658u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d565c: 0x24a50098  addiu       $a1, $a1, 0x98
    ctx->pc = 0x3d565cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 152));
    // 0x3d5660: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D5660u;
    SET_GPR_U32(ctx, 31, 0x3D5668u);
    ctx->pc = 0x3D5664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D5660u;
    // 0x3d5664: 0xae021a1c  sw          $v0, 0x1A1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 6684), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D5660u, 0x3D5668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D5668u;
label_3d5668:
    // 0x3d5668: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3d5668u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d566c: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D566Cu;
    SET_GPR_U32(ctx, 31, 0x3D5674u);
    ctx->pc = 0x3D5670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D566Cu;
    // 0x3d5670: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D566Cu, 0x3D5674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D5674u;
label_3d5674:
    // 0x3d5674: 0xae021a18  sw          $v0, 0x1A18($s0)
    ctx->pc = 0x3d5674u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6680), GPR_U32(ctx, 2));
    // 0x3d5678: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d5678u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3d567c:
    // 0x3d567c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d567cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d5680: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D5680u;
    SET_GPR_U32(ctx, 31, 0x3D5688u);
    ctx->pc = 0x3D5684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D5680u;
    // 0x3d5684: 0x24a500a0  addiu       $a1, $a1, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D5680u, 0x3D5688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D5688u;
label_3d5688:
    // 0x3d5688: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d5688u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d568c: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D568Cu;
    SET_GPR_U32(ctx, 31, 0x3D5694u);
    ctx->pc = 0x3D5690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D568Cu;
    // 0x3d5690: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D568Cu, 0x3D5694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D5694u;
label_3d5694:
    // 0x3d5694: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d5694u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d5698: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d5698u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d569c: 0x24a500a8  addiu       $a1, $a1, 0xA8
    ctx->pc = 0x3d569cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 168));
    // 0x3d56a0: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D56A0u;
    SET_GPR_U32(ctx, 31, 0x3D56A8u);
    ctx->pc = 0x3D56A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D56A0u;
    // 0x3d56a4: 0xae021a24  sw          $v0, 0x1A24($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 6692), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D56A0u, 0x3D56A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D56A8u;
label_3d56a8:
    // 0x3d56a8: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x3d56a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
    // 0x3d56ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3d56acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d56b0: 0x247300b0  addiu       $s3, $v1, 0xB0
    ctx->pc = 0x3d56b0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 176));
    // 0x3d56b4: 0x26051a28  addiu       $a1, $s0, 0x1A28
    ctx->pc = 0x3d56b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 6696));
    // 0x3d56b8: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x3d56b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x3d56bc: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x3D56BCu;
    SET_GPR_U32(ctx, 31, 0x3D56C4u);
    ctx->pc = 0x3D56C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D56BCu;
    // 0x3d56c0: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3D56BCu, 0x3D56C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D56C4u;
label_3d56c4:
    // 0x3d56c4: 0xc0f7c84  jal         func_3DF210
    ctx->pc = 0x3D56C4u;
    SET_GPR_U32(ctx, 31, 0x3D56CCu);
    ctx->pc = 0x3D56C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D56C4u;
    // 0x3d56c8: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DF210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DF210u, 0x3D56C4u, 0x3D56CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D56CCu;
label_3d56cc:
    // 0x3d56cc: 0x8e031a1c  lw          $v1, 0x1A1C($s0)
    ctx->pc = 0x3d56ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6684)));
    // 0x3d56d0: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x3D56D0u;
    {
        const bool branch_taken_0x3d56d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D56D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D56D0u;
        // 0x3d56d4: 0x3c02636f  lui         $v0, 0x636F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25455 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d56d0) {
            ctx->pc = 0x3D5704u;
            goto label_3d5704;
        }
    }
    ctx->pc = 0x3D56D8u;
    // 0x3d56d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3d56d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d56dc: 0x34426e6e  ori         $v0, $v0, 0x6E6E
    ctx->pc = 0x3d56dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28270);
    // 0x3d56e0: 0xc0f54a6  jal         func_3D5298
    ctx->pc = 0x3D56E0u;
    SET_GPR_U32(ctx, 31, 0x3D56E8u);
    ctx->pc = 0x3D56E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D56E0u;
    // 0x3d56e4: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5298u, 0x3D56E0u, 0x3D56E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D56E8u;
label_3d56e8:
    // 0x3d56e8: 0x8e071a18  lw          $a3, 0x1A18($s0)
    ctx->pc = 0x3d56e8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6680)));
    // 0x3d56ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d56ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d56f0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3d56f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3d56f4: 0xc0f7c32  jal         func_3DF0C8
    ctx->pc = 0x3D56F4u;
    SET_GPR_U32(ctx, 31, 0x3D56FCu);
    ctx->pc = 0x3D56F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D56F4u;
    // 0x3d56f8: 0x8e061a1c  lw          $a2, 0x1A1C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6684)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DF0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DF0C8u, 0x3D56F4u, 0x3D56FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D56FCu;
label_3d56fc:
    // 0x3d56fc: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x3D56FCu;
    {
        const bool branch_taken_0x3d56fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D5700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D56FCu;
        // 0x3d5700: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d56fc) {
            ctx->pc = 0x3D57A0u;
            goto label_3d57a0;
        }
    }
    ctx->pc = 0x3D5704u;
label_3d5704:
    // 0x3d5704: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d5704u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d5708: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d5708u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d570c: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D570Cu;
    SET_GPR_U32(ctx, 31, 0x3D5714u);
    ctx->pc = 0x3D5710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D570Cu;
    // 0x3d5710: 0x24a500b8  addiu       $a1, $a1, 0xB8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D570Cu, 0x3D5714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D5714u;
label_3d5714:
    // 0x3d5714: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3d5714u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d5718: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3d5718u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d571c: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x3d571cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x3d5720: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x3D5720u;
    SET_GPR_U32(ctx, 31, 0x3D5728u);
    ctx->pc = 0x3D5724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D5720u;
    // 0x3d5724: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3D5720u, 0x3D5728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D5728u;
label_3d5728:
    // 0x3d5728: 0x3c05646f  lui         $a1, 0x646F
    ctx->pc = 0x3d5728u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25711 << 16));
    // 0x3d572c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3d572cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d5730: 0x34a5776e  ori         $a1, $a1, 0x776E
    ctx->pc = 0x3d5730u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30574);
    // 0x3d5734: 0xc0f5530  jal         func_3D54C0
    ctx->pc = 0x3D5734u;
    SET_GPR_U32(ctx, 31, 0x3D573Cu);
    ctx->pc = 0x3D5738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D5734u;
    // 0x3d5738: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D54C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D54C0u, 0x3D5734u, 0x3D573Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D573Cu;
label_3d573c:
    // 0x3d573c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3d573cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3d5740:
    // 0x3d5740: 0x16420017  bne         $s2, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x3D5740u;
    {
        const bool branch_taken_0x3d5740 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D5744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5740u;
        // 0x3d5744: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d5740) {
            ctx->pc = 0x3D57A0u;
            goto label_3d57a0;
        }
    }
    ctx->pc = 0x3D5748u;
    // 0x3d5748: 0x3c02fefe  lui         $v0, 0xFEFE
    ctx->pc = 0x3d5748u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65278 << 16));
    // 0x3d574c: 0x3442fefe  ori         $v0, $v0, 0xFEFE
    ctx->pc = 0x3d574cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65278);
    // 0x3d5750: 0x16820013  bne         $s4, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x3D5750u;
    {
        const bool branch_taken_0x3d5750 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D5754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5750u;
        // 0x3d5754: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d5750) {
            ctx->pc = 0x3D57A0u;
            goto label_3d57a0;
        }
    }
    ctx->pc = 0x3D5758u;
    // 0x3d5758: 0x3c056372  lui         $a1, 0x6372
    ctx->pc = 0x3d5758u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25458 << 16));
    // 0x3d575c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3d575cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3d5760: 0xc0f7cac  jal         func_3DF2B0
    ctx->pc = 0x3D5760u;
    SET_GPR_U32(ctx, 31, 0x3D5768u);
    ctx->pc = 0x3D5764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D5760u;
    // 0x3d5764: 0x34a57970  ori         $a1, $a1, 0x7970 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)31088);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DF2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DF2B0u, 0x3D5760u, 0x3D5768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D5768u;
label_3d5768:
    // 0x3d5768: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3D5768u;
    {
        const bool branch_taken_0x3d5768 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D576Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5768u;
        // 0x3d576c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d5768) {
            ctx->pc = 0x3D578Cu;
            goto label_3d578c;
        }
    }
    ctx->pc = 0x3D5770u;
    // 0x3d5770: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3d5770u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3d5774: 0xc0f7e56  jal         func_3DF958
    ctx->pc = 0x3D5774u;
    SET_GPR_U32(ctx, 31, 0x3D577Cu);
    ctx->pc = 0x3D5778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D5774u;
    // 0x3d5778: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DF958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DF958u, 0x3D5774u, 0x3D577Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D577Cu;
label_3d577c:
    // 0x3d577c: 0x3c02696e  lui         $v0, 0x696E
    ctx->pc = 0x3d577cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26990 << 16));
    // 0x3d5780: 0x34426974  ori         $v0, $v0, 0x6974
    ctx->pc = 0x3d5780u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26996);
    // 0x3d5784: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
    ctx->pc = 0x3D5784u;
    {
        const bool branch_taken_0x3d5784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D5788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5784u;
        // 0x3d5788: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d5784) {
            ctx->pc = 0x3D56FCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d56fc;
        }
    }
    ctx->pc = 0x3D578Cu;
label_3d578c:
    // 0x3d578c: 0x3c057264  lui         $a1, 0x7264
    ctx->pc = 0x3d578cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29284 << 16));
    // 0x3d5790: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3d5790u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d5794: 0xc0f56b8  jal         func_3D5AE0
    ctx->pc = 0x3D5794u;
    SET_GPR_U32(ctx, 31, 0x3D579Cu);
    ctx->pc = 0x3D5798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D5794u;
    // 0x3d5798: 0x34a56972  ori         $a1, $a1, 0x6972 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26994);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5AE0u, 0x3D5794u, 0x3D579Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D579Cu;
label_3d579c:
    // 0x3d579c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3d579cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3d57a0:
    // 0x3d57a0: 0x7bb00150  lq          $s0, 0x150($sp)
    ctx->pc = 0x3d57a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x3d57a4: 0x7bb10140  lq          $s1, 0x140($sp)
    ctx->pc = 0x3d57a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x3d57a8: 0x7bb20130  lq          $s2, 0x130($sp)
    ctx->pc = 0x3d57a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x3d57ac: 0x7bb30120  lq          $s3, 0x120($sp)
    ctx->pc = 0x3d57acu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x3d57b0: 0x7bb40110  lq          $s4, 0x110($sp)
    ctx->pc = 0x3d57b0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x3d57b4: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x3d57b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x3d57b8: 0x3e00008  jr          $ra
    ctx->pc = 0x3D57B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D57BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D57B8u;
        // 0x3d57bc: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D57B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D57C0u;
}
