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

// Function: FUN_003e4460
// Address: 0x3e4460 - 0x3e4838
void FUN_003e4460_0x3e4460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e4460_0x3e4460");
#endif

    switch (ctx->pc) {
        case 0x3e44a8u: goto label_3e44a8;
        case 0x3e44c8u: goto label_3e44c8;
        case 0x3e44e0u: goto label_3e44e0;
        case 0x3e44f0u: goto label_3e44f0;
        case 0x3e4510u: goto label_3e4510;
        case 0x3e4524u: goto label_3e4524;
        case 0x3e4548u: goto label_3e4548;
        case 0x3e4558u: goto label_3e4558;
        case 0x3e4570u: goto label_3e4570;
        case 0x3e458cu: goto label_3e458c;
        case 0x3e459cu: goto label_3e459c;
        case 0x3e45b4u: goto label_3e45b4;
        case 0x3e45d0u: goto label_3e45d0;
        case 0x3e45e0u: goto label_3e45e0;
        case 0x3e45f8u: goto label_3e45f8;
        case 0x3e4614u: goto label_3e4614;
        case 0x3e4624u: goto label_3e4624;
        case 0x3e463cu: goto label_3e463c;
        case 0x3e4658u: goto label_3e4658;
        case 0x3e4668u: goto label_3e4668;
        case 0x3e467cu: goto label_3e467c;
        case 0x3e4698u: goto label_3e4698;
        case 0x3e46a8u: goto label_3e46a8;
        case 0x3e46bcu: goto label_3e46bc;
        case 0x3e46d8u: goto label_3e46d8;
        case 0x3e46e8u: goto label_3e46e8;
        case 0x3e471cu: goto label_3e471c;
        case 0x3e4730u: goto label_3e4730;
        case 0x3e4768u: goto label_3e4768;
        case 0x3e4778u: goto label_3e4778;
        case 0x3e4788u: goto label_3e4788;
        case 0x3e47a4u: goto label_3e47a4;
        case 0x3e47b8u: goto label_3e47b8;
        case 0x3e47d8u: goto label_3e47d8;
        case 0x3e47e8u: goto label_3e47e8;
        default: break;
    }

    ctx->pc = 0x3e4460u;

    // 0x3e4460: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x3e4460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x3e4464: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x3e4464u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x3e4468: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x3e4468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x3e446c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3e446cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4470: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x3e4470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x3e4474: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x3e4474u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4478: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x3e4478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x3e447c: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x3e447cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4480: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x3e4480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x3e4484: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3e4484u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3e4488: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x3e4488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x3e448c: 0x24a512d0  addiu       $a1, $a1, 0x12D0
    ctx->pc = 0x3e448cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4816));
    // 0x3e4490: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x3e4490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x3e4494: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x3e4494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x3e4498: 0x7fbe0070  sq          $fp, 0x70($sp)
    ctx->pc = 0x3e4498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 30));
    // 0x3e449c: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x3e449cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x3e44a0: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3E44A0u;
    SET_GPR_U32(ctx, 31, 0x3E44A8u);
    ctx->pc = 0x3E44A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E44A0u;
    // 0x3e44a4: 0x8e840010  lw          $a0, 0x10($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3E44A0u, 0x3E44A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E44A8u;
label_3e44a8:
    // 0x3e44a8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E44A8u;
    {
        const bool branch_taken_0x3e44a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E44ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E44A8u;
        // 0x3e44ac: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e44a8) {
            ctx->pc = 0x3E44B8u;
            goto label_3e44b8;
        }
    }
    ctx->pc = 0x3E44B0u;
    // 0x3e44b0: 0x100000d5  b           . + 4 + (0xD5 << 2)
    ctx->pc = 0x3E44B0u;
    {
        const bool branch_taken_0x3e44b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E44B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E44B0u;
        // 0x3e44b4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e44b0) {
            ctx->pc = 0x3E4808u;
            goto label_3e4808;
        }
    }
    ctx->pc = 0x3E44B8u;
