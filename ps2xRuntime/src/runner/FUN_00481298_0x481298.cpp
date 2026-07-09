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

// Function: FUN_00481298
// Address: 0x481298 - 0x4814a0
void FUN_00481298_0x481298(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00481298_0x481298");
#endif

    switch (ctx->pc) {
        case 0x4812d4u: goto label_4812d4;
        case 0x4812e4u: goto label_4812e4;
        case 0x4812ecu: goto label_4812ec;
        case 0x481314u: goto label_481314;
        case 0x481324u: goto label_481324;
        case 0x481348u: goto label_481348;
        case 0x481358u: goto label_481358;
        case 0x481368u: goto label_481368;
        case 0x481370u: goto label_481370;
        case 0x4813d4u: goto label_4813d4;
        case 0x481404u: goto label_481404;
        case 0x481434u: goto label_481434;
        case 0x481468u: goto label_481468;
        case 0x481484u: goto label_481484;
        default: break;
    }

    ctx->pc = 0x481298u;

    // 0x481298: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x481298u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x48129c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x48129cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4812a0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4812a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4812a4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x4812a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4812a8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4812a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4812ac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4812acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4812b0: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x4812b0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x4812b4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x4812b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4812b8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4812b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4812bc: 0x8e221c48  lw          $v0, 0x1C48($s1)
    ctx->pc = 0x4812bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7240)));
    // 0x4812c0: 0x30420200  andi        $v0, $v0, 0x200
    ctx->pc = 0x4812c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
    // 0x4812c4: 0x1440006f  bnez        $v0, . + 4 + (0x6F << 2)
    ctx->pc = 0x4812C4u;
    {
        const bool branch_taken_0x4812c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4812C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4812C4u;
        // 0x4812c8: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4812c4) {
            ctx->pc = 0x481484u;
            goto label_481484;
        }
    }
    ctx->pc = 0x4812CCu;
    // 0x4812cc: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x4812CCu;
    SET_GPR_U32(ctx, 31, 0x4812D4u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x4812CCu, 0x4812D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4812D4u;
label_4812d4:
    // 0x4812d4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4812d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4812d8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4812d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4812dc: 0xc1f93da  jal         func_7E4F68
    ctx->pc = 0x4812DCu;
    SET_GPR_U32(ctx, 31, 0x4812E4u);
    ctx->pc = 0x4812E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4812DCu;
    // 0x4812e0: 0x37a60002  ori         $a2, $sp, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4F68u, 0x4812DCu, 0x4812E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4812E4u;
label_4812e4:
    // 0x4812e4: 0xc11b7e0  jal         func_46DF80
    ctx->pc = 0x4812E4u;
    SET_GPR_U32(ctx, 31, 0x4812ECu);
    ctx->pc = 0x46DF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46DF80u, 0x4812E4u, 0x4812ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4812ECu;
label_4812ec:
    // 0x4812ec: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x4812ECu;
    {
        const bool branch_taken_0x4812ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4812F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4812ECu;
        // 0x4812f0: 0x97a30000  lhu         $v1, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4812ec) {
            ctx->pc = 0x48132Cu;
            goto label_48132c;
        }
    }
    ctx->pc = 0x4812F4u;
    // 0x4812f4: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x4812f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x4812f8: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4812F8u;
    {
        const bool branch_taken_0x4812f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4812FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4812F8u;
        // 0x4812fc: 0x97a30002  lhu         $v1, 0x2($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4812f8) {
            ctx->pc = 0x48130Cu;
            goto label_48130c;
        }
    }
    ctx->pc = 0x481300u;
    // 0x481300: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x481300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x481304: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x481304u;
    {
        const bool branch_taken_0x481304 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x481308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x481304u;
        // 0x481308: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x481304) {
            ctx->pc = 0x48135Cu;
            goto label_48135c;
        }
    }
    ctx->pc = 0x48130Cu;
label_48130c:
    // 0x48130c: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x48130Cu;
    SET_GPR_U32(ctx, 31, 0x481314u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x48130Cu, 0x481314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x481314u;
label_481314:
    // 0x481314: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x481314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x481318: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x481318u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x48131c: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x48131Cu;
    SET_GPR_U32(ctx, 31, 0x481324u);
    ctx->pc = 0x481320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48131Cu;
    // 0x481320: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x48131Cu, 0x481324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x481324u;
label_481324:
    // 0x481324: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x481324u;
    {
        const bool branch_taken_0x481324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x481328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x481324u;
        // 0x481328: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x481324) {
            ctx->pc = 0x48135Cu;
            goto label_48135c;
        }
    }
    ctx->pc = 0x48132Cu;
label_48132c:
    // 0x48132c: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x48132cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x481330: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x481330u;
    {
        const bool branch_taken_0x481330 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x481334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x481330u;
        // 0x481334: 0x97a20002  lhu         $v0, 0x2($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x481330) {
            ctx->pc = 0x481340u;
            goto label_481340;
        }
    }
    ctx->pc = 0x481338u;
    // 0x481338: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x481338u;
    {
        const bool branch_taken_0x481338 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x48133Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x481338u;
        // 0x48133c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x481338) {
            ctx->pc = 0x48135Cu;
            goto label_48135c;
        }
    }
    ctx->pc = 0x481340u;
