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

// Function: FUN_00597878
// Address: 0x597878 - 0x5979e8
void FUN_00597878_0x597878(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00597878_0x597878");
#endif

    switch (ctx->pc) {
        case 0x5978bcu: goto label_5978bc;
        case 0x5978c8u: goto label_5978c8;
        case 0x5978e4u: goto label_5978e4;
        case 0x5978f8u: goto label_5978f8;
        case 0x597924u: goto label_597924;
        case 0x597938u: goto label_597938;
        case 0x597950u: goto label_597950;
        case 0x597964u: goto label_597964;
        case 0x59797cu: goto label_59797c;
        case 0x5979a0u: goto label_5979a0;
        case 0x5979b4u: goto label_5979b4;
        case 0x5979ccu: goto label_5979cc;
        default: break;
    }

    ctx->pc = 0x597878u;

    // 0x597878: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x597878u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x59787c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x59787cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x597880: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x597880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x597884: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x597884u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597888: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x597888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x59788c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x59788cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597890: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x597890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x597894: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x597894u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597898: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x597898u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x59789c: 0x96220014  lhu         $v0, 0x14($s1)
    ctx->pc = 0x59789cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x5978a0: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x5978a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x5978a4: 0x12000037  beqz        $s0, . + 4 + (0x37 << 2)
    ctx->pc = 0x5978A4u;
    {
        const bool branch_taken_0x5978a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5978A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5978A4u;
        // 0x5978a8: 0x2c530001  sltiu       $s3, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5978a4) {
            ctx->pc = 0x597984u;
            goto label_597984;
        }
    }
    ctx->pc = 0x5978ACu;
    // 0x5978ac: 0x12600006  beqz        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x5978ACu;
    {
        const bool branch_taken_0x5978ac = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x5978B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5978ACu;
        // 0x5978b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5978ac) {
            ctx->pc = 0x5978C8u;
            goto label_5978c8;
        }
    }
    ctx->pc = 0x5978B4u;
    // 0x5978b4: 0xc1d25ce  jal         func_749738
    ctx->pc = 0x5978B4u;
    SET_GPR_U32(ctx, 31, 0x5978BCu);
    ctx->pc = 0x5978B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5978B4u;
    // 0x5978b8: 0x24050027  addiu       $a1, $zero, 0x27 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749738u, 0x5978B4u, 0x5978BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5978BCu;
label_5978bc:
    // 0x5978bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5978bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5978c0: 0xc1d25ce  jal         func_749738
    ctx->pc = 0x5978C0u;
    SET_GPR_U32(ctx, 31, 0x5978C8u);
    ctx->pc = 0x5978C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5978C0u;
    // 0x5978c4: 0x24050030  addiu       $a1, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749738u, 0x5978C0u, 0x5978C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5978C8u;
label_5978c8:
    // 0x5978c8: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x5978c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x5978cc: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x5978ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x5978d0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5978D0u;
    {
        const bool branch_taken_0x5978d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5978D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5978D0u;
        // 0x5978d4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5978d0) {
            ctx->pc = 0x5978ECu;
            goto label_5978ec;
        }
    }
    ctx->pc = 0x5978D8u;
    // 0x5978d8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5978d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5978dc: 0xc1d2590  jal         func_749640
    ctx->pc = 0x5978DCu;
    SET_GPR_U32(ctx, 31, 0x5978E4u);
    ctx->pc = 0x5978E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5978DCu;
    // 0x5978e0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749640u, 0x5978DCu, 0x5978E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5978E4u;
label_5978e4:
    // 0x5978e4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5978E4u;
    {
        const bool branch_taken_0x5978e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5978E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5978E4u;
        // 0x5978e8: 0x8e230018  lw          $v1, 0x18($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5978e4) {
            ctx->pc = 0x5978FCu;
            goto label_5978fc;
        }
    }
    ctx->pc = 0x5978ECu;
label_5978ec:
    // 0x5978ec: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5978ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5978f0: 0xc1d2590  jal         func_749640
    ctx->pc = 0x5978F0u;
    SET_GPR_U32(ctx, 31, 0x5978F8u);
    ctx->pc = 0x5978F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5978F0u;
    // 0x5978f4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749640u, 0x5978F0u, 0x5978F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5978F8u;
label_5978f8:
    // 0x5978f8: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x5978f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_5978fc:
    // 0x5978fc: 0x30620100  andi        $v0, $v1, 0x100
    ctx->pc = 0x5978fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
    // 0x597900: 0x14400033  bnez        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x597900u;
    {
        const bool branch_taken_0x597900 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x597904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597900u;
        // 0x597904: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x597900) {
            ctx->pc = 0x5979D0u;
            goto label_5979d0;
        }
    }
    ctx->pc = 0x597908u;
    // 0x597908: 0x1260000b  beqz        $s3, . + 4 + (0xB << 2)
    ctx->pc = 0x597908u;
    {
        const bool branch_taken_0x597908 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x59790Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597908u;
        // 0x59790c: 0x30620010  andi        $v0, $v1, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x597908) {
            ctx->pc = 0x597938u;
            goto label_597938;
        }
    }
    ctx->pc = 0x597910u;
    // 0x597910: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x597910u;
    {
        const bool branch_taken_0x597910 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x597914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597910u;
        // 0x597914: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x597910) {
            ctx->pc = 0x59792Cu;
            goto label_59792c;
        }
    }
    ctx->pc = 0x597918u;
    // 0x597918: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x597918u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59791c: 0xc1d2590  jal         func_749640
    ctx->pc = 0x59791Cu;
    SET_GPR_U32(ctx, 31, 0x597924u);
    ctx->pc = 0x597920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59791Cu;
    // 0x597920: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749640u, 0x59791Cu, 0x597924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597924u;