label_3e44b8:
    // 0x3e44b8: 0x26350a88  addiu       $s5, $s1, 0xA88
    ctx->pc = 0x3e44b8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 2696));
    // 0x3e44bc: 0x3c1e0010  lui         $fp, 0x10
    ctx->pc = 0x3e44bcu;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)16 << 16));
    // 0x3e44c0: 0x3c170010  lui         $s7, 0x10
    ctx->pc = 0x3e44c0u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)16 << 16));
    // 0x3e44c4: 0x24020034  addiu       $v0, $zero, 0x34
    ctx->pc = 0x3e44c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
label_3e44c8:
    // 0x3e44c8: 0x24060034  addiu       $a2, $zero, 0x34
    ctx->pc = 0x3e44c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x3e44cc: 0x2628018  mult        $s0, $s3, $v0
    ctx->pc = 0x3e44ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x3e44d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3e44d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e44d4: 0x2112021  addu        $a0, $s0, $s1
    ctx->pc = 0x3e44d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x3e44d8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3E44D8u;
    SET_GPR_U32(ctx, 31, 0x3E44E0u);
    ctx->pc = 0x3E44DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E44D8u;
    // 0x3e44dc: 0x24840a88  addiu       $a0, $a0, 0xA88 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3E44D8u, 0x3E44E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E44E0u;
label_3e44e0:
    // 0x3e44e0: 0x8e840010  lw          $a0, 0x10($s4)
    ctx->pc = 0x3e44e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x3e44e4: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3e44e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3e44e8: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3E44E8u;
    SET_GPR_U32(ctx, 31, 0x3E44F0u);
    ctx->pc = 0x3E44ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E44E8u;
    // 0x3e44ec: 0x244512d0  addiu       $a1, $v0, 0x12D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3E44E8u, 0x3E44F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E44F0u;
label_3e44f0:
    // 0x3e44f0: 0x26050a88  addiu       $a1, $s0, 0xA88
    ctx->pc = 0x3e44f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 2696));
    // 0x3e44f4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3e44f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e44f8: 0x2252821  addu        $a1, $s1, $a1
    ctx->pc = 0x3e44f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
    // 0x3e44fc: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x3e44fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x3e4500: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3e4500u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4504: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x3e4504u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4508: 0xc0f7b0c  jal         func_3DEC30
    ctx->pc = 0x3E4508u;
    SET_GPR_U32(ctx, 31, 0x3E4510u);
    ctx->pc = 0x3E450Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E4508u;
    // 0x3e450c: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3E4508u, 0x3E4510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E4510u;
label_3e4510:
    // 0x3e4510: 0x1840007b  blez        $v0, . + 4 + (0x7B << 2)
    ctx->pc = 0x3E4510u;
    {
        const bool branch_taken_0x3e4510 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x3E4514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E4510u;
        // 0x3e4514: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e4510) {
            ctx->pc = 0x3E4700u;
            goto label_3e4700;
        }
    }
    ctx->pc = 0x3E4518u;
    // 0x3e4518: 0x8e840010  lw          $a0, 0x10($s4)
    ctx->pc = 0x3e4518u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x3e451c: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3E451Cu;
    SET_GPR_U32(ctx, 31, 0x3E4524u);
    ctx->pc = 0x3E4520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E451Cu;
    // 0x3e4520: 0x244512e0  addiu       $a1, $v0, 0x12E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4832));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3E451Cu, 0x3E4524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E4524u;
label_3e4524:
    // 0x3e4524: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x3e4524u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
    // 0x3e4528: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3e4528u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e452c: 0x247212c8  addiu       $s2, $v1, 0x12C8
    ctx->pc = 0x3e452cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 4808));
    // 0x3e4530: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3e4530u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4534: 0x24060021  addiu       $a2, $zero, 0x21
    ctx->pc = 0x3e4534u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x3e4538: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3e4538u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e453c: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x3e453cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4540: 0xc0f7b0c  jal         func_3DEC30
    ctx->pc = 0x3E4540u;
    SET_GPR_U32(ctx, 31, 0x3E4548u);
    ctx->pc = 0x3E4544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E4540u;
    // 0x3e4544: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3E4540u, 0x3E4548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E4548u;