label_481340:
    // 0x481340: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x481340u;
    SET_GPR_U32(ctx, 31, 0x481348u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x481340u, 0x481348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x481348u;
label_481348:
    // 0x481348: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x481348u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48134c: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x48134cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x481350: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x481350u;
    SET_GPR_U32(ctx, 31, 0x481358u);
    ctx->pc = 0x481354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x481350u;
    // 0x481354: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x481350u, 0x481358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x481358u;
label_481358:
    // 0x481358: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x481358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_48135c:
    // 0x48135c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x48135cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x481360: 0xc1ba424  jal         func_6E9090
    ctx->pc = 0x481360u;
    SET_GPR_U32(ctx, 31, 0x481368u);
    ctx->pc = 0x481364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x481360u;
    // 0x481364: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9090u, 0x481360u, 0x481368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x481368u;
label_481368:
    // 0x481368: 0xc1204a2  jal         func_481288
    ctx->pc = 0x481368u;
    SET_GPR_U32(ctx, 31, 0x481370u);
    ctx->pc = 0x481288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481288u, 0x481368u, 0x481370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x481370u;
label_481370:
    // 0x481370: 0x10400044  beqz        $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x481370u;
    {
        const bool branch_taken_0x481370 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x481374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x481370u;
        // 0x481374: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x481370) {
            ctx->pc = 0x481484u;
            goto label_481484;
        }
    }
    ctx->pc = 0x481378u;
    // 0x481378: 0x12020018  beq         $s0, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x481378u;
    {
        const bool branch_taken_0x481378 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x48137Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x481378u;
        // 0x48137c: 0x2e020009  sltiu       $v0, $s0, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x481378) {
            ctx->pc = 0x4813DCu;
            goto label_4813dc;
        }
    }
    ctx->pc = 0x481380u;
    // 0x481380: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x481380u;
    {
        const bool branch_taken_0x481380 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x481384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x481380u;
        // 0x481384: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x481380) {
            ctx->pc = 0x481398u;
            goto label_481398;
        }
    }
    ctx->pc = 0x481388u;
    // 0x481388: 0x12020008  beq         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x481388u;
    {
        const bool branch_taken_0x481388 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x48138Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x481388u;
        // 0x48138c: 0x8f828378  lw          $v0, -0x7C88($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x481388) {
            ctx->pc = 0x4813ACu;
            goto label_4813ac;
        }
    }
    ctx->pc = 0x481390u;
    // 0x481390: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x481390u;
    {
        const bool branch_taken_0x481390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x481394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x481390u;
        // 0x481394: 0x34038000  ori         $v1, $zero, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x481390) {
            ctx->pc = 0x48143Cu;
            goto label_48143c;
        }
    }
    ctx->pc = 0x481398u;
label_481398:
    // 0x481398: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x481398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x48139c: 0x1202001b  beq         $s0, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x48139Cu;
    {
        const bool branch_taken_0x48139c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4813A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48139Cu;
        // 0x4813a0: 0x8f828378  lw          $v0, -0x7C88($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48139c) {
            ctx->pc = 0x48140Cu;
            goto label_48140c;
        }
    }
    ctx->pc = 0x4813A4u;
    // 0x4813a4: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x4813A4u;
    {
        const bool branch_taken_0x4813a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4813A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4813A4u;
        // 0x4813a8: 0x34038000  ori         $v1, $zero, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4813a4) {
            ctx->pc = 0x48143Cu;
            goto label_48143c;
        }
    }
    ctx->pc = 0x4813ACu;
label_4813ac:
    // 0x4813ac: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4813acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4813b0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4813b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4813b4: 0x0  nop
    ctx->pc = 0x4813b4u;
    // NOP
    // 0x4813b8: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x4813b8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4813bc: 0x0  nop
    ctx->pc = 0x4813bcu;
    // NOP
    // 0x4813c0: 0x45000031  bc1f        . + 4 + (0x31 << 2)
    ctx->pc = 0x4813C0u;
    {
        const bool branch_taken_0x4813c0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4813C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4813C0u;
        // 0x4813c4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4813c0) {
            ctx->pc = 0x481488u;
            goto label_481488;
        }
    }
    ctx->pc = 0x4813C8u;
    // 0x4813c8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x4813c8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4813cc: 0xc120170  jal         func_4805C0
    ctx->pc = 0x4813CCu;
    SET_GPR_U32(ctx, 31, 0x4813D4u);
    ctx->pc = 0x4813D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4813CCu;
    // 0x4813d0: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4805C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4805C0u, 0x4813CCu, 0x4813D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4813D4u;