label_597924:
    // 0x597924: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x597924u;
    {
        const bool branch_taken_0x597924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x597928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597924u;
        // 0x597928: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x597924) {
            ctx->pc = 0x5979D0u;
            goto label_5979d0;
        }
    }
    ctx->pc = 0x59792Cu;
label_59792c:
    // 0x59792c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x59792cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x597930: 0xc1d2590  jal         func_749640
    ctx->pc = 0x597930u;
    SET_GPR_U32(ctx, 31, 0x597938u);
    ctx->pc = 0x597934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597930u;
    // 0x597934: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749640u, 0x597930u, 0x597938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597938u;
label_597938:
    // 0x597938: 0x3c014200  lui         $at, 0x4200
    ctx->pc = 0x597938u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16896 << 16));
    // 0x59793c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x59793cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x597940: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x597940u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597944: 0x26250024  addiu       $a1, $s1, 0x24
    ctx->pc = 0x597944u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
    // 0x597948: 0xc11f21e  jal         func_47C878
    ctx->pc = 0x597948u;
    SET_GPR_U32(ctx, 31, 0x597950u);
    ctx->pc = 0x59794Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597948u;
    // 0x59794c: 0x2406000d  addiu       $a2, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47C878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47C878u, 0x597948u, 0x597950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597950u;
label_597950:
    // 0x597950: 0x8e250044  lw          $a1, 0x44($s1)
    ctx->pc = 0x597950u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x597954: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x597954u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597958: 0x8e260040  lw          $a2, 0x40($s1)
    ctx->pc = 0x597958u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x59795c: 0xc1f4da4  jal         func_7D3690
    ctx->pc = 0x59795Cu;
    SET_GPR_U32(ctx, 31, 0x597964u);
    ctx->pc = 0x597960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59795Cu;
    // 0x597960: 0x8e27003c  lw          $a3, 0x3C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3690u, 0x59795Cu, 0x597964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597964u;
label_597964:
    // 0x597964: 0x3c014480  lui         $at, 0x4480
    ctx->pc = 0x597964u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17536 << 16));
    // 0x597968: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x597968u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x59796c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x59796cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597970: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x597970u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597974: 0xc11f23c  jal         func_47C8F0
    ctx->pc = 0x597974u;
    SET_GPR_U32(ctx, 31, 0x59797Cu);
    ctx->pc = 0x597978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597974u;
    // 0x597978: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47C8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47C8F0u, 0x597974u, 0x59797Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59797Cu;
label_59797c:
    // 0x59797c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x59797Cu;
    {
        const bool branch_taken_0x59797c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x597980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59797Cu;
        // 0x597980: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59797c) {
            ctx->pc = 0x5979D0u;
            goto label_5979d0;
        }
    }
    ctx->pc = 0x597984u;
label_597984:
    // 0x597984: 0x12600011  beqz        $s3, . + 4 + (0x11 << 2)
    ctx->pc = 0x597984u;
    {
        const bool branch_taken_0x597984 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x597988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597984u;
        // 0x597988: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x597984) {
            ctx->pc = 0x5979CCu;
            goto label_5979cc;
        }
    }
    ctx->pc = 0x59798Cu;
    // 0x59798c: 0x3c014200  lui         $at, 0x4200
    ctx->pc = 0x59798cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16896 << 16));
    // 0x597990: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x597990u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x597994: 0x26250024  addiu       $a1, $s1, 0x24
    ctx->pc = 0x597994u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
    // 0x597998: 0xc11f21e  jal         func_47C878
    ctx->pc = 0x597998u;
    SET_GPR_U32(ctx, 31, 0x5979A0u);
    ctx->pc = 0x59799Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597998u;
    // 0x59799c: 0x2406000d  addiu       $a2, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47C878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47C878u, 0x597998u, 0x5979A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5979A0u;
label_5979a0:
    // 0x5979a0: 0x8e250044  lw          $a1, 0x44($s1)
    ctx->pc = 0x5979a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x5979a4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5979a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5979a8: 0x8e260040  lw          $a2, 0x40($s1)
    ctx->pc = 0x5979a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x5979ac: 0xc1f4da4  jal         func_7D3690
    ctx->pc = 0x5979ACu;
    SET_GPR_U32(ctx, 31, 0x5979B4u);
    ctx->pc = 0x5979B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5979ACu;
    // 0x5979b0: 0x8e27003c  lw          $a3, 0x3C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3690u, 0x5979ACu, 0x5979B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5979B4u;
label_5979b4:
    // 0x5979b4: 0x3c014480  lui         $at, 0x4480
    ctx->pc = 0x5979b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17536 << 16));
    // 0x5979b8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5979b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5979bc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5979bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5979c0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5979c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5979c4: 0xc11f23c  jal         func_47C8F0
    ctx->pc = 0x5979C4u;
    SET_GPR_U32(ctx, 31, 0x5979CCu);
    ctx->pc = 0x5979C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5979C4u;
    // 0x5979c8: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47C8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47C8F0u, 0x5979C4u, 0x5979CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5979CCu;
label_5979cc:
    // 0x5979cc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5979ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_5979d0:
    // 0x5979d0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5979d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5979d4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5979d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5979d8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5979d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5979dc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5979dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5979e0: 0x3e00008  jr          $ra
    ctx->pc = 0x5979E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5979E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5979E0u;
        // 0x5979e4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5979E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5979E8u;
}