label_3e4548:
    // 0x3e4548: 0x4420006  bltzl       $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3E4548u;
    {
        const bool branch_taken_0x3e4548 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x3e4548) {
            ctx->pc = 0x3E454Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E4548u;
            // 0x3e454c: 0x8e840010  lw          $a0, 0x10($s4) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E4564u;
            goto label_3e4564;
        }
    }
    ctx->pc = 0x3E4550u;
    // 0x3e4550: 0xc1eba78  jal         func_7AE9E0
    ctx->pc = 0x3E4550u;
    SET_GPR_U32(ctx, 31, 0x3E4558u);
    ctx->pc = 0x3E4554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E4550u;
    // 0x3e4554: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x3E4550u, 0x3E4558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E4558u;
label_3e4558:
    // 0x3e4558: 0x2301821  addu        $v1, $s1, $s0
    ctx->pc = 0x3e4558u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x3e455c: 0xac620a98  sw          $v0, 0xA98($v1)
    ctx->pc = 0x3e455cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 2712), GPR_U32(ctx, 2));
    // 0x3e4560: 0x8e840010  lw          $a0, 0x10($s4)
    ctx->pc = 0x3e4560u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_3e4564:
    // 0x3e4564: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3e4564u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3e4568: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3E4568u;
    SET_GPR_U32(ctx, 31, 0x3E4570u);
    ctx->pc = 0x3E456Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E4568u;
    // 0x3e456c: 0x244512e8  addiu       $a1, $v0, 0x12E8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4840));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3E4568u, 0x3E4570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E4570u;
label_3e4570:
    // 0x3e4570: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3e4570u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4574: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3e4574u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4578: 0x24060021  addiu       $a2, $zero, 0x21
    ctx->pc = 0x3e4578u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x3e457c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3e457cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4580: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x3e4580u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4584: 0xc0f7b0c  jal         func_3DEC30
    ctx->pc = 0x3E4584u;
    SET_GPR_U32(ctx, 31, 0x3E458Cu);
    ctx->pc = 0x3E4588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E4584u;
    // 0x3e4588: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3E4584u, 0x3E458Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E458Cu;
label_3e458c:
    // 0x3e458c: 0x4420006  bltzl       $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3E458Cu;
    {
        const bool branch_taken_0x3e458c = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x3e458c) {
            ctx->pc = 0x3E4590u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E458Cu;
            // 0x3e4590: 0x8e840010  lw          $a0, 0x10($s4) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E45A8u;
            goto label_3e45a8;
        }
    }
    ctx->pc = 0x3E4594u;
    // 0x3e4594: 0xc1eba78  jal         func_7AE9E0
    ctx->pc = 0x3E4594u;
    SET_GPR_U32(ctx, 31, 0x3E459Cu);
    ctx->pc = 0x3E4598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E4594u;
    // 0x3e4598: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x3E4594u, 0x3E459Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E459Cu;
label_3e459c:
    // 0x3e459c: 0x2301821  addu        $v1, $s1, $s0
    ctx->pc = 0x3e459cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x3e45a0: 0xac620aa0  sw          $v0, 0xAA0($v1)
    ctx->pc = 0x3e45a0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 2720), GPR_U32(ctx, 2));
    // 0x3e45a4: 0x8e840010  lw          $a0, 0x10($s4)
    ctx->pc = 0x3e45a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_3e45a8:
    // 0x3e45a8: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3e45a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3e45ac: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3E45ACu;
    SET_GPR_U32(ctx, 31, 0x3E45B4u);
    ctx->pc = 0x3E45B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E45ACu;
    // 0x3e45b0: 0x244512f8  addiu       $a1, $v0, 0x12F8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4856));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3E45ACu, 0x3E45B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E45B4u;