label_4813d4:
    // 0x4813d4: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x4813D4u;
    {
        const bool branch_taken_0x4813d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4813D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4813D4u;
        // 0x4813d8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4813d4) {
            ctx->pc = 0x481488u;
            goto label_481488;
        }
    }
    ctx->pc = 0x4813DCu;
label_4813dc:
    // 0x4813dc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4813dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4813e0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4813e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4813e4: 0x0  nop
    ctx->pc = 0x4813e4u;
    // NOP
    // 0x4813e8: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x4813e8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4813ec: 0x0  nop
    ctx->pc = 0x4813ecu;
    // NOP
    // 0x4813f0: 0x45000025  bc1f        . + 4 + (0x25 << 2)
    ctx->pc = 0x4813F0u;
    {
        const bool branch_taken_0x4813f0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4813F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4813F0u;
        // 0x4813f4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4813f0) {
            ctx->pc = 0x481488u;
            goto label_481488;
        }
    }
    ctx->pc = 0x4813F8u;
    // 0x4813f8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x4813f8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4813fc: 0xc120170  jal         func_4805C0
    ctx->pc = 0x4813FCu;
    SET_GPR_U32(ctx, 31, 0x481404u);
    ctx->pc = 0x481400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4813FCu;
    // 0x481400: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4805C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4805C0u, 0x4813FCu, 0x481404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x481404u;
label_481404:
    // 0x481404: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x481404u;
    {
        const bool branch_taken_0x481404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x481408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x481404u;
        // 0x481408: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x481404) {
            ctx->pc = 0x481488u;
            goto label_481488;
        }
    }
    ctx->pc = 0x48140Cu;
label_48140c:
    // 0x48140c: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x48140cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x481410: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x481410u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x481414: 0x80447d7c  lb          $a0, 0x7D7C($v0)
    ctx->pc = 0x481414u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 32124)));
    // 0x481418: 0x1480001b  bnez        $a0, . + 4 + (0x1B << 2)
    ctx->pc = 0x481418u;
    {
        const bool branch_taken_0x481418 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x48141Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x481418u;
        // 0x48141c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x481418) {
            ctx->pc = 0x481488u;
            goto label_481488;
        }
    }
    ctx->pc = 0x481420u;
    // 0x481420: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x481420u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x481424: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x481424u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x481428: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x481428u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x48142c: 0xc11f978  jal         func_47E5E0
    ctx->pc = 0x48142Cu;
    SET_GPR_U32(ctx, 31, 0x481434u);
    ctx->pc = 0x481430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48142Cu;
    // 0x481430: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47E5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47E5E0u, 0x48142Cu, 0x481434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x481434u;
label_481434:
    // 0x481434: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x481434u;
    {
        const bool branch_taken_0x481434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x481438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x481434u;
        // 0x481438: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x481434) {
            ctx->pc = 0x481488u;
            goto label_481488;
        }
    }
    ctx->pc = 0x48143Cu;
label_48143c:
    // 0x48143c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x48143cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x481440: 0x80437d7c  lb          $v1, 0x7D7C($v0)
    ctx->pc = 0x481440u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 32124)));
    // 0x481444: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x481444u;
    {
        const bool branch_taken_0x481444 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x481448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x481444u;
        // 0x481448: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x481444) {
            ctx->pc = 0x481470u;
            goto label_481470;
        }
    }
    ctx->pc = 0x48144Cu;
    // 0x48144c: 0x5462000e  bnel        $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x48144Cu;
    {
        const bool branch_taken_0x48144c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x48144c) {
            ctx->pc = 0x481450u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x48144Cu;
            // 0x481450: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x481488u;
            goto label_481488;
        }
    }
    ctx->pc = 0x481454u;
    // 0x481454: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x481454u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x481458: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x481458u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48145c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x48145cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x481460: 0xc11f956  jal         func_47E558
    ctx->pc = 0x481460u;
    SET_GPR_U32(ctx, 31, 0x481468u);
    ctx->pc = 0x481464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x481460u;
    // 0x481464: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x47E558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47E558u, 0x481460u, 0x481468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x481468u;
label_481468:
    // 0x481468: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x481468u;
    {
        const bool branch_taken_0x481468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48146Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x481468u;
        // 0x48146c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x481468) {
            ctx->pc = 0x481488u;
            goto label_481488;
        }
    }
    ctx->pc = 0x481470u;
label_481470:
    // 0x481470: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x481470u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x481474: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x481474u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x481478: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x481478u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48147c: 0xc11f978  jal         func_47E5E0
    ctx->pc = 0x48147Cu;
    SET_GPR_U32(ctx, 31, 0x481484u);
    ctx->pc = 0x481480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48147Cu;
    // 0x481480: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x47E5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47E5E0u, 0x48147Cu, 0x481484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x481484u;
label_481484:
    // 0x481484: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x481484u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_481488:
    // 0x481488: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x481488u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x48148c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x48148cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x481490: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x481490u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x481494: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x481494u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x481498: 0x3e00008  jr          $ra
    ctx->pc = 0x481498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48149Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x481498u;
        // 0x48149c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x481498u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4814A0u;
}