label_3e45b4:
    // 0x3e45b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3e45b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e45b8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3e45b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e45bc: 0x24060021  addiu       $a2, $zero, 0x21
    ctx->pc = 0x3e45bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x3e45c0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3e45c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e45c4: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x3e45c4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e45c8: 0xc0f7b0c  jal         func_3DEC30
    ctx->pc = 0x3E45C8u;
    SET_GPR_U32(ctx, 31, 0x3E45D0u);
    ctx->pc = 0x3E45CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E45C8u;
    // 0x3e45cc: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3E45C8u, 0x3E45D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E45D0u;
label_3e45d0:
    // 0x3e45d0: 0x4420006  bltzl       $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3E45D0u;
    {
        const bool branch_taken_0x3e45d0 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x3e45d0) {
            ctx->pc = 0x3E45D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E45D0u;
            // 0x3e45d4: 0x8e840010  lw          $a0, 0x10($s4) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E45ECu;
            goto label_3e45ec;
        }
    }
    ctx->pc = 0x3E45D8u;
    // 0x3e45d8: 0xc1eba78  jal         func_7AE9E0
    ctx->pc = 0x3E45D8u;
    SET_GPR_U32(ctx, 31, 0x3E45E0u);
    ctx->pc = 0x3E45DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E45D8u;
    // 0x3e45dc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x3E45D8u, 0x3E45E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E45E0u;
label_3e45e0:
    // 0x3e45e0: 0x2301821  addu        $v1, $s1, $s0
    ctx->pc = 0x3e45e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x3e45e4: 0xac620ab0  sw          $v0, 0xAB0($v1)
    ctx->pc = 0x3e45e4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 2736), GPR_U32(ctx, 2));
    // 0x3e45e8: 0x8e840010  lw          $a0, 0x10($s4)
    ctx->pc = 0x3e45e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_3e45ec:
    // 0x3e45ec: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3e45ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3e45f0: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3E45F0u;
    SET_GPR_U32(ctx, 31, 0x3E45F8u);
    ctx->pc = 0x3E45F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E45F0u;
    // 0x3e45f4: 0x24451300  addiu       $a1, $v0, 0x1300 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3E45F0u, 0x3E45F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E45F8u;
label_3e45f8:
    // 0x3e45f8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3e45f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e45fc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3e45fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4600: 0x24060021  addiu       $a2, $zero, 0x21
    ctx->pc = 0x3e4600u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x3e4604: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3e4604u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4608: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x3e4608u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e460c: 0xc0f7b0c  jal         func_3DEC30
    ctx->pc = 0x3E460Cu;
    SET_GPR_U32(ctx, 31, 0x3E4614u);
    ctx->pc = 0x3E4610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E460Cu;
    // 0x3e4610: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3E460Cu, 0x3E4614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E4614u;
label_3e4614:
    // 0x3e4614: 0x4420006  bltzl       $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3E4614u;
    {
        const bool branch_taken_0x3e4614 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x3e4614) {
            ctx->pc = 0x3E4618u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E4614u;
            // 0x3e4618: 0x8e840010  lw          $a0, 0x10($s4) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E4630u;
            goto label_3e4630;
        }
    }
    ctx->pc = 0x3E461Cu;
    // 0x3e461c: 0xc1eba78  jal         func_7AE9E0
    ctx->pc = 0x3E461Cu;
    SET_GPR_U32(ctx, 31, 0x3E4624u);
    ctx->pc = 0x3E4620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E461Cu;
    // 0x3e4620: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x3E461Cu, 0x3E4624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E4624u;
label_3e4624:
    // 0x3e4624: 0x2301821  addu        $v1, $s1, $s0
    ctx->pc = 0x3e4624u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x3e4628: 0xac620aa8  sw          $v0, 0xAA8($v1)
    ctx->pc = 0x3e4628u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 2728), GPR_U32(ctx, 2));
    // 0x3e462c: 0x8e840010  lw          $a0, 0x10($s4)
    ctx->pc = 0x3e462cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_3e4630:
    // 0x3e4630: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3e4630u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3e4634: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3E4634u;
    SET_GPR_U32(ctx, 31, 0x3E463Cu);
    ctx->pc = 0x3E4638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E4634u;
    // 0x3e4638: 0x24451310  addiu       $a1, $v0, 0x1310 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3E4634u, 0x3E463Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E463Cu;
label_3e463c:
    // 0x3e463c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3e463cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4640: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3e4640u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4644: 0x24060021  addiu       $a2, $zero, 0x21
    ctx->pc = 0x3e4644u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x3e4648: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3e4648u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e464c: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x3e464cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4650: 0xc0f7b0c  jal         func_3DEC30
    ctx->pc = 0x3E4650u;
    SET_GPR_U32(ctx, 31, 0x3E4658u);
    ctx->pc = 0x3E4654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E4650u;
    // 0x3e4654: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3E4650u, 0x3E4658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E4658u;
label_3e4658:
    // 0x3e4658: 0x4420006  bltzl       $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3E4658u;
    {
        const bool branch_taken_0x3e4658 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x3e4658) {
            ctx->pc = 0x3E465Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E4658u;
            // 0x3e465c: 0x8e840010  lw          $a0, 0x10($s4) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E4674u;
            goto label_3e4674;
        }
    }
    ctx->pc = 0x3E4660u;
    // 0x3e4660: 0xc1eba78  jal         func_7AE9E0
    ctx->pc = 0x3E4660u;
    SET_GPR_U32(ctx, 31, 0x3E4668u);
    ctx->pc = 0x3E4664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E4660u;
    // 0x3e4664: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x3E4660u, 0x3E4668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E4668u;
label_3e4668:
    // 0x3e4668: 0x2301821  addu        $v1, $s1, $s0
    ctx->pc = 0x3e4668u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x3e466c: 0xac620a9c  sw          $v0, 0xA9C($v1)
    ctx->pc = 0x3e466cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 2716), GPR_U32(ctx, 2));
    // 0x3e4670: 0x8e840010  lw          $a0, 0x10($s4)
    ctx->pc = 0x3e4670u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_3e4674:
    // 0x3e4674: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3E4674u;
    SET_GPR_U32(ctx, 31, 0x3E467Cu);
    ctx->pc = 0x3E4678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E4674u;
    // 0x3e4678: 0x27c51320  addiu       $a1, $fp, 0x1320 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 4896));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3E4674u, 0x3E467Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E467Cu;
label_3e467c:
    // 0x3e467c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3e467cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4680: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3e4680u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4684: 0x24060021  addiu       $a2, $zero, 0x21
    ctx->pc = 0x3e4684u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x3e4688: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3e4688u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e468c: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x3e468cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4690: 0xc0f7b0c  jal         func_3DEC30
    ctx->pc = 0x3E4690u;
    SET_GPR_U32(ctx, 31, 0x3E4698u);
    ctx->pc = 0x3E4694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E4690u;
    // 0x3e4694: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3E4690u, 0x3E4698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E4698u;
label_3e4698:
    // 0x3e4698: 0x4420006  bltzl       $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3E4698u;
    {
        const bool branch_taken_0x3e4698 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x3e4698) {
            ctx->pc = 0x3E469Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E4698u;
            // 0x3e469c: 0x8e840010  lw          $a0, 0x10($s4) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E46B4u;
            goto label_3e46b4;
        }
    }
    ctx->pc = 0x3E46A0u;
    // 0x3e46a0: 0xc1eba78  jal         func_7AE9E0
    ctx->pc = 0x3E46A0u;
    SET_GPR_U32(ctx, 31, 0x3E46A8u);
    ctx->pc = 0x3E46A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E46A0u;
    // 0x3e46a4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x3E46A0u, 0x3E46A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E46A8u;
label_3e46a8:
    // 0x3e46a8: 0x2301821  addu        $v1, $s1, $s0
    ctx->pc = 0x3e46a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x3e46ac: 0xac620aa4  sw          $v0, 0xAA4($v1)
    ctx->pc = 0x3e46acu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 2724), GPR_U32(ctx, 2));
    // 0x3e46b0: 0x8e840010  lw          $a0, 0x10($s4)
    ctx->pc = 0x3e46b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_3e46b4:
    // 0x3e46b4: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3E46B4u;
    SET_GPR_U32(ctx, 31, 0x3E46BCu);
    ctx->pc = 0x3E46B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E46B4u;
    // 0x3e46b8: 0x26e51328  addiu       $a1, $s7, 0x1328 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3E46B4u, 0x3E46BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E46BCu;
label_3e46bc:
    // 0x3e46bc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3e46bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e46c0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3e46c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e46c4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3e46c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e46c8: 0x24060021  addiu       $a2, $zero, 0x21
    ctx->pc = 0x3e46c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x3e46cc: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x3e46ccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e46d0: 0xc0f7b0c  jal         func_3DEC30
    ctx->pc = 0x3E46D0u;
    SET_GPR_U32(ctx, 31, 0x3E46D8u);
    ctx->pc = 0x3E46D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E46D0u;
    // 0x3e46d4: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3E46D0u, 0x3E46D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E46D8u;
label_3e46d8:
    // 0x3e46d8: 0x4420006  bltzl       $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3E46D8u;
    {
        const bool branch_taken_0x3e46d8 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x3e46d8) {
            ctx->pc = 0x3E46DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E46D8u;
            // 0x3e46dc: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E46F4u;
            goto label_3e46f4;
        }
    }
    ctx->pc = 0x3E46E0u;
    // 0x3e46e0: 0xc1eba78  jal         func_7AE9E0
    ctx->pc = 0x3E46E0u;
    SET_GPR_U32(ctx, 31, 0x3E46E8u);
    ctx->pc = 0x3E46E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E46E0u;
    // 0x3e46e4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x3E46E0u, 0x3E46E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E46E8u;
label_3e46e8:
    // 0x3e46e8: 0x2301821  addu        $v1, $s1, $s0
    ctx->pc = 0x3e46e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x3e46ec: 0xac620aac  sw          $v0, 0xAAC($v1)
    ctx->pc = 0x3e46ecu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 2732), GPR_U32(ctx, 2));
    // 0x3e46f0: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x3e46f0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_3e46f4:
    // 0x3e46f4: 0x2a620064  slti        $v0, $s3, 0x64
    ctx->pc = 0x3e46f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x3e46f8: 0x1440ff73  bnez        $v0, . + 4 + (-0x8D << 2)
    ctx->pc = 0x3E46F8u;
    {
        const bool branch_taken_0x3e46f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E46FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E46F8u;
        // 0x3e46fc: 0x24020034  addiu       $v0, $zero, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e46f8) {
            ctx->pc = 0x3E44C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e44c8;
        }
    }
    ctx->pc = 0x3E4700u;
label_3e4700:
    // 0x3e4700: 0x3c08003e  lui         $t0, 0x3E
    ctx->pc = 0x3e4700u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)62 << 16));
    // 0x3e4704: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3e4704u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4708: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x3e4708u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e470c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x3e470cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4710: 0x250839a8  addiu       $t0, $t0, 0x39A8
    ctx->pc = 0x3e4710u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 14760));
    // 0x3e4714: 0xc0f6f44  jal         func_3DBD10
    ctx->pc = 0x3E4714u;
    SET_GPR_U32(ctx, 31, 0x3E471Cu);
    ctx->pc = 0x3E4718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E4714u;
    // 0x3e4718: 0x24070034  addiu       $a3, $zero, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DBD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DBD10u, 0x3E4714u, 0x3E471Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E471Cu;
label_3e471c:
    // 0x3e471c: 0x82220a88  lb          $v0, 0xA88($s1)
    ctx->pc = 0x3e471cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 2696)));
    // 0x3e4720: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3E4720u;
    {
        const bool branch_taken_0x3e4720 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E4724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E4720u;
        // 0x3e4724: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e4720) {
            ctx->pc = 0x3E4750u;
            goto label_3e4750;
        }
    }
    ctx->pc = 0x3E4728u;
    // 0x3e4728: 0x26230a88  addiu       $v1, $s1, 0xA88
    ctx->pc = 0x3e4728u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 2696));
    // 0x3e472c: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x3e472cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_3e4730:
    // 0x3e4730: 0xac62002c  sw          $v0, 0x2C($v1)
    ctx->pc = 0x3e4730u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 2));
    // 0x3e4734: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3e4734u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4738: 0x2a620064  slti        $v0, $s3, 0x64
    ctx->pc = 0x3e4738u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x3e473c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3E473Cu;
    {
        const bool branch_taken_0x3e473c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E4740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E473Cu;
        // 0x3e4740: 0x24630034  addiu       $v1, $v1, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e473c) {
            ctx->pc = 0x3E4750u;
            goto label_3e4750;
        }
    }
    ctx->pc = 0x3E4744u;
    // 0x3e4744: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x3e4744u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3e4748: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x3E4748u;
    {
        const bool branch_taken_0x3e4748 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E474Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E4748u;
        // 0x3e474c: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e4748) {
            ctx->pc = 0x3E4730u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e4730;
        }
    }
    ctx->pc = 0x3E4750u;
label_3e4750:
    // 0x3e4750: 0x26321f0c  addiu       $s2, $s1, 0x1F0C
    ctx->pc = 0x3e4750u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 7948));
    // 0x3e4754: 0x26351f3c  addiu       $s5, $s1, 0x1F3C
    ctx->pc = 0x3e4754u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 7996));
    // 0x3e4758: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x3e4758u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e475c: 0x3c170010  lui         $s7, 0x10
    ctx->pc = 0x3e475cu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)16 << 16));
    // 0x3e4760: 0x3c160010  lui         $s6, 0x10
    ctx->pc = 0x3e4760u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)16 << 16));
    // 0x3e4764: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x3e4764u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3e4768:
    // 0x3e4768: 0x24060034  addiu       $a2, $zero, 0x34
    ctx->pc = 0x3e4768u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x3e476c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3e476cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4770: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3E4770u;
    SET_GPR_U32(ctx, 31, 0x3E4778u);
    ctx->pc = 0x3E4774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E4770u;
    // 0x3e4774: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3E4770u, 0x3E4778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E4778u;
label_3e4778:
    // 0x3e4778: 0x8e840010  lw          $a0, 0x10($s4)
    ctx->pc = 0x3e4778u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x3e477c: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3e477cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3e4780: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3E4780u;
    SET_GPR_U32(ctx, 31, 0x3E4788u);
    ctx->pc = 0x3E4784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E4780u;
    // 0x3e4784: 0x24451330  addiu       $a1, $v0, 0x1330 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4912));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3E4780u, 0x3E4788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E4788u;
label_3e4788:
    // 0x3e4788: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3e4788u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e478c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3e478cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4790: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x3e4790u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x3e4794: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3e4794u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4798: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x3e4798u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e479c: 0xc0f7b0c  jal         func_3DEC30
    ctx->pc = 0x3E479Cu;
    SET_GPR_U32(ctx, 31, 0x3E47A4u);
    ctx->pc = 0x3E47A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E479Cu;
    // 0x3e47a0: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3E479Cu, 0x3E47A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E47A4u;
label_3e47a4:
    // 0x3e47a4: 0x18400018  blez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x3E47A4u;
    {
        const bool branch_taken_0x3e47a4 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x3E47A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E47A4u;
        // 0x3e47a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e47a4) {
            ctx->pc = 0x3E4808u;
            goto label_3e4808;
        }
    }
    ctx->pc = 0x3E47ACu;
    // 0x3e47ac: 0x8e840010  lw          $a0, 0x10($s4)
    ctx->pc = 0x3e47acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x3e47b0: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3E47B0u;
    SET_GPR_U32(ctx, 31, 0x3E47B8u);
    ctx->pc = 0x3E47B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E47B0u;
    // 0x3e47b4: 0x26e51340  addiu       $a1, $s7, 0x1340 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4928));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3E47B0u, 0x3E47B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E47B8u;
label_3e47b8:
    // 0x3e47b8: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x3e47b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x3e47bc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3e47bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e47c0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3e47c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e47c4: 0x24060021  addiu       $a2, $zero, 0x21
    ctx->pc = 0x3e47c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x3e47c8: 0x26c71350  addiu       $a3, $s6, 0x1350
    ctx->pc = 0x3e47c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 22), 4944));
    // 0x3e47cc: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x3e47ccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e47d0: 0xc0f7b0c  jal         func_3DEC30
    ctx->pc = 0x3E47D0u;
    SET_GPR_U32(ctx, 31, 0x3E47D8u);
    ctx->pc = 0x3E47D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E47D0u;
    // 0x3e47d4: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3E47D0u, 0x3E47D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E47D8u;
label_3e47d8:
    // 0x3e47d8: 0x4420005  bltzl       $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3E47D8u;
    {
        const bool branch_taken_0x3e47d8 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x3e47d8) {
            ctx->pc = 0x3E47DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E47D8u;
            // 0x3e47dc: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E47F0u;
            goto label_3e47f0;
        }
    }
    ctx->pc = 0x3E47E0u;
    // 0x3e47e0: 0xc1eba78  jal         func_7AE9E0
    ctx->pc = 0x3E47E0u;
    SET_GPR_U32(ctx, 31, 0x3E47E8u);
    ctx->pc = 0x3E47E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E47E0u;
    // 0x3e47e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x3E47E0u, 0x3E47E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E47E8u;
label_3e47e8:
    // 0x3e47e8: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x3e47e8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
    // 0x3e47ec: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x3e47ecu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_3e47f0:
    // 0x3e47f0: 0x26b50034  addiu       $s5, $s5, 0x34
    ctx->pc = 0x3e47f0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 52));
    // 0x3e47f4: 0x26310034  addiu       $s1, $s1, 0x34
    ctx->pc = 0x3e47f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 52));
    // 0x3e47f8: 0x2a620064  slti        $v0, $s3, 0x64
    ctx->pc = 0x3e47f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x3e47fc: 0x1440ffda  bnez        $v0, . + 4 + (-0x26 << 2)
    ctx->pc = 0x3E47FCu;
    {
        const bool branch_taken_0x3e47fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E4800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E47FCu;
        // 0x3e4800: 0x26520034  addiu       $s2, $s2, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e47fc) {
            ctx->pc = 0x3E4768u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e4768;
        }
    }
    ctx->pc = 0x3E4804u;
    // 0x3e4804: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3e4804u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3e4808:
    // 0x3e4808: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x3e4808u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x3e480c: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x3e480cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x3e4810: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x3e4810u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x3e4814: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x3e4814u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x3e4818: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x3e4818u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x3e481c: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x3e481cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x3e4820: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x3e4820u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x3e4824: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x3e4824u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x3e4828: 0x7bbe0070  lq          $fp, 0x70($sp)
    ctx->pc = 0x3e4828u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3e482c: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x3e482cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3e4830: 0x3e00008  jr          $ra
    ctx->pc = 0x3E4830u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E4834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E4830u;
        // 0x3e4834: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E4830u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E4838u;
}
